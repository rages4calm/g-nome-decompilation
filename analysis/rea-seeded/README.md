# REA seeded Ghidra pass (REA_GHIDRA_SEED_FILE)

This is a second, REA-native Ghidra 12.2 `decompile-all` pass in which the 1,261
functions confirmed by the coverage audit were supplied to REA's pre-analysis
seed mechanism (`REA_GHIDRA_SEED_FILE`, `address<TAB>function<TAB>name`).
Ghidra therefore creates the missed functions **before auto-analysis**, and REA's
normal workflow discovers, analyzes and decompiles them with full REA provenance
(analysis profile, seed digest, seed outcome, pseudocode and per-function evidence).

The original unseeded REA output under `decompiled/` and `analysis/rea/` is untouched;
this pass is under `decompiled-rea-seeded/` and `analysis/rea-seeded/`. The independent
PyGhidra first pass (without REA) remains under `decompiled-extra/` for cross-checking.

## Headline

- **1,261 seeds applied: 1261 / 1261 function seeds created** (0 seed failures).
- REA/Ghidra wrote **7,563** pseudocode bodies; **32** functions are in the seeded inventory with a recorded decompiler failure (the same 32 large RWDL8* wrappers).
- Unseeded canonical wrote 6,291 bodies. Seeded pass has **+1,272** net written bodies vs canonical (1,229 seeded functions + 67 additional functions - 24 canonical entries whose boundary changed/disappeared).
- **101** newly recovered functions now carry semantic Ghidra library/MFC names (e.g. `___initstdio`, `___endstdio`, `__flushall`, `CWinApp::ProcessWndProcException`) instead of `FUN_...`.
- The seeded pass is an **alternative analysis with different boundaries** in a few modules, not a pure superset; see boundary differences below.

## Per module

| Module | Seeds | Seed outcome (created/failed) | Seeded selected | Seeded written | Seeded failed | Seeded external | Seeds written | Canonical entries absent from seeded | Seeded extra functions | Renamed seeds |
|---|---:|---|---:|---:|---:|---:|---:|---:|---:|---:|
| G-NOME.EXE | 3 | Seed outcome: 3 functions created, 0 already present, 0 failed | 134 | 84 | 0 | 50 | 3 | 0 | 0 | 3 |
| RTLIB32.DLL | 13 | Seed outcome: 13 functions created, 0 already present, 0 failed | 1631 | 1383 | 0 | 248 | 13 | 0 | 2 | 5 |
| RENDER.R32 | 14 | Seed outcome: 14 functions created, 0 already present, 0 failed | 838 | 708 | 0 | 130 | 14 | 0 | 2 | 6 |
| NETGN.R32 | 8 | Seed outcome: 8 functions created, 0 already present, 0 failed | 364 | 296 | 0 | 68 | 8 | 0 | 0 | 5 |
| SMACKER.R32 | 3 | Seed outcome: 3 functions created, 0 already present, 0 failed | 173 | 102 | 0 | 71 | 3 | 0 | 0 | 3 |

## Boundary differences (important)

Seeding before auto-analysis changes how Ghidra partitions a few large functions:

- **Canonical entries absent from the seeded inventory:** 24 (`MPLAYNOW.EXE`: 19; the rest in RWDL8* and SMACKW32).
- **New seeded functions beyond canonical + seeds:** 67 (`MPLAYNOW.EXE`: 58; small counts in RTLIB32/RENDER/RWL20/RWDL8*).
- Most of these are MFC message-map handlers that were previously coalesced into a larger function; the seeded boundaries split them out. Both analyses are Ghidra 12.2's; neither is merged into the other's manifest. The canonical `decompiled/` tree and the 1,261-function coverage-audit extraction above remain the primary counts; the seeded pass gives an REA-native alternative with richer names.

### Canonical entries not present under the seeded analysis


### Functions in the seeded pass beyond canonical + seeds

- RTLIB32.DLL `0x10048c66` — FUN_10048c66
- RTLIB32.DLL `0x10048d08` — FUN_10048d08
- RENDER.R32 `0x1002e5a6` — FUN_1002e5a6
- RENDER.R32 `0x1002e648` — FUN_1002e648

## Renamed newly recovered functions (all 101)

| Module | Address | PyGhidra/direct name | REA seeded name |
|---|---|---|---|
| G-NOME.EXE | 0x402930 | FUN_00402930 | ___endstdio |
| G-NOME.EXE | 0x402860 | FUN_00402860 | ___initstdio |
| G-NOME.EXE | 0x403490 | FUN_00403490 | __flushall |
| RTLIB32.DLL | 0x10028800 | FUN_10028800 | ___init_monetary |
| RTLIB32.DLL | 0x10029050 | FUN_10029050 | ___endstdio |
| RTLIB32.DLL | 0x10027e20 | FUN_10027e20 | ___init_time |
| RTLIB32.DLL | 0x10028f80 | FUN_10028f80 | ___initstdio |
| RTLIB32.DLL | 0x1002a230 | FUN_1002a230 | __flushall |
| RENDER.R32 | 0x100301d0 | FUN_100301d0 | ___init_monetary |
| RENDER.R32 | 0x10030a20 | FUN_10030a20 | ___initstdio |
| RENDER.R32 | 0x1002db10 | FUN_1002db10 | __fptrap |
| RENDER.R32 | 0x1002f7f0 | FUN_1002f7f0 | ___init_time |
| RENDER.R32 | 0x10032af0 | FUN_10032af0 | __flushall |
| RENDER.R32 | 0x10030af0 | FUN_10030af0 | ___endstdio |
| NETGN.R32 | 0x1000df60 | FUN_1000df60 | ___init_monetary |
| NETGN.R32 | 0x1000b070 | FUN_1000b070 | ___endstdio |
| NETGN.R32 | 0x1000d580 | FUN_1000d580 | ___init_time |
| NETGN.R32 | 0x1000d460 | FUN_1000d460 | __flushall |
| NETGN.R32 | 0x1000afa0 | FUN_1000afa0 | ___initstdio |
| SMACKER.R32 | 0x10003b10 | FUN_10003b10 | ___initstdio |
| SMACKER.R32 | 0x10003d90 | FUN_10003d90 | __flushall |
| SMACKER.R32 | 0x10003be0 | FUN_10003be0 | ___endstdio |

The exact per-module seed TSV files used by this pass are archived in `seeds/`.

## Reproduce

```powershell
python tools/rea_seeded_pass.py
python tools/analyze_rea_seeded.py
```
