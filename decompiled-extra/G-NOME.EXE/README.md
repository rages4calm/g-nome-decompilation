# decompiled-extra/G-NOME.EXE

Independent audit supplemental output for **G-NOME.EXE** — not canonical REA output. Source PE: `extracted/G-NOME/G-NOME.EXE`.

- Confirmed missed functions: **3** (all absent from fresh Ghidra default auto-analysis; all `ghidra_existed_before: false`)
- Pseudocode files: **3** (`functions/<addr>.c`); disassembly-only: **0**; disassembly listings: **3**
- Ghidra body sum: **230 B**; net-new unique bytes: **230 B**; canonical coverage: **90.05%** → **92.03%** including these functions
- Fresh-Ghidra inventory comparison: REA written entries 81, fresh Ghidra internal entries 81, absent from Ghidra 0, extra in Ghidra 0.

## Addresses

| Address | Ghidra name | Status | Body bytes | Pseudocode | Source origin | Confidence |
|---|---|---|---:|---|---|---|
| 0x402860 | FUN_00402860 | decompiled_new_function | 199 | `decompiled-extra/G-NOME.EXE/functions/0x402860.c` | pointer | strong |
| 0x402930 | FUN_00402930 | decompiled_new_function | 20 | `decompiled-extra/G-NOME.EXE/functions/0x402930.c` | pointer | strong |
| 0x403490 | FUN_00403490 | decompiled_new_function | 11 | `decompiled-extra/G-NOME.EXE/functions/0x403490.c` | direct_call | strong |

Full machine-readable records: `decompile-extra-index.json`; pseudocode/disassembly paths are relative to the workspace root. Methodology and limitations: `analysis/coverage-audit/README.md`.
