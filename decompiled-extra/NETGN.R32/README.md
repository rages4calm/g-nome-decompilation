# decompiled-extra/NETGN.R32

Independent audit supplemental output for **NETGN.R32** — not canonical REA output. Source PE: `extracted/G-NOME/NETGN.R32`.

- Confirmed missed functions: **8** (all absent from fresh Ghidra default auto-analysis; all `ghidra_existed_before: false`)
- Pseudocode files: **8** (`functions/<addr>.c`); disassembly-only: **0**; disassembly listings: **8**
- Ghidra body sum: **648 B**; net-new unique bytes: **648 B**; canonical coverage: **92.78%** → **93.89%** including these functions
- Fresh-Ghidra inventory comparison: REA written entries 288, fresh Ghidra internal entries 288, absent from Ghidra 0, extra in Ghidra 0.

## Addresses

| Address | Ghidra name | Status | Body bytes | Pseudocode | Source origin | Confidence |
|---|---|---|---:|---|---|---|
| 0x10007b80 | FUN_10007b80 | decompiled_new_function | 1 | `decompiled-extra/NETGN.R32/functions/0x10007b80.c` | pointer | strong |
| 0x1000afa0 | FUN_1000afa0 | decompiled_new_function | 199 | `decompiled-extra/NETGN.R32/functions/0x1000afa0.c` | pointer | strong |
| 0x1000b070 | FUN_1000b070 | decompiled_new_function | 20 | `decompiled-extra/NETGN.R32/functions/0x1000b070.c` | pointer | strong |
| 0x1000c170 | FUN_1000c170 | decompiled_new_function | 3 | `decompiled-extra/NETGN.R32/functions/0x1000c170.c` | pointer | strong |
| 0x1000d460 | FUN_1000d460 | decompiled_new_function | 11 | `decompiled-extra/NETGN.R32/functions/0x1000d460.c` | direct_call | strong |
| 0x1000d580 | FUN_1000d580 | decompiled_new_function | 172 | `decompiled-extra/NETGN.R32/functions/0x1000d580.c` | pointer | strong |
| 0x1000df60 | FUN_1000df60 | decompiled_new_function | 239 | `decompiled-extra/NETGN.R32/functions/0x1000df60.c` | pointer | strong |
| 0x1000e510 | FUN_1000e510 | decompiled_new_function | 3 | `decompiled-extra/NETGN.R32/functions/0x1000e510.c` | pointer | strong |

Full machine-readable records: `decompile-extra-index.json`; pseudocode/disassembly paths are relative to the workspace root. Methodology and limitations: `analysis/coverage-audit/README.md`.
