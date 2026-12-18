# G-NOME Rt resource library — format, catalog, strings, variables, externs

Scope: `extracted/G-NOME/G-NOME.BIN` (1,131,347 bytes = `0x114353`, SHA-256
`85e658d37dd4177463cc3cc0fd6a48e03ba34339195896122381f02f9c4e2d3c`) and its 80
subfiles `G-NOME.000` … `G-NOME.099`.  Everything here was derived from the
binary plus the REA/Ghidra decompilation of `RTLIB32.DLL` (and `RENDER.R32` for
the fourcc 3D formats).  No original file was modified and nothing in
`extracted/` or `decompiled/` was touched.

**Status: 39/39 validator checks pass.**  Reproduce with
`python tools/rt_resources.py verify` and regenerate every artifact with
`python tools/rt_resources.py dump`.  The follow-up decode of the two
script-image code-like types (0x0E step-driven VM pools and 0x12 sprite-queue
command streams) has **27/27 checks pass** in
[`FRAGMENTS.md`](FRAGMENTS.md) / `fragments_analysis.py`.

## Deliverables and how to use them

| Path | Contents |
|---|---|
| `tools/rt_resources.py` | Parser, classifier, 39-check validator, extractor and CLI (stdlib only). |
| `analysis/resources/catalog.json` | All **9,440** records with type, raw fileIndex, offset, size, resolved storage path, chunk, classification and per-type details (refs, dimensions, text, BMP paths, …). 7.3 MB. |
| `analysis/resources/catalog.csv`, `catalog.jsonl` | Same catalog in readable flat / line-delimited form. |
| `analysis/resources/type_by_subfile.csv` | 18 type columns × 80 subfiles + script-image row + totals. |
| `analysis/resources/strings.json` | 541 constant strings with byte offsets, `0x8000|offset` IDs and RtGetString/RtGetVariableString resolution rules. |
| `analysis/resources/variables.json` | 86 key-3 `(variable id, initial value)` pairs + RtGetVar rules. |
| `analysis/resources/externs.json` | 306 extern names, key-11 offsets, key-12 plugin id, key-10 plugin name/DLL, dispatch flags. |
| `analysis/resources/file_layout.json` | Header field map, key resource table, 11-chunk map, subfile layout/coverage, verification results. |
| `analysis/resources/chunk_map.json` | Compact script-image chunk map with per-chunk type mix. |
| `analysis/resources/summary.json` | Counts, hashes, check totals. |
| `analysis/resources/FRAGMENTS.md` (same as `analysis/script-vm/FRAGMENTS.md`) | Follow-up report: type-0x12 sprite queue and type-0x0E step-driven VM pool; structure, consumers, 27/27 checks. |
| `analysis/resources/fragments_0e_0x12.json`, `fragments_analysis.py` | Machine-readable per-record decodes/references/opcode catalog and reproducible validator/generator (~950 KB JSON). |
| `recovered-assets/` | Readable extracted views: constant strings, externs, key-6 + type-0x11 palettes, 590 original BMP source descriptors, 709 int32 array shapes, 592 wave headers, 628 text labels, plus `sprite_queues.csv`, `sprite_queue_commands.csv`, `sequence_step_calls.csv`, `type0e_*.csv`. See `recovered-assets/README.md`. |

CLI examples:

```text
python tools/rt_resources.py verify
python tools/rt_resources.py dump
python tools/rt_resources.py strings --lookup 0x8044
python tools/rt_resources.py summary
python tools/rt_resources.py read 347 --output recovered-assets/raw/rec0347.bin
python tools/rt_resources.py catalog --output catalog.json
```

`read <index>` extracts the exact bytes of any record (raw subfile read or
script-image slice), handling the correct storage automatically.

## Method and evidence trail

* **Library open / header** — `ResOpenFile` 0x10045d57 → `FUN_100462df` (mmio
  open) → `FUN_100464c2` (header read/validate) → `FUN_10045f26` (index) →
  `FUN_10045eae` (key1 entries) → `FUN_10046267` (key2 names) →
  `FUN_100460a0` (key3 variables) → `FUN_10046209` (key4 strings) →
  `FUN_10046112` (key5 script image) → `FUN_1004636d` (open needed subfiles).
* **Catalog** — `FUN_10044d1b` addresses the in-memory index: block =
  `index / 0x1964`, item = `index % 0x1964`, stride 10. `FUN_10045f26` reads
  key 0 in blocks of up to 6500 (`0x1964`) records. `ResLoadResource`
  0x10045893 loads type 1 through `FUN_10045ade` (bitmap decompression), type
  0xb with a self-relative pointer fix-up, and otherwise returns raw bytes.
* **Raw vs script-image addressing** — `FUN_1004636d` iterates raw records and
  opens `G-NOME.%03i` for each non-zero `record[1]` (max 99); `FUN_10044f16`
  closes a 100-entry handle table.  `ResLoadResource` reads raw types from the
  record's subfile at record offset/size, while types `0x0d..0x16` are offsets
  into key 5.  This is the correction supplied by the lead: **record byte 1 is
  the subfile extension number (0 ⇒ G-NOME.000), never an index into
  G-NOME.BIN.**
* **Per-type loaders** — `FUN_1001186a` dispatches types to concrete loaders:
  1→`FUN_10011d9b`; 4/5/7/8/9/10→`FUN_100120d9` (render callback set by
  `RtSetRenderLoadProc`, i.e. RENDER.R32's FRME/MODL/MPRT/OB3D/OPRT loader);
  6→`FUN_10011fbd` (`ResCreateMidiEvent`); 0xb→`FUN_1001218d`; 0xc→
  `FUN_10012883` (`ResCreateWaveEvent`); 0xd→`FUN_10012051`→`FUN_10013b21`;
  0xe/0x11/0x12/0x13→`FUN_100114e5`; 0xf→`FUN_10011e08`; 0x10→`FUN_10011a06`;
  0x14→`FUN_10011cf8`→`FUN_100123f3`; 0x15→`FUN_10012800`→`FUN_1002065b`;
  0x16→`FUN_10012215`.  `FUN_10010b82` has the matching unload cases.
  Types 2 and 3 have **no** case in this dispatcher: type 2 is consumed by the
  bitmap/controller low-level paths directly.
* **3D tags** — `RENDER.R32` `FUN_100043f0` switches on fourcc
  `'FRME'`, `'MODL'`, `'MPRT'`, `'OB3D'`, `'OPRT'`; these appear as the first
  four bytes of type 0x04, 0x07, 0x08, 0x09, 0x0a payloads respectively.
* **Strings / variables / externs** — see dedicated sections below; entry
  points inspected: `RtGetString` 0x1001ac5e, `FUN_100227ee`, `RtGetVariableString`
  0x1001ad06, `FUN_100228a2`, `ResGetConstStr` 0x10046941, `RtGetVar` 0x1001ac7f,
  `RtGetVarPtr` 0x1001aca7, `RtGetVars` 0x1001acc9, `FUN_10014e00`;
  `FUN_100101c6`/`FUN_10010344`/`FUN_100104aa` for plugins/externs;
  `ResLoadPalette` 0x100457f5, `ResGetMaxFadeColors` 0x10046aaa for key 6.

## Corrections / clarifications to the starting map

1. **Key pairs start at header + 0x138, not + 0xf6.**  The 14 pairs fill the
   last 0x70 bytes of the header (`0x138 + 14*8 = 0x1a8`).  `FUN_100464c2`
   copies the header to `ResFile + 0x2a0`; `ResLoadKeyResource` reads
   `ResFile + 0x3d8 + 8*n` = `header + 0x138 + 8*n`.  (Pair value 0 becomes 0
   for absent keys; `key n` is at slot `0x138 + 8n`, where n=0..13.)
2. **Record byte 1 = subfile extension number**, not "G-NOME.BIN file index".
   G-NOME.BIN contains only header + key resources.  Raw records point at
   `G-NOME.%03d`; script-image records always carry 0 in that byte.
3. **Key 6 is the fade palette** (236 × 4-byte RGBX entries), loaded by
   `ResLoadPalette` and counted by `ResGetMaxFadeColors`; it is not an unknown
   236-dword table.  See below.
4. **`0x16` has zero records**, and `0x03`, `0x05`, `0x06` are also absent.
   Types present: `0x01,02,04,07,08,09,0a,0b,0c,0d..0x15` (18 types).
5. **Header counters `0x12c=39` ("strings") and `0x130=667` ("variables") are
   not the table counts** one might infer: key 4 holds 541 non-empty strings
   byte-addressed from 0 (8605 bytes) and key 3 holds 86 pairs.  The two
   header fields are mutable defaults returned by `ResCountStrings` /
   `ResCountVariables`; their intended user is app-level bookkeeping.  See
   Unresolved.
6. Keys 1, 2, 7, 8, 9, 13 are absent `(0,0)` in this file.  Loader code exists
   for key 1 (0x52-byte "entries", `ResEnumEntries`) and key 2 (0x1e-byte
   `{u32 id; char name[26]}` `ResGetIndex` table), but there are no records.
7. Every record is accounted for: **9,440** = **4,447** script-image records
   + **4,993** raw records.  Of the raw records, 4,781 are non-zero and cover
   all 80 subfiles exactly to EOF; 212 are zero-length placeholders (211 type 2
   + 1 type 4, record 4734).  4,447 script-image records exactly partition the
   0xf9282-byte image.

## Header — 0x1a8 bytes at offset 0

Header checksum: the low byte of the byte sum of all 0x1a8 header bytes is 0.
`FUN_100464c2` reads the first 0x58 bytes, checks magic 0x4c37 and version at
+0x56 == 2, reads the remaining `header_size-0x58` bytes, requires the dword
at +0x13c (key0 size) non-zero, then sums header bytes and compares the low
byte to 0.  It then writes 0x1a8 into +2..+3.

| Offset | Size | Type | Value | Meaning / evidence |
|---:|---:|---|---|---|
| 0x000 | 2 | u16 | `0x4c37` | Magic; checked by FUN_100464c2. Dword at 0 = `0x01a84c37` = magic + header size. |
| 0x002 | 2 | u16 | `0x01a8` | Header size; checked/rewritten by FUN_100464c2. |
| 0x004 | 2 | ASCII | `32` | Product/format tag (semantics not referenced by inspected resource code). |
| 0x006 | 1 | u8 | `0x08` | Part of tag. |
| 0x007 | 7 | char[7] | `G-Nome\0` | Product name. |
| 0x00e–0x055 | 0x48 | bytes | zero | Reserved. |
| 0x056 | 2 | u16 | `2` | Format version; checked. |
| 0x058 | 4 | u32 | `0` | Reserved. |
| 0x05c | 44 | u32[11] | see chunk table | **Cumulative ends of the 11 script-image chunks** (relative to key5 base).  Last = 0xf9282 = key5 size. |
| 0x088–0x11b | 0x94 | bytes | zero | Reserved. |
| 0x11c | 4 | u32 | `11` | Chunk count (`param_1[0xef]` in FUN_10046112). |
| 0x120 | 4 | u32 | `236` | `ResGetMaxFadeColors` = 236 = key6 size/4. |
| 0x124 | 4 | u32 | `0` | `ResGetMaxTransColors` = 0 (used as `0xf6 - value` in palette index math). |
| 0x128 | 4 | u32 | `5500` | Extra **dynamic resource slots**. Index loader preallocates 9440+5500 = 14940 slots; `ResCountResources` returns 14940 and out-param 9440. Slots ≥9440 are filled by `ResDynamicResource`. |
| 0x12c | 4 | u32 | `39` | `ResCountStrings()` default; mutable by `ResSetStringCount`. Not key4 size. |
| 0x130 | 4 | u32 | `667` | `ResCountVariables()` default; mutable by `ResSetVariableCount`. Not the 86 key3 pairs. |
| 0x134 | 1 | u8 | `1` | `ResGetBuildType()`. |
| 0x135 | 3 | bytes | `00 00 d5` | Observed tail of dword `0xd5000001`; only +0x134 is read by ResGetBuildType; semantics unresolved. |
| 0x138 | 0x70 | 14×(u32 off,u32 size) | see below | **Key resource table**, slots 0..13 at +0x138+8n. |

### Key resource table (verified against file bounds)

| Key | Slot offset | Offset | Size | End | Entry size / count | Role |
|---:|---:|---:|---:|---:|---|---|
| 0 | 0x138 | 0x1a8 | 0x170c0 | 0x17268 | 10 B × **9440** | Resource index |
| 1 | 0x140 | 0 | 0 | — | absent (code expects 0x52 B) | 0x52-byte entries (`ResEnumEntries`) |
| 2 | 0x148 | 0 | 0 | — | absent (code expects 0x1e B) | name → resource index table (`ResGetIndex`) |
| 3 | 0x150 | 0x17268 | 0x2b0 | 0x17518 | 8 B × **86** | Variable presets |
| 4 | 0x158 | 0x17518 | 0x219d | 0x196b5 | 8605 B / **541** non-empty strings | Constant string blob |
| 5 | 0x160 | 0x196b5 | 0xf9282 | 0x112937 | 11 chunks | Script image |
| 6 | 0x168 | 0x112937 | 0x3b0 | 0x112ce7 | 4 B × **236** | Fade palette |
| 7 | 0x170 | 0 | 0 | — | absent | `ResLoadNameTable` key |
| 8, 9 | 0x178, 0x180 | 0 | 0 | — | absent | unused |
| 10 | 0x188 | 0x112ce7 | 0x15 | 0x112cfc | 3 names | Plugin names: `render`, `netgn`, `smacker` |
| 11 | 0x190 | 0x112cfc | 0x118f | 0x113e8b | **306** names | Extern names |
| 12 | 0x198 | 0x113e8b | 0x4c8 | 0x114353 | 4 B × **306** | Extern plugin IDs |
| 13 | 0x1a0 | 0 | 0 | — | absent | unused |

The present keys are contiguous with header + index and exactly reach EOF:
`0x1a8 (header) + 0x170c0 (index) + 0x2b0 + 0x219d + 0xf9282 + 0x3b0 + 0x15 +
0x118f + 0x4c8 = 0x114353 = 1,131,347`.  There are no unreferenced bytes and no
gaps or overlaps.

## Resource index (key 0): 9,440 × 10-byte records

Each record: `{u8 type; u8 file_index; u32 offset; u32 size}` (little-endian).

* `type` selects the loader/format.
* `file_index` = subfile extension number for raw types; for script-image types
  it is 0 and unused (address comes from key5).
* Raw types: byte range `[offset, offset+size)` in `G-NOME.%03d`.
* Script-image types (`0x0d..0x16`): byte range `[offset, offset+size)` inside
  key5 at file offset `0x196b5`; catalog `storage_offset` gives the absolute
  file offset.

Validation: all 9,440 records are within their storage bounds; types present
are 18; type counts sum to 9,440.  Raw non-zero records partition each of the
80 subfiles exactly to EOF (no gaps/overlaps); the 4,447 script-image records
partition key 5 byte-for-byte.  The 80 subfiles are exactly those referenced
(no unused or missing `G-NOME.NNN` among 000..099).

### Counts by type

| Type | Count | Storage | Classification / evidence |
|---:|---:|---|---|
| 0x01 | **1240** | raw | Compressed bitmap. Type-1 loader (`FUN_10045ade`) reads 24-byte prefix `{width,height,dword2,dword3,dword4,record_index}`, then expands RLE via `DecompressBitmapData` into an in-memory 0x24-byte header+DIB. 1168 have dword2=0x80, 72 have 0. Every prefix's +0x14 equals its record index. |
| 0x02 | **835** | raw | Polymorphic raw blob. **590** compressed-bitmap descriptors with original BMP path: dword0=0x3d, dword1≈size field, dword2=path length, path at +0xc, then `{width=128, height, palette_entries(0/128), 0, 0, record_index}`, palette (pal_count×u16) and pixel data. **17** controller data blobs and **17** 10-byte chunk tables (paired with the 17 type-0x0d records, at R+1 and R+2). **211** zero-length placeholders. |
| 0x04 | **333** | raw | `'FRME'` 3D frame/animation data (RENDER.R32). Includes record 4734 with size 0 (zero-length placeholder). |
| 0x07 | **647** | raw | `'MODL'` 3D model. |
| 0x08 | **154** | raw | `'MPRT'` 3D model part. |
| 0x09 | **426** | raw | `'OB3D'` 3D object. |
| 0x0a | **57** | raw | `'OPRT'` 3D object part; all in G-NOME.000. |
| 0x0b | **709** | raw | N-dimensional int32 array (60-byte header + cells). 142 rank-1, 527 rank-2, 40 rank-3. All 709 satisfy `size = 60 + 4*prod(dims)`. |
| 0x0c | **592** | raw | Compressed wave/audio; 32-byte header + payload. All 592 have `dword0 = size-32`, `dword3 = record index`, sample words at +0x14/+0x18 (22050/44100 in sampled headers), channels at +0x1c, bits at +0x1e (16), payload at +0x20. Loaded by `ResCreateWaveEvent`→`AudioCreateWave`. |
| 0x0d | **17** | script image | Chunked stream controller. 14-byte payload; `u16@+2` equals `(size(R+2)-2)/10` for all 17. R+1 = raw data blob, R+2 = 10-byte-entry chunk table (both type 0x02). |
| 0x0e | **82** | script image | **Step-driven VM instruction pool** (63,730 B, 1,679 instructions): homogeneous lists of real VM instructions, one instruction executed per call by `FUN_1001fe44(id,index)` via `FUN_1001e9b0`/`FUN_1001ea4b`; used only through VM opcode `0xD9 SEQUENCE_STEP` in the shipped scripts. 80/82 statically reachable. Full analysis: `FRAGMENTS.md` / `fragments_0e_0x12.json`. |
| 0x0f | **290** | script image | 16-byte bitmap descriptor `{type-1 bitmap id, flag bits (0x30 override), offset_x, offset_y}`. All 290 ids point at type-1 records. |
| 0x10 | **66** | script image | u32 resource-id list. 808 ids total, **all** point at type 0x14 (672 refs) or 0x0c (136 refs). Recursively loaded by `FUN_10011aa9`. |
| 0x11 | **14** | script image | Fade palette table, 944 B = 236 RGBX entries, 4th byte 0. All 14 share the first 176 entries with key 6; 12 differ in tail entries and 2 are byte-identical to key 6. |
| 0x12 | **95** | script image | **Sprite queue command stream** (4,514 B, 472 commands; 8 of 24 command opcodes used): headerless packed commands executed by the sprite queue interpreter `FUN_1003a613`/`FUN_1003a042` from `SpriteAnimate`. 92/95 are listed by type-0x14 sprites, all 95 referenced (3 only by VM opcode `0xB9`). Full analysis: `FRAGMENTS.md` / `fragments_0e_0x12.json`. |
| 0x13 | **2342** | script image | Main script bytecode. Variable-length VM opcode encoding; loaded raw by `FUN_100114e5`. |
| 0x14 | **913** | script image | Sprite/scene-object descriptor. 0x26-byte header; count at +0x08 and +0x0c; count u32 ids from +0x26; 8 reserved zero tail slots. All satisfy `size = 0x26 + 4*(count+8)`. 2,145 refs: type 0x01×1119, 0x15×628, 0x0f×290, 0x12×92, 0x0d×16. |
| 0x15 | **628** | script image | 40-byte rendered text item: `{colour, font_face_string_id, text_string_id, font_height, x, y, rect_width, rect_height, draw_flags, tail_flags}`. All 628 font-face and text ids resolve via key4. |
| 0x16 | 0 | — | No records; loader `FUN_10012215` exists (0x14-byte header + u32 id array) but is never reached. |
| 0x03, 0x05, 0x06 | 0 | — | Absent. Type 6 has a MIDI loader (`ResCreateMidiEvent`→`AudioCreateMidi`); 0x05 is in the render-loader case list. |

`catalog.csv`'s `summary` column gives a one-line view per record; full
type-specific fields are under `details` in `catalog.json`.  `type_by_subfile.csv`
gives the complete type × subfile matrix.

### Selected subtype details

* **Type 0x01 bitmap prefix:** 24 bytes `{u32 width, u32 height, u32 dword2,
  u32 dword3, i32 dword4, u32 record_index}`.  `FUN_10045ade` reads the payload,
  copies these 6 dwords, builds an internal 0x24-byte bitmap header (with
  aligned width at +8, pointer at +0x20), and expands unless bit 0x80 of
  +0x10 is set.  Example rec 347: 131×155, dword3=150, dword4=-20, index=347.
  `dword3`/`dword4` look like hotspot offsets but are not named by symbols.
* **Type 0x02 bitmap path wrapper (590):** `u32 0x3d`; `u32`; `u32 pathLen`;
  NUL-terminated original authoring path beginning `\7thlevel\gnome\src\data\bitmaps\...BMP`;
  then `u32 width(always 128), u32 height, u32 palette_entries(0 or 128),
  u32 0, u32 0, u32 record_index`; palette `palette_entries × u16`; then RLE
  pixel bytes.  Heights observed: 128, 256, 384, 512, 896, 1024, 1152, 1280,
  1408, 1536.  See `recovered-assets/bitmap_source_descriptors.csv` (590 rows).
* **Type 0x02 + 0x0d bundle (17 triples):** for each type-0x0d record at R,
  R+1 is a raw data blob (type 2) and R+2 is a type-2 table of `(size-2)/10`
  10-byte descriptors.  `FUN_1001396a` reads descriptor fields at +2 (length),
  +6 (source offset), byte +0xb (merge flag), +0xc (extra length), +0x10;
  `FUN_10013a60` streams `+0x3c` bytes from R+1 at `+0x20`.  Type-0x0d payload:
  `u16 1, u16 chunk_count, u32 0, u16 0, u16 unknown, u32 0`; chunk_count matches
  the R+2 table entry count for all 17.  `u16@+10` is 33/66/99/132 in the
  observed records — meaning unresolved.  These are almost certainly a
  streaming/animation data mechanism (65000-byte buffers, palette work), not
  ordinary images.
* **Type 0x0b array header:** `+0x00` pre-fix-up pointer (loader rewrites to
  self+0x3c at `FUN_1001218d`); `+0x04` data bytes; `+0x08` 0; `+0x0c`
  resource id (matches record index in all 709); `+0x10` rank; `+0x14..+0x24`
  five strides; `+0x28..` dims; cells start at `+0x3c`.  Rank-2 e.g.
  `(16,4)`: strides `[4,1,0,0,0]`, dims `[16,4]`; rank-3 `(3,6,5)`: strides
  `[30,5,1,0,0]`.  See `recovered-assets/int32_arrays.csv`.
* **Type 0x0c wave header:** `+0x00 payload bytes = size-32` (all 592),
  `+0x04..07` flag bytes (e.g. `01 01 01 00`), `+0x08` 0, `+0x0c` record id
  (all 592), `+0x10 u16`, `+0x12 u16`, `+0x14` and `+0x18` word values
  (22050/44100 sampled), `+0x1c` channels, `+0x1e` bits(16), `+0x20`
  0xffffffff, data at +0x20.  `ResCreateWaveEvent` reads the first 32 bytes and
  hands them to `AudioCreateWave`; the exact codec is not decoded here.
* **Type 0x14 header:** `+0x08` and `+0x0c` both hold the reference count (the
  latter is used at runtime), `+0x18` initial palette index (only used when
  byte +0x23 ≠ 0; none of the 913 records set it), `+0x1c` passed to
  `SpriteCreate`, byte +0x21 pick mode (values 0/1), bytes +0x24/+0x25,
  references begin +0x26, and 8 reserved zero dword slots follow the
  references.  The 8-slot reservation matches `size = 0x26 + 4*(count+8)` for
  every record.  `FUN_100125b0` builds a Sprite: type 1/0x0f/0x15 become
  sprites/bitmaps, 0x0c becomes a wave event, 0x0d controllers count toward
  sprite logic, and 0x12 entries are preloaded sprite queues (the builder has no
  0x12 attach case; queues are attached at run time by VM opcode 0xB9 or copied
  via `SpriteCopy`).  See `FRAGMENTS.md` §2 for the full reference analysis.
* **Type 0x15 text fields** were verified against the renderer
  (`FUN_10020d8f`): colour at +0x22 (object-data dword 0), font face string id
  (dword 1), text string id (dword 2), `lfHeight` (dword 3), x/y (dwords 4/5),
  rect width/height (dwords 6/7), `DrawTextA` flags (dword 8), tail flags
  (dword 9).  Example rec 462: colour `0x73`, face `0x8044`→"System", text
  `0x804b`→"Frame Rate:", height 16, x=200, y=140.

## Script image (key 5) and 11 chunks

Key 5 spans file offsets `0x196b5..0x112937` (1,020,546 bytes = 0xf9282).
Header cumulative ends partition it into 11 chunks.  Every chunk is exactly
covered by script-image records; every chunk boundary is also a record
boundary.  No record crosses a chunk boundary.  Total 4,447 records.

| Chunk | Start | End | Bytes | Records | Type mix (count) |
|---:|---:|---:|---:|---:|---|
| 0 | 0x000000 | 0x01869e | 99,998 | 758 | 0x0f 284, 0x12 19, 0x13 285, 0x14 74, 0x15 96 |
| 1 | 0x01869e | 0x030c12 | 99,700 | 356 | 0x10 1, 0x13 345, 0x14 10 |
| 2 | 0x030c12 | 0x048f4c | 99,130 | 256 | 0x10 1, 0x11 14, 0x12 3, 0x13 223, 0x14 15 |
| 3 | 0x048f4c | 0x06155a | 99,854 | 292 | 0x13 227, 0x14 65 |
| 4 | 0x06155a | 0x079b64 | 99,850 | 279 | 0x13 272, 0x14 6, 0x15 1 |
| 5 | 0x079b64 | 0x0921f0 | 99,980 | 721 | 0x0d 4, 0x0e 12, 0x0f 6, 0x10 3, 0x12 25, 0x13 149, 0x14 278, 0x15 244 |
| 6 | 0x0921f0 | 0x0aa856 | 99,942 | 540 | 0x0d 13, 0x0e 25, 0x10 31, 0x12 15, 0x13 140, 0x14 204, 0x15 112 |
| 7 | 0x0aa856 | 0x0c2e72 | 99,868 | 602 | 0x0e 39, 0x10 7, 0x12 2, 0x13 185, 0x14 196, 0x15 173 |
| 8 | 0x0c2e72 | 0x0db28e | 99,356 | 363 | 0x0e 6, 0x10 14, 0x12 31, 0x13 245, 0x14 65, 0x15 2 |
| 9 | 0x0db28e | 0x0f391c | 99,982 | 227 | 0x10 9, 0x13 218 |
| 10 | 0x0f391c | 0x0f9282 | 22,886 | 53 | 0x13 53 |

Chunk 0 is UI/text/sprite heavy (284 bitmap descriptors, 96 text items);
chunks 5–8 carry the controllers/AI scripts and bulk sprites; chunk 10 is pure
script.  This is consistent with each chunk being a loadable script module
(the loader reads chunk-by-chunk into separate buffers at `ResFile+0x72`).

## Strings: how `RtGetString` / `ResGetString` resolves a numeric ID

`RtGetString(ctx, rawId)` (`0x1001ac5e`) sets `DAT_10054788 = ctx` and calls
`FUN_100227ee(rawId)`.  There are **two completely different string spaces**:

1. **`rawId == 0` → NULL.**
2. **`rawId & 0x8000 != 0` → constant string from key 4.**
   `FUN_100227ee` calls `ResGetConstStr(ResFile, rawId & 0x7fff)`
   (`0x10046941`).  That returns `NULL` if the key-4 pointer is null or
   `(rawId & 0x7fff) >= key4_size`; otherwise it returns
   **`key4_base + (rawId & 0x7fff)`**.  So the low 15 bits are a **byte offset
   into the key-4 blob**, not an index.  `key4_base = 0x17518`,
   `key4_size = 0x219d` (8605; stored at `ResFile+0x3fc` = header+0x15c = key4
   size).  The string is a NUL-terminated C string at that offset.  Example:
   `0x8044` → offset `0x44` → `"System"`; `0x804b` → offset `0x4b` →
   `"Frame Rate:"`; `0x8000` → offset 0 → `"domintro.smk"`.  IDs are usually
   `0x8000 | offset_of_string_start`; any in-range offset is accepted,
   including NUL bytes (e.g. 0x805b is an empty string).
3. **`rawId & 0x8000 == 0` (and non-zero) → runtime variable-string slot.**
   Index is `(rawId & 0x7fff) - 1` (0-based).  `FUN_100227ee` looks up the
   current script frame's 0x1c-byte table entry at `ctx+0x319b` (selected by
   `ctx+0x3cc3`); if index < count at `entry+0x14` it returns
   `entry+0x18 + index*0x100`.  Each slot is **256 bytes**.  These are
   mutable runtime strings allocated by the script VM, **not** in G-NOME.BIN.

`RtGetVariableString(ctx, rawId)` (`0x1001ad06` → `FUN_100228a2`) implements
**only branch 3**: NULL for 0 or any high-bit id, otherwise the same 256-byte
slot lookup.  `RtSetString` (`0x1001b1b1`) writes into the same slot space.
`ResCountStrings` returns the header field 39; `ResSetStringCount` can change
it.  Key 4 itself holds **541** non-empty NUL-terminated strings, all ASCII, no
duplicates, last byte 0, max string start offset 8578.

`strings.json` contains every string with `{offset, length, text,
constant_string_id:"0x8000|offset", low15_offset, nul_terminated}` and the full
resolution rules.  `recovered-assets/key4_constant_strings.tsv` is the readable
table.  `python tools/rt_resources.py strings --lookup 0x8044` prints the
resolution trace for an arbitrary id.

## Variables: key 3 and `RtGetVar`

* Key 3 at `0x17268`, size `0x2b0` = **86** pairs × 8 bytes:
  `{u32 variable_id; i32 initial_value}` (file order, ids strictly ascending).
* IDs range **977 (`0x3d1`) … 2515 (`0x9d3`)**, all unique.  Initial values
  range −2 … 14000.  Values include −1 (≈ many), 0, 1, 2, 3, 10, 15, 98, 100,
  150, 256, 300, 500, 1000, 2000, 3120, 4500, 5000, 14000, etc. — typical
  preset game-global defaults.  Full list in `variables.json`.
* Loading: `FUN_100460a0` (`ResOpenFile`) loads key 3 into `ResFile+0x28c`
  and sets count `ResFile+0x45c = 0x2b0>>3 = 86`.  `ResEnumVariables`
  (`0x10046861`) is its only direct RTLIB consumer found (callback `(id,value)`).
* Runtime access (different structure): `RtGetVar(ctx,index)` (0-based) returns
  `*(u32*)(ctx + 0x3e2f + index*4)`; `RtGetVarPtr(ctx)` = `ctx+0x3e2f`;
  `RtGetVars(ctx,index,count,dst)` copies `count` dwords from
  `ctx+0x3e2f+index*4`.  `FUN_10014e00` reads a variable indirectly (index
  < `0x13fe` uses that base; larger indices redirect via `ctx+0x35cf`).
* Unresolved: key3 preset pairs are not copied into `ctx+0x3e2f` by any RTLIB
  routine located; presumably game startup enumerates them and assigns the
  initial values.  The header `variable_count = 667` (`ResCountVariables`) is
  not the pair count (86) and not the max id (2515); it is a mutable default
  whose exact intended meaning is not established.

## Externs: key 10/11/12

* Key 10 (`0x112ce7`, 21 bytes): three NUL-terminated base names —
  `render`, `netgn`, `smacker`.  `FUN_100101c6` loads `"%s.r32"`, i.e.
  `render.r32`, `netgn.r32`, `smacker.r32` (all present in extracted G-NOME).
* Key 11 (`0x112cfc`, `0x118f` = 4495 bytes): **306** NUL-terminated names;
  all ASCII, no underscore-prefixed names in this build.
* Key 12 (`0x113e8b`, `0x4c8` = 1224 bytes): **306** u32 plugin ids, exactly
  `245 × 0`, `55 × 1`, `6 × 2`, in contiguous groups (indices 0–244 → render,
  245–299 → netgn, 300–305 → smacker).
* `FUN_100104aa`: loads key 12 as module-index dwords and key 11 as names.
  For extern i it picks `module_handle[key12[i]]`, calls
  `GetProcAddress(module, key11_name_i)`, writes the proc pointer at
  `dispatch_table + 4 + 8*i` and a flag at `dispatch_table + 8*i`
  (0 if the name starts with `_`, else 1).  `FUN_10010344` resolved each
  plugin's exports via `GetProcAddress` beforehand.  The resulting 306-entry
  `{flag,FARPROC}` table is the script VM's extern-call table.
* Mapping: `extern i → key11 name i → key12 plugin id i → key10 name → <name>.r32`.
  See `externs.json`; `recovered-assets/externs.csv` is readable.
* First names: `AddGround`, `AddObject`, `AddStars`, `AllocLights`, …
  Mid: 150–244 are game helpers (animation, tasks, hotspots, file, audio,
  input, projectiles); last 6 are Smacker functions; 245–299 are network
  `DP*`/`NetDP*` functions.

## Key 6 = fade palette (236 RGBX entries, 944 bytes)

`ResLoadPalette` (`0x100457f5`) reads `ResFile[0x102]` (key6 offset) and
`ResFile[0x103]` (key6 size); those are `ResFile+0x408/+0x40c` =
header+0x168/+0x16c = **key 6 slot**.  It mallocs size bytes and returns
`size >> 2` = 236 dwords.  `FUN_1001cb33` calls it into `ctx+0x31d7`, stores
236 at `ctx+0x3d1f`, then calls `SpriteFadePalette(core, 0, 0, 10,
ResGetMaxFadeColors(resfile))`.  `ResGetMaxFadeColors` reads header+0x120 =
236.  Entries are 4 bytes `{R,G,B,flags=0}` (PALETTEENTRY-compatible; 4th byte
is zero in all 236).  First entry `00 21 41 00` (R=0,G=33,B=65); second
`8d 8b 89 00`.  The 14 type-0x11 script-image palettes have the same shape:
first 176 entries equal key 6 in all 14; 12 differ in the tail, 2 are exact
copies.  They are almost certainly scene/screen fade-palette alternatives, but
no direct RTLIB consumer of type 0x11 was identified.  `fade_palette_key6.csv`
and `fade_palettes_type11.csv` hold the values.

## Validation summary (39 checks, all pass)

Highlights with exact numbers:

* header magic 0x4c37, size 0x1a8, version 2, byte-sum 0; chunk count 11.
* key table + header + index cover `0..0x114353` with no gaps/overlaps; all
  present key ranges in bounds; absent keys are 1,2,7,8,9,13.
* key0 = `0x1a8/0x170c0` = 9,440 × 10 B.  All 9,440 records in bounds; 18
  types known; counts sum to 9,440.
* script image: 4,447 records cover 0..0xf9282 exactly, no gaps/overlaps; 11
  header chunks monotonic, last = 0xf9282; every chunk exactly record-covered;
  all script types in 0x0d..0x15.
* raw: 4,781 non-zero records cover 80/80 subfiles exactly to EOF; the 80 used
  file indexes equal the 80 existing G-NOME.NNN files; fileIndex max 99.
* key3 = 86 pairs / 688 B, unique ids 977..2515.
* key4 = 8605 B, 541 non-empty strings, all NUL-terminated, ASCII, no
  duplicates.
* key5 = 0xf9282; key6 = 236 RGBX (4th byte zero, matches header field).
* key10 = 3 plugin names; key11 = 306 names in 4495 B; key12 = 306 ids /
  1224 B with counts 245/55/6 in grouped order; underscore names 0.
* type-specific: 1240/1240 type-1 ids; type-2 split 590/17/17 (+211 zero);
  709/709 type-0x0b shapes; 592/592 type-0x0c headers; 17/17 controller pairs
  and chunk counts; 290/290 type-0x0f refs are type-1; 66 lists / 808 ids all
  valid; 14 type-0x11 palettes; 913/913 sprite size/ref invariants; 628/628
  text items resolve strings; types 3/5/6/16 empty.

## Unresolved questions / caveats

* **Type 0x0e and 0x12 roles — resolved in the follow-up.**  Type 0x0E is a
  **step-driven VM instruction pool** (82/82, 1,679 instructions): executed one
  instruction at a time by `FUN_1001fe44(id,index)` through `FUN_1001e9b0`/
  `FUN_1001ea4b`, invoked in G-NOME only by VM opcode `0xD9 SEQUENCE_STEP`
  (139 sites in 65 scripts); 80/82 fragments are reachable.  Type 0x12 is a
  **sprite queue command stream** (95/95, 472 commands, 8 command opcodes)
  executed by `FUN_1003a613`/`FUN_1003a042` from `SpriteAnimate`; all 95
  queues are referenced.  Full structures, byte layouts and consumer chains are
  in [`FRAGMENTS.md`](FRAGMENTS.md) and [`fragments_0e_0x12.json`](fragments_0e_0x12.json)
  (27/27 checks).  Residual: type-0x0E fragments 6926/6927 have no static
  reference; two `0xB9` sites use a dynamically computed queue id; type-0x0D
  controller 7378 is referenced nowhere.
* **Type 0x0b purpose.**  Array header is fully verified; the first dword is a
  pre-fix-up pointer (loader replaces it with self+0x3c).  They are consumed by
  the script VM's internal builtins `ARRAY_GET` (index 82), `ARRAY_SET` (193)
  and `ARRAY_HEADER_FIELD` (68), recovered in the VM follow-up
  (`analysis/script-vm/builtins.json`), so the dims/strides are script-visible
  array metadata.
* **Type 0x0d `u16@+10`** values 33/66/99/132 are unexplained (possibly max
  chunk span/rate/frame count).  Chunk-table 10-byte field interpretation from
  `FUN_1001396a` overlaps dword reads at +0xc/+0x10; exact semantics should be
  revisited with the VM/animation analyst.
* **Type 0x11 consumer.**  VM opcode `0xB4 CHANGE_PALETTE` resolves a type-0x11
  palette resource, copies its 0x3b0 bytes to `state+0x31d7` and calls
  `SpriteChangePalette`; 10 call sites occur in the scripts.  Why 14 variants
  exist and how each is selected is not further reconstructed; they mirror the
  key-6 fade-palette shape.
* **Header tag bytes** +4..+0x0d (`32`, 0x08, `G-Nome`) and build tail
  `00 00 d5` lack code references; documented as observed.
* **Header counts 39/667** (`ResCountStrings`/`ResCountVariables`) do not
  match key4 strings (541) or key3 pairs (86).  They are mutable descriptors;
  semantics of the original values remain an open question.
* **How key3 presets reach `ctx+0x3e2f`** is not visible in RTLIB; probably app
  startup via `ResEnumVariables`.
* **Type 0x02 zero-length placeholders (211)** and **record 4734 (type 4,
  size 0)** are catalogued as placeholders; their intended runtime use is
  unknown.
* **Codecs/blobs not decoded:** type-1/2 RLE bitmaps, type-0x0c wave payloads,
  the 0x0d/0x02 streamed data, and the 0x04/07/08/09/0a RenderWare-ish 3D
  blobs remain in their original bytes.  The inventory/classification is
  complete, but converting them to DIB/WAV/geometry is out of scope here.
* **Key 1/2 tables absent** in this library: their entry sizes (0x52, 0x1e)
  and loaders are documented from code, but no sample entries exist; key 7
  name table is also absent.

## Quick reproduction

```powershell
python tools/rt_resources.py verify       # 39/39 PASS, exit 0
python tools/rt_resources.py dump         # rewrites analysis/resources + recovered-assets
python tools/rt_resources.py summary      # counts + failed checks
python tools/rt_resources.py strings --lookup 0x8044
```

External deliverables (outside this directory) are in `recovered-assets/`.
