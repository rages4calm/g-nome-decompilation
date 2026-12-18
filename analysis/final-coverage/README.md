# Final coverage accounting — G-NOME static decompilation

This report aggregates **all** Ghidra 12.2 / REA passes: canonical, REA-seeded, orphan-seeded, patched-decompiler seeded, REA code-block candidate, and the five post-final deep-recovery passes (pointer targets, code-run cleanup, tail cleanup, fragments, block tails).

**Range semantics:** REA decompile-index body ends are inclusive; `decompiled-extra` body ends are exclusive; only `status == "written"` functions count as decompiled bodies; executable sections are half-open `[VA, VA+VirtualSize)`.

## Headline

- **Executable VirtualSize:** 2,244,259 bytes across 13 PE modules.
- **Union of written function/code-block bodies inside executable sections:** **2,202,266 bytes = 98.129%**.
- **Remaining bytes with no written body:** **41,993 bytes = 1.871%**.
- **Primary confirmed functions:** **7,552 / 7,552 with pseudocode**, **0 asm-only** (canonical 6,291 + coverage-audit 1,261; 32 recovered via patched Ghidra 12.2 decompiler).
- **Deep REA recovery:** **1,322 contributing functions/blocks** added **58,990 new executable body bytes** across five passes (`ptrtargets` 877 funcs / 40,367 B; `coderuns` 270 / 15,511 B; `tailcleanup` 161 / 2,875 B; `fragments` 8 / 178 B; `blocktails` 6 / 59 B).
- **Candidate matrix:** 1,409 / 1,409 code entries are inside a written body (uncovered: 0).
- **Orphan sweep:** 672 / 685 candidate entries are inside a written body; 13 further candidates are proven executable-section pointer/byte tables or an ASCII string (failed seeds, data classification), 0 unresolved. Orphan body bytes covered: 53,630 / 55,297 written; remaining **1,667 bytes are the known data-table/string bodies**.
- Raw union includes 0 body-range bytes outside executable sections (excluded above).

## Remaining bytes classification (content-based)

| Class | Bytes | % of exec |
|---|---:|---:|
| 0xCC INT3 padding | 29,322 | 1.307% |
| 0x00 zero bytes | 1,636 | 0.073% |
| 0x90 one-byte NOP | 392 | 0.017% |
| aligned executable-pointer-table bytes (runs >= 2) | 1,812 | 0.081% |
| other residual (data/constants, alignment/hotpatch padding, embedded tables, shared tails; classified in analysis/rea-deep/README.md) | 8,831 | 0.393% |
| **total remaining** | **41,993** | **1.871%** |

Known failed-seed data bodies account for **2,410** residual bytes (executable pointer/byte tables plus the Smacker copyright string); see `failed_seed_data_residual` in `summary.json` and `orphan_data_candidates.json`.

No identified code entry remains outside pseudocode: all candidate_matrix code entries and all non-data orphan candidates are inside written bodies, and the pointer/code-run/tail/fragment passes seeded every executable pointer target into uncovered bytes plus every sequential code run and residual code fragment they exposed. Residual bytes have no discovered code entry; they are dominated by INT3/zero/NOP padding, executable pointer/byte tables, hotpatch/alignment padding (`mov eax,eax`, `2e 8b c0`), shared epilogue/tail fragments, and the known failed-seed data bodies. They are classified by static content, not mathematically proven non-code.

## Per module

| Module | Exec bytes | Union body bytes | Union % | Remaining | INT3 | Zero | NOP | Ptr table | Other residual |
|---|---:|---:|---:|---:|---:|---:|---:|---:|---:|
| G-NOME.EXE | 11,594 | 11,059 | 95.386% | 535 | 518 | 0 | 0 | 0 | 17 |
| RTLIB32.DLL | 303,010 | 298,254 | 98.430% | 4,756 | 2,319 | 197 | 8 | 72 | 2,160 |
| RENDER.R32 | 207,318 | 205,110 | 98.935% | 2,208 | 1,652 | 53 | 11 | 192 | 300 |
| NETGN.R32 | 58,210 | 56,339 | 96.786% | 1,871 | 1,320 | 98 | 3 | 44 | 406 |
| SMACKER.R32 | 13,874 | 13,309 | 95.928% | 565 | 551 | 4 | 0 | 0 | 10 |

## Entry coverage detail

- `canonical_written_functions`: **6,291**
- `primary_confirmed_written_functions`: **7,552**
- `primary_confirmed_asm_only_functions`: **0**
- `primary_confirmed_total`: **7,552**
- `candidate_matrix_entries`: **1,409**
- `candidate_matrix_entries_inside_written_body`: **1,409**
- `candidate_matrix_uncovered`: **0**
- `orphan_candidates`: **685**
- `orphan_entries_inside_written_body`: **672**
- `orphan_entries_known_data_table_or_string`: **13**
- `orphan_entries_unresolved`: **0**
- `orphan_candidate_body_bytes`: **55,297**
- `orphan_candidate_body_bytes_covered`: **53,630**
- `orphan_candidate_body_bytes_uncovered`: **1,667**
- `patched_rea_recovered_wrappers`: **32**
- `codeblock_seeds_written`: **128**
- `codeblock_seeds_total`: **128**
- `deep_recovery_contributing_functions`: **1,322**
- `deep_recovery_attributed_new_bytes`: **58,990**

## Deep recovery pass contributions

| Pass | Selected | Written | Failed | External | Contributing funcs | Attributed new bytes |
|---|---:|---:|---:|---:|---:|---:|
| ptrtargets | 8,648 | 7,225 | 11 | 1,412 | 877 | 40,367 |
| coderuns | 8,290 | 6,953 | 0 | 1,337 | 270 | 15,511 |
| tailcleanup | 7,938 | 6,530 | 0 | 1,408 | 161 | 2,875 |
| fragments | 3,308 | 2,622 | 0 | 686 | 8 | 178 |
| blocktails | 4,928 | 4,197 | 0 | 731 | 6 | 59 |

## Patched decompiler recount (4 RWDL modules)


## Reproduce

```powershell
python tools/build_supplemental.py
python tools/analyze_rea_codeblocks.py
python tools/build_rea_codeblocks_integration.py
python tools/analyze_rea_deep.py
python tools/audit_final_coverage.py
python tools/build_reports.py
python tools/build_headers.py
python tools/verify_recovered.py
```

