#!/usr/bin/env python3
"""G-NOME.BIN reader: header, 9440 resource records, key resources and type-0x13 scripts.

The format facts in this module were recovered from the binary itself and from the
RTLIB32.DLL loader functions (see analysis/script-vm/README.md for evidence).

Header layout (little-endian):
  0x000  char[8]  magic/signature ("7L..32.G-Nome" bytes 37 4c a8 01 33 32 08 47 ...)
  0x05c  u32[11]  cumulative sizes of script-image chunks (last = 0x000f9282)
  0x11c  u32      chunk count (11)
  0x138  {u32 offset,u32 size}[14]   key-resource table (ids 0..13)
  0x1a8  resource record table: 9440 * 10 bytes {u8 type,u8 fileIndex,u32 offset,u32 size}
Key resources (offset,size) in this file:
  id 0  : 0x000001a8, 0x000170c0  resource index (9440 records)
  id 3  : 0x00017268, 0x000002b0  86 pairs {u32 var_index,i32 initial_value} (global init)
  id 4  : 0x00017518, 0x0000219d  constant string pool (ResGetConstStr offsets)
  id 5  : 0x000196b5, 0x000f9282  script image (type-0x13 resource bytecode)
  id 6  : 0x00112937, 0x000003b0  236 dwords (unidentified key table)
  id 10 : 0x00112ce7, 0x00000015  NUL-separated plugin names: render, netgn, smacker
  id 11 : 0x00112cfc, 0x0000118f  306 NUL-terminated extern names
  id 12 : 0x00113e8b, 0x000004c8  306 u32 plugin ids (indexes into id 10 names)
"""
from __future__ import annotations

import struct
from dataclasses import dataclass, field
from pathlib import Path
from typing import Iterator

# ---------------------------------------------------------------------------
# Format constants (verified against extracted/G-NOME/G-NOME.BIN)
# ---------------------------------------------------------------------------
HEADER_SIZE = 0x1A8
RESOURCE_TABLE_OFFSET = 0x1A8
RESOURCE_COUNT = 9440
RESOURCE_RECORD_SIZE = 10
SCRIPT_RESOURCE_TYPE = 0x13
SCRIPT_IMAGE_OFFSET = 0x196B5
SCRIPT_IMAGE_SIZE = 0xF9282
SCRIPT_IMAGE_END = SCRIPT_IMAGE_OFFSET + SCRIPT_IMAGE_SIZE  # 0x112937
KEY_RESOURCE_TABLE_OFFSET = 0x138
KEY_RESOURCE_COUNT = 14
CHUNK_COUNT_OFFSET = 0x11C
CHUNK_CUMULATIVE_OFFSET = 0x5C
KEY_CONST_STRINGS = 4
KEY_SCRIPT_IMAGE = 5
KEY_PLUGIN_NAMES = 10
KEY_EXTERN_NAMES = 11
KEY_EXTERN_PLUGIN_IDS = 12


@dataclass(frozen=True)
class KeyResource:
    id: int
    offset: int
    size: int
    name: str = ""

    @property
    def end(self) -> int:
        return self.offset + self.size


@dataclass(frozen=True)
class ResourceRecord:
    """One 10-byte entry of the 9440-record resource index."""
    id: int
    type: int
    file_index: int
    offset: int
    size: int

    @property
    def is_script(self) -> bool:
        return self.type == SCRIPT_RESOURCE_TYPE


@dataclass
class Script:
    """A type-0x13 bytecode resource (a G-NOME script)."""
    resource_id: int          # index in the 9440-entry resource table (0..9439)
    ordinal: int              # 0..2341, sorted by resource id
    image_offset: int         # u32 offset field; offset into script image (virtual offset)
    size: int                 # u32 size field
    file_index: int
    file_offset: int          # absolute file offset = SCRIPT_IMAGE_OFFSET + image_offset
    chunk: int                # index of the cumulative script-image chunk containing offset
    data: bytes
    virtual_address: int = field(init=False)

    def __post_init__(self) -> None:
        # No load base for the script image is stored in the BIN file.  We expose the
        # offset within the image as the script-relative virtual address (the value the
        # interpreter advances), and label it as such everywhere.
        self.virtual_address = self.image_offset


@dataclass
class GNomeBin:
    path: Path
    data: bytes
    chunks: list[int] = field(default_factory=list)
    key_resources: list[KeyResource] = field(default_factory=list)
    records: list[ResourceRecord] = field(default_factory=list)
    scripts: list[Script] = field(default_factory=list)

    # -- construction -----------------------------------------------------
    @classmethod
    def load(cls, path: str | Path) -> "GNomeBin":
        path = Path(path)
        data = path.read_bytes()
        obj = cls(path=path, data=data)
        obj._parse()
        return obj

    def _parse(self) -> None:
        if len(self.data) < HEADER_SIZE:
            raise ValueError("file smaller than G-NOME.BIN header")
        chunk_count = struct.unpack_from("<I", self.data, CHUNK_COUNT_OFFSET)[0]
        if chunk_count != 11:
            raise ValueError(f"unexpected chunk count {chunk_count}")
        self.chunks = list(struct.unpack_from(f"<{chunk_count}I", self.data, CHUNK_CUMULATIVE_OFFSET))
        if self.chunks[-1] != SCRIPT_IMAGE_SIZE:
            raise ValueError(f"chunk cumulative size mismatch: {self.chunks[-1]:#x}")
        if self.chunks[0] != 0:
            self.chunks = [0] + self.chunks
        # key-resource descriptors live immediately before the resource index
        self.key_resources = []
        for kid in range(KEY_RESOURCE_COUNT):
            off, size = struct.unpack_from("<II", self.data, KEY_RESOURCE_TABLE_OFFSET + kid * 8)
            self.key_resources.append(KeyResource(kid, off, size))
        self.records = []
        for rid in range(RESOURCE_COUNT):
            t, fi, off, sz = struct.unpack_from(
                "<BBII", self.data, RESOURCE_TABLE_OFFSET + rid * RESOURCE_RECORD_SIZE
            )
            self.records.append(ResourceRecord(rid, t, fi, off, sz))
        # scripts: in resource-id order
        script_records = [r for r in self.records if r.is_script]
        self.scripts = []
        for ordinal, rec in enumerate(script_records):
            if rec.offset + rec.size > SCRIPT_IMAGE_SIZE:
                raise ValueError(f"script record #{rec.id} outside script image")
            file_off = SCRIPT_IMAGE_OFFSET + rec.offset
            data = self.data[file_off:file_off + rec.size]
            if len(data) != rec.size:
                raise ValueError(f"script record #{rec.id} truncated")
            chunk = self.chunk_for_offset(rec.offset)
            self.scripts.append(Script(
                resource_id=rec.id, ordinal=ordinal, image_offset=rec.offset,
                size=rec.size, file_index=rec.file_index, file_offset=file_off,
                chunk=chunk, data=data,
            ))
        if len(self.scripts) != 2342:
            raise ValueError(f"expected 2342 scripts, got {len(self.scripts)}")

    # -- helpers ----------------------------------------------------------
    def chunk_for_offset(self, offset: int) -> int:
        """Index of the script-image chunk containing *offset* (chunk 0 is 0..chunks[1])."""
        for i in range(len(self.chunks) - 1):
            if offset < self.chunks[i + 1]:
                return i
        return len(self.chunks) - 2

    def key(self, kid: int) -> KeyResource:
        return self.key_resources[kid]

    def key_bytes(self, kid: int) -> bytes:
        k = self.key_resources[kid]
        return self.data[k.offset:k.offset + k.size]

    def script_by_resource_id(self, rid: int) -> Script | None:
        for s in self.scripts:
            if s.resource_id == rid:
                return s
        return None

    def script_by_ordinal(self, ordinal: int) -> Script:
        return self.scripts[ordinal]

    def resource_records(self, type_: int) -> list[ResourceRecord]:
        return [r for r in self.records if r.type == type_]

    def verify_layout(self) -> dict:
        """Cheap structural checks; returns a report dict."""
        pairs = []
        for kid in range(KEY_RESOURCE_COUNT):
            k = self.key_resources[kid]
            if k.size:
                pairs.append((kid, k.offset, k.size, k.offset + k.size))
        nonempty = sorted(pairs, key=lambda x: x[1])
        contiguous = all(nonempty[i][3] == nonempty[i + 1][1] for i in range(len(nonempty) - 1))
        return {
            "chunk_count": len(self.chunks) - 1,
            "chunks": self.chunks,
            "key_resources_nonempty": nonempty,
            "key_resources_contiguous": contiguous,
            "resource_count": len(self.records),
            "script_count": len(self.scripts),
            "script_bytes_total": sum(s.size for s in self.scripts),
            "script_offsets_min": min(s.image_offset for s in self.scripts),
            "script_offsets_max_end": max(s.image_offset + s.size for s in self.scripts),
            "script_records_non_overlapping": _non_overlap(self.scripts),
            "script_records_fileindex_values": sorted({s.file_index for s in self.scripts}),
        }


def _non_overlap(scripts: list[Script]) -> bool:
    srt = sorted(scripts, key=lambda s: s.image_offset)
    pos = 0
    for s in srt:
        if s.image_offset < pos:
            return False
        pos = s.image_offset + s.size
    return True
