# Supplemental decompilation: functions missed by canonical REA/Ghidra output

This tree contains **independent audit output**, not canonical REA output. Nothing here was produced by the canonical `decompile-all` run and no canonical file was modified. See `analysis/coverage-audit/README.md` for methodology and evidence.

## Contents

- `decompiled-extra/<module>/functions/<addr>.c` — **1,229** Ghidra 12.2 pseudocode files for confirmed missed functions, each with a provenance header (address, Ghidra name/body, audit evidence, method, limitations).
- `decompiled-extra/<module>/disassembly/<addr>.asm.txt` — **1,261** Ghidra disassembly listings (one per confirmed function, including the 32 that have no pseudocode).
- `decompiled-extra/<module>/decompile-extra-index.json` — per-module records for all 1,261 candidates: `status`, `confirmed_missed`, `confirmed_missed_via`, `ghidra_existed_before` (all false), `ghidra_name`, `ghidra_entry`, `ghidra_body_ranges`, `ghidra_body_bytes`, `pseudocode_file`, `pseudocode_bytes`, `disassembly_file`, `decompile_error`.
- `analysis/coverage-audit/confirmed_missed.jsonl` — the same 1,261 functions as a flat table for integration.

## Summary

| Module | Confirmed missed functions | With pseudocode | Disassembly-only (decompiler failed) | Pseudocode bytes | Ghidra body sum (B) | Net-new unique bytes | Canonical coverage | Final coverage incl. missed |
|---|---:|---:|---:|---:|---:|---:|---:|---:|
| G-NOME.EXE | 3 | 3 | 0 | 4303 | 230 | 230 | 90.05% | 92.03% |
| RTLIB32.DLL | 13 | 13 | 0 | 15320 | 750 | 745 | 96.98% | 97.23% |
| RENDER.R32 | 14 | 14 | 0 | 16128 | 761 | 756 | 94.73% | 95.09% |
| NETGN.R32 | 8 | 8 | 0 | 9975 | 648 | 648 | 92.78% | 93.89% |
| SMACKER.R32 | 3 | 3 | 0 | 4335 | 230 | 230 | 93.95% | 95.61% |
| **Total** | **1261** | **1229** | **32** | **5012987** | **418985** | **400599** | **75.46%** | **93.31%** |

Notes:

- Every one of the 1,261 addresses was absent from a **fresh** Ghidra 12.2 default auto-analysis inventory (and that fresh inventory exactly matched the canonical REA written-function set in all 13 modules; 0 missing / 0 extra). All 1,261 were then disassembled and turned into Ghidra functions by the audit. 1,229 decompiled; 32 large RenderWare wrappers (8 per RWDL build) failed only at the decompiler stage (`Low-level Error: Could not finish collapsing block structure`) and are still confirmed by function creation + disassembly. Their `.asm.txt` and `ghidra_body_ranges` are present; their `pseudocode_file` is `null`.
- `Ghidra body sum` counts sized bodies per function (can include shared code). `Net-new unique bytes` is the union of created Ghidra bodies minus canonical body bytes (the accurate coverage increment; see README).
- `confirmed_missed_via` is `decompiled_new_function` (1,229) or `function_created_decompile_failed` (32). All have `ghidra_existed_before: false`.
- These files are formatted for mechanical integration but are **not** in the canonical `decompiled/`/`recovered/` manifests. A supplemental manifest should mark them `supplemental_audit=1` / `not_from_canonical_rea_run`.

## Per-module directories

- `G-NOME.EXE/` — 3 confirmed; see `G-NOME.EXE/README.md`.
- `RTLIB32.DLL/` — 13 confirmed; see `RTLIB32.DLL/README.md`.
- `RENDER.R32/` — 14 confirmed; see `RENDER.R32/README.md`.
- `NETGN.R32/` — 8 confirmed; see `NETGN.R32/README.md`.
- `SMACKER.R32/` — 3 confirmed; see `SMACKER.R32/README.md`.
