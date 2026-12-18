# G-NOME RTLIB32 script VM — reverse engineering report

This directory contains the reverse-engineered description, opcode table, validation
result and generated artifacts for the G-NOME script VM executed by `RTLIB32.DLL`.

Source input: `extracted/G-NOME/G-NOME.BIN` (1,131,347 bytes; SHA-256 in
`coverage.json`) and the REA/Ghidra decompilation of `RTLIB32.DLL` in
`decompiled/RTLIB32.DLL/functions/`.

## 1. Result at a glance

| Scope | Records | Bytes | Instructions | Embedded tables | Coverage | Unknown opcodes | Decode failures |
|---|---:|---:|---:|---:|---:|---:|---:|
| **Type 0x13 — scripts (primary)** | **2,342 / 2,342** | **833,366** | **29,301** (828,050 B) | 81 tables, 443 records, 5,316 B | **833,366 / 833,366 = 100%** | **0** | **0** |
| Type 0x0e — step-driven VM instruction pools (extra) | 82 / 82 | 63,730 | 1,679 (63,730 B) | 0 | 63,730 / 63,730 = 100% | 0 | 0 |
| Type 0x12 — sprite queue command streams (separate queue interpreter, not VM) | 95 / 95 | 4,514 | 472 commands | 0 | 4,514 / 4,514 = 100% | 0 | 0 |

The runtime roles and byte layouts of the two non-0x13 code-like types are
resolved in [`FRAGMENTS.md`](FRAGMENTS.md) (27/27 checks): type 0x0E is a pool of
step-driven VM instructions executed one at a time by `FUN_1001fe44` via VM opcode
`0xD9 SEQUENCE_STEP`; type 0x12 is a headerless sprite-queue command stream
(eight used opcodes) executed by `SpriteSetQueue`/`SpriteAnimate`.

For type 0x13, **every byte of every script is accounted for as either a decoded
instruction (828,050 bytes) or an explicitly labelled embedded 0x00dc switch-table
record (5,316 bytes); there is no gap, overlap, leftover byte, or unknown opcode.**
`analysis/script-vm/coverage.json` reports `overall_status: PASS` for 15 independent
checks, including a direct read-back verification of the DLL dispatch jump table and
coverage of every observed internal-builtin call site by a recovered name.

Vocabulary used below:
* **valid opcodes**: 90 of the 230 possible u16 values `0x01..0xe6` have a live arm
  in the dispatcher switch (the other 140 jump to the error/default arm).
* **used opcodes**: 38 valid opcodes occur in the 2,342 type-0x13 scripts; 52 valid
  opcodes are defined by the DLL but do not occur in this game's script corpus.
* **instruction bytes** = encoded bytes of 29,301 linear instructions.
* **embedded table bytes** = 81 switch case tables, 443 x 12-byte records.
* **reachability**: CFG traversal from each script start reaches 29,174 instructions
  (826,766 B). 127 instructions (1,284 B) in 78 scripts are not reachable through
  any branch target or fallthrough (compiler-generated dead/alternate blocks). They
  are still fully decoded instructions and are included in the 100% byte coverage.

### Corrections to the initial task hints (important)

The first hints listed dynamic opcodes and suggested jump fields were instruction
sizes. The decompiled code and full-corpus validation show:

* `0x68` is an **unconditional jump**, encoded in **6 bytes**; the signed rel32 at
  `+2` is the target offset, NOT an encoded length.
* `0xaf` is an **expression statement**, encoded in `6 + padded_expr_len` bytes.
  Its `u32@+2` equals that encoded length in all 19,558 occurrences (no non-local
  jump is observed).
* `0x5b` and `0xe3` are **conditional skips** encoded in `10 + padded_expr_len`
  bytes. They contain two signed targets at `+2` and `+6`; in all 4,413 occurrences
  `u32@+6 == encoded length`. `expr==0` uses `u32@+2`, otherwise `u32@+6`.
* `0x5a` is an 18-byte conditional skip using a **condition-code byte** at `+14`
  and a single target at `+2`; `+6` and `+10` are condition operands.
* `0xda`/`0xdb` are switch instructions whose 12-byte case records start with
  `u16 0x00dc`. The table is located at `inst + u32@+6`; it is **embedded data**,
  not executable opcodes. There are 81 tables in 78 scripts (3 scripts have two).
* `0xa1` sets the script result (`state+0x3e1f`) and returns size 0 (halt);
  `0xa2` is a plain 2-byte halt. `0x5c` conditionally returns size 0 (halt).
* There are **90** valid opcodes, not 88: 88 jump-table entries cover 90 opcodes
  because three targets are shared by two opcodes (`0x3c/0x3d`, `0xd5/0xd6`, and
  `0x75/0xdf` plus aliases `0x1a/0xca`, `0x9c/0xe4` via distinct indices).

## 2. G-NOME.BIN layout used

All offsets are little-endian.

```
0x000  header; magic 37 4c a8 01 33 32 08 47 2d 4e 6f 6d 65 ...
0x05c  u32[11] cumulative script-image chunk sizes (99998, 199698, ..., 1020546)
0x11c  u32     chunk count = 11
0x138  {u32 offset,u32 size}[14]  key-resource table, ids 0..13
0x1a8  resource index: 9440 x 10-byte records
       {u8 type, u8 fileIndex, u32 offset, u32 size}
0x196b5 .. 0x112937  script image (0xf9282 bytes), shared by types 0x0d,0x0e,0x0f,0x10,0x11,0x12,0x13,0x14,0x15
```

Key resources decoded from the `0x138` table (all sequential and verified):

| id | file offset | size | content |
|---:|---:|---:|---|
| 0 | 0x000001a8 | 0x000170c0 | resource index (9440 x 10 B) |
| 3 | 0x00017268 | 0x000002b0 | 86 pairs `{u32 global_index, i32 initial_value}` (global init) |
| 4 | 0x00017518 | 0x0000219d | constant string pool (541 NUL-terminated strings) |
| 5 | 0x000196b5 | 0x000f9282 | script image |
| 6 | 0x00112937 | 0x000003b0 | 236-entry RGBX fade palette (loaded by `ResLoadPalette`; `ResGetMaxFadeColors` returns 236) |
| 10 | 0x00112ce7 | 0x00000015 | plugin names: `render`, `netgn`, `smacker` |
| 11 | 0x00112cfc | 0x0000118f | 306 NUL-terminated extern names |
| 12 | 0x00113e8b | 0x000004c8 | 306 u32 plugin ids |

Type-0x13 records are sparse resource indices 0..9439 (first record is resource #0,
main script, at image offset 0, size 0x26). Bytecode record `offset` is an offset
into the shared script image; `file_offset = 0x196b5 + offset`. All 2,342 type-0x13
records are non-overlapping and their sizes sum to 833,366 bytes.

The script image is **fully tiled, contiguously and without gaps or overlaps**, by
4,447 typed resource records of nine types (verified against all 9,440 records):

| type | records | bytes | role / status in this report |
|---|---:|---:|---|
| 0x0d | 17 | 238 | script-image resource (outside primary scope) |
| 0x0e | 82 | 63,730 | step-driven VM instruction pools; decoded 82/82 with same decoder (see FRAGMENTS.md §3) |
| 0x0f | 290 | 4,640 | script-image resource (outside primary scope) |
| 0x10 | 66 | 3,232 | script-image resource (outside primary scope) |
| 0x11 | 14 | 13,216 | script-image resource (outside primary scope) |
| 0x12 | 95 | 4,514 | sprite-queue command streams; not VM bytecode (decoded/validated in FRAGMENTS.md §2, 472 commands) |
| **0x13** | **2,342** | **833,366** | **primary scripts; decoded 100%** |
| 0x14 | 913 | 72,490 | script-image resource (outside primary scope) |
| 0x15 | 628 | 25,120 | script-image resource (outside primary scope) |
| **total** | **4,447** | **1,020,546** | **= 0xf9282 = script-image size exactly** |

The remaining script-image types (`0x0d,0x0f,0x10,0x11,0x14,0x15`) total 118,936 B;
they were not decoded in this task. The BIN stores no load base for the script image,
so the lifter uses the script-image offset as the relative virtual address; branch
labels are `L_<image_offset:06X>`.

Chunk membership (`chunk = first cumulative size > offset`) is recorded in JSONL/index.
The script image is contiguous; the 11 chunk boundaries are metadata only.

## 3. Script VM architecture (RTLIB32.DLL)

* Dispatcher: `FUN_1001f1f7` at `0x1001f1f7`. It reads `u16 opcode`, switches via a
  compact byte-index table at `0x1001fbd2` and a jump table at `0x1001fa6e`
  (both in `.text` of `RTLIB32.DLL`). The live mapping was read from the DLL and
  compared with `opcodes.json`; see `dispatch-map.json` and
  `coverage.json.checks.dispatch_table_matches_dll`.
* Script runner: `FUN_1001fdc6`. It calls the dispatcher and advances by the returned
  `size`; a returned size of 0 (or dispatcher return 0) halts the script.
* Generic RPN expression evaluator: `FUN_10003330`.
* Variable resolver: `FUN_10014e00(index, flag)`:
  * `flag == 0` → literal value (index field is just the value);
  * `flag != 0` and `index < 0x13FE` → engine global variable table
    `state + 0x3e2f + index*4`;
  * `flag != 0` and `index >= 0x13FE` → local frame
    `state->[0x35cf] - (index - 0x13FE)*4` (i.e. local slot `index-0x13FE`).
  Expression opcodes `0x02` (push value) and `0x04` (push address) always treat their
  u32 as a variable index with the same global/local split.
* Dispatcher handler table and per-opcode semantics are in `opcodes.json`.
  The lifter names the variables `g[N]` (global index N) and `l[N]`
  (local/argument slot `N = index - 0x13FE`).
* Expression calls: expression opcode `0x0d` takes `{u32 ignored, u32 argc}` followed
  by stack operands `function_index, arg0..argN`. `FUN_10003f4b` reads the second
  dword as `argc` and the stack entry at `sp-argc` as the function index. If the
  index is `< 0xFA` the call goes to the 250-case internal builtin switch
  `FUN_10003fad`; otherwise `FUN_10009b6c` calls
  `ExternalCall(extern_table[(index-0xFA)].proc, module_handle, args, argc)`.
  The extern table is built from key resources 11/12 by `FUN_100104aa`:
  306 names, plugin ids 0/1/2 → render/netgn/smacker. The lifter renders extern
  calls by name (`SetProperty`, `GetProperty`, `ListDestroy`, ...) and internal
  builtins as their recovered names (`ARRAY_GET`, `ARRAY_SET`,
  `SPRITE_SEND_MESSAGE`, ...); every observed builtin call site is named
  (19 distinct indices, 3,518 sites). `analysis/script-vm/builtins.json` holds the
  name/semantics table and a full 250-index inventory, preserving each raw index
  in JSON (`function_index` / `builtin_index`).
* Expression `0x0e` calls another script resource by stack id
  (`{u32 extra_locals, u32 argc}`); rendered `script_<id>(args)`.
* String ids passed to `FUN_100227ee`:
   * id 0 → NULL;
   * id with `0x8000` set → `ResGetConstStr(engine, id & 0x7fff)`, i.e. **byte offset
     into key resource 4**; verified e.g. `0x81e3` → `"Keyboard"`, `0x81ec` → `"G-Nome"`;
   * ids without `0x8000` are 1-based indexes into a **per-scene runtime string
     table**: `state->[0x319b]` is an array of 0x1c-byte entries selected by
     `state->[0x3cc3]`; the count (`entry+0x14`) comes from `ResCountStrings`
     (`resource_engine+0x3cc`) and slots are `entry+0x18 + (id-1)*0x100`. The entry
     is created by `FUN_1001da09` for the scene filename loaded by `FUN_1001d0d4`.
     The only writer of slot text is exported `RtSetString` (`0x1001b1b1`); the
     only writer of the count is exported `ResSetStringCount` (`0x10046ed0`).
     Neither has a caller or import in the analyzed modules, and
     `ResEnumVariables` fills only the integer snapshot (`entry+0x10`). No static
     mapping exists in G-NOME.BIN; ids remain `dynstr(id)`. Full evidence and
     observed usage are in `analysis/script-vm/dynamic_strings.json`.
* Condition-code byte used by `0x5a`/`0x59` (`FUN_10017f36`): low bits select
  `1=EQ`, `2=GT` (left > right), `4=LT` (left < right), `8=OR`, `0x10=AND`,
  `0x20=MOD`, `0=truthy`; bit `0x80` negates the result. The lifter prints the
  equivalent C expression.

### 3.1 Encoded instruction sizes (linear decoder)

A linear decoder is the correct model. Key rule: **the bytes consumed are not always
the runtime PC delta**. The dispatcher returns a runtime advance; several handlers
use that advance as a jump target. The encoded length is recovered from the
handler/expression payload instead:

| opcode | encoded length (bytes) | runtime advance / notes |
|---|---|---|
| `0x01` | `10 + 4*u8[9]` | call script; mask@8 selects which args are variable refs |
| `0x59` | `0x1a` (26) | conditional script call |
| `0x5a` | `0x12` (18) | if cond false: `+u32@2`; else `+18` |
| `0x5b`,`0xe3` | `10 + padded_expr_len(expr@10)` | `+u32@2` if expr==0, else `+u32@6`; corpus `u32@6 == encoded size` |
| `0x5c` | `0x0c` (12) | halts when `FUN_1001560d` returns 0, else `+12` |
| `0x68` | `6` | `+signed u32@2` (JMP) |
| `0xaf` | `6 + padded_expr_len(expr@6)` | `+signed u32@2`; corpus `u32@2 == encoded size` |
| `0xa1` | `6 + padded_expr_len(expr@6)` | halt after setting `state+0x3e1f`; `u32@2 == encoded size` |
| `0xa2` | `2` | halt |
| `0xda` | `16` | switch header; table at `+u32@6` is embedded data |
| `0xdb` | `16 + padded_expr_len(expr@16)` | switch header; `u32@2 == encoded size`; table data at `+u32@6` |
| all other 78 | dispatcher constant (`opcodes.json`) | fixed (`0x3c=6`, `0x5e=28`, `0xc0=50`, ...) |

Expression payloads are terminated by a `0x00` byte and padded with one extra zero
when the unpadded length is odd (to an even length). This holds for all 24,866
embedded expressions (607,330 raw bytes; 614,838 padded bytes total).
Short-circuit `&&`/`||` are compiled as guard ops `0x27`/`0x26` that jump to the
join op `0x1d` (LAND) / `0x1e` (LOR): 628 x `0x27→0x1d` and 314 x `0x26→0x1e`
guards occur. The pretty-printer folds these back into `&&`/`||`; zero warnings.
Expressions are otherwise linear and use 21 distinct expression opcodes; all 37
defined evaluator cases are documented in `opcodes.json.expression_ops`.

### 3.2 Internal builtins and dynamic strings (follow-up pass)

`FUN_10003fad` (RTLIB32, `0x10003fad`) is the internal-builtin switch reached for
expression function indices `< 0xFA`. Its guarded switch range is index 2..248;
it has 181 present case labels, 62 of which are now named with helper-backed
evidence (all 19 distinct indices actually called in the corpus, 3,518/3,518 call
sites, plus 43 unobserved arms). `builtins.json` lists all 250 indices with
`status`, `arm_line`, `helper_calls`, `confidence`, `handler_or_helper_address`,
`evidence` and `observed_call_count`: 111 present arms remain unresolved, 8 are
unresolved fall-through aliases, and 69 have no case label (default no-op).

| builtin | mnemonic | calls | evidence |
|---:|---|---:|---|
| 82 | `ARRAY_GET` | 1,879 | type-0xb multidimensional array get; bounds/stride walk in arm 0x52 |
| 206 | `SPRITE_SEND_MESSAGE` | 644 | `SpriteSendMessage` @0x1003f672 |
| 193 | `ARRAY_SET` | 536 | type-0xb multidimensional array set in arm 0xc1 |
| 68 | `ARRAY_HEADER_FIELD` | 191 | type-0xb header dword at `+0x28+index*4` |
| 25 | `COPY_RESOURCE` | 104 | `FUN_100108a6` → `ResCopyResource` |
| 153 | `RANDOM_RANGE` | 57 | MIN/MAX + `_rand()` inclusive range |
| 34 | `DELETE_RESOURCE` | 24 | `FUN_100109f1` → `FUN_10010b82` + `ResDeleteResource` |
| 225 | `SPRITE_IS_VISIBLE` | 18 | `SpriteIsVisible` @0x100373a9 |
| 213 | `STRING_COMPARE` | 15 | `FUN_100227ee` + `lstrcmpA` |
| 231 | `SPRITE_SET_SYNC` | 14 | `SpriteSetSync` @0x10038193 |
| 215 | `STRING_LENGTH` | 14 | `FUN_100227ee` + `lstrlenA` |

Three observed names are medium confidence: `SET_FLAG_94DD` (2 calls; address-based
name for state flag `0x94dd`), `RESOURCE_FILE_COPY_TO_PATH` (1) and
`RESOURCE_FILE_RESTORE` (1) — the latter two call `FUN_1004776f`/`FUN_100479d0`,
whose filename/INI behaviour is traced, but the high-level cache intent is partly
inferred. No observed builtin call remains `builtin_<index>`; raw numeric indices
are retained in every JSON call record.

**Dynamic strings.** Non-`0x8000` string ids cannot be statically resolved. Direct
string-id operand fields reference 25 distinct dynamic ids 133 times across 56
scripts (`message_string_id` 64, `format_string_id` 57, `dest_string_id` 8,
`key_string_id` 4); a further 29 literal references / 8 ids are passed to
`STRING_LENGTH`/`STRING_COMPARE`. These are 1-based indices into the per-scene
entry selected by `state->[0x3cc3]`. `FUN_1001da09` creates that entry when
`FUN_1001d0d4` loads a scene; `ResCountStrings` supplies the count, but its only
setter `ResSetStringCount` has no callers/imports in the analyzed binaries, and
slot text can only be written by exported `RtSetString`, which likewise has no
caller/import. `ResEnumVariables` + callback `FUN_1001caf0` fill only the integer
snapshot (`entry+0x10`), not strings. See `dynamic_strings.json` for exact
addresses, callgraph findings and what runtime data would be required.

## 4. Validation methodology and evidence

`python tools/rt_vm/cli.py all` performs, from scratch:

1. Parses the BIN header, key-resource table, all 9,440 resource records, and all
   2,342 type-0x13 script records; checks record bounds/non-overlap and checksums the
   BIN and DLL.
2. Reads the dispatcher's byte-index/jump tables directly from
   `extracted/G-NOME/RTLIB32.DLL` and compares every opcode 0x01..0xe6 against the
   metadata (no mismatch; 90 valid, 140 default).
3. Decodes each type-0x13 record linearly. For every instruction it checks the opcode
   is valid, the encoded size fits, expression extents/padding are exact, every switch
   table lies inside the record and every 12-byte record has tag `0x00dc`; it then
   requires `pos == record.size` and that the merged instruction+table partition
   covers every byte exactly once (`covered_bytes == size`, `uncovered_bytes == 0`).
4. Checks every explicit branch/switch target equals an instruction boundary or the
   script end, and computes a CFG reachability mask from offset 0.
5. Pretty-prints and lifts every instruction/expression (24,866 expressions, 9,420
   call sites), requiring zero expression warnings.
6. Decodes type-0x0e fragments with the identical decoder and requires 82/82 exact.
7. Attempts type-0x12 fragments with the identical decoder (0/95, expected: they
   are not VM bytecode). Type 0x12 is separately decoded as a sprite-queue
   command stream by `analysis/resources/fragments_analysis.py` (95/95 records,
   472 commands; see `FRAGMENTS.md`).
8. Emits `opcodes.json`, `coverage.json`, `dispatch-map.json`, `externs.json`,
   `strings.json`, `key_resources.json`, `builtins.json`, `dynamic_strings.json`,
   JSONL, per-script `.asm`/`.c`, and indexes.
9. Verifies that every observed internal-builtin call site resolves to a recovered
   name and that the builtin inventory covers all 250 indices.

All 15 checks are `true`; see `coverage.json.checks`.

### CFG reachability / dead blocks

A full linear scan necessarily includes bytes skipped by jumps (they are code for the
other branch or compiler-generated dead code). Reachability from offset 0 through
all branch targets gives 29,174 reachable instructions (826,766 B) and 127
unreachable instructions (1,284 B) in 78 scripts. Examples: after an `a1` return, a
compiler-emitted `68` jump to the join label can still follow; an if/else with both
arms returning has unreachable code after it. These are still real, well-formed
instructions; no bytes are unattributed. `scripts.jsonl` records `reachable` per
instruction; `index.json` records per-script reachable/unreachable counts.

## 5. Deliverables

```
tools/rt_vm/                    Python package (GNOME_BIN reader, opcodes, expression
                                parser/pretty-printer, decoder/validator, lifter, CLI)
  gnome_bin.py externs.py strings.py expr.py opcodes.py disasm.py lift.py cli.py
  builtin_names.py              recovered builtin table + FUN_10003fad arm inventory
  dynamic_strings.py            static-resolution investigation of dynstr ids
  exploration/                  development probes kept for methodology evidence
analysis/script-vm/
  opcodes.json                  ALL 90 valid opcodes: mnemonic, size rule, operand
                                layout, variable-reference info, handler/dispatch
                                address, semantics traced to handler; expression ops;
                                invalid opcode list; observed counts
  coverage.json                 validation counts, 15 checks, reachability, tables,
                                0x0e/0x12 notes, extern/string/builtin/dynamic summaries
  dispatch-map.json             opcode->dispatch target/handler map + DLL verification
  externs.json                  306 extern names, plugin ids/names, observed calls
  strings.json                  541 constant string offsets/IDs and usage counts
  builtins.json                 62 named internal builtins + 250-index status/evidence
                                inventory (19/19 observed indices, 3,518 call sites)
  dynamic_strings.json          dynamic string ids: mechanism, callgraph findings,
                                observed usage, why no static mapping is possible
  key_resources.json            header fields and key resource table (incl. globals)
  FRAGMENTS.md                  resolved type-0x12 sprite queue / type-0x0E step-pool
                                report with 27 validation checks (also at
                                analysis/resources/FRAGMENTS.md)
  README.md                     this report
decompiled-scripts/
  scripts.jsonl                 one JSON object per script: metadata, stats, labels,
                                all instructions (bytes, expr text, targets, calls),
                                switch tables with records
  asm/res_XXXX.asm              2,342 human-readable linear disassemblies with labels
  pseudo_c/res_XXXX.c           2,342 pseudo-C lifts (expressions, extern names,
                                strings, variable names, switch cases, goto labels)
  fragments_0e.jsonl            type-0x0e fragments in the same schema (82 records)
  asm_0e/, pseudo_c_0e/         fragment disassembly/lifts
  index.json, index_0e.json     per-record summaries and file links
  README.md                     artifact guide
```

## 6. Limitations / unresolved items (honest list)

1. **Mnemonics are descriptive, not original names.** No symbol/PDB names exist for
   the script language. Opcodes whose handlers call a single named helper are named
   after that helper (`CALL_B9D8`); clear game actions got names such as
   `GET_SPRITE_BOUNDS`, `SET_SPRITE_POSITION`, `INI_READ_INT`, `FORMAT_STRING`.
   Check `summary` in `opcodes.json` for exact traced behaviour.
2. **52 of 90 valid opcodes never occur in the 2,342 type-0x13 scripts.** Their
   operand layouts/semantics were still recovered from their handlers and are marked
   `observed_in_corpus: false`; layouts of the unused array/mask opcodes
   (`0x11`, `0x9a`, `0xa7`, `0xa9`) are derived solely from handler disassembly.
3. **127 instructions are not CFG-reachable** from script entry (see above). They are
   decoded and attributed, not omitted.
4. **Dynamic string ids** (no `0x8000` bit) cannot be resolved statically; they are
   1-based indexes into the per-scene table selected by `state->[0x3cc3]` and
   created by `FUN_1001da09`. Slot text is only writable by exported `RtSetString`,
   and the count only by exported `ResSetStringCount`; neither has a caller/import
   in the analyzed modules, and `ResEnumVariables` fills only integers. See
   `dynamic_strings.json` for the full evidence chain. Constant strings
   (`0x8000 | key4 offset`) are resolved in full (541 offsets in key4; only those
   actually referenced are annotated in lifts).
5. **Internal builtins** (expression function index < 0xFA): all 19 distinct indices
   observed in the corpus (3,518 call sites) are named with helper-backed evidence;
   62 of the 181 present switch arms are named in total (43 unobserved arms are
   high-confidence helper-wrapper names). The remaining **111 present arms** are
   marked `unresolved_present_arm` in `builtins.json` with `arm_line` and
   `helper_calls` for follow-up; 8 empty arms are `fallthrough_alias_unresolved`
   and 69 indices have no case label (default no-op). No claim is made for those
   unresolved semantics. External calls (index >= 0xFA, 5,902 sites) are named from
   the 306-entry table (9,420 expression call sites total).
6. **Expression call opcode 0x0d first operand** (`u32` at expr+1) is not read by
   `FUN_10003f4b` (only the second dword argc is used). It is retained in raw bytes
   and described as reserved/ignored; its compiler-side meaning is unknown.
7. **Type 0x0e fragments are step-driven VM instruction pools**, not standalone
   scripts. All 82/82 decode (1,679 instructions, 63,730 B) into six homogeneous
   opcode classes. `FUN_1001e9b0` counts instructions via `FUN_1001ea4b`;
   `FUN_1001fe44(id,index)` executes one selected instruction through
   `FUN_1001f1f7`. In G-NOME the only used driver is VM opcode `0xD9
   SEQUENCE_STEP` (139 sites in 65 scripts): 76 fragments are statically
   referenced, dynamic global bindings add 4 → 80/82 reachable; 6926/6927 have
   no reference. Alternate drivers `0x9A`/`0xA7`/builtins exist but are unused in
   the shipped scripts. Details: [`FRAGMENTS.md`](FRAGMENTS.md) §3.
8. **Type 0x12 fragments are sprite-queue command streams**, not VM bytecode.
   95 records / 4,514 bytes decode to 472 commands using 8 of 24 queue opcodes
   (`SET_FRAME_RANGE`, `SET_FRAME_SEQUENCE`, `LOOP_BACK_IF_COUNT`, `HIDE_SPRITE`,
   `WAIT_MS`, `SHOW_FRAME`, `MESSAGE_INLINE_VM`, `RUN_STREAM_CONTROLLER`).
   All 95 queues are referenced; each command/record partitions exactly. The
   length table is initialized into BSS by `FUN_10039f4c`; the queue is
   executed by `FUN_1003a613`/`FUN_1003a042` from `SpriteAnimate`. Details:
   [`FRAGMENTS.md`](FRAGMENTS.md) §2 and `recovered-assets/sprite_queue_commands.csv`.
9. **Script-image base address** is not stored in the BIN; "virtual address" values
   are offsets relative to the script image (`0x196b5` in the file). Branch labels in
   lifts use these relative addresses.
10. **Pseudo-C is a structural lift, not recovered source.** There is no structured
    CFG reconstruction: flow is expressed with explicit labels/gotos, `switch` and
    `if` statements mirror the VM branch encodings; variable/local names are numeric.
    Calls to VM builtins are named by opcode helper while external calls use real
    export names. Pseudo-C is intended to be read alongside `opcodes.json` and the
    per-instruction JSON, not compiled.

## 7. Reproduction

```powershell
# full validation + regeneration of analysis and decompiled-scripts
python tools/rt_vm/cli.py all
# validation JSON summary only
python tools/rt_vm/cli.py validate
```

Expected last lines include:
`overall: PASS (15 checks)`
`type-0x13: 2342/2342 scripts ... covered 833366/833366, uncovered 0, errors 0`
`type-0x0e: 82/82 fragments ... errors 0`
`type-0x12: 0/95 decode as VM (it is a sprite-queue command stream; decode/validate with analysis/resources/fragments_analysis.py, 27/27 checks, see FRAGMENTS.md)`
`builtins: 62 named of 181 present arms (250 slots); observed 19 distinct / 3518 call sites; named call sites 3518; unresolved observed 0`
`dynamic strings: direct 133 refs / 25 ids; expr-literal 29 refs / 8 ids; status NOT_STATICALLY_RESOLVABLE_FROM_G-NOME.BIN`
