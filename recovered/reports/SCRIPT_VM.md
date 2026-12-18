# G-NOME Rt script VM and decoded scripts

The game logic of G-NOME is not in the PE modules alone: `G-NOME.BIN` contains
2,342 small programs of a custom 16-bit-opcode bytecode, executed by
`RTLIB32.DLL`. This report records the VM recovery and the 100% decode of all
script resources. The detailed analyst report (opcode-by-opcode operand layouts,
handler traces, methodology) is
[`analysis/script-vm/README.md`](../../analysis/script-vm/README.md); the full
machine-readable catalog is
[`analysis/script-vm/opcodes.json`](../../analysis/script-vm/opcodes.json).

## 1. Result at a glance

| Scope | Records | Bytes | Instructions | Embedded switch tables | Coverage | Unknown opcodes | Decode failures |
|---|---:|---:|---:|---:|---:|---:|---:|
| **Type 0x13 — main scripts** | **2,342 / 2,342** | **833,366** | **29,301** (828,050 B) | 81 tables / 443 entries / 5,316 B | **833,366 / 833,366 (100%)** | **0** | **0** |
| Type 0x0E — step-driven VM fragment pool | 82 / 82 | 63,730 | 1,679 | 0 | 63,730 / 63,730 (100%) | 0 | 0 |
| Type 0x12 — sprite queue command streams | 95 / 95 | 4,514 | **472 commands** (separate queue interpreter, not VM bytecode) | 0 | 4,514 / 4,514 (100%) | 0 | 0 |

All 15 checks in
[`analysis/script-vm/coverage.json`](../../analysis/script-vm/coverage.json)
pass (`overall_status: PASS`). In type-0x13 scripts, every byte is accounted
for as either an instruction (828,050 B) or an explicitly labelled embedded
`0x00DC` switch-case record (5,316 B), with no gap, overlap, leftover byte or
unknown opcode. The decoder also reads the dispatcher's dispatch table directly
from `RTLIB32.DLL` and confirms 90 live opcodes / 140 error-arm opcodes.

The follow-up decoding of the two remaining script-image code-like types is
reported in [`analysis/script-vm/FRAGMENTS.md`](../../analysis/script-vm/FRAGMENTS.md)
(27/27 checks pass): type 0x0E is a pool of step-driven VM instructions run by
opcode `0xD9 SEQUENCE_STEP` through `FUN_1001fe44`; type 0x12 is a sprite-queue
command stream (8 command opcodes) run by `SpriteSetQueue`/`SpriteAnimate`.
Neither is a standalone type-0x13 script.

The recovered script-image is a contiguous, gap-free tiling by all 4,447
script-image records; type-0x13 scripts are 833,366 of its 1,020,546 bytes.
The remainder belongs to typed resources (`0x0E`, `0x12`, `0x0D`, `0x0F`,
`0x10`, `0x11`, `0x14`, `0x15`), not unused gaps.

## 2. How execution works

* `RtStartup` opens `G-NOME.BIN`; the root resource id in header+0x58 (value 0)
  is executed by `FUN_1001fcfe` → `FUN_1001186a(..., 0x13)` → `FUN_100114e5`
  (load/cache) → `FUN_1001fdc6` (runner) → `FUN_1001f1f7` (dispatcher).
* The dispatcher reads a little-endian `u16` opcode, looks up a compact byte
  index table at `0x1001fbd2` and jump table at `0x1001fa6e`, and calls the
  handler. Its returned size advances the script PC; a returned size of 0 (or a
  handler return of 0) halts the script.
* **Byte consumption is not always the runtime advance.** `0x68` is a 6-byte
  JMP whose signed rel32 at +2 is a target; `0x5B`/`0xE3` are conditional skips
  containing an inline RPN expression; `0xAF` is an expression statement whose
  dword at +2 equals its encoded size. Correct linear decoding uses the encoded
  sizes below, not the runtime jump targets.
* **Expression VM:** `FUN_10003330` evaluates a small RPN stack language
  (37 defined expression opcodes; 21 observed). Literals and variable refs are
  pushed; operator tokens combine them; `0x0D` calls an extern/builtin function
  and `0x0E` calls another script. All 24,866 embedded expressions (607,330 raw
  bytes, 614,838 padded bytes) pretty-print with zero warnings.
* **Variables:** `FUN_10014e00(index, flag)` returns a literal when flag=0.
  With flag≠0, index `< 0x13FE` is a global variable (`engine + 0x3E2F +
  4*index`); index `>= 0x13FE` is local-frame slot `index - 0x13FE`. Operands
  in most opcodes store a u32 index plus a separate flag byte. The lift renders
  them as `g[N]` and `l[N]`.
* **Strings:** `RtGetString`/`FUN_100227ee`: id 0 = NULL; id with bit `0x8000`
  set = constant string at key-4 byte offset `id & 0x7FFF`; ids without bit
  0x8000 are 1-based dynamic string slots selected at runtime, shown as
  `dynstr(id)`. All 541 constant strings and their IDs are in
  `analysis/resources/strings.json`. Dynamic ids cannot be resolved
  statically: 133 direct operand refs (25 ids) and 29 expression-literal refs
  (8 ids) point into a per-scene table created by `FUN_1001da09`; neither
  `RtSetString` nor `ResSetStringCount` is called by any analyzed module.
  Evidence: `analysis/script-vm/dynamic_strings.json`.
* **Externs:** expression call opcode `0x0D` uses function index `< 0xFA` for
  250 internal builtins (`FUN_10003fad`) and `index - 0xFA` for the 306-entry
  extern table (`FUN_100104aa`; names from key 11, plugin ids from key 12).
  9,420 expression call sites: 5,902 resolved extern calls (e.g. `SetProperty`
  ×1,962, `GetProperty` ×1,336, `ListDestroy` ×302) and 3,518 internal builtin
  calls. **All 19 distinct internal builtin indices actually called in the
  corpus (3,518/3,518 sites) are named** with helper-backed evidence:
  `ARRAY_GET` (index 82, 1,879 calls), `SPRITE_SEND_MESSAGE` (206, 644),
  `ARRAY_SET` (193, 536), `ARRAY_HEADER_FIELD` (68, 191), `COPY_RESOURCE`
  (25, 104), `RANDOM_RANGE` (153, 57), etc. `builtins.json` names 62 of 181
  present switch arms; 111 present arms are unobserved/unresolved, 8 are
  unresolved fall-through aliases and 69 indices are default no-ops. Three
  observed names are medium confidence; all others are high. No
  `builtin_<index>` remains in ASM/pseudo-C; raw indices remain in JSON.
* **Condition codes:** byte used by `0x5A`/`0x59`: 1=EQ, 2=GT, 4=LT, 8=OR,
  0x10=AND, 0x20=MOD, 0=truthy; bit 0x80 negates. Short-circuit `&&`/`||` are
  guard ops `0x27`/`0x26` to join ops `0x1D`/`0x1E`, folded back into C `&&`/`||`
  by the pretty-printer.

### Follow-up: fragment types 0x0E and 0x12

**Type 0x0E — step-driven VM instruction pool.** Each of the 82 records is a
homogeneous list of real VM instructions (1,679 total) using only opcodes
`0x2C`, `0xA9`, `0xAF`, `0xB9`, `0xC0`, `0xC2`; six classes occur:
`GLOBAL_ASSIGN_LIST` (51 records / 1,011 instructions: `g[N] = resource-id`),
`FORMAT_STRING_LIST` (21 / 538), `SPRITE_QUEUE_BIND_LIST` (5 / 21),
`EXPR_STMT_LIST` (3 / 48), `UI_TEXT_LIST` (1 / 41), `UI_PANEL_INSTALL_LIST`
(1 / 20). It is **not** executed by `FUN_1001fdc6`. `FUN_1001e9b0(id)` counts
instructions via the length switch `FUN_1001ea4b`; `FUN_1001fe44(id, index)`
walks the first `index` instructions and sends exactly the next one to the
normal dispatcher `FUN_1001f1f7`. The used driver is VM opcode **`0xD9`
`SEQUENCE_STEP`** (`FUN_100162e6` → `FUN_1001918d`): 139 sites in 65 scripts,
130 literal fragment ids + 9 variable-resolved bindings. 76 fragments are
statically referenced and dynamic bindings add 4 more → **80/82 reachable**;
6926/6927 have no static reference. Alternate drivers opcodes `0x9A`/`0xA7`
(`FUN_10018443`/`FUN_10018e4b`) and builtins 0x5D/0x9B/0xA8 exist but occur 0
times in G-NOME's scripts.

**Type 0x12 — sprite queue command streams.** Each of the 95 records is a
headerless, variable-length command stream (4,514 bytes, **472 commands**, 8
of 24 defined rule-set opcodes used). Commands:

| Opcode | Mnemonic | Count | Role |
|---:|---|---:|---|
| 0x01 | `SET_FRAME_RANGE` | 39 | configure timed frame range; handler `FUN_10036cc1`, timer `FUN_1003c860` |
| 0x02 | `SET_FRAME_SEQUENCE` | 8 | target frame-sequence list; length `0x0E + 4*u32@6` |
| 0x06 | `LOOP_BACK_IF_COUNT` | 29 | counter/reload/jump loop (all corpus counters are 0) |
| 0x08 | `HIDE_SPRITE` | 17 | `SpriteHide` |
| 0x0B | `WAIT_MS` | 164 | wait delay via `FUN_10036be7` |
| 0x12 | `SHOW_FRAME` | 176 | `SpriteShow(frame)` |
| 0x15 | `MESSAGE_INLINE_VM` | 22 | message proc `FUN_1001effb`; 20 inline CALL_SCRIPT + 2 NOP |
| 0x17 | `RUN_STREAM_CONTROLLER` | 17 | run type-0x0D controller via `FUN_1003f6a0`/`FUN_10014004` |

The queue is copied by `SpriteSetQueue` (`0x1003b10e`) and attached at runtime
by VM opcode **`0xB9`** (`FUN_10018f65`) or `SpriteCopy`. Type-0x14 descriptor
lists preload 92 queues via `FUN_1001186a` (their builder `FUN_100125b0` has no
0x12 attach case). `SpriteAnimate` (`0x100358e0`) walks the queue per frame
through `FUN_1003a527`/`FUN_10039e0b`/`FUN_1003a042`/`FUN_1003a613`. All 95
queues are referenced: 92 by type-0x14 preload lists, 58 unique queues by
type-0x13 `0xB9`, and 21 by type-0x0E `0xB9`; the three without a sprite ref
(1240, 7301, 7302) are still attached by `0xB9`. 16 of 17 type-0x0D controllers
are used; 7378 is unreferenced. The command-length table lives in RTLIB32 `.data`
BSS at `0x1005e9c0` and is initialized by `FUN_10039f4c`, not present as raw
bytes in the DLL image. Full layouts, variants, consumer chains and confidence
notes are in [`analysis/script-vm/FRAGMENTS.md`](../../analysis/script-vm/FRAGMENTS.md);
per-command views are in `recovered-assets/sprite_queue_commands.csv` and
`recovered-assets/type0e_fragments.csv`.

### Encoded sizes of the special instructions

| Opcode | Encoded size (bytes) | Meaning |
|---:|---|---|
| `0x01` | `10 + 4 * u8[9]` | call script: target + flag@6, arg-var mask@8, local count@9, args |
| `0x59` | 0x1A (26) | conditional script call |
| `0x5A` | 0x12 (18) | conditional skip; condition byte@14, target delta@2, operands@6/@10 |
| `0x5B`, `0xE3` | `10 + padded_expr_len(expr@10)` | if expr == 0 skip +u32@2 else +u32@6 (`u32@6 == encoded size` in all 4,413 occurrences) |
| `0x5C` | 0x0C (12) | conditional halt |
| `0x68` | 6 | `JMP` + signed rel32@2 |
| `0xAF` | `6 + padded_expr_len(expr@6)` | expression statement; u32@2 == encoded size in all 19,558 occurrences |
| `0xA1` | `6 + padded_expr_len(expr@6)` | return expression; halt after storing result |
| `0xA2` | 2 | return/halt |
| `0xDA` | 16 header + embedded table | switch on variable; table at +u32@6 is data |
| `0xDB` | `16 + padded_expr_len(expr@16)` | switch on expression; table at +u32@6 is data |
| all other 78 | fixed, in `opcodes.json` | dispatcher sizes (e.g. `0x3C=6`, `0x5E=28`, `0xC0=50`) |

Expression payloads are 0x00-terminated and padded with one zero byte when the
unpadded length is odd. Switch tables consist of 12-byte records
`00 DC | value/idx u32 | target i32 | flag u8 | pad`, at `inst + u32@6`.
There are 81 tables in 78 scripts (scripts 339, 2523 and 5943 have two).

### Observed opcodes in the 2,342 type-0x13 scripts

There are 90 valid opcodes in the dispatcher; 38 occur in this corpus and 52
are defined but unused. The table lists every observed opcode. Semantics are
summarised from the handler traces; full operand layouts are in
[`opcodes.json`](../../analysis/script-vm/opcodes.json).

| Opcode | Mnemonic | Count | Encoding | Role / recovered semantics |
|---:|---|---:|---|---|
| 0x02 | `NOP` | 430 | 2 fixed | no operation |
| 0x0E | `CALL_B9D8` | 98 | 46 fixed | record-list operation (`FUN_1000b9d8`, 46-byte struct) |
| 0x10 | `CALL_A5F0` | 185 | 38 fixed | secondary record-list operation (`FUN_1000a5f0`) |
| 0x1B | `SET_GAME_STATE` | 46 | 4 fixed | set game mode byte; posts mode-change command |
| 0x2C | `CALL_21160` | 17 | 22 fixed | install/present a type-0x15 UI panel resource |
| 0x39 | `END_GAME_PROMPT` | 5 | 2 fixed | end-game/state reset message path |
| 0x3C | `FADE_OUT` | 15 | 6 fixed | UI fade/progress (`FUN_1000c4d0` opcode 0x3c) |
| 0x3D | `FADE_IN` | 12 | 6 fixed | UI fade/progress (`FUN_1000c4d0` opcode 0x3d) |
| 0x3F | `GET_SPRITE_BOUNDS` | 49 | 24 fixed | fetch type-0x14 sprite bounds into 4 destinations |
| 0x4D | `GET_SPRITE_POSITION` | 6 | 16 fixed | fetch sprite X,Y into 2 destinations |
| 0x5A | `IF_COND` | 1 | 18 | conditional skip using condition byte@14 |
| 0x5B | `IF_EXPR` | 4,001 | 10 + expr | conditional skip with inline RPN expression |
| 0x68 | `JMP` | 2,041 | 6 | unconditional relative jump |
| 0x6B | `CONFIG_SET` | 47 | 18 fixed | write entry in engine config table |
| 0x6D | `CLEAR_CALLBACKS` | 68 | 8 fixed | remove matching timer/callback record (mode 0) or clear |
| 0x71 | `SET_SPRITE_LEVEL` | 31 | 12 fixed | `SpriteSetLevel(sprite, level)` |
| 0x74 | `SET_3DF3` | 1 | 8 fixed | store value in engine state+0x3DF3 |
| 0x75 | `RES_CMD_75` | 58 | 8 fixed | activate/execute resource by id and type |
| 0x8E | `AUDIO_PLAY_CD` | 20 | 4 fixed | `AudioPlayCDTrack(track)` |
| 0x9C | `INI_READ_INT` | 17 | 16 fixed | read integer from `7THLEVEL.INI` |
| 0xA1 | `RETURN_EXPR` | 821 | 6 + expr | evaluate result, store it, halt |
| 0xA2 | `RETURN` | 313 | 2 | halt |
| 0xA4 | `SETUP_SCENE` | 6 | 30 fixed | scene/background setup (`FUN_10001000`) |
| 0xAF | `EVAL_EXPR` | 19,558 | 6 + expr | evaluate expression for side effects |
| 0xB4 | `CHANGE_PALETTE` | 10 | 8 fixed | copy type-0x11 palette and `SpriteChangePalette` |
| 0xB8 | `SET_SPRITE_POSITION` | 6 | 18 fixed | `SpriteSetPosition(sprite, x, y, 0)` |
| 0xB9 | `SET_SPRITE_QUEUE` | 161 | 14 fixed | attach type-0x12 queue to type-0x14 sprite |
| 0xC0 | `FORMAT_STRING` | 64 | 50 fixed | format message into destination string-id with args |
| 0xC2 | `SET_UI_TEXT` | 150 | 18 fixed | set UI resource value/format string |
| 0xC3 | `SET_UI_VALUE` | 36 | 12 fixed | set field+8 of a type-0x15 UI item |
| 0xC4 | `SCHEDULE_CALLBACK` | 90 | 18 fixed | schedule callback script id + args |
| 0xD2 | `AUDIO_STOP_CD` | 8 | 4 fixed | `AudioStopCD` |
| 0xD9 | `SEQUENCE_STEP` | 139 | 18 fixed | advance sequence resource / optional callback script |
| 0xDA | `SWITCH_VAR` | 7 | 16 + table | switch on resolved variable |
| 0xDB | `SWITCH_EXPR` | 74 | 16 + expr + table | switch on RPN expression |
| 0xDF | `RES_CMD_DF` | 280 | 8 fixed | alternate resource activation (unload path) |
| 0xE3 | `IF_EXPR_ALT` | 412 | 10 + expr | alias of 0x5B (same layout/handler logic) |
| 0xE4 | `INI_READ_STRING` | 18 | 16 fixed | string variant of `INI_READ_INT` |

The remaining 52 valid opcodes (script calls, UI setup, audio, property and
input operations, etc.) are fully documented in `opcodes.json` as
`observed_in_corpus: false`; their operand layouts were recovered from handler
disassembly. 140 possible `u16` values are invalid error arms.

## 3. Outputs

| Path | Contents |
|---|---|
| `decompiled-scripts/pseudo_c/res_XXXX.c` | 2,342 structural C-like lifts: `g[N]`/`l[N]` variables, labelled control flow, expressions, resolved extern names, resolved constant strings, switch cases |
| `decompiled-scripts/asm/res_XXXX.asm` | 2,342 readable disassemblies with raw bytes, labels and expression text |
| `decompiled-scripts/scripts.jsonl` | one JSON object per script (17 MB): metadata, CFG labels, every instruction, expressions, targets, calls, switch tables |
| `decompiled-scripts/index.json` | per-script summary and file links |
| `decompiled-scripts/fragments_0e.jsonl`, `asm_0e/`, `pseudo_c_0e/` | 82 type-0x0E step-pool fragments in the same schema |
| `analysis/script-vm/opcodes.json` | all 90 valid opcodes, operand layouts, variable-reference flags, handler addresses, semantics, expression-op table, invalid opcodes, `call_resolution` |
| `analysis/script-vm/builtins.json` | all 250 internal-builtin indices: arm lines, helper calls, evidence, confidence, observed counts; 62 named arms, all 19 observed indices (3,518 call sites) |
| `analysis/script-vm/dynamic_strings.json` | proof and call-graph evidence that non-`0x8000` string IDs are per-scene runtime slots; exact counts and what runtime data would resolve them |
| `analysis/script-vm/coverage.json` | counts, 15 validation checks, opcode histogram, external/builtin-call stats, reachability, string/extra coverage, resource layout |
| `analysis/script-vm/dispatch-map.json` | opcode → jump-table/handler mapping and DLL read-back verification |
| `analysis/script-vm/README.md` | full method, evidence, corrections and limitations (incl. builtins and dynamic strings) |
| `analysis/script-vm/FRAGMENTS.md` (same as `analysis/resources/FRAGMENTS.md`) | full type-0x0E/type-0x12 report: 27/27 checks, layouts, consumers, reference graph, confidence/unresolved |
| `analysis/resources/fragments_0e_0x12.json` + `fragments_analysis.py` | machine-readable per-record decodes, references, opcode catalog and validators |
| `recovered-assets/sprite_queues.csv`, `sprite_queue_commands.csv`, `sequence_step_calls.csv`, `type0e_*.csv` | readable queue/command/step/fragment tables |

Reproduce with:

```powershell
python tools/rt_vm/cli.py all       # validation + regeneration
python tools/rt_vm/cli.py validate  # validation summary only
```

## 4. Validation evidence

1. The BIN header, 14-slot key table, 9,440 records and all 2,342 scripts are
   parsed and bounds-checked.
2. The live dispatcher's byte-index and jump tables are read from
   `RTLIB32.DLL` at `0x1001fbd2`/`0x1001fa6e` and compared with the catalog
   (90 valid / 140 default; no mismatches).
3. Every script is decoded linearly. Each instruction's opcode, encoded size,
   expression extent/padding and switch-table range is checked; the partition
   is then required to equal the record size exactly. All 2,342 pass with
   `covered_bytes == size`.
4. Every explicit branch/switch target is an instruction boundary or script
   end. A CFG traversal from offset 0 finds 29,174 reachable instructions and
   127 unreachable instructions (1,284 B, in 78 scripts). The unreachable
   instructions are still decoded and attributed; they are dead/alternate
   compiler blocks, not leftover bytes.
5. All 82 type-0x0E fragments decode exactly with the same decoder; their
   instruction boundaries also match the runtime length switch `FUN_1001ea4b`.
6. Type 0x12 (95 records) is not VM bytecode and is not forced through the VM
   decoder (0/95). It is decoded as a sprite-queue command stream in
   `FRAGMENTS.md`: 95/95 records, 472 commands, exact byte partition; 27/27
   fragment checks pass.
7. The builtin inventory covers all 250 indices and every observed internal
   builtin call site (3,518/3,518) resolves to a recovered name.

## 5. Limits / unresolved items

- Mnemonics and operation summaries are descriptive recovery from handler code,
  not original author symbols (none survive). `opcodes.json.summary` is the
  authoritative per-opcode description and `handler_address` links back to the
  REA/Ghidra pseudocode.
- Pseudo-C is a **structural lift**, not recovered source. Control flow is
  represented with labels/gotos/switch; variable and local names are numeric.
  It is not intended to compile as-is.
- Dynamic string IDs (without bit 0x8000) cannot be resolved statically: 133
  direct operand refs (25 IDs) and 29 literal refs (8 IDs) are 1-based slots in
  a per-scene table selected by `state+0x3cc3`; no analyzed module calls
  `RtSetString`/`ResSetStringCount` (see `dynamic_strings.json`). Only
  constant IDs resolve statically.
- Internal builtins: all 19 observed indices (3,518/3,518 call sites) are named
  with evidence; 62 of 181 present switch arms are named overall. 111 present
  arms were never observed and remain `unresolved_present_arm` (8 further
  ambiguous fall-through arms; 69 default no-ops). Those unresolved arms are
  not claimed. Three observed names are medium confidence, the rest high.
- 127 instructions are not CFG-reachable from entry (see above).
- Type 0x0E fragments (82, 1,679 instructions) are step-driven VM instruction
  pools executed by `FUN_1001fe44`/VM opcode `0xD9 SEQUENCE_STEP`; 80/82 are
  statically reachable. Fragments 6926/6927 have no static reference, and 9
  `0xD9` sites select fragments through runtime globals (5 bindings computed).
- Type 0x12 records (95, 4,514 B, 472 commands) are sprite-queue command
  streams executed by `FUN_1003a613`/`FUN_1003a042` from `SpriteAnimate`, not a
  standalone VM stream. All 95 are referenced; two `0xB9` sites compute the
  queue id dynamically, and type-0x0D controller 7378 is unreferenced.
- The script-image base address is not stored in `G-NOME.BIN`; all script
  addresses are relative image offsets (file offset = `0x196B5 + offset`).
