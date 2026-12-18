# decompiled-extra/RTLIB32.DLL

Independent audit supplemental output for **RTLIB32.DLL** — not canonical REA output. Source PE: `extracted/G-NOME/RTLIB32.DLL`.

- Confirmed missed functions: **13** (all absent from fresh Ghidra default auto-analysis; all `ghidra_existed_before: false`)
- Pseudocode files: **13** (`functions/<addr>.c`); disassembly-only: **0**; disassembly listings: **13**
- Ghidra body sum: **750 B**; net-new unique bytes: **745 B**; canonical coverage: **96.98%** → **97.23%** including these functions
- Fresh-Ghidra inventory comparison: REA written entries 1368, fresh Ghidra internal entries 1368, absent from Ghidra 0, extra in Ghidra 0.

## Addresses

| Address | Ghidra name | Status | Body bytes | Pseudocode | Source origin | Confidence |
|---|---|---|---:|---|---|---|
| 0x10025750 | FUN_10025750 | decompiled_new_function | 3 | `decompiled-extra/RTLIB32.DLL/functions/0x10025750.c` | pointer | strong |
| 0x10027e20 | FUN_10027e20 | decompiled_new_function | 172 | `decompiled-extra/RTLIB32.DLL/functions/0x10027e20.c` | pointer | strong |
| 0x10028800 | FUN_10028800 | decompiled_new_function | 239 | `decompiled-extra/RTLIB32.DLL/functions/0x10028800.c` | pointer | strong |
| 0x10028db0 | FUN_10028db0 | decompiled_new_function | 3 | `decompiled-extra/RTLIB32.DLL/functions/0x10028db0.c` | pointer | strong |
| 0x10028f80 | FUN_10028f80 | decompiled_new_function | 199 | `decompiled-extra/RTLIB32.DLL/functions/0x10028f80.c` | pointer | strong |
| 0x10029050 | FUN_10029050 | decompiled_new_function | 20 | `decompiled-extra/RTLIB32.DLL/functions/0x10029050.c` | pointer | strong |
| 0x1002a230 | FUN_1002a230 | decompiled_new_function | 11 | `decompiled-extra/RTLIB32.DLL/functions/0x1002a230.c` | direct_call | strong |
| 0x100481e0 | FUN_100481e0 | decompiled_new_function | 1 | `decompiled-extra/RTLIB32.DLL/functions/0x100481e0.c` | pointer | strong |
| 0x10048262 | FUN_10048262 | decompiled_new_function | 27 | `decompiled-extra/RTLIB32.DLL/functions/0x10048262.c` | pointer | strong |
| 0x100482c5 | FUN_100482c5 | decompiled_new_function | 27 | `decompiled-extra/RTLIB32.DLL/functions/0x100482c5.c` | pointer | strong |
| 0x100482e2 | FUN_100482e2 | decompiled_new_function | 16 | `decompiled-extra/RTLIB32.DLL/functions/0x100482e2.c` | pointer | strong |
| 0x10048b47 | FUN_10048b47 | decompiled_new_function | 10 | `decompiled-extra/RTLIB32.DLL/functions/0x10048b47.c` | pointer | strong |
| 0x10048b4c | FUN_10048b4c | decompiled_new_function | 22 | `decompiled-extra/RTLIB32.DLL/functions/0x10048b4c.c` | pointer | strong |

Full machine-readable records: `decompile-extra-index.json`; pseudocode/disassembly paths are relative to the workspace root. Methodology and limitations: `analysis/coverage-audit/README.md`.
