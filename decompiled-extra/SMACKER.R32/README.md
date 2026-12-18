# decompiled-extra/SMACKER.R32

Independent audit supplemental output for **SMACKER.R32** — not canonical REA output. Source PE: `extracted/G-NOME/SMACKER.R32`.

- Confirmed missed functions: **3** (all absent from fresh Ghidra default auto-analysis; all `ghidra_existed_before: false`)
- Pseudocode files: **3** (`functions/<addr>.c`); disassembly-only: **0**; disassembly listings: **3**
- Ghidra body sum: **230 B**; net-new unique bytes: **230 B**; canonical coverage: **93.95%** → **95.61%** including these functions
- Fresh-Ghidra inventory comparison: REA written entries 99, fresh Ghidra internal entries 99, absent from Ghidra 0, extra in Ghidra 0.

## Addresses

| Address | Ghidra name | Status | Body bytes | Pseudocode | Source origin | Confidence |
|---|---|---|---:|---|---|---|
| 0x10003b10 | FUN_10003b10 | decompiled_new_function | 199 | `decompiled-extra/SMACKER.R32/functions/0x10003b10.c` | pointer | strong |
| 0x10003be0 | FUN_10003be0 | decompiled_new_function | 20 | `decompiled-extra/SMACKER.R32/functions/0x10003be0.c` | pointer | strong |
| 0x10003d90 | FUN_10003d90 | decompiled_new_function | 11 | `decompiled-extra/SMACKER.R32/functions/0x10003d90.c` | direct_call | strong |

Full machine-readable records: `decompile-extra-index.json`; pseudocode/disassembly paths are relative to the workspace root. Methodology and limitations: `analysis/coverage-audit/README.md`.
