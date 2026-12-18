# G-NOME.BIN: 7th Level Rt resource library format

`G-NOME.BIN` is a 1,131,347-byte file (SHA-256
`85e658d37dd4177463cc3cc0fd6a48e03ba34339195896122381f02f9c4e2d3c`, also recorded
in `recovered/manifest/artifacts.json`). It is not a PE executable. It is the main
Rt program and content library for G-NOME, opened by `RTLIB32!ResOpenFile`
(`0x10045d57`) and consumed by the script VM. `tools/rt_resources.py` is the
reproducible parser; deep analysis is in `analysis/resources/README.md`.

## File layout

All offsets are absolute file offsets and the ranges below partition the file
with no unreferenced tail bytes; the gaps inside the header are zero-filled
reserved fields.

| Range | Size | Contents |
|---|---:|---|
| 0x000000–0x0001A8 | 424 | Header (checksummed byte-sum = 0) |
| 0x0001A8–0x017268 | 94,400 | Resource index: 9,440 × 10-byte records |
| 0x017268–0x017518 | 688 | Key 3: 86 preset variable assignments (`u32 id, u32 value`) |
| 0x017518–0x0196B5 | 8,605 | Key 4: constant-string blob (541 non-empty NUL-terminated strings) |
| 0x0196B5–0x112937 | 1,020,546 | Key 5: script-image chunks, 11 chunks cumulative-indexed by header |
| 0x112937–0x112CE7 | 944 | Key 6: 236 × 4-byte palette entries (loaded by `ResLoadPalette`) |
| 0x112CE7–0x112CFC | 21 | Key 10: plugin names `render\0netgn\0smacker\0` |
| 0x112CFC–0x113E8B | 4,495 | Key 11: 306 NUL-terminated external function names |
| 0x113E8B–0x114353 | 1,224 | Key 12: 306 × `u32` plugin indices (245×0, 55×1, 6×2) |

The 11 script chunks have sizes 99,998; 99,700; 99,130; 99,854; 99,850; 99,980;
92,262; 107,548; 99,356; 99,982; 22,886 bytes (sum 1,020,546). Their cumulative
ends are the eleven `u32` values stored from header `+0x5C` through `+0x84`.

### Header map (`0x1A8` bytes)

| Offset | Size | Meaning / evidence |
|---:|---:|---|
| 0x00 | u32 | `0x01A8_4C37`: low 16 bits magic `"7L"` (`0x4c37`); high 16 bits header size `0x01a8` (`FUN_100464c2`) |
| 0x04 | bytes | `"32"` at 0x04, `0x08` at 0x06, title `"G-Nome"` at 0x07 (10-byte tag) |
| 0x0E–0x55 | 72 | Zero/reserved |
| 0x56 | u16 | Format version `2` (checked by `FUN_100464c2`) |
| 0x58 | u32 | Root script resource id = `0` (read by `FUN_10046992`; consumed by `FUN_1001d0d4` → `FUN_1001fcfe`; its source-level role is inferred from that call chain) |
| 0x5C–0x84 | 11 × u32 | Cumulative ends of the 11 script-image chunks |
| 0x11C | u32 | `11` — script chunk count (`FUN_10045f26` / `FUN_10046112`) |
| 0x120 | u32 | `236` — palette entry count / `ResGetMaxFadeColors` |
| 0x124 | u32 | `0` — `ResGetMaxTransColors` |
| 0x128 | u32 | `5500` — reserved dynamic resource slots appended to the resource table (`FUN_10045f26`) |
| 0x12C | u32 | `39` — `ResCountStrings()` default; `FUN_1001da09` allocates 39 × 256-byte dynamic-string slots for the scene |
| 0x130 | u32 | `667` — `ResCountVariables()` default/mutable metadata; not the 86 key-3 preset pairs (runtime variables cover ids up to 5000+) |
| 0x134 | u8 + tail | Build type `1` (`ResGetBuildType` reads byte at +0x134); bytes 0x134–0x137 are `01 00 00 D5` (tail `00 00 D5`, semantics unresolved) |
| 0x138 | 14 × pair | Key-resource table, slots 0–13 at +0x138+8n. Key 0: resource index offset `0x1a8`, size `0x170c0`; headers for keys 1 and 2 at 0x140–0x14F are zero |
| 0x150 | u32 pair | Key 3: variables table offset/size `0x17268 / 0x2b0` |
| 0x158 | u32 pair | Key 4: constant strings offset/size `0x17518 / 0x219d` |
| 0x160 | u32 pair | Key 5: script image offset/size `0x196b5 / 0xf9282` |
| 0x168 | u32 pair | Key 6: palette offset/size `0x112937 / 0x3b0` |
| 0x170–0x187 | 24 | Keys 7, 8, 9 absent (zero offset/size pairs) |
| 0x188 | u32 pair | Key 10: plugin names offset/size `0x112ce7 / 0x15` |
| 0x190 | u32 pair | Key 11: extern names offset/size `0x112cfc / 0x118f` |
| 0x198 | u32 pair | Key 12: extern plugin ids offset/size `0x113e8b / 0x4c8` |
| 0x1A0–0x1A7 | 8 | Zero |

The low 16 bits at header+0 are `0x4c37`. `FUN_100464c2` validates it, requires
the word at +0x56 to be `2` (it is: bytes at 0x54–0x57 are `00 00 02 00`),
reads `header_size - 0x58` more bytes, and sums all `0x1a8` header bytes:
the byte sum is zero. It then checks the field at +0x13C (resource-index size),
which is `0x170c0`.

## Resource index

Each of the 9,440 records at `0x1A8` is:

```c
struct RtResourceRecord {          // 10 bytes on disk
    uint8_t  type;                  // +0
    uint8_t  subfile;               // +1: raw data comes from G-NOME.%03u
    uint32_t offset;                // +2
    uint32_t size;                  // +6
};
```

`FUN_10044d1b` addresses records in pages of 6,500 entries (65,000 bytes per
page). `FUN_10045f26` reads 9,440 records and zero-fills 5,500 extra slots
(`+0x128`) for runtime-loaded resources. `ResCountResources` returns 14,940
total slots; its out-parameter returns 9,440 on-disk resources.

### Resource storage classes

- **Script-image types `0x0D`–`0x16`** (4,447 records): `offset` is a virtual
  byte offset in the concatenated script image (key 5). `ResLoadResource`
  locates the containing chunk, subtracts its cumulative base, and adds the
  chunk's loaded pointer. Their ranges are contiguous and cover the entire
  1,020,546-byte script image with no gaps or overlap.
- **Raw/subfile types** (4,993 records): `offset` is a byte offset in
  `G-NOME.%03u` where `subfile` is record byte 1 (0 → `G-NOME.000`, 1 →
  `G-NOME.001`, …). There are 4,781 non-zero raw records covering all 80
  subfiles exactly to EOF, plus 212 zero-length placeholders (211 type 2 and
  one type 4 at record 4734). For example G-NOME.000: 2,123 records, max end
  14,153,571 = file size; G-NOME.001: 699 records, max end 20,252,339 = file
  size.

The rich per-type classifications below were recovered in
`analysis/resources/README.md`; the byte counts here were recomputed from the
same catalog. Types `0x03`, `0x05`, `0x06` and `0x16` have no records.

| Type | Records | Bytes | Storage | Recovered role |
|---:|---:|---:|---|---|
| 0x01 | 1,240 | 6,579,249 | raw | RLE-compressed bitmap: 24-byte `{w,h,flags/…,record_index}` prefix; expanded via `DecompressBitmapData` (`FUN_10045ade`/`0x10033da5`) into a 0x24-byte header + DIB |
| 0x02 | 835 | 38,978,570 | raw | polymorphic: 590 compressed-bitmap descriptors (original `\thlevel\gnome\src\...BMP` paths, 128-px-wide images), 17 controller data blobs + 17 10-byte chunk tables (paired with type-0x0d at R+1/R+2), 211 zero-length placeholders |
| 0x04 | 333 | 3,634,352 | raw | 3D animation frame data, fourcc `FRME` (one zero-length placeholder) |
| 0x07 | 647 | 4,041,312 | raw | 3D model, fourcc `MODL` |
| 0x08 | 154 | 400,784 | raw | 3D model part, fourcc `MPRT` |
| 0x09 | 426 | 39,636 | raw | 3D object, fourcc `OB3D` |
| 0x0A | 57 | 5,272 | raw | 3D object part, fourcc `OPRT` |
| 0x0B | 709 | 301,652 | raw | N-dimensional int32 array: 60-byte header (pointer patched to self+0x3c, byte size, id, rank, five strides, dims), cells at +0x3c; 142 rank-1, 527 rank-2, 40 rank-3 |
| 0x0C | 592 | 24,340,966 | raw | compressed audio wave: 32-byte header (`payload=size-32`, record id at +0xc, format fields, payload at +0x20); `ResCreateWaveEvent` → `AudioCreateWave` |
| 0x0D | 17 | 238 | script image | 14-byte chunked-stream controller; `u16@+2` equals the chunk count in its paired R+2 table for all 17 |
| 0x0E | 82 | 63,730 | script image | **Step-driven VM instruction pool**: 82/82 decode to 1,679 real VM instructions in six homogeneous classes; `FUN_1001e9b0` counts instructions and `FUN_1001fe44(id,index)` executes one per call via the normal dispatcher. Used by VM opcode `0xD9 SEQUENCE_STEP` (139 sites in 65 scripts); 80/82 statically reachable. See [FRAGMENTS.md](../../analysis/script-vm/FRAGMENTS.md) |
| 0x0F | 290 | 4,640 | script image | 16-byte bitmap-instance descriptor `{type-1 bitmap id, flag bits, x, y}`; all 290 references point at type 1 |
| 0x10 | 66 | 3,232 | script image | resource-id list; 808 ids, all type 0x14 (672 refs) or 0x0C (136 refs); loaded recursively by `FUN_10011aa9` |
| 0x11 | 14 | 13,216 | script image | 236-entry RGBX fade-palette table (944 B); all share the first 176 entries with key 6, two are byte-identical to key 6 |
| 0x12 | 95 | 4,514 | script image | **Sprite queue command stream**: 95/95 records decode to 472 variable-length commands using 8 of 24 queue opcodes (SET_FRAME_RANGE, SET_FRAME_SEQUENCE, LOOP_BACK_IF_COUNT, HIDE_SPRITE, WAIT_MS, SHOW_FRAME, MESSAGE_INLINE_VM, RUN_STREAM_CONTROLLER), executed by `FUN_1003a613`/`FUN_1003a042` from `SpriteAnimate`. 92/95 are listed by type-0x14 sprites; all 95 are referenced. Separate queue interpreter, not VM bytecode. See [FRAGMENTS.md](../../analysis/script-vm/FRAGMENTS.md) |
| **0x13** | **2,342** | **833,366** | script image | **main Rt script bytecode**; all 2,342 decoded (29,301 instructions) |
| 0x14 | 913 | 72,490 | script image | sprite/scene-object descriptor: 0x26-byte header, count at +0x08 and +0x0c, count u32 ids at +0x26, 8 reserved tail slots; `size=0x26+4*(count+8)` for all 913; 2,145 references |
| 0x15 | 628 | 25,120 | script image | 40-byte rendered-text item `{COLORREF, font-face string id, text string id, height, x, y, w, h, draw flags, flags}`; all 628 string ids resolve in key 4 |
| 0x16 | 0 | 0 | script image | absent here; loader `FUN_10012215` exists (0x14-byte header + u32 id array) but is never reached |

These types were identified from the RTLIB/RENDER loader switch
(`FUN_1001186a` → `FUN_10011d9b`, `FUN_100120d9`, `FUN_10011e08`,
`FUN_10011a06`, `FUN_10011cf8`, `FUN_10012800`, `FUN_10012215`, …), the
fourcc switch in `RENDER.R32!FUN_100043f0`, and structural invariants checked on
every record. Data assets are catalogued and structurally validated; the
proprietary RLE/3D/audio payloads are not converted to original authoring
formats in this pass. Small lossless text/CSV views are in `recovered-assets/`.

## Key tables and runtime binding

### Strings (`0x17518`)

`ResGetConstStr(ResFile, offset)` bounds-checks `offset < 0x219d` and returns
`string_blob + offset`. Script string operands are `0x8000 | offset` for a
constant string in this blob (handled by `FUN_100227ee`/`RtGetString`); an
operand without bit 15 is a 1-based index into the current file's dynamic
256-byte string slots (`ResCountStrings` = 39 for G-NOME.BIN; allocated by
`FUN_1001da09`). The blob contains 541 non-empty NUL-terminated strings,
including mission text, radio dialogue, credits, key bindings and UI labels.

### Preset variables (`0x17268`)

86 `{u32 variable_index, u32 signed_value}` pairs, loaded via
`ResLoadKeyResource(key=3)` and applied through `ResEnumVariables` →
`FUN_1001caf0`. Indices range from 977 to 2,515; values include `-1`, `-2`,
`1`, `4`, `10`, `128`, `1000`, `2000`, `14000`, etc. They are initial overrides
for game variables. Variable values live in the Rt runtime's variable table
(`RtGetVar`/`RtSetVar` = `DAT_10054788 + 0x3e2f + 4*id`) and in script frame
locals (negative/indirect addressing via `FUN_10014e00`).

### Externs and plugins (keys 10–12)

`FUN_100101c6` loads the NUL-separated plugin names from key 10 as
`<name>.r32` (`render`, `netgn`, `smacker`) and calls each module's `RtLibInit`
through `FUN_10010344`. `FUN_100104aa` then resolves the 306 names in key 11
with `GetProcAddress` against the plugin module chosen by the matching dword in
key 12:

- index 0 → `RENDER.R32`: 245 script-callable exports
- index 1 → `NETGN.R32`: 55 exports
- index 2 → `SMACKER.R32`: 6 exports

The resolved pointers and a flag (whether the exported name began with `_`)
form the dispatch table used by script expression calls.

### Palette (`0x112937`)

944 bytes loaded by `ResLoadPalette` (`0x100457f5`) from header pair
`0x168/0x16C`; returns `944 >> 2 = 236`. `FUN_1001cb33` uses
`ResGetMaxFadeColors()` (=236) and the palette result when setting up the
sprite palette. Entries are 236 4-byte RGBX values (fourth byte zero; samples
`0x00412700`, `0x00898b8d`, `0x00474a00`). The 14 type-0x11 resources are
same-shaped fade-palette variants (all share the first 176 entries with key 6;
two are byte-identical to it).

## Validation summary

- Header magic `0x4c37`, version word 2, and header byte-sum zero: pass.
- 9,440 index records, 14,940 logical slots, 4,447 script-image records, 4,993
  raw records (4,781 non-zero + 212 zero-length placeholders): counts match
  RTLIB logic and partition all 80 subfiles and the entire 1,020,546-byte
  script image with zero overruns, gaps or overlaps. The independent
  `tools/rt_resources.py verify` run reports 39/39 checks passing.
- Every key table starts/ends exactly where the next one begins; final key ends
  at file end (0x114353).
- All 2,342 `0x13` script records decode with the Rt VM (see
  [SCRIPT_VM.md](SCRIPT_VM.md)): 29,301 instructions, zero leftover bytes.
- All 82 `0x0E` records decode to 1,679 instructions (63,730 bytes) and all 95
  `0x12` records decode to 472 sprite-queue commands (4,514 bytes), with exact
  byte partition; 27/27 fragment checks pass (see
  [FRAGMENTS.md](../../analysis/script-vm/FRAGMENTS.md)). All 4,447 script-image
  records now have a decoded structure or validated data layout.

## References

- Parser/CLI and 39-check validator: `tools/rt_resources.py`; canonical format
  report, catalog and JSON tables: `analysis/resources/README.md`,
  `analysis/resources/`. Independent lead-side validation/catalog:
  `analysis/resources_lead/` (`tools/resources_extract.py`).
- Lossless text/CSV views: `recovered-assets/` (constant strings, externs,
  palettes, 590 BMP-source paths, 709 array shapes, 592 wave headers, 628 text
  items, plus decoded sprite queues, queue commands, sequence-step calls and
  type-0x0E fragment tables).
- Format implementation: `RTLIB32.DLL` `0x10045d57` (`ResOpenFile`), `0x100464c2`
  (header), `0x10045f26` (index load), `0x10046112` (chunks), `0x10045893`
  (`ResLoadResource`), `0x100460a0` / `0x10046209` / `0x10046112` (keys),
  `0x100101c6`, `0x10010344`, `0x100104aa` (plugins/externs).
- Canonical pseudocode for those functions is under
  `decompiled/RTLIB32.DLL/functions/`.
