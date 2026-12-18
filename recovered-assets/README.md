# Recovered G-NOME resource assets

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

## Follow-up (task-3): fragment views

| File | Contents |
|---|---|
| `sprite_queues.csv` | 95 type-0x12 sprite-queue records: size, opcodes, referencing sprites, 0xB9 attachment sites. |
| `sprite_queue_commands.csv` | 472 decoded type-0x12 queue commands with offsets, opcodes, sizes and operand details. |
| `sequence_step_calls.csv` | 139 VM 0xD9 `SEQUENCE_STEP` sites selecting type-0x0E instruction-pool entries, with callback/index-variable fields. |
| `type0e_fragments.csv` | 82 type-0x0E fragments: homogeneous opcode class, instruction count, opcode mix, 0xD9 refs and reachability. |
| `type0e_global_assignments.csv` | 1,011 type-0x0E `0xA9` assignment entries (target global, resource id and type). |
| `type0e_script_calls.csv` | 30 `0xAF` calls from type-0x0E fragment 5987 to 22 type-0x13 scripts. |

See `analysis/script-vm/FRAGMENTS.md` (also in `analysis/resources/FRAGMENTS.md`)
and `analysis/resources/fragments_0e_0x12.json` for the structures, consumer
chains and validation evidence.  Regenerate with
`python analysis/resources/fragments_analysis.py`.
