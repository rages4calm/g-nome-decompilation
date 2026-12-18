# REA orphan-candidate seeding pass (REA_GHIDRA_SEED_FILE)

This is an experimental third REA/Ghidra pass. The 685 low-confidence `unreferenced_prologue_sweep`
candidates left unverified by the coverage audit were supplied to `REA_GHIDRA_SEED_FILE` before
Ghidra 12.2 auto-analysis. The pass tests which orphan candidates are real functions/code blocks
and lets Ghidra library matching name them. Outputs are under `decompiled-rea-orphans/` and
`analysis/rea-orphans/`; canonical `decompiled/` and the confirmed supplemental/seed sets are untouched.

## Headline

- **685 / 685 orphan seeds created** (0 seed failures).
- Orphan-pass `decompile-all`: **8,826 selected / 7,405 written / 13 failed / 1,408 external**.
- The 685 seeded orphan candidates resolved to **672 written + 13 decompiler failures**.
- **48 semantically named library functions** were recovered outside the canonical and confirmed-seed inventories: **39** directly among the orphan seeds and **9** auto-discovered after seeding (no overlap with canonical or the 1,261 confirmed seeds).
- The pass also found **458 functions beyond canonical + orphan seeds** (4 are already among the 1,261 confirmed seeds; **454** are truly new to this pass), mostly anonymous FUN/switch/thunk blocks; not promoted.
- Seed-induced boundary change: **16 canonical written entries are absent** from the orphan-seed partition. This is an alternative analysis, not merged into primary counts.

## Classification of the 685 seeded orphan candidates

| Class | Written seeds | Interpretation |
|---|---:|---|
| library_named | 39 | semantically named library/CRT/MFC functions (promoted) |
| import_thunk | 5 | import jump-stub thunk (`DLL::name` or `<EXTERNAL>::...`) |
| internal_thunk | 196 | `thunk_FUN_*` jump/thunk islands (not ordinary standalone functions) |
| switch_case | 25 | `switchD_*::caseD_*` / `default` jump-table case blocks |
| plain_FUN | 407 | anonymous `FUN_*` code; not named by library matching |
| **total written** | **672** | plus **13** seeds whose decompilation failed |

**Caveat:** `plain_FUN` and `thunk`/`switch` seeds are not automatically standalone functions. The 48 `library_named` functions are the subset with strong semantic evidence (Ghidra's library/matching names) and are integrated as an extra, clearly-labelled tier; the rest remain classified candidates, not added to confirmed counts.

## 48 named library functions recovered outside the primary inventories

| Module | Address | Name | Source |
|---|---|---|---|
| G-NOME.EXE | 0x4016b2 | __abnormal_termination | orphan seed |
| RTLIB32.DLL | 0x10048680 | __cropzeros | orphan seed |
| RTLIB32.DLL | 0x10048700 | __fassign | orphan seed |
| RTLIB32.DLL | 0x10048aa0 | __cfltcvt | orphan seed |
| RENDER.R32 | 0x1002ae80 | __cropzeros | orphan seed |
| RENDER.R32 | 0x1002af00 | __fassign | orphan seed |
| RENDER.R32 | 0x1002b2a0 | __cfltcvt | orphan seed |
| RENDER.R32 | 0x1002e9e0 | __d_inttype | orphan seed |
| RENDER.R32 | 0x10032ff0 | __allmul | orphan seed |
| RENDER.R32 | 0x100323f0 | __fpclass | auto-discovered after orphan seeding |
| NETGN.R32 | 0x10007fb0 | __cropzeros | orphan seed |
| NETGN.R32 | 0x10008030 | __fassign | orphan seed |
| NETGN.R32 | 0x100083d0 | __cfltcvt | orphan seed |
| NETGN.R32 | 0x1000f0a0 | __allmul | orphan seed |

## 13 orphan seeds with decompiler failures (proven executable data tables/string)

- RENDER.R32 `0x1002e76f` — FUN_1002e76f
- RENDER.R32 `0x10031eea` — FUN_10031eea

### Relaxed-limit retry — archived experiment; seeds proven to be data tables/strings

Twelve of the 13 fail with `Bad instruction count exceeded` (invalid/overlapping instruction decode);
the other fails with `Cannot properly adjust input varnodes`. Relaxing `maxBadData` to 10,000 with
patched Ghidra 12.2 produced pseudocode for 11 of the 13, but **every output carries an
`Instruction ... overlaps instruction` warning** (and in one case a bogus 16-million-entry stack
array). Those raw retry outputs and `results.json` are archived under `relaxed-retry/`; the retry
driver is `tools/retry_failed_orphans.py`.

Later disassembly of all 13 bodies showed they are **executable-section data, not functions**:
`mov eax,eax`/`lea ecx,[ecx]`/`nop` padding followed by runs of 4-byte executable pointers and
0x01/0x02/0x04/0x05 byte tables; SMACKW32 `0x40e42f` is the Smacker copyright ASCII string. That
explains both the overlapping-instruction warnings and the huge pseudo-allocations: the retry
decoded pointer/byte tables as x86. Byte-level evidence is recorded in
`analysis/rea-deep/orphan_data_candidates.json` and `analysis/rea-deep/failed_seed_body_disasm.txt`; the retry
pseudocode is **not integrated**.

The 685 orphan candidate entries are therefore resolved: **672 inside written bodies** and **13
proven data tables/string** (0 unresolved). Of the 55,297 orphan candidate body-range bytes,
**53,630 are covered by written bodies** and **1,667 are the known data-table/string bodies**
(accounted in `analysis/final-coverage/summary.json` as `failed_seed_data_residual`).

## Per module

| Module | Orphan seeds | Written | Failed | Extra beyond canonical+orphans | New extras | Named library functions | Canonical entries absent |
|---|---:|---:|---:|---:|---:|---:|---:|
| G-NOME.EXE | 3 | 3 | 0 | 0 | 0 | 1 | 0 |
| RTLIB32.DLL | 70 | 70 | 0 | 118 | 117 | 3 | 0 |
| RENDER.R32 | 143 | 141 | 2 | 206 | 205 | 6 | 0 |
| NETGN.R32 | 30 | 30 | 0 | 55 | 55 | 4 | 0 |
| SMACKER.R32 | 1 | 1 | 0 | 3 | 3 | 0 | 0 |

The exact per-module orphan seed TSV files used by this pass are archived in `seeds/`.

## Reproduce

```powershell
python tools/rea_orphan_seed_pass.py
python tools/analyze_rea_orphans.py
python tools/build_rea_orphan_integration.py
```
