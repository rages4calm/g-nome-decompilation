# tools/rt_vm — G-NOME RTLIB32 script VM toolchain

Python 3.14 package that parses `extracted/G-NOME/G-NOME.BIN`, validates and
disassembles every type-0x13 script (plus type-0x0e fragments), resolves extern
names/strings, and emits the deliverables in `analysis/script-vm/` and
`decompiled-scripts/`.

## Run

From the repository root:

```powershell
python tools/rt_vm/cli.py all       # validate + regenerate all JSON/ASM/pseudo-C
python tools/rt_vm/cli.py validate  # print validation summary and write coverage
python tools/rt_vm/cli.py stats     # same generation with stats summary
```

Or as a module: `python -m rt_vm all` from `tools/` (see `__main__.py`).

## Modules

| file | role |
|---|---|
| `gnome_bin.py` | header/key-resource/9440-record index parser; `Script` model; chunk mapping; layout verification |
| `externs.py` | key resources 10/11/12: plugin names, 306 extern names, plugin ids; map expression function index `>=0xFA` → `externs[index-0xFA]` |
| `strings.py` | key resource 4 (constant string pool); resolves `0x8000|offset` ids; `dynstr(id)` for runtime table ids |
| `expr.py` | expression bytecode table (37 defined cases), CFG extent with even padding, `&&`/`||` short-circuit folding, stack pretty-printer, condition-code decoder |
| `opcodes.py` | all 90 valid opcodes: mnemonic, encoded-size rule, runtime advance rule, operand layout with var-ref flag offsets, handler/dispatch address, semantics; invalid opcode list |
| `disasm.py` | validating linear decoder, embedded `0xdc` switch-table handling, target validation, CFG reachability |
| `lift.py` | assembly and pseudo-C writers (variable/string/extern resolution, switch case expansion) |
| `builtin_names.py` | recovered internal-builtin names/semantics (62 entries), confidence/evidence fields, and FUN_10003fad 181-arm inventory parser for all 250 indices |
| `dynamic_strings.py` | static-resolution investigation of non-0x8000 string ids (runtime table mechanism, callgraph evidence, observed usage) |
| `cli.py` | orchestrates validation, generation of all analysis artifacts, per-script files and indexes |
| `exploration/` | development probes used to recover dispatcher map, variable-reference layouts, expression extents and raw examples (kept as methodology evidence) |

## Validation summary (current corpus)

* type 0x13: **2,342 / 2,342** scripts; **833,366 / 833,366** bytes accounted for;
  29,301 instructions (828,050 B) + 81 embedded `0xdc` tables (443 records, 5,316 B);
  0 unknown opcodes; 0 decode failures; 0 uncovered bytes.
* 90 valid opcodes (38 used, 52 unused in type 0x13); 140 invalid opcodes.
* 24,866 embedded expressions, 0 warnings; 9,420 expression call sites (5,902 mapped
  extern calls, 3,518 internal builtin calls).
* internal builtins: 19 distinct indices observed (all 3,518 call sites) are named;
  62 of 181 present switch arms named across `builtins.json` (19 observed + 43
  high-confidence unobserved); 111 present arms, 8 fall-through aliases and 69 absent
  indices remain explicitly unresolved/default in the 250-index inventory.
* dynamic strings: 133 direct references / 25 ids (+29 expression-literal refs /
  8 ids) are per-scene runtime string-table slots; statically unresolvable from the
  BIN (mechanism and null callgraph evidence in `dynamic_strings.json`).
* type 0x0e: 82 / 82 fragments, 1,679 instructions, 63,730 / 63,730 bytes.
* type 0x12: 95 data-like records, 4,514 bytes; 0 / 95 decode as a VM stream
  (documented, not forced).
* `analysis/script-vm/coverage.json` has `overall_status: PASS` for 15 checks.
