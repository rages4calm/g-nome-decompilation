#!/usr/bin/env python3
"""G-NOME Rt resource-library parser (7th Level RTLIB32.DLL format).

The library is ``extracted/G-NOME/G-NOME.BIN`` plus subfiles
``G-NOME.000`` .. ``G-NOME.099``.  The 0x1a8-byte header carries 14
(key-resource offset,size) pairs; key 0 is a 9440-record *10-byte catalog and
keys 3..12 hold variables, constant strings, the script image, the fade
palette, plugin names, extern names and extern plugin IDs.

Resource record byte 1 is the **subfile extension number** (0 =>
G-NOME.000, 1 => G-NOME.001 ...), NOT an index into G-NOME.BIN.  Only key
resources live in G-NOME.BIN.  Raw resources (types < 0x0d or > 0x16) are read
at (offset,size) from G-NOME.%03d.  Types 0x0d..0x16 are offsets into the
script image (key 5); their fileIndex byte is always 0 and unused.

Usage:
    python tools/rt_resources.py verify
    python tools/rt_resources.py dump
    python tools/rt_resources.py catalog --output catalog.json
    python tools/rt_resources.py strings --lookup 0x8044
    python tools/rt_resources.py read 347 --output asset.bin
"""

from __future__ import annotations

import argparse
import csv
import hashlib
import json
import struct
import sys
from collections import Counter, defaultdict
from pathlib import Path

MAGIC = 0x4C37
HEADER_SIZE = 0x1A8
INDEX_OFFSET = 0x1A8
RECORD_SIZE = 10
KEY_TABLE_OFFSET = 0x138
KEY_COUNT = 14
SUBJECT = "G-NOME"
SCRIPT_IMAGE_KEY = 5
CONST_STRING_KEY = 4
VARIABLE_KEY = 3
FADE_PALETTE_KEY = 6
EXTERN_NAME_KEY = 11
EXTERN_PLUGIN_KEY = 12
PLUGIN_NAME_KEY = 10
SCRIPT_CODE_TYPE = 0x13

ROOT_DEFAULT = Path(__file__).resolve().parents[1]

# Loading semantics below are from RTLIB32.DLL decompilation unless marked
# otherwise.  "confidence" is recorded for the reader's benefit.
TYPE_INFO = {
    0x01: {
        "name": "compressed_bitmap",
        "description": "RLE-compressed bitmap. ResLoadResource special-cases type 1 and expands it via DecompressBitmapData (0x10033da5, called through 0x10044bd0 / 0x10045ade) into an in-memory 0x24-byte bitmap header + DIB. The stored 24-byte prefix is {w,h,flags/hotspot fields,record index}.",
        "confidence": "verified in RTLIB loader",
    },
    0x02: {
        "name": "raw_blob_or_bitmap_descriptor",
        "description": "Raw data blob; polymorphic: 590 records are compressed-bitmap descriptors carrying an original .BMP source path, 34 records are the data blob / 10-byte chunk table pairs consumed by the 17 type-0x0d controllers, and 211 are zero-length placeholders.",
        "confidence": "verified by structure + controller pairing",
    },
    0x04: {
        "name": "render_FRME",
        "description": "3D animation frame data, fourcc 'FRME' (little-endian 0x454d5246). RENDER.R32 FUN_100043f0/0x10004a13 recognizes FRME; type 4..0x0a are handed to the RtSetRenderLoadProc callback (FUN_100120d9).",
        "confidence": "verified",
    },
    0x07: {
        "name": "render_MODL",
        "description": "3D model, fourcc 'MODL' (0x4c444f4d). RENDER.R32 converts it to its internal model representation; loaded through the render plugin callback.",
        "confidence": "verified",
    },
    0x08: {
        "name": "render_MPRT",
        "description": "3D model part, fourcc 'MPRT' (0x5452504d). Handled by RENDER.R32 (MPRT/OPRT are converted to MODL/OB3D).",
        "confidence": "verified",
    },
    0x09: {
        "name": "render_OB3D",
        "description": "3D object, fourcc 'OB3D' (0x4433424f). Handled by RENDER.R32 FUN_100043f0; loaded through the render plugin callback.",
        "confidence": "verified",
    },
    0x0A: {
        "name": "render_OPRT",
        "description": "3D object part, fourcc 'OPRT' (0x5452504f). Handled by RENDER.R32 FUN_100043f0; loaded through the render plugin callback.",
        "confidence": "verified",
    },
    0x0B: {
        "name": "int32_array_nd",
        "description": "N-dimensional array of 32-bit integers. 60-byte header: pointer (fixed at load to self+0x3c), data byte size, 0, resource id, rank (1..3 observed), five strides, dims[0..]. Cells follow at +0x3c. 1-D: 142, 2-D: 527, 3-D: 40 records.",
        "confidence": "verified header layout on all 709 records",
    },
    0x0C: {
        "name": "compressed_wave",
        "description": "Compressed audio wave. 32-byte header follows the same conventions as RTLIB AudioCreateWave: payload bytes = size-32, header id at +0xc, wave format fields at +0x10..0x1f, payload at +0x20. Loaded via ResCreateWaveEvent -> AudioCreateWave; type 6 is the MIDI sibling.",
        "confidence": "verified loader + header invariants on all 592 records",
    },
    0x0D: {
        "name": "chunked_stream_controller",
        "description": "Streaming/controller descriptor (14 bytes). FUN_10013b21/FUN_10013d1e create a 0x14c-byte object and read support resources at index+1 (data blob) and index+2 (10-byte-entry chunk table); payload u16@+2 equals that table's entry count. FUN_1001396a walks the table and streams chunks into 65000-byte buffers.",
        "confidence": "verified pairing for all 17 records",
    },
    0x0E: {
        "name": "bytecode_fragment_0e",
        "description": "Script-image bytecode fragment (82 records). Loaded raw by FUN_100114e5 and cached; data begins with valid VM opcode/encoding words (0xaf, 0xc0, 0x2c, ...). Likely an alternate script class (AI/update script); exact runtime entry point not proven.",
        "confidence": "format inferred from VM opcode examples; role partly unresolved",
    },
    0x0F: {
        "name": "bitmap_descriptor",
        "description": "16-byte bitmap-instance descriptor: {u32 type-1 bitmap resource id, u32 flag bits (low 0x30 override), u32 offset_x, u32 offset_y}. FUN_10011e08 copies the referenced type-1 bitmap's 0x24-byte header into a fresh descriptor. All 290 references point at type 1.",
        "confidence": "verified loader + references",
    },
    0x10: {
        "name": "resource_list",
        "description": "Flat array of u32 resource ids (dependency/scene list). FUN_10011aa9 recursively loads the referenced resources; in this file every element is type 0x14 (672 references) or type 0x0c (136 references).",
        "confidence": "verified loader + references",
    },
    0x11: {
        "name": "fade_palette_table",
        "description": "944-byte palette: 236 x 4-byte PALETTEENTRY-style RGBX entries (first 176 entries equal the key-6 palette; 14 records differ only in the tail). 14 records, size constant. Used as scene/screen fade palette variants; same 236-entry shape as key 6 loaded by ResLoadPalette.",
        "confidence": "structure verified; exact consumer not located in decompiled RTLIB",
    },
    0x12: {
        "name": "script_fragment_0x12",
        "description": "Small script/bytecode fragment (2..154 bytes; 95 records). Begins with valid variable-length VM opcode words (0x17,0x08,0x0b,0x15,...); referenced by 92 of the 913 type-0x14 sprite descriptors, so likely a sprite/trigger/update script fragment. Loaded raw by FUN_100114e5 like types 0x0e/0x11/0x13.",
        "confidence": "structure/VM opcode evidence; exact role partly unresolved",
    },
    0x13: {
        "name": "script_bytecode",
        "description": "Main script bytecode (2342 records), variable-length VM opcode encoding. Loaded raw by FUN_100114e5; executed by the RTLIB script VM (0x1001fxxx dispatch, RtRun/RtLoad).",
        "confidence": "verified by script-VM analysis",
    },
    0x14: {
        "name": "sprite_descriptor",
        "description": "Sprite/scene-object descriptor. 0x26-byte header: dword+8/+0xc = reference count (two copies; +0xc is the value used at runtime), +0x1c passed to SpriteCreate, byte +0x21 pick mode, byte +0x24, +0x25 flags; then count u32 resource ids at +0x26 followed by 8 reserved zero slots (file size = 0x26 + 4*(count+8)). References types 1,0x0f,0x15,0x0c,0x0d,0x12. FUN_100123f3/FUN_100125b0 build a Sprite from it.",
        "confidence": "verified loader + size/reference invariants for all 913",
    },
    0x15: {
        "name": "text_item",
        "description": "40-byte rendered-text item (10 dwords): {colour COLORREF, font-face string id, text string id, font height, x, y, rect width, rect height, draw flags, flags}. FUN_1002065b/FUN_1002070a/FUN_10020d8f create a Win32 HFONT and draw the text into a DIB. Observed ids use 0x8000|key4-offset for 'System' and literal labels such as 'Frame Rate:'.",
        "confidence": "verified loader + renderer field offsets",
    },
    0x16: {
        "name": "unknown_0x16",
        "description": "No records in this file. RTLIB FUN_1001186a has a loader case (FUN_10012215) which unpacks 0x14-byte header + u32 id array; it is never reached by this library.",
        "confidence": "absent; loader exists",
    },
    0x03: {"name": "absent_0x03", "description": "No records; no loader case found.", "confidence": "absent"},
    0x05: {"name": "absent_0x05", "description": "No records. Treated like the render family (0x04/0x07..0x0a) by FUN_1001186a, but no fourcc/data.", "confidence": "absent"},
    0x06: {"name": "absent_0x06_MIDI", "description": "No records. FUN_1001186a maps type 6 to ResCreateMidiEvent -> AudioCreateMidi, so type 6 is the MIDI companion of type 0x0c.", "confidence": "absent; loader semantics verified"},
}

# Key resource roles.  Keys absent in this library are documented too.
KEY_INFO = {
    0: ("index", "resource catalog", "FUN_10045f26 (index loader)", "ResLoadResource / FUN_10044d1b", 0),
    1: ("entries", "0x52-byte entry records (ResEnumEntries)", "FUN_10045eae (key loader)", "ResEnumEntries", 0x52),
    2: ("name_table", "0x1e-byte name->id records (ResGetIndex)", "FUN_10046267", "ResGetIndex", 0x1E),
    3: ("variable_defaults", "86 preset (variable id, value) pairs", "FUN_100460a0", "ResEnumVariables", None),
    4: ("constant_strings", "byte-addressed NUL-terminated constant strings", "FUN_10046209", "ResGetConstStr / RtGetString", None),
    5: ("script_image", "11-chunk script-image blob", "FUN_10046112", "ResLoadResource (types 0x0d..0x16)", None),
    6: ("fade_palette", "236 RGBX fade-palette dwords", "ResLoadPalette (ResFile+0x408/+0x40c)", "SpriteFadePalette", None),
    7: ("name_table_alt", "ResLoadNameTable key", "ResLoadNameTable", "ResLoadNameTable", None),
    8: ("unused_8", "absent", "", "", None),
    9: ("unused_9", "absent", "", "", None),
    10: ("plugin_names", "NUL-separated plugin DLL base names", "FUN_100101c6", "LoadLibrary('%s.r32')", None),
    11: ("extern_names", "NUL-separated script extern names", "FUN_100104aa", "GetProcAddress", None),
    12: ("extern_plugin_ids", "one u32 plugin index per extern name", "FUN_100104aa", "module handle selection", None),
    13: ("unused_13", "absent", "", "", None),
}

PLUGIN_COUNT = 3


class ResourceError(Exception):
    pass


def u16(buf: bytes, off: int) -> int:
    return struct.unpack_from("<H", buf, off)[0]


def u32(buf: bytes, off: int) -> int:
    return struct.unpack_from("<I", buf, off)[0]


def s32(buf: bytes, off: int) -> int:
    return struct.unpack_from("<i", buf, off)[0]


def hexs(v: int) -> str:
    return f"0x{v:x}"


def sha256_bytes(buf: bytes) -> str:
    return hashlib.sha256(buf).hexdigest()


class ResourceLibrary:
    """Parsed G-NOME resource library with validation and classification."""

    def __init__(self, root: Path | str = ROOT_DEFAULT):
        self.root = Path(root).resolve()
        self.lib_dir = self.root / "extracted" / "G-NOME"
        self.bin_path = self.lib_dir / "G-NOME.BIN"
        if not self.bin_path.is_file():
            raise ResourceError(f"missing {self.bin_path}")
        self.main = self.bin_path.read_bytes()
        self.file_size = len(self.main)
        self.checks: list[dict] = []
        self.fatal: list[str] = []
        self.header, self.header_fields = self._parse_header()
        self.key_pairs = self._parse_key_table()
        self.keys = self._describe_keys()
        self.index_count = self.key_pairs[0]["size"] // RECORD_SIZE
        self.raw_records = self._parse_index()
        self.records = self.raw_records  # alias; enriched in place by _classify
        self._file_sizes: dict[int, int] = {}
        self.chunks = self._parse_chunks()
        self.image_offset = self.keys[SCRIPT_IMAGE_KEY]["offset"]
        self.image_size = self.keys[SCRIPT_IMAGE_KEY]["size"]
        self._build_controller_map()
        self._classify()
        self._build_subfile_layout()
        self._parse_tables()
        self._validate()

    # ------------------------------------------------------------------ header
    def _parse_header(self):
        d = self.main
        if len(d) < HEADER_SIZE:
            raise ResourceError("file smaller than 0x1a8 header")
        magic = u16(d, 0)
        hsize = u16(d, 2)
        if magic != MAGIC:
            raise ResourceError(f"bad magic {magic:#x}, expected 0x4c37")
        if hsize != HEADER_SIZE:
            raise ResourceError(f"header size field {hsize:#x} != 0x1a8")
        version = u16(d, 0x56)
        if version != 2:
            raise ResourceError(f"version {version} != 2")
        checksum = sum(d[:HEADER_SIZE]) & 0xFF
        chunk_count = u32(d, 0x11C)
        chunk_ends = list(struct.unpack_from("<11I", d, 0x5C))
        h = {
            "magic": magic,
            "header_size": hsize,
            "version": version,
            "checksum_byte": checksum,
            "chunk_count": chunk_count,
            "chunk_ends": chunk_ends,
            "max_fade_colors": u32(d, 0x120),
            "max_trans_colors": u32(d, 0x124),
            "dynamic_resource_slots": u32(d, 0x128),
            "string_count": u32(d, 0x12C),
            "variable_count": u32(d, 0x130),
            "build_type": d[0x134],
            "build_tail": d[0x135:0x138].hex(),
            "product_tag": d[4:0x0E],
        }
        fields = [
            {"offset": 0x00, "size": 2, "type": "u16", "name": "magic", "value": hex(magic),
             "meaning": "File magic 0x4c37; checked by FUN_100464c2", "evidence": "FUN_100464c2"},
            {"offset": 0x02, "size": 2, "type": "u16", "name": "header_size", "value": hsize,
             "meaning": "Total header size 0x1a8. FUN_100464c2 checks a 0x58-byte first read then reads header_size-0x58 and stores 0x1a8 back at +2 (low/high bytes after its checksum).", "evidence": "FUN_100464c2"},
            {"offset": 0x04, "size": 2, "type": "u16/ascii", "name": "product_tag_32", "value": d[4:6].decode("latin1"),
             "meaning": "Two ASCII bytes '32'; exact semantics not referenced by inspected resource code (likely format/version tag).", "evidence": "observed"},
            {"offset": 0x06, "size": 1, "type": "u8", "name": "product_tag_08", "value": d[6],
             "meaning": "Observed 0x08; part of the product/build tag block.", "evidence": "observed"},
            {"offset": 0x07, "size": 7, "type": "char[7]", "name": "product_name", "value": d[7:14].decode("latin1"),
             "meaning": "'G-Nome\\0' product name. No inspected code reads it.", "evidence": "observed"},
            {"offset": 0x0E, "size": 0x48, "type": "bytes", "name": "reserved_0e", "value": "all zero",
             "meaning": "Zero padding to +0x56.", "evidence": "observed"},
            {"offset": 0x56, "size": 2, "type": "u16", "name": "version", "value": version,
             "meaning": "Format version 2; checked by FUN_100464c2 (`local_12 == 2`).", "evidence": "FUN_100464c2"},
            {"offset": 0x58, "size": 4, "type": "u32", "name": "reserved_58", "value": u32(d, 0x58),
             "meaning": "Zero/reserved.", "evidence": "observed"},
            {"offset": 0x5C, "size": 44, "type": "u32[11]", "name": "chunk_ends", "value": [hex(x) for x in chunk_ends],
             "meaning": "Cumulative end offsets of the script-image chunks (end of chunk i relative to key-5 base). Last value 0xf9282 equals key5 size. FUN_10046112 allocates/reads chunk i using these cumulative sizes (param_1[0xef]=11 chunks).", "evidence": "FUN_10046112"},
            {"offset": 0x88, "size": 0x94, "type": "bytes", "name": "reserved_88", "value": "all zero",
             "meaning": "Zero padding to +0x11c.", "evidence": "observed"},
            {"offset": 0x11C, "size": 4, "type": "u32", "name": "chunk_count", "value": chunk_count,
             "meaning": "Number of script-image chunks = 11; loop bound in FUN_10046112 (ResFile+0x3bc).", "evidence": "FUN_10046112"},
            {"offset": 0x120, "size": 4, "type": "u32", "name": "max_fade_colors", "value": h["max_fade_colors"],
             "meaning": "ResGetMaxFadeColors(); equals key6 size/4 = 236 RGBX fade entries.", "evidence": "ResGetMaxFadeColors 0x10046aaa"},
            {"offset": 0x124, "size": 4, "type": "u32", "name": "max_trans_colors", "value": h["max_trans_colors"],
             "meaning": "ResGetMaxTransColors() = 0. Used in palette index math (0xf6 - value).", "evidence": "ResGetMaxTransColors 0x10046ad6"},
            {"offset": 0x128, "size": 4, "type": "u32", "name": "dynamic_resource_slots", "value": h["dynamic_resource_slots"],
             "meaning": "5500 extra index slots preallocated by FUN_10045f26: total slots [ResFile+0x458] = 9440 on-disk + 5500 dynamic = 14940. ResCountResources returns 14940 and its out-param returns 14940-5500 = 9440. Slots >=9440 are filled by ResDynamicResource.", "evidence": "FUN_10045f26, ResCountResources, ResDynamicResource"},
            {"offset": 0x12C, "size": 4, "type": "u32", "name": "res_count_strings", "value": h["string_count"],
             "meaning": "ResCountStrings() default = 39. Mutable via ResSetStringCount. NOT the key-4 byte length (key4+0x15c holds 0x219d, the actual bound used by ResGetConstStr). Likely an app-level count of script string slots; see README unresolved notes.", "evidence": "ResCountStrings 0x1004670c, ResSetStringCount 0x10046ed0"},
            {"offset": 0x130, "size": 4, "type": "u32", "name": "res_count_variables", "value": h["variable_count"],
             "meaning": "ResCountVariables() default = 667. Mutable via ResSetVariableCount. The key-3 preset table has 86 pairs (IDs 977..2515), so this 667 is NOT the key-3 pair count.", "evidence": "ResCountVariables 0x10046727, ResSetVariableCount 0x10046fb6"},
            {"offset": 0x134, "size": 1, "type": "u8", "name": "build_type", "value": h["build_type"],
             "meaning": "ResGetBuildType() = 1.", "evidence": "ResGetBuildType 0x10046903"},
            {"offset": 0x135, "size": 3, "type": "bytes", "name": "build_tail", "value": h["build_tail"],
             "meaning": "Observed 00 00 d5 immediately after build_type; likely high bytes of a 0xd5000001 build/build-id dword, semantics unresolved (only the low byte is read by ResGetBuildType).", "evidence": "observed"},
            {"offset": 0x138, "size": 0x70, "type": "(u32 offset,u32 size)[14]", "name": "key_pairs", "value": "see key_resources",
             "meaning": "14 key-resource pairs, key 0..13 at +0x138+8*n. Fills the remainder of the header to 0x1a8. Absent keys are (0,0). FUN_100464c2 copies the whole header to ResFile+0x2a0; ResLoadKeyResource reads ResFile+0x3d8+8*n = header+0x138+8*n. The supplied 'header+0xf6' base was wrong (0x138 is the verified base).", "evidence": "header scan, ResLoadKeyResource 0x10045701, FUN_100464c2"},
        ]
        return h, fields

    def _parse_key_table(self):
        d = self.main
        pairs = []
        for k in range(KEY_COUNT):
            off, size = struct.unpack_from("<II", d, KEY_TABLE_OFFSET + k * 8)
            pairs.append({"key": k, "offset": off, "size": size, "end": off + size if size else off,
                          "present": size != 0, "slot_offset": KEY_TABLE_OFFSET + k * 8})
        return pairs

    def _describe_keys(self):
        out = []
        for p in self.key_pairs:
            k = p["key"]
            name, role, loader, consumer, entry = KEY_INFO[k]
            e = {
                "key": k, "name": name, "role": role, "offset": p["offset"], "size": p["size"],
                "end": p["end"], "slot_offset": p["slot_offset"], "present": p["present"],
                "loader": loader, "consumer": consumer,
                "entry_size": entry,
                "entry_count": (p["size"] // entry) if (entry and p["present"]) else None,
            }
            out.append(e)
        return out

    # ------------------------------------------------------------------- index
    def _parse_index(self):
        key0 = self.key_pairs[0]
        if key0["size"] == 0 or key0["size"] % RECORD_SIZE:
            raise ResourceError("key0 index size not a positive multiple of 10")
        n = key0["size"] // RECORD_SIZE
        base = key0["offset"]
        recs = []
        for i in range(n):
            t, fi, off, sz = struct.unpack_from("<BBII", self.main, base + i * RECORD_SIZE)
            rec = {
                "index": i, "type": t, "type_hex": f"0x{t:02x}", "file_index": fi,
                "offset": off, "size": sz,
            }
            recs.append(rec)
        return recs

    def _parse_chunks(self):
        ends = self.header["chunk_ends"]
        chunks = []
        start = 0
        for i, end in enumerate(ends):
            chunks.append({"index": i, "start": start, "end": end, "size": end - start,
                           "file_offset": self.key_pairs[SCRIPT_IMAGE_KEY]["offset"] + start})
            start = end
        return chunks

    def chunk_for_offset(self, off: int):
        for c in self.chunks:
            if c["start"] <= off < c["end"]:
                return c["index"]
        return None

    # ---------------------------------------------------------- reading helpers
    def subfile_path(self, fi: int) -> Path:
        return self.lib_dir / f"{SUBJECT}.{fi:03d}"

    def _subfile_size(self, fi: int) -> int:
        if fi not in self._file_sizes:
            p = self.subfile_path(fi)
            if not p.is_file():
                raise ResourceError(f"missing subfile {p.name} referenced by record")
            self._file_sizes[fi] = p.stat().st_size
        return self._file_sizes[fi]

    def read_bytes(self, index: int, limit: int | None = None) -> bytes:
        rec = self.records[index]
        n = rec["size"] if limit is None else min(limit, rec["size"])
        if n <= 0:
            return b""
        if rec["storage"] == "script_image":
            o = self.image_offset + rec["offset"]
            return self.main[o:o + n]
        with self.subfile_path(rec["file_index"]).open("rb") as f:
            f.seek(rec["offset"])
            return f.read(n)

    # ---------------------------------------------------- controller bookkeeping
    def _build_controller_map(self):
        self.controllers: dict[int, dict] = {}
        self.controller_role: dict[int, dict] = {}
        recs = self.records
        for i, r in enumerate(recs):
            if r["type"] != 0x0D:
                continue
            if i + 2 >= len(recs):
                continue
            r1, r2 = recs[i + 1], recs[i + 2]
            info = {
                "controller_index": i,
                "data_blob_index": i + 1,
                "chunk_table_index": i + 2,
                "data_blob_type": r1["type"], "chunk_table_type": r2["type"],
                "chunk_table_size": r2["size"],
                "chunk_entries_formula": (r2["size"] - 2) / 10 if r2["size"] >= 2 else None,
                "chunk_entries": (r2["size"] - 2) // 10 if r2["size"] >= 2 else 0,
            }
            self.controllers[i] = info
            if i + 1 < len(recs):
                self.controller_role[i + 1] = {"controller_index": i, "role": "controller_data_blob"}
            if i + 2 < len(recs):
                self.controller_role[i + 2] = {"controller_index": i, "role": "controller_chunk_table"}

    # ------------------------------------------------------------- classification
    def _classify(self):
        recs = self.records
        key4 = self.keys[CONST_STRING_KEY]
        self.const_blob = self.main[key4["offset"]:key4["offset"] + key4["size"]]
        self.key6_bytes = self.main[self.keys[FADE_PALETTE_KEY]["offset"]:
                                    self.keys[FADE_PALETTE_KEY]["offset"] + self.keys[FADE_PALETTE_KEY]["size"]]
        self._const_cache: dict[int, str | None] = {}
        self.palette_records: list[dict] = []
        self.type_counts: Counter = Counter()
        self.type_file_counts: dict[int, Counter] = defaultdict(Counter)
        self.class_counts: Counter = Counter()
        self.details_consistency: Counter = Counter()
        self.bitmap_sources: list[dict] = []
        self.type0b_arrays: list[dict] = []
        self.waves: list[dict] = []
        self.text_items: list[dict] = []
        self.sprite_refs_total = 0
        self.list_refs_total = 0
        self.bitmap_desc_total = 0

        for i, r in enumerate(recs):
            t, fi, off, sz = r["type"], r["file_index"], r["offset"], r["size"]
            self.type_counts[t] += 1
            self.type_file_counts[t][fi] += 1
            r["type_name"] = TYPE_INFO.get(t, {}).get("name", f"type_0x{t:02x}")
            if t in (0x0D, 0x0E, 0x0F, 0x10, 0x11, 0x12, 0x13, 0x14, 0x15, 0x16):
                r["storage"] = "script_image"
                r["subfile"] = None
                r["storage_file"] = f"{SUBJECT}.BIN"
                r["storage_offset"] = self.image_offset + off
                r["resolved_file"] = f"extracted/G-NOME/{SUBJECT}.BIN"
                r["chunk"] = self.chunk_for_offset(off)
            else:
                r["storage"] = "subfile"
                r["subfile"] = f"{SUBJECT}.{fi:03d}"
                r["storage_file"] = r["subfile"]
                r["storage_offset"] = off
                r["resolved_file"] = f"extracted/G-NOME/{r['subfile']}"
                r["chunk"] = None
            r["classification"] = TYPE_INFO.get(t, {}).get("name", "unknown")
            r["details"] = {}
            r["summary"] = ""
            det = r["details"]

            if sz == 0:
                r["classification"] = "empty_zero_length_placeholder"
                det["zero_length"] = True
                r["summary"] = "zero-length record"

            elif t == 0x01:
                b = self.read_bytes(i, 24)
                dw = struct.unpack("<6I", b)
                det.update({
                    "width": dw[0], "height": dw[1], "dword2": dw[2],
                    "dword3": dw[3], "dword4_signed": struct.unpack("<i", b[16:20])[0],
                    "record_index_field": dw[5], "record_index_matches": dw[5] == i,
                    "stored_prefix_bytes": 24,
                })
                self.details_consistency["type1_id_matches"] += int(dw[5] == i)
                self.details_consistency["type1_total"] += 1
                r["summary"] = f"{dw[0]}x{dw[1]} compressed bitmap"

            elif t == 0x02:
                is_wrapper = False
                if sz >= 0x0C:
                    a, b1, n = struct.unpack("<3I", self.read_bytes(i, 12))
                    if 0 < n <= sz - 12 and n >= 4:
                        head = self.read_bytes(i, 12 + n + 24)
                        if len(head) >= 12 + n + 24 and head[12:13] == b"\\" and head[12 + n - 1] == 0:
                            w, hh, pal, z1, z2, rid = struct.unpack_from("<6I", head, 12 + n)
                            if rid == i and pal in (0, 128) and 12 + n + 24 + pal * 2 <= sz:
                                is_wrapper = True
                                path = head[12:12 + n - 1].decode("ascii", "replace")
                                det.update({
                                    "subkind": "bitmap_source_descriptor", "dword0": a,
                                    "dword1": b1, "path_length": n, "original_bmp_path": path,
                                    "width": w, "height": hh, "palette_entries": pal,
                                    "unknown_0": z1, "unknown_1": z2,
                                    "record_index_field": rid, "palette_offset": 12 + n + 24,
                                    "palette_bytes": pal * 2,
                                    "pixel_data_offset": 12 + n + 24 + pal * 2,
                                    "pixel_data_bytes": sz - (12 + n + 24 + pal * 2),
                                })
                                r["classification"] = "bitmap_source_descriptor"
                                r["summary"] = f"{w}x{hh} pal={pal} src={path}"
                                self.bitmap_sources.append({
                                    "index": i, "file_index": fi, "subfile": r["subfile"],
                                    "offset": off, "size": sz, "width": w, "height": hh,
                                    "palette_entries": pal, "pixel_data_offset": det["pixel_data_offset"],
                                    "pixel_data_bytes": det["pixel_data_bytes"],
                                    "original_bmp_path": path,
                                })
                if not is_wrapper:
                    role = self.controller_role.get(i)
                    det["subkind"] = role["role"] if role else "unpaired_raw_blob"
                    if role:
                        det.update(role)
                        r["classification"] = role["role"]
                    else:
                        r["classification"] = "raw_blob_0x02"
                    det["first_12_bytes_hex"] = self.read_bytes(i, 12).hex()
                    r["summary"] = det["subkind"]

            elif t in (0x04, 0x07, 0x08, 0x09, 0x0A):
                tag = self.read_bytes(i, 4)
                det["fourcc"] = tag.decode("latin1", "replace")
                det["fourcc_le_u32"] = hexs(u32(tag + b"\0\0\0\0", 0)) if len(tag) == 4 else None
                r["summary"] = f"fourcc '{det['fourcc']}'"

            elif t == 0x0B:
                b = self.read_bytes(i, 60)
                rank = u32(b, 0x10)
                strides = [u32(b, 0x14 + 4 * j) for j in range(5)]
                dims = [u32(b, 0x28 + 4 * j) for j in range(min(rank, 5))] if 1 <= rank <= 5 else []
                ok = False
                if dims:
                    cells = 1
                    for x in dims:
                        cells *= x
                    ok = (sz == 60 + 4 * cells) and (strides[0] == cells // dims[0] if dims else False)
                det.update({
                    "rank": rank, "strides": strides, "dims": dims,
                    "dim_product": (lambda ds: __import__("math").prod(ds))(dims) if dims else None,
                    "cell_count": (sz - 60) // 4 if sz >= 60 else None,
                    "data_size_field": u32(b, 0x04) if len(b) >= 8 else None,
                    "data_size_matches": (len(b) >= 8 and u32(b, 0x04) == sz - 60),
                    "record_index_field": u32(b, 0x0C) if len(b) >= 16 else None,
                    "record_index_matches": (len(b) >= 16 and u32(b, 0x0C) == i),
                    "shape_valid": ok,
                    "pre_fixup_pointer_field": hexs(u32(b, 0x00)) if len(b) >= 4 else None,
                    "data_offset": 60,
                })
                self.details_consistency["type0b_shape_valid"] += int(ok)
                self.details_consistency["type0b_total"] += 1
                if ok:
                    r["summary"] = f"int32{tuple(dims)} rank={rank}"
                else:
                    r["summary"] = f"rank={rank} dims={dims} (annotation mismatch)"
                self.type0b_arrays.append({
                    "index": i, "file_index": fi, "subfile": r["subfile"], "offset": off,
                    "size": sz, "rank": rank, "dims": dims, "cell_count": det["cell_count"],
                    "strides": strides, "data_offset": 60,
                })

            elif t == 0x0C:
                b = self.read_bytes(i, 32)
                dw = struct.unpack("<8I", b)
                det.update({
                    "payload_size_field": dw[0], "payload_size_matches": dw[0] == sz - 32,
                    "flags_hex": b[4:8].hex(), "dword2": dw[2],
                    "record_index_field": dw[3], "record_index_matches": dw[3] == i,
                    "hdr_u16_0x10": u16(b, 0x10), "hdr_u16_0x12": u16(b, 0x12),
                    "word_0x14": dw[5], "word_0x18": dw[6],
                    "channels": u16(b, 0x1C), "bits": u16(b, 0x1E),
                    "unknown_0x20": dw[8] if len(dw) > 8 else None,
                    "header_bytes": 32,
                    "payload_bytes": sz - 32,
                })
                self.details_consistency["type0c_header_ok"] += int(dw[0] == sz - 32 and dw[3] == i)
                self.details_consistency["type0c_total"] += 1
                r["summary"] = f"wave {sz - 32}B payload sr={dw[5]} rate2={dw[6]} ch={u16(b, 0x1C)} bits={u16(b, 0x1E)}"
                self.waves.append({
                    "index": i, "file_index": fi, "subfile": r["subfile"], "offset": off, "size": sz,
                    "payload_bytes": sz - 32, "word_0x14": dw[5], "word_0x18": dw[6],
                    "channels": u16(b, 0x1C), "bits": u16(b, 0x1E),
                    "flags_hex": b[4:8].hex(), "hdr_u16_0x10": u16(b, 0x10),
                    "hdr_u16_0x12": u16(b, 0x12),
                })

            elif t == 0x0D:
                b = self.read_bytes(i, sz)
                c = self.controllers.get(i, {})
                U = lambda o: u16(b, o) if len(b) >= o + 2 else None
                det.update({
                    "payload_bytes": sz, "u16_0": U(0), "u16_2": U(2),
                    "u32_4": u32(b, 4) if len(b) >= 8 else None,
                    "u16_8": U(8), "u16_10": U(10),
                    "u32_12": u32(b, 12) if len(b) >= 16 else None,
                    "controller": c,
                    "chunk_count_matches_u16_2": c.get("chunk_entries") == U(2),
                })
                if c:
                    self.details_consistency["type0d_pair_ok"] += int(
                        c.get("data_blob_type") == 2 and c.get("chunk_table_type") == 2)
                    self.details_consistency["type0d_chunk_count_ok"] += int(c.get("chunk_entries") == U(2))
                self.details_consistency["type0d_total"] += 1
                r["summary"] = f"controller chunks={c.get('chunk_entries')} data={i + 1} table={i + 2}"
                r["classification"] = "chunked_stream_controller"

            elif t == 0x0E:
                b = self.read_bytes(i, min(sz, 8))
                det["first_u16"] = u16(b, 0) if len(b) >= 2 else None
                det["first_u32"] = u32(b, 0) if len(b) >= 4 else None
                det["first_bytes_hex"] = b.hex()
                r["summary"] = f"first_u16=0x{det['first_u16']:04x}" if det["first_u16"] is not None else ""

            elif t == 0x0F:
                b = self.read_bytes(i, 16)
                dw = struct.unpack("<4I", b) if len(b) == 16 else None
                if dw:
                    target = dw[0]
                    tt = self.records[target]["type"] if target < len(self.records) else None
                    det.update({"bitmap_index": target, "bitmap_type": tt,
                                "flags_override_mask_0x30": dw[1],
                                "offset_x": dw[2], "offset_y": dw[3],
                                "resolved_bitmap_index": target if tt == 1 else None})
                    self.bitmap_desc_total += 1
                    self.details_consistency["type0f_total"] += 1
                    self.details_consistency["type0f_refs_type1"] += int(tt == 1)
                    r["summary"] = f"bitmap #{target} +({dw[2]},{dw[3]})"
                r["classification"] = "bitmap_descriptor"

            elif t == 0x10:
                b = self.read_bytes(i)
                n = len(b) // 4
                ids = list(struct.unpack(f"<{n}I", b[:n * 4]))
                tc = Counter(self.records[x]["type"] if x < len(self.records) else -1 for x in ids)
                det.update({"count": n, "resource_ids": ids,
                            "referenced_type_counts": {f"0x{k:02x}": v for k, v in sorted(tc.items())}})
                self.list_refs_total += n
                r["summary"] = f"{n} ids: " + ", ".join(
                    f"{self.records[x]['type']:#04x}x{v}" for x, v in sorted(tc.items()))
                r["classification"] = "resource_list"

            elif t == 0x11:
                b = self.read_bytes(i)
                pal = struct.unpack(f"<{len(b) // 4}I", b[:len(b) // 4 * 4]) if len(b) % 4 == 0 else ()
                eq = sum(1 for x, y in zip(b, self.key6_bytes) if x == y)
                first_diff = next((j for j in range(min(len(b), len(self.key6_bytes))) if b[j] != self.key6_bytes[j]), None)
                det.update({
                    "palette_entries": len(pal), "entry_bytes": 4,
                    "rgbx_reserved_zero": all(b[j + 3] == 0 for j in range(0, len(b) - 3, 4)),
                    "bytes_equal_key6": eq, "bytes_total": len(b),
                    "identical_to_key6": b == self.key6_bytes,
                    "first_differing_byte": first_diff,
                    "first_entry_rgba": list(b[:4]),
                })
                self.details_consistency["type11_total"] += 1
                self.details_consistency["type11_rgbx_zero"] += int(det["rgbx_reserved_zero"])
                self.palette_records.append({"index": i, "offset": off, "equal_key6": det["identical_to_key6"]})
                r["summary"] = f"236 RGBX entries, equal_key6={det['identical_to_key6']}"
                r["classification"] = "fade_palette_table"

            elif t == 0x12:
                b = self.read_bytes(i, min(sz, 8))
                det["first_u16"] = u16(b, 0) if len(b) >= 2 else None
                det["first_u32"] = u32(b, 0) if len(b) >= 4 else None
                det["first_bytes_hex"] = b.hex()
                r["summary"] = f"first_u16=0x{det['first_u16']:04x}" if det["first_u16"] is not None else ""

            elif t == 0x13:
                b = self.read_bytes(i, min(sz, 8))
                det["first_u16"] = u16(b, 0) if len(b) >= 2 else None
                det["first_u32"] = u32(b, 0) if len(b) >= 4 else None
                r["summary"] = f"script, first_u16=0x{det['first_u16']:04x}" if det["first_u16"] is not None else "script"

            elif t == 0x14:
                hb = self.read_bytes(i, min(sz, 0x26))
                count = u32(hb, 0x0C) if len(hb) >= 0x10 else 0
                ids = []
                if count and 0x26 + 4 * count <= sz:
                    b = self.read_bytes(i)
                    ids = list(struct.unpack_from(f"<{count}I", b, 0x26))
                tc = Counter(self.records[x]["type"] if x < len(self.records) else -1 for x in ids)
                det.update({
                    "header_bytes": 0x26, "count": count, "count_copy_0x08": u32(hb, 0x08) if len(hb) >= 12 else None,
                    "resource_ids": ids,
                    "referenced_type_counts": {f"0x{k:02x}": v for k, v in sorted(tc.items())},
                    "reserved_tail_slots": 8,
                    "size_matches_count_plus_8": sz == 0x26 + 4 * (count + 8),
                    "header_bytes_hex": (hb + b"\0" * 0x26)[:0x26].hex(),
                    "field_0x18": u32(hb, 0x18) if len(hb) >= 0x1C else None,
                    "field_0x1c": u32(hb, 0x1C) if len(hb) >= 0x20 else None,
                    "byte_0x21_pick_mode": hb[0x21] if len(hb) > 0x21 else None,
                    "byte_0x24": hb[0x24] if len(hb) > 0x24 else None,
                    "byte_0x25": hb[0x25] if len(hb) > 0x25 else None,
                })
                self.sprite_refs_total += count
                self.details_consistency["type14_total"] += 1
                self.details_consistency["type14_size_ok"] += int(det["size_matches_count_plus_8"])
                r["summary"] = f"{count} refs: " + ", ".join(
                    f"{self.records[x]['type']:#04x}x{v}" for x, v in sorted(tc.items()))
                r["classification"] = "sprite_descriptor"

            elif t == 0x15:
                b = self.read_bytes(i, 40)
                dw = list(struct.unpack("<10I", b)) if len(b) == 40 else None
                if dw:
                    face_id, text_id = dw[1], dw[2]
                    det.update({
                        "colour_colorref": hexs(dw[0]), "font_face_string_id": hexs(face_id),
                        "text_string_id": hexs(text_id), "font_face": self.resolve_const_string(face_id),
                        "text": self.resolve_const_string(text_id),
                        "font_height": dw[3], "x": dw[4], "y": dw[5],
                        "rect_width": dw[6], "rect_height": dw[7],
                        "draw_flags": hexs(dw[8]), "tail_flags": hexs(dw[9]),
                        "raw_dwords": [hexs(x) for x in dw],
                    })
                    self.details_consistency["type15_total"] += 1
                    ok = (det["font_face"] is not None) and (det["text"] is not None)
                    self.details_consistency["type15_strings_resolve"] += int(ok)
                    r["summary"] = f"'{det['text']}' face='{det['font_face']}' h={dw[3]} ({dw[4]},{dw[5]})"
                    self.text_items.append({
                        "index": i, "file_index": fi, "subfile": r["subfile"], "offset": off, "size": sz,
                        "colour_colorref": hexs(dw[0]), "font_face_string_id": hexs(face_id),
                        "text_string_id": hexs(text_id), "font_face": det["font_face"],
                        "text": det["text"], "font_height": dw[3], "x": dw[4], "y": dw[5],
                        "rect_width": dw[6], "rect_height": dw[7],
                    })
                r["classification"] = "text_item"

            else:
                det["note"] = TYPE_INFO.get(t, {}).get("description", "unclassified type")
                r["summary"] = f"unknown type {t:#04x}"

            self.class_counts[r["classification"]] += 1

    def resolve_const_string(self, raw_id: int):
        """Mirror RtGetString's constant-string branch (high bit set)."""
        if not (raw_id & 0x8000):
            return None
        off = raw_id & 0x7FFF
        if off >= len(self.const_blob):
            return None
        end = self.const_blob.find(b"\0", off)
        if end < 0:
            end = len(self.const_blob)
        return self.const_blob[off:end].decode("latin1")

    def resolve_rt_string(self, raw_id: int) -> dict:
        """Explain exactly what RtGetString(ctx,raw_id) resolves to."""
        if raw_id == 0:
            return {"id": hexs(raw_id), "resolved": None, "branch": "null for id 0"}
        if raw_id & 0x8000:
            off = raw_id & 0x7FFF
            text = self.resolve_const_string(raw_id)
            return {"id": hexs(raw_id), "branch": "constant string (key4 + offset)",
                    "offset": off, "in_bounds": off < len(self.const_blob),
                    "text": text,
                    "note": "returns ResGetConstStr() = key4_base + (id & 0x7fff) when offset < key4 size"}
        idx = (raw_id & 0x7FFF) - 1
        return {"id": hexs(raw_id), "branch": "script/context variable string slot",
                "slot_index_0_based": idx,
                "note": "FUN_100227ee indexes the current script frame's 256-byte string slot table (ctx+0x319b, stride 0x1c, current frame ctx+0x3cc3, count at +0x14, data at +0x18); not stored in G-NOME.BIN"}

    # ------------------------------------------------------------ subfile layout
    def _build_subfile_layout(self):
        self.subfiles: dict[int, dict] = {}
        raw_by_file: dict[int, list[dict]] = defaultdict(list)
        for r in self.records:
            if r["storage"] == "subfile":
                raw_by_file[r["file_index"]].append(r)
        for fi in sorted(raw_by_file):
            path = self.subfile_path(fi)
            fsize = self._subfile_size(fi)
            lst = sorted(raw_by_file[fi], key=lambda r: (r["offset"], r["size"]))
            pos = 0
            gaps = []
            overlaps = []
            for r in lst:
                if r["size"] == 0:
                    continue
                if r["offset"] != pos:
                    if r["offset"] > pos:
                        gaps.append([pos, r["offset"]])
                    else:
                        overlaps.append([r["offset"], r["offset"] + r["size"]])
                pos = max(pos, r["offset"] + r["size"])
            self.subfiles[fi] = {
                "file_index": fi, "file": path.name, "path": f"extracted/G-NOME/{path.name}",
                "size": fsize, "record_count": len(lst),
                "nonzero_record_count": sum(1 for r in lst if r["size"] > 0),
                "zero_length_records": [r["index"] for r in lst if r["size"] == 0],
                "covered_bytes": pos, "gaps": gaps, "overlaps": overlaps,
                "covers_exactly_to_eof": (pos == fsize and not gaps and not overlaps),
                "record_index_first": lst[0]["index"] if lst else None,
                "record_index_last": lst[-1]["index"] if lst else None,
                "type_counts": {f"0x{t:02x}": c for t, c in sorted(Counter(r["type"] for r in lst).items())},
            }
        self.raw_by_file = raw_by_file

    # -------------------------------------------------------------- key tables
    def _parse_tables(self):
        d = self.main
        # key 3: variable presets
        k3 = self.keys[VARIABLE_KEY]
        vblob = d[k3["offset"]:k3["offset"] + k3["size"]]
        nvar = len(vblob) // 8
        self.variables = []
        for j in range(nvar):
            vid, val = struct.unpack_from("<Ii", vblob, j * 8)
            self.variables.append({
                "order": j, "variable_id": vid, "variable_id_hex": hexs(vid),
                "initial_value": val, "initial_value_u32": val & 0xFFFFFFFF,
                "initial_value_hex": hexs(val & 0xFFFFFFFF),
            })
        self.variable_stats = {
            "count": nvar, "key3_bytes": len(vblob),
            "unique_ids": len(set(v["variable_id"] for v in self.variables)),
            "min_id": min((v["variable_id"] for v in self.variables), default=None),
            "max_id": max((v["variable_id"] for v in self.variables), default=None),
            "min_initial_value": min((v["initial_value"] for v in self.variables), default=None),
            "max_initial_value": max((v["initial_value"] for v in self.variables), default=None),
            "ids_ascending_by_file_order": all(self.variables[j]["variable_id"] <= self.variables[j + 1]["variable_id"]
                                               for j in range(len(self.variables) - 1)),
        }

        # key 4: constant strings
        blob = self.const_blob
        strings = []
        i = 0
        unterminated = []
        non_ascii_offsets = []
        while i < len(blob):
            if blob[i] == 0:
                i += 1
                continue
            j = blob.find(b"\0", i)
            if j < 0:
                unterminated.append(i)
                j = len(blob)
            raw = blob[i:j]
            if any(c >= 0x80 for c in raw):
                non_ascii_offsets.append(i)
            strings.append({
                "offset": i, "length": j - i, "text": raw.decode("latin1"),
                "constant_string_id": hexs(0x8000 | i), "low15_offset": i,
                "nul_terminated": j < len(blob),
            })
            i = j + 1
        self.strings = strings
        self.string_stats = {
            "blob_size": len(blob), "count_nonempty": len(strings),
            "count_empty_slots": sum(1 for s in strings if s["length"] == 0),
            "unterminated_offsets": unterminated,
            "non_ascii_offsets": non_ascii_offsets,
            "all_nul_terminated": not unterminated and (len(blob) == 0 or blob[-1] == 0),
            "max_offset": max((s["offset"] for s in strings), default=None),
            "duplicate_text_count": len(strings) - len(set(s["text"] for s in strings)),
        }

        # key 10: plugin names
        kp = self.keys[PLUGIN_NAME_KEY]
        pblob = d[kp["offset"]:kp["offset"] + kp["size"]]
        plugins = []
        pos = 0
        while pos < len(pblob):
            end = pblob.find(b"\0", pos)
            if end < 0:
                end = len(pblob)
            plugins.append({"index": len(plugins), "offset": pos,
                            "name": pblob[pos:end].decode("latin1"),
                            "dll": pblob[pos:end].decode("latin1") + ".r32"})
            pos = end + 1
        self.plugins = plugins
        self.plugin_blob_len = len(pblob)

        # key 11 + key 12: externs
        kn = self.keys[EXTERN_NAME_KEY]
        ni = self.keys[EXTERN_PLUGIN_KEY]
        nblob = d[kn["offset"]:kn["offset"] + kn["size"]]
        iblob = d[ni["offset"]:ni["offset"] + ni["size"]]
        ids = list(struct.unpack(f"<{len(iblob) // 4}I", iblob[:(len(iblob) // 4) * 4]))
        names = []
        pos = 0
        while pos < len(nblob):
            end = nblob.find(b"\0", pos)
            if end < 0:
                end = len(nblob)
            names.append({"offset": pos, "name": nblob[pos:end].decode("latin1"), "length": end - pos})
            pos = end + 1
        self.externs = []
        for j, nm in enumerate(names):
            pid = ids[j] if j < len(ids) else None
            pname = self.plugins[pid]["name"] if pid is not None and pid < len(self.plugins) else None
            self.externs.append({
                "index": j, "name": nm["name"], "name_offset_in_key11": nm["offset"],
                "name_length": nm["length"], "plugin_id": pid, "plugin_name": pname,
                "dll": (pname + ".r32") if pname else None,
                "dispatch_flag": 0 if nm["name"].startswith("_") else 1,
                "starts_with_underscore": nm["name"].startswith("_"),
            })
        self.extern_stats = {
            "count": len(self.externs), "key11_size": len(nblob), "key12_size": len(iblob),
            "counts_equal": len(names) == len(ids) == len(self.externs),
            "plugin_id_counts": {str(k): v for k, v in sorted(Counter(ids).items())},
            "plugins_used": [p["name"] for p in self.plugins],
            "names_with_underscore": sum(1 for e in self.externs if e["starts_with_underscore"]),
        }

        # key 6: fade palette
        pal_bytes = self.key6_bytes
        pal = list(struct.unpack(f"<{len(pal_bytes) // 4}I", pal_bytes[:(len(pal_bytes) // 4) * 4]))
        self.fade_palette = []
        for idx, v in enumerate(pal):
            b = pal_bytes[idx * 4:idx * 4 + 4]
            self.fade_palette.append({
                "index": idx, "r": b[0], "g": b[1], "b": b[2],
                "reserved_or_flags": b[3], "raw": hexs(v),
            })
        self.fade_palette_stats = {
            "count": len(pal), "bytes": len(pal_bytes),
            "reserved_bytes_all_zero": all(pal_bytes[j + 3] == 0 for j in range(0, len(pal_bytes) - 3, 4)),
            "matches_header_max_fade_colors": len(pal) == self.header["max_fade_colors"],
        }

        # key5 chunk composition
        for c in self.chunks:
            inside = [r for r in self.records if r["storage"] == "script_image"
                      and c["start"] <= r["offset"] < c["end"]]
            c["record_count"] = len(inside)
            c["type_counts"] = {f"0x{t:02x}": v for t, v in sorted(Counter(r["type"] for r in inside).items())}
            c["first_index"] = inside[0]["index"] if inside else None
            c["last_index"] = inside[-1]["index"] if inside else None
            c["records_cover_whole_chunk"] = (
                bool(inside) and sum(r["size"] for r in inside) == c["size"]
                and min(r["offset"] for r in inside) == c["start"]
                and max(r["offset"] + r["size"] for r in inside) == c["end"]
            )

    # --------------------------------------------------------------- validation
    def _check(self, cid: str, ok: bool, detail: str):
        self.checks.append({"id": cid, "ok": bool(ok), "detail": detail})

    def _validate(self):
        d = self.main
        h = self.header
        C = self._check
        C("header.magic", h["magic"] == MAGIC, f"u16@0 = {h['magic']:#06x} (expected 0x4c37)")
        C("header.size_field", h["header_size"] == HEADER_SIZE, f"u16@2 = {h['header_size']:#x} (expected 0x1a8)")
        C("header.version", h["version"] == 2, f"u16@0x56 = {h['version']} (expected 2)")
        C("header.checksum", h["checksum_byte"] == 0, f"sum(header[0:0x1a8]) & 0xff = {h['checksum_byte']} (expected 0)")
        C("header.chunk_count_field", h["chunk_count"] == len(self.chunks) == 11,
          f"u32@0x11c = {h['chunk_count']}, header has {len(h['chunk_ends'])} ends / {len(self.chunks)} chunks")

        # key table coverage / boundaries
        spans = [(0, HEADER_SIZE, "header"), (INDEX_OFFSET, INDEX_OFFSET + self.key_pairs[0]["size"], "key0 index")]
        for k in self.keys:
            if k["present"] and k["key"] != 0:  # key0 already added as the index span
                spans.append((k["offset"], k["end"], f"key{k['key']} {k['name']}"))
        spans.sort()
        gaps = []
        overlaps = []
        pos = 0
        for a, b, label in spans:
            if a > pos:
                gaps.append([pos, a])
            if a < pos:
                overlaps.append([a, b, label])
            pos = max(pos, b)
        if pos < self.file_size:
            gaps.append([pos, self.file_size])
        C("key_table.contiguous_file_coverage", not gaps and not overlaps and pos == self.file_size,
          f"header+index+present keys cover 0..{self.file_size:#x}; gaps={gaps}, overlaps={overlaps}")
        C("key_table.key0_expected_range",
          self.key_pairs[0]["offset"] == INDEX_OFFSET and self.key_pairs[0]["size"] % RECORD_SIZE == 0,
          f"key0 = {self.key_pairs[0]['offset']:#x}/{self.key_pairs[0]['size']:#x} = {self.key_pairs[0]['size'] // RECORD_SIZE} * 10")
        C("key_table.absent_keys", self.key_pairs[1]["size"] == 0 and self.key_pairs[2]["size"] == 0,
          "key1/key2 (0x52-byte entries / 0x1e-byte name table) are absent (size 0); so are keys 7,8,9,13")

        # index checks
        C("index.record_count", len(self.records) == 9440, f"parsed {len(self.records)} records (expected 9440)")
        bad_bounds = []
        for r in self.records:
            if r["storage"] == "script_image":
                if r["file_index"] != 0 or r["offset"] + r["size"] > self.image_size:
                    bad_bounds.append((r["index"], "script", r["offset"] + r["size"]))
            else:
                try:
                    fs = self._subfile_size(r["file_index"])
                except ResourceError:
                    bad_bounds.append((r["index"], "missing", r["file_index"]))
                    continue
                if r["file_index"] > 99 or r["offset"] + r["size"] > fs:
                    bad_bounds.append((r["index"], r["file_index"], r["offset"] + r["size"], fs))
        C("index.record_bounds", not bad_bounds, f"all records within storage bounds; offenders={bad_bounds[:5]}")
        C("index.known_types", all(r["type"] in TYPE_INFO for r in self.records),
          "types present: " + ", ".join(f"0x{t:02x}" for t in sorted(self.type_counts)))
        C("index.type_counts_sum", sum(self.type_counts.values()) == len(self.records),
          f"sum type counts = {sum(self.type_counts.values())}")

        # script image partition
        simg = sorted((r for r in self.records if r["storage"] == "script_image"),
                      key=lambda r: (r["offset"], r["size"]))
        pos = 0
        sgap = []
        sover = []
        for r in simg:
            if r["size"] == 0:
                continue
            if r["offset"] != pos:
                if r["offset"] > pos:
                    sgap.append([pos, r["offset"]])
                else:
                    sover.append([r["offset"], r["offset"] + r["size"], r["index"]])
            pos = max(pos, r["offset"] + r["size"])
        C("script_image.partition",
          pos == self.image_size and not sgap and not sover
          and sum(1 for r in simg if r["size"] > 0) == len(simg),
          f"{len(simg)} script-image records cover 0..{pos:#x} of {self.image_size:#x} bytes with no gaps/overlaps; gaps={sgap[:3]}, overlaps={sover[:3]}")
        C("script_image.chunk_ends_monotonic",
          all(a < b for a, b in zip([0] + h["chunk_ends"], h["chunk_ends"])) and h["chunk_ends"][-1] == self.image_size,
          f"ends={[hex(x) for x in h['chunk_ends']]}; last equals key5 size {self.image_size:#x}")
        C("script_image.chunks_cover_image",
          all(c["records_cover_whole_chunk"] for c in self.chunks),
          "every chunk's records exactly cover its [start,end): " + ", ".join(
              f"{c['index']}:{c['record_count']}rec/{c['size']:#x}B" for c in self.chunks))
        C("script_image.types_within_hint_range",
          all(0x0D <= r["type"] <= 0x16 for r in simg),
          "all script-image record types are in 0x0d..0x15 (0x16 has no records)")

        # raw subfiles partition
        okfiles = sum(1 for s in self.subfiles.values() if s["covers_exactly_to_eof"])
        C("raw_subfiles.partition", okfiles == len(self.subfiles) == 80,
          f"{okfiles}/{len(self.subfiles)} raw subfiles covered exactly to EOF by {sum(s['nonzero_record_count'] for s in self.subfiles.values())} non-zero records")
        used_fis = set(self.subfiles)
        existing_fis = {int(p.suffix[1:]) for p in self.lib_dir.glob(f"{SUBJECT}.[0-9][0-9][0-9]")}
        C("raw_subfiles.all_existing_used", used_fis == existing_fis,
          f"used file indexes={len(used_fis)}, existing G-NOME.NNN={len(existing_fis)}, missing_from_use={sorted(existing_fis - used_fis)}, missing_files={sorted(used_fis - existing_fis)}")
        C("index.subfile_range", all(0 <= r["file_index"] < 100 for r in self.records),
          f"fileIndex min={min(r['file_index'] for r in self.records)}, max={max(r['file_index'] for r in self.records)}")

        # key tables
        v = self.variable_stats
        C("key3.variables", v["count"] == 86 and v["key3_bytes"] == 0x2B0 and v["unique_ids"] == 86,
          f"86 pairs / 688 bytes (0x2b0); unique ids={v['unique_ids']}, id range {v['min_id']}..{v['max_id']}")
        C("key4.strings", self.string_stats["all_nul_terminated"] and self.string_stats["count_nonempty"] == 541
          and len(self.const_blob) == 0x219D,
          f"blob {len(self.const_blob)} bytes = 0x219d; {self.string_stats['count_nonempty']} non-empty NUL-terminated strings; non-ASCII offsets={len(self.string_stats['non_ascii_offsets'])}")
        C("key5.script_image_size", self.keys[SCRIPT_IMAGE_KEY]["size"] == 0xF9282 == h["chunk_ends"][-1],
          f"key5 size = {self.keys[SCRIPT_IMAGE_KEY]['size']:#x}")
        C("key6.fade_palette", len(self.fade_palette) == 236 and self.fade_palette_stats["matches_header_max_fade_colors"]
          and self.fade_palette_stats["reserved_bytes_all_zero"],
          f"236 RGBX dwords, 944 bytes; header max_fade_colors={h['max_fade_colors']}; 4th byte zero in all entries")
        C("key10.plugins", [p["name"] for p in self.plugins] == ["render", "netgn", "smacker"]
          and self.plugin_blob_len == 0x15,
          f"plugin names={[p['name'] for p in self.plugins]}, blob {self.plugin_blob_len} bytes")
        C("key11.extern_names", self.extern_stats["count"] == 306 and len(d[self.keys[11]["offset"]:self.keys[11]["offset"] + self.keys[11]["size"]]) == 0x118F,
          f"306 names in 0x118f = 4495 bytes; underscore-prefixed names={self.extern_stats['names_with_underscore']}")
        C("key12.extern_plugin_ids", self.extern_stats["counts_equal"] and self.extern_stats["plugin_id_counts"] == {"0": 245, "1": 55, "2": 6},
          f"306 dwords = 0x4c8; counts={self.extern_stats['plugin_id_counts']}; ids in range 0..2")
        C("key12.grouped_order",
          [e["plugin_id"] for e in self.externs] == [0] * 245 + [1] * 55 + [2] * 6,
          "plugin ids occur as contiguous groups 0x245, 1x55, 2x6")

        # per-type structural checks
        cons = self.details_consistency
        C("type1.record_index", cons["type1_id_matches"] == cons["type1_total"] == 1240,
          f"{cons['type1_id_matches']}/{cons['type1_total']} type-1 headers carry their own record index at +0x14")
        C("type2.subtypes", self.class_counts.get("bitmap_source_descriptor", 0) == 590
          and self.class_counts.get("controller_data_blob", 0) == 17
          and self.class_counts.get("controller_chunk_table", 0) == 17,
          f"590 bitmap descriptors, 17 controller data blobs, 17 controller chunk tables, {sum(1 for r in self.records if r['type'] == 2 and r['size'] == 0)} zero-length type-2 placeholders")
        C("type2.bitmap_headers", all(s["width"] in (128,) for s in self.bitmap_sources)
          and all(s["original_bmp_path"].lower().endswith(".bmp") for s in self.bitmap_sources),
          f"{len(self.bitmap_sources)} descriptors parsed with BMP paths, widths={sorted(set(s['width'] for s in self.bitmap_sources))}, heights={sorted(set(s['height'] for s in self.bitmap_sources))}")
        C("type0b.arrays", cons["type0b_shape_valid"] == cons["type0b_total"] == 709,
          f"{cons['type0b_shape_valid']}/{cons['type0b_total']} arrays have 60-byte header + 4*prod(dims) bytes; ranks={dict(Counter(a['rank'] for a in self.type0b_arrays))}")
        C("type0c.waves", cons["type0c_header_ok"] == cons["type0c_total"] == 592,
          f"{cons['type0c_header_ok']}/{cons['type0c_total']} wave headers have payload_size=size-32 and record id at +0xc")
        C("type0d.controller_pairs", cons["type0d_pair_ok"] == cons["type0d_total"] == 17
          and cons["type0d_chunk_count_ok"] == 17,
          f"{cons['type0d_total']} controllers pair with next two type-2 records; payload u16@+2 equals chunk-table count for {cons['type0d_chunk_count_ok']}/17")
        C("type0f.bitmap_refs", cons["type0f_refs_type1"] == cons["type0f_total"] == 290,
          f"{cons['type0f_refs_type1']}/{cons['type0f_total']} bitmap descriptors reference type-1 bitmaps")
        C("type10.list_refs", len([r for r in self.records if r["type"] == 0x10]) == 66
          and all(x < len(self.records) for r in self.records if r["type"] == 0x10 for x in r["details"].get("resource_ids", [])),
          f"66 lists, {sum(r['details'].get('count', 0) for r in self.records if r['type'] == 0x10)} u32 ids, all in range; referenced types={dict(Counter(k for r in self.records if r['type'] == 0x10 for k in r['details'].get('referenced_type_counts', {})))}")
        C("type11.palettes", cons["type11_total"] == 14 and cons["type11_rgbx_zero"] == 14
          and all(r["size"] == 944 for r in self.records if r["type"] == 0x11),
          f"14 palettes x 236 RGBX entries (944 B); 4th byte zero in all; equal to key6: {sum(1 for p in self.palette_records if p['equal_key6'])}")
        C("type14.sprite_descriptors", cons["type14_size_ok"] == cons["type14_total"] == 913,
          f"{cons['type14_size_ok']}/{cons['type14_total']} sprites have size = 0x26 + 4*(count+8); refs={self.sprite_refs_total}, all valid")
        C("type15.text_items", cons["type15_total"] == 628 and cons["type15_strings_resolve"] == 628,
          f"{cons['type15_total']} text items (40 B); {cons['type15_strings_resolve']}/{cons['type15_total']} font-face and text string ids resolve through key4 using the 0x8000|offset convention")
        C("types.absent_16", self.type_counts.get(0x16, 0) == 0 and self.type_counts.get(3, 0) == 0
          and self.type_counts.get(5, 0) == 0 and self.type_counts.get(6, 0) == 0,
          "types 0x03, 0x05, 0x06, 0x16 have zero records")

        self.failed_checks = [c for c in self.checks if not c["ok"]]

    # ----------------------------------------------------------------- reports
    def summary(self):
        return {
            "library": {"file": "extracted/G-NOME/G-NOME.BIN", "size": self.file_size,
                        "sha256": sha256_bytes(self.main)},
            "header": {k: v for k, v in self.header.items() if k != "product_tag"},
            "record_count": len(self.records),
            "raw_record_count": sum(1 for r in self.records if r["storage"] == "subfile"),
            "script_image_record_count": sum(1 for r in self.records if r["storage"] == "script_image"),
            "type_counts": {f"0x{t:02x}": c for t, c in sorted(self.type_counts.items())},
            "classification_counts": dict(sorted(self.class_counts.items())),
            "bitmap_descriptor_count": len(self.bitmap_sources),
            "controller_count": len(self.controllers),
            "wave_count": len(self.waves),
            "array_count": len(self.type0b_arrays),
            "text_item_count": len(self.text_items),
            "sprite_count": cons_count(self, 0x14),
            "script_count": cons_count(self, 0x13),
            "string_count_nonempty": self.string_stats["count_nonempty"],
            "constant_string_blob_bytes": len(self.const_blob),
            "variable_preset_count": self.variable_stats["count"],
            "variable_id_range": [self.variable_stats["min_id"], self.variable_stats["max_id"]],
            "extern_count": self.extern_stats["count"],
            "extern_plugin_id_counts": self.extern_stats["plugin_id_counts"],
            "fade_palette_entries": len(self.fade_palette),
            "subfile_count": len(self.subfiles),
            "chunk_count": len(self.chunks),
            "checks_total": len(self.checks),
            "checks_passed": sum(1 for c in self.checks if c["ok"]),
            "checks_failed": len(self.failed_checks),
            "failed_checks": [c["id"] for c in self.failed_checks],
        }

    def catalog_payload(self):
        return {
            "schema": "gnome-rt-resources-catalog-v1",
            "library": "extracted/G-NOME/G-NOME.BIN",
            "record_size": RECORD_SIZE,
            "record_count": len(self.records),
            "notes": [
                "file_index is the raw record byte at +1: the subfile extension number, NOT an index into G-NOME.BIN.",
                "For raw resources (types <0x0d or >0x16) offset/size are relative to G-NOME.%03d with that file_index.",
                "For script-image resources (types 0x0d..0x16) offset is relative to key5 at file offset 0x196b5; file_index is 0 and unused.",
                "storage_offset is the absolute offset in storage_file.",
                "Every 10-byte record is present, including 212 zero-length placeholders (211 type 2 + 1 type 4).",
            ],
            "type_info": {f"0x{t:02x}": TYPE_INFO[t] for t in sorted(TYPE_INFO)},
            "records": self.records,
        }

    def strings_payload(self):
        return {
            "schema": "gnome-rt-strings-v1",
            "key": 4, "blob_offset": self.keys[4]["offset"], "blob_size": self.keys[4]["size"],
            "key4_file_range": [hexs(self.keys[4]["offset"]), hexs(self.keys[4]["end"])],
            "count_nonempty": len(self.strings),
            "stats": self.string_stats,
            "resolution": {
                "entry_points": {"RtGetString": "0x1001ac5e -> FUN_100227ee", "RtGetVariableString": "0x1001ad06 -> FUN_100228a2", "ResGetConstStr": "0x10046941"},
                "constant_strings": {
                    "test": "if (raw_id & 0x8000) != 0, use ResGetConstStr(resfile, raw_id & 0x7fff)",
                    "mapping": "key4_base + (raw_id & 0x7fff), valid iff (raw_id & 0x7fff) < key4_size (0x219d)",
                    "id_formula": "raw_id = 0x8000 | byte_offset",
                    "notes": "IDs are byte offsets into key4, not indices. Any offset < 0x219d passes the bound check; strings are NUL-terminated and normally offsets point at string starts. RtGetString(raw_id=0) returns NULL before this branch; raw_id=0x8000 resolves to offset 0.",
                },
                "variable_strings": {
                    "test": "raw_id != 0 and (raw_id & 0x8000) == 0",
                    "mapping": "slot = (raw_id & 0x7fff) - 1; if slot < current frame count (ctx+0x319b table at +0x14+0x1c*frame), returns data_base (+0x18+0x1c*frame) + slot*0x100",
                    "slot_size_bytes": 256,
                    "notes": "Runtime 256-byte string slots maintained by the script VM, not stored in G-NOME.BIN. RtGetVariableString only implements this branch (NULL for 0 or high-bit ids).",
                },
                "ResGetConstStr": "returns NULL if resfile==NULL, key4 pointer (ResFile+0x294) is NULL, or id >= key4 size (ResFile+0x3fc = header+0x15c = key4 size 0x219d); otherwise key4_base + id.",
            },
            "strings": self.strings,
        }

    def variables_payload(self):
        return {
            "schema": "gnome-rt-variables-v1",
            "key": 3, "table_offset": self.keys[3]["offset"], "table_size": self.keys[3]["size"],
            "entry_size": 8, "entry_count": len(self.variables),
            "entry_layout": [{"field": "variable_id", "type": "u32", "offset": 0},
                             {"field": "initial_value", "type": "i32", "offset": 4}],
            "stats": self.variable_stats,
            "runtime_resolution": {
                "RtGetVar": "0x1001ac7f: return *(u32 *)(ctx + 0x3e2f + index*4); index is 0-based",
                "RtGetVarPtr": "0x1001aca7: returns ctx + 0x3e2f",
                "RtGetVars": "0x1001acc9: memcpy(dst, ctx+0x3e2f+index*4, count*4)",
                "FUN_10014e00": "0x10014e00: indirect variable read; index < 0x13fe reads ctx+0x3e2f+index*4, else redirects through ctx+0x35cf",
                "notes": "key3 is loaded by FUN_100460a0 to ResFile+0x28c with count ResFile+0x45c = 0x2b0>>3 = 86; ResEnumVariables(ResFile 0x46861) is its only direct RTLIB consumer found. The header variable_count (667) is ResCountVariables's mutable default and is unrelated to the 86 pairs; whether the game copies these presets into ctx+0x3e2f before running scripts is inferred, not directly shown in RTLIB.",
            },
            "variables": self.variables,
        }

    def externs_payload(self):
        return {
            "schema": "gnome-rt-externs-v1",
            "key10": {"offset": self.keys[10]["offset"], "size": self.keys[10]["size"],
                      "plugin_names": self.plugins, "raw": self.main[self.keys[10]["offset"]:self.keys[10]["end"]].decode("latin1")},
            "key11": {"offset": self.keys[11]["offset"], "size": self.keys[11]["size"], "entry_count": self.extern_stats["count"]},
            "key12": {"offset": self.keys[12]["offset"], "size": self.keys[12]["size"], "entry_count": self.extern_stats["count"]},
            "stats": self.extern_stats,
            "resolution": {
                "FUN_100101c6": "loads key10; for each NUL-separated plugin name, LoadLibraryA('%s.r32') -> render.r32, netgn.r32, smacker.r32; resolves each plugin's exports via FUN_10010344 and stores module handles.",
                "FUN_100104aa": "loads key12 as module-index dwords and key11 as NUL-separated names. For each extern i: plugin=key12[i] selects module handle[i]; GetProcAddress(module, name) is stored at table+4+8*i; table+8*i is 0 if name starts with '_' else 1. Result is a 306-entry {flag, FARPROC} dispatch table used by the script VM.",
                "id_mapping": "extern i -> key11 name i -> key12 plugin id i -> key10 plugin name -> '<name>.r32'",
            },
            "externs": self.externs,
        }

    def layout_payload(self):
        return {
            "schema": "gnome-rt-file-layout-v1",
            "library": {"path": "extracted/G-NOME/G-NOME.BIN", "size": self.file_size,
                        "sha256": sha256_bytes(self.main)},
            "header": {"size": HEADER_SIZE, "magic": hexs(self.header["magic"]),
                       "version": self.header["version"],
                       "checksum_byte": self.header["checksum_byte"],
                       "fields": self.header_fields,
                       "key_table_base": KEY_TABLE_OFFSET, "key_count": KEY_COUNT},
            "key_resources": self.keys,
            "index": {"key": 0, "offset": self.keys[0]["offset"], "size": self.keys[0]["size"],
                      "record_size": RECORD_SIZE, "record_count": len(self.records),
                      "record_layout": [
                          {"offset": 0, "size": 1, "type": "u8", "name": "type"},
                          {"offset": 1, "size": 1, "type": "u8", "name": "file_index",
                           "note": "subfile extension number; 0 => G-NOME.000 (NOT G-NOME.BIN)"},
                          {"offset": 2, "size": 4, "type": "u32", "name": "offset"},
                          {"offset": 6, "size": 4, "type": "u32", "name": "size"},
                      ],
                      "index_chunking": {"record_capacity_per_block": 0x1964,
                                         "blocks": 3,
                                         "on_disk_records": len(self.records),
                                         "dynamic_slots": self.header["dynamic_resource_slots"],
                                         "total_slots": len(self.records) + self.header["dynamic_resource_slots"]}},
            "script_image": {"key": 5, "offset": self.keys[5]["offset"], "size": self.keys[5]["size"],
                             "chunk_count": len(self.chunks), "chunks": self.chunks},
            "fade_palette": {"key": 6, "offset": self.keys[6]["offset"], "size": self.keys[6]["size"],
                             "entries": self.fade_palette, "stats": self.fade_palette_stats},
            "subfiles": [self.subfiles[k] for k in sorted(self.subfiles)],
            "reserved_or_unreferenced": {
                "header_gaps_zero": [[0x0E, 0x56], [0x58, 0x5C], [0x88, 0x11C], [0x135, 0x138]],
                "key_slots_absent": [k["key"] for k in self.keys if not k["present"]],
                "file_bytes_outside_header_index_keys": 0,
            },
            "verification": self.checks,
        }

    # ----------------------------------------------------------------- output
    def dump(self, out_dir: Path, assets_dir: Path, write_assets: bool = True):
        out_dir.mkdir(parents=True, exist_ok=True)
        assets_dir.mkdir(parents=True, exist_ok=True)

        def jwrite(name, obj):
            p = out_dir / name
            p.write_text(json.dumps(obj, indent=2, ensure_ascii=False) + "\n", encoding="utf-8")
            return p

        catalog = self.catalog_payload()
        jwrite("catalog.json", catalog)
        jwrite("strings.json", self.strings_payload())
        jwrite("variables.json", self.variables_payload())
        jwrite("externs.json", self.externs_payload())
        jwrite("file_layout.json", self.layout_payload())
        jwrite("summary.json", self.summary())

        # readable catalog summaries
        csv_cols = ["index", "type", "type_hex", "type_name", "classification", "file_index",
                    "subfile", "offset", "size", "storage", "storage_file", "storage_offset",
                    "chunk", "summary"]
        with (out_dir / "catalog.csv").open("w", newline="", encoding="utf-8") as f:
            w = csv.writer(f)
            w.writerow(csv_cols)
            for r in self.records:
                w.writerow(["" if r.get(c) is None else r.get(c) for c in csv_cols])
        with (out_dir / "catalog.jsonl").open("w", encoding="utf-8") as f:
            for r in self.records:
                f.write(json.dumps(r, ensure_ascii=False) + "\n")
        # compact type/subfile matrix
        with (out_dir / "type_by_subfile.csv").open("w", newline="", encoding="utf-8") as f:
            w = csv.writer(f)
            types = sorted(self.type_counts)
            w.writerow(["subfile", "location"] + [f"type_0x{t:02x}" for t in types] + ["total"])
            for fi in sorted(self.subfiles):
                s = self.subfiles[fi]
                row = [s["file"], "subfile"] + [s["type_counts"].get(f"0x{t:02x}", 0) for t in types] + [s["record_count"]]
                w.writerow(row)
            total_script = [self.type_file_counts[t].get(0, 0) for t in types]
            w.writerow([f"{SUBJECT}.BIN (script image)", "script_image"] + total_script + [sum(total_script)])
            allc = [self.type_counts[t] for t in types]
            w.writerow(["TOTAL", ""] + allc + [sum(allc)])
        jwrite("chunk_map.json", {"script_image": {"offset": self.keys[5]["offset"],
                                                    "size": self.keys[5]["size"],
                                                    "chunks": self.chunks}})

        if write_assets:
            self._write_assets(assets_dir)
        return sorted(p.name for p in out_dir.iterdir() if p.is_file())

    def _write_assets(self, assets: Path):
        assets.mkdir(parents=True, exist_ok=True)
        # key4 constant strings, exact bytes and ID form
        with (assets / "key4_constant_strings.tsv").open("w", encoding="utf-8", newline="") as f:
            f.write("byte_offset\tconstant_string_id\tlength\ttext\n")
            for s in self.strings:
                text = s["text"].replace("\\", "\\\\").replace("\t", "\\t").replace("\n", "\\n").replace("\r", "\\r")
                f.write(f"{s['offset']:#06x}\t{s['constant_string_id']}\t{s['length']}\t{text}\n")
        # externs
        with (assets / "externs.csv").open("w", encoding="utf-8", newline="") as f:
            w = csv.writer(f)
            w.writerow(["index", "name", "plugin_id", "plugin_name", "dll", "dispatch_flag", "key11_offset"])
            for e in self.externs:
                w.writerow([e["index"], e["name"], e["plugin_id"], e["plugin_name"], e["dll"],
                            e["dispatch_flag"], e["name_offset_in_key11"]])
        # key6 fade palette
        with (assets / "fade_palette_key6.csv").open("w", encoding="utf-8", newline="") as f:
            w = csv.writer(f)
            w.writerow(["index", "r", "g", "b", "flags_byte", "raw_u32"])
            for e in self.fade_palette:
                w.writerow([e["index"], e["r"], e["g"], e["b"], e["reserved_or_flags"], e["raw"]])
        # type 0x11 palette variants
        with (assets / "fade_palettes_type11.csv").open("w", encoding="utf-8", newline="") as f:
            w = csv.writer(f)
            w.writerow(["record_index", "entry_index", "r", "g", "b", "flags_byte", "identical_to_key6"])
            for r in self.records:
                if r["type"] != 0x11:
                    continue
                b = self.read_bytes(r["index"])
                eq = b == self.key6_bytes
                for j in range(0, len(b) - 3, 4):
                    w.writerow([r["index"], j // 4, b[j], b[j + 1], b[j + 2], b[j + 3], int(eq)])
        # bitmap source descriptors
        with (assets / "bitmap_source_descriptors.csv").open("w", encoding="utf-8", newline="") as f:
            w = csv.writer(f)
            w.writerow(["record_index", "subfile", "offset", "size", "width", "height", "palette_entries",
                        "pixel_data_offset", "pixel_data_bytes", "original_bmp_path"])
            for s in self.bitmap_sources:
                w.writerow([s["index"], s["subfile"], hexs(s["offset"]), s["size"], s["width"],
                            s["height"], s["palette_entries"], s["pixel_data_offset"],
                            s["pixel_data_bytes"], s["original_bmp_path"]])
        # type 0xb array index
        with (assets / "int32_arrays.csv").open("w", encoding="utf-8", newline="") as f:
            w = csv.writer(f)
            w.writerow(["record_index", "subfile", "offset", "size", "rank", "dims", "cell_count", "strides"])
            for a in self.type0b_arrays:
                w.writerow([a["index"], a["subfile"], hexs(a["offset"]), a["size"], a["rank"],
                            "x".join(map(str, a["dims"])), a["cell_count"], "/".join(map(str, a["strides"]))])
        # type 0x0c waves
        with (assets / "waves.csv").open("w", encoding="utf-8", newline="") as f:
            w = csv.writer(f)
            w.writerow(["record_index", "subfile", "offset", "size", "payload_bytes",
                        "word_0x14", "word_0x18", "channels", "bits", "flags_hex"])
            for x in self.waves:
                w.writerow([x["index"], x["subfile"], hexs(x["offset"]), x["size"], x["payload_bytes"],
                            x["word_0x14"], x["word_0x18"], x["channels"], x["bits"], x["flags_hex"]])
        # rendered text items
        with (assets / "text_items.csv").open("w", encoding="utf-8", newline="") as f:
            w = csv.writer(f)
            w.writerow(["record_index", "colour", "font_face", "text", "font_height", "x", "y",
                        "rect_width", "rect_height", "font_face_string_id", "text_string_id"])
            for x in self.text_items:
                w.writerow([x["index"], x["colour_colorref"], x["font_face"], x["text"], x["font_height"],
                            x["x"], x["y"], x["rect_width"], x["rect_height"],
                            x["font_face_string_id"], x["text_string_id"]])
        (assets / "README.md").write_text(ASSET_README, encoding="utf-8")


def cons_count(lib: ResourceLibrary, t: int) -> int:
    return lib.type_counts.get(t, 0)


ASSET_README = """# Recovered G-NOME resource assets

These files are lossless, text/CSV views derived from `extracted/G-NOME/G-NOME.BIN`
by `tools/rt_resources.py dump`.  No proprietary compressed blobs were decoded
(RLE bitmaps, 3D FRME/MODL/MPRT/OB3D/OPRT, compressed WAVE and VM bytecode remain
in the original files); binary payloads can be addressed with the catalog.

| File | Contents |
|---|---|
| `key4_constant_strings.tsv` | All 541 non-empty NUL-terminated constant strings in key 4 (blob 0x17518, 8605 bytes). ID for `RtGetString` = 0x8000 + byte offset. |
| `externs.csv` | 306 script extern names (key 11) mapped to plugin IDs (key 12) and plugin names (key 10: render/netgn/smacker). |
| `fade_palette_key6.csv` | 236 RGBX fade-palette entries from key 6 (0x112937, 944 bytes), also returned by `ResLoadPalette`. |
| `fade_palettes_type11.csv` | 14 type-0x11 fade palettes (236 RGBX entries each), with flags for the two identical-to-key6 copies. |
| `bitmap_source_descriptors.csv` | 590 type-2 compressed-bitmap descriptors with original BMP authoring path, dimensions, palette and pixel-data offsets. |
| `int32_arrays.csv` | 709 type-0x0b N-D int32 arrays: rank, dims, strides, cell count. |
| `waves.csv` | 592 type-0x0c compressed-wave headers. |
| `text_items.csv` | 628 type-0x15 text items with resolved font face and label strings. |

For byte-exact extraction of any record use:
`python tools/rt_resources.py read <record_index> --output out.bin`.
"""


# ----------------------------------------------------------------------- CLI
def _load(args) -> ResourceLibrary:
    return ResourceLibrary(Path(args.root))


def _print_json(obj):
    print(json.dumps(obj, indent=2, ensure_ascii=False))


def cmd_verify(args):
    try:
        lib = _load(args)
    except ResourceError as e:
        print(f"ERROR: {e}", file=sys.stderr)
        return 2
    passed = sum(1 for c in lib.checks if c["ok"])
    print(f"{passed}/{len(lib.checks)} checks passed")
    for c in lib.checks:
        print(f"[{'PASS' if c['ok'] else 'FAIL'}] {c['id']}: {c['detail']}")
    return 0 if not lib.failed_checks else 1


def cmd_dump(args):
    try:
        lib = _load(args)
    except ResourceError as e:
        print(f"ERROR: {e}", file=sys.stderr)
        return 2
    out_dir = Path(args.out_dir) if args.out_dir else lib.root / "analysis" / "resources"
    assets_dir = Path(args.assets_dir) if args.assets_dir else lib.root / "recovered-assets"
    files = lib.dump(out_dir, assets_dir, write_assets=not args.no_assets)
    passed = sum(1 for c in lib.checks if c["ok"])
    print(f"Wrote {len(files)} files to {out_dir} and assets to {assets_dir}")
    print(f"Verification: {passed}/{len(lib.checks)} checks passed")
    if lib.failed_checks:
        for c in lib.failed_checks:
            print(f"FAIL {c['id']}: {c['detail']}", file=sys.stderr)
        return 1
    return 0


def _print_or_write(args, obj):
    if getattr(args, "output", None):
        Path(args.output).write_text(json.dumps(obj, indent=2, ensure_ascii=False) + "\n", encoding="utf-8")
        print(f"wrote {args.output}")
    else:
        _print_json(obj)
    return 0


def cmd_catalog(args):
    lib = _load(args)
    if getattr(args, "summary_only", False):
        return _print_or_write(args, lib.summary())
    return _print_or_write(args, lib.catalog_payload())


def cmd_strings(args):
    lib = _load(args)
    if args.lookup is not None:
        try:
            raw = int(args.lookup, 0)
        except ValueError:
            print("lookup must be an integer (decimal or 0x...)", file=sys.stderr)
            return 2
        _print_json(lib.resolve_rt_string(raw))
        return 0
    return _print_or_write(args, lib.strings_payload())


def cmd_variables(args):
    lib = _load(args)
    return _print_or_write(args, lib.variables_payload())


def cmd_externs(args):
    lib = _load(args)
    return _print_or_write(args, lib.externs_payload())


def cmd_layout(args):
    lib = _load(args)
    return _print_or_write(args, lib.layout_payload())


def cmd_summary(args):
    lib = _load(args)
    return _print_or_write(args, lib.summary())


def cmd_chunks(args):
    lib = _load(args)
    return _print_or_write(args, {"offset": lib.keys[5]["offset"], "size": lib.keys[5]["size"],
                                  "chunks": lib.chunks})


def cmd_read(args):
    lib = _load(args)
    if not (0 <= args.index < len(lib.records)):
        print(f"index out of range 0..{len(lib.records) - 1}", file=sys.stderr)
        return 2
    b = lib.read_bytes(args.index, args.limit)
    if args.output:
        Path(args.output).parent.mkdir(parents=True, exist_ok=True)
        Path(args.output).write_bytes(b)
        print(f"wrote {len(b)} bytes of record {args.index} to {args.output}")
    else:
        print(f"record {args.index}: {len(b)} bytes (use --output to save; first 64 bytes hex):")
        print(b[:64].hex(" "))
    return 0


def build_parser():
    p = argparse.ArgumentParser(description="G-NOME Rt resource library parser and validator")
    p.add_argument("--root", default=str(ROOT_DEFAULT),
                   help="workspace root containing extracted/G-NOME (default: repository root)")
    sub = p.add_subparsers(dest="cmd", required=True)

    sp = sub.add_parser("verify", help="run all structural checks")
    sp.set_defaults(func=cmd_verify)

    sp = sub.add_parser("dump", help="write catalog/strings/variables/externs/layout + assets")
    sp.add_argument("--out-dir", help="default: <root>/analysis/resources")
    sp.add_argument("--assets-dir", help="default: <root>/recovered-assets")
    sp.add_argument("--no-assets", action="store_true")
    sp.set_defaults(func=cmd_dump)

    sp = sub.add_parser("catalog", help="print the full 9440-record catalog JSON")
    sp.add_argument("--output")
    sp.add_argument("--summary", action="store_true", dest="summary_only")
    sp.set_defaults(func=cmd_catalog)

    sp = sub.add_parser("strings", help="print constant strings and ID resolution")
    sp.add_argument("--lookup", help="resolve one RtGetString raw id, e.g. 0x8044")
    sp.add_argument("--output")
    sp.set_defaults(func=cmd_strings)

    sp = sub.add_parser("variables", help="print key-3 variable presets")
    sp.add_argument("--output")
    sp.set_defaults(func=cmd_variables)

    sp = sub.add_parser("externs", help="print extern name/plugin mapping")
    sp.add_argument("--output")
    sp.set_defaults(func=cmd_externs)

    sp = sub.add_parser("layout", help="print header/key/chunk/subfile layout")
    sp.add_argument("--output")
    sp.set_defaults(func=cmd_layout)

    sp = sub.add_parser("summary", help="print summary counts and check result")
    sp.add_argument("--output")
    sp.set_defaults(func=cmd_summary)

    sp = sub.add_parser("chunks", help="print script-image chunk map")
    sp.add_argument("--output")
    sp.set_defaults(func=cmd_chunks)

    sp = sub.add_parser("read", help="extract raw bytes of one resource record")
    sp.add_argument("index", type=int)
    sp.add_argument("--output")
    sp.add_argument("--limit", type=int, default=None)
    sp.set_defaults(func=cmd_read)
    return p


def main(argv=None):
    p = build_parser()
    args = p.parse_args(argv)
    try:
        return args.func(args)
    except ResourceError as e:
        print(f"ERROR: {e}", file=sys.stderr)
        return 2


if __name__ == "__main__":
    sys.exit(main())
