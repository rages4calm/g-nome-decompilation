# G-NOME.BIN resource analysis (lead validation)

`tools/resources_extract.py` independently parses and validates the complete
`G-NOME.BIN` resource library and writes the JSON/CSV/TSV tables in this
directory. The byte layout is documented in
[`recovered/reports/G_NOME_BIN_FORMAT.md`](../../recovered/reports/G_NOME_BIN_FORMAT.md).

## Files

| File | Contents |
|---|---|
| `header.json` | all 0x1A8 header fields, 13 key-resource offset/size pairs, and header checks |
| `file_layout.json` | exact regions, 11 script-image chunks, all structural checks |
| `catalog.json` / `catalog.csv` | all 9,440 resource records (`type`, `subfile`, `offset`, `size`, storage class) |
| `types_summary.json` | count/bytes/storage/role for every observed resource type |
| `strings.json` / `strings.tsv` | 541 constant strings with blob offset, file offset, `0x8000\|offset` script ID, length, SHA-256 |
| `variables.json` | 86 preset `{variable_index, signed_value}` pairs |
| `palette.json` | 236 palette dwords at key 6 |
| `plugins.json` | 3 plugin names; 306 externs with plugin index and name |
| `validation.json` | pass/fail checks and exact raw-subfile coverage |

## Verified facts

- Header: magic low-16 `0x4c37`, header size 0x1A8, version word 2 at +0x56,
  byte-sum of header = 0 (mod 256), resource index at 0x1A8 with 9,440 records.
- 4,447 script-image records (types 0x0D–0x16) exactly partition the
  1,020,546-byte key-5 image with no gaps or overlaps.
- 4,993 raw records cover all 80 `G-NOME.NNN` subfiles exactly to EOF; record
  byte 1 is the extension number (0 → `G-NOME.000`, not `G-NOME.BIN`).
- 2,342 type-0x13 scripts total 833,366 bytes; all decode in `tools/rt_vm/`.
- Constant strings: 541 non-empty NUL-terminated strings in an 8,605-byte blob;
  script IDs with bit `0x8000` are byte offsets into it.
- Preset variables: 86 pairs, indices 977–2,515.
- Palette: 236 × 4-byte entries (loaded by `ResLoadPalette`).
- Plugins/externs: `render`, `netgn`, `smacker`; 306 names with plugin indices
  245 / 55 / 6. All 306 names exist in the corresponding PE export table.
- No invalid record bounds, gaps, overlaps, or unexplained tail bytes.

## Type summary (observed types)

| Type | Count | Bytes | Storage | Role (canonical details in `analysis/resources/README.md`) |
|---:|---:|---:|---|---|
| 0x01 | 1,240 | 6,579,249 | subfile | RLE-compressed bitmap |
| 0x02 | 835 | 38,978,570 | subfile | polymorphic: BMP-source descriptors, controller blobs/tables, zero-length placeholders |
| 0x04 | 333 | 3,634,352 | subfile | FRME 3D animation frame data |
| 0x07 | 647 | 4,041,312 | subfile | MODL 3D model |
| 0x08 | 154 | 400,784 | subfile | MPRT 3D model part |
| 0x09 | 426 | 39,636 | subfile | OB3D 3D object |
| 0x0A | 57 | 5,272 | subfile | OPRT 3D object part |
| 0x0B | 709 | 301,652 | subfile | N-D int32 array |
| 0x0C | 592 | 24,340,966 | subfile | compressed wave |
| 0x0D | 17 | 238 | script image | chunked-stream controller |
| 0x0E | 82 | 63,730 | script image | VM bytecode fragment (all 82 decode as instructions) |
| 0x0F | 290 | 4,640 | script image | bitmap-instance descriptor |
| 0x10 | 66 | 3,232 | script image | resource-id list |
| 0x11 | 14 | 13,216 | script image | fade-palette table |
| 0x12 | 95 | 4,514 | script image | small script/sprite fragment (role partly unresolved) |
| **0x13** | **2,342** | **833,366** | script image | **Rt script bytecode** |
| 0x14 | 913 | 72,490 | script image | sprite/scene-object descriptor |
| 0x15 | 628 | 25,120 | script image | rendered-text item |
| 0x16 | 0 | 0 | script image | absent (loader exists) |

`analysis/resources_lead` is an independent lead-side validation of the
library tables. The canonical, more detailed classifier and all type
invariants are in `analysis/resources/` and `tools/rt_resources.py` (39/39
checks pass).
