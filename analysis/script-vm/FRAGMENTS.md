# G-NOME Rt fragment types 0x12 and 0x0E — structure, role and consumers

Task-3 follow-up to the resource-library report.  **Result: both types are
resolved as runtime-driven command/instruction containers, not ordinary
standalone scripts.**

* **Type 0x12** = *sprite queue*: a headerless, variable-length command stream
  copied into a sprite (`SpriteSetQueue`), walked one command per service tick,
  executed by `FUN_1003a613`/`FUN_1003a042`, and attached by VM opcode **0xB9**
  (`SET_SPRITE_QUEUE`) through `FUN_10018f65`.  It contains show-frame, hide,
  wait, frame-range/sequence, inline-VM-call and stream-controller commands.
* **Type 0x0E** = *step-driven VM instruction pool*: every record is a
  **homogeneous list of valid VM instructions** (one opcode class per record).
  It is **not** run by the script runner `FUN_1001fdc6`.  A step driver counts
  the instructions with `FUN_1001e9b0` (length switch `FUN_1001ea4b`) and
  executes exactly one selected instruction through the normal dispatcher
  `FUN_1001f1f7` with `FUN_1001fe44`.  In the shipped G-NOME scripts the only
  driver used is VM opcode **0xD9 `SEQUENCE_STEP`** (139 uses in 65 scripts).
  Opcodes 0x9A/0xA7 and internal builtins 0x5D/0x9B/0xA8 are valid alternate
  fragment drivers in RTLIB32 but occur **0 times** in the shipped scripts.

All structural claims below were validated across every record by
[`analysis/resources/fragments_analysis.py`](../resources/fragments_analysis.py):
**27/27 checks pass**, all 95 type-0x12 records (4,514 B, 472 commands) and all
82 type-0x0E records (63,730 B, 1,679 instructions) decode to their exact byte
lengths.  Full per-record data is in
[`analysis/resources/fragments_0e_0x12.json`](../resources/fragments_0e_0x12.json);
readable views are in `recovered-assets/sprite_queue*.csv`,
`sequence_step_calls.csv` and `type0e_*.csv`.

> The two type names above are descriptive, evidence-backed labels.  They are
> not claimed to be original 7th Level identifiers; no symbol table for these
> structures exists in the shipped binaries.

## 1. Method

Inputs: `analysis/resources/catalog.json` + `file_layout.json` (resource ids,
image offsets), the raw script image at key5 offset `0x196b5`, the script-VM
artifact `decompiled-scripts/scripts.jsonl` (2,342 type-0x13 scripts),
`decompiled-scripts/fragments_0e.jsonl` (82 type-0x0E decodes), and the
REA/Ghidra pseudocode of `RTLIB32.DLL`.

Key functions read (all addresses are RTLIB32 RVA/VA, image base 0x10000000):

| Address | Name / role |
|---|---|
| 0x10039f4c | `FUN_10039f4c` initialises the queue length table in BSS `DAT_1005e9c0` (RVA `0x5e9c0`) |
| 0x10039e0b | `FUN_10039e0b` queue command length switch (0x02 and 0x15 are dynamic) |
| 0x1003a527 | `FUN_1003a527` next-command walker; skips/targets 0x06 loop commands |
| 0x1003a042 | `FUN_1003a042` queue setup/open handler for 1,2,5,9,0xb,0x17; advances `sprite+0x14` |
| 0x1003a613 | `FUN_1003a613` per-tick queue dispatch (all command cases) |
| 0x100358e0 | `SpriteAnimate`: per-tick driver (`FUN_1003a613`, then `FUN_1003a042` when done) |
| 0x1003b10e / 0x1003b02a | `SpriteSetQueue` / `SpriteEmptyQueue` |
| 0x10018f65 / 0x10015ef7 | 0xB9 attach/empty logic / 0xB9 VM handler |
| 0x1001baf2 (inside `RtInit` 0x1001b484) | installs sprite callbacks: `SpriteSetMessageProc(...,FUN_1001effb)`, `SpriteSetMovieProc(...,FUN_10014004)` |
| 0x1001effb | message proc; case 0x15 runs the inline VM instruction via `FUN_1001f1f7` |
| 0x10014004 / 0x10014305 | movie proc / resolve record `+2` as type-0x0D controller and start it |
| 0x1001e9b0 | count type-0x0E instructions (`FUN_1001ea4b` step lengths) |
| 0x1001fe44 | execute one type-0x0E instruction at step index |
| 0x1001ea4b | instruction-length switch used by both above |
| 0x100162e6 → 0x1001918d | 0xD9 `SEQUENCE_STEP` handler → indexed fragment-step runner |
| 0x10015c3a → 0x10018443 | 0x9A handler → random script/fragment chooser (unused in corpus) |
| 0x10015de2 → 0x10018e4b | 0xA7 handler → sequential script/fragment chooser (unused in corpus) |
| 0x10003fad cases 0x5d/0x9b/0xa8 → 0x1000e231/0x1000e31f/0x1000e621 | VM builtins that call the same three fragment step runners (unused in corpus) |
| 0x1001fdc6 / 0x1001fcfe | normal type-0x13 script runner / load-and-run type-0x13 |
| 0x1001186a / 0x100114e5 | type-dispatch loader / raw cache loader (case 0x0E, 0x12) |

**BSS note.** The queue length table is *not* stored in RTLIB32.DLL: symbol
`DAT_1005e9c0` is in the `.data` BSS tail (RVA `0x5e9c0`, virtual size beyond
raw file; zero-fill in the file).  Its entries were recovered from the
immediate stores in `FUN_10039f4c` and confirmed by parsing all 95 records:
every command boundary lands exactly at the end of its record.

## 2. Type 0x12 — sprite queue

### 2.1 Container and format

* 95 records, 4,514 bytes, chunks 0/2/5/6/7/8; record sizes 2..154 bytes.
* A record has **no header**: it is a packed array of commands.  Each command
  starts with a little-endian `u16` opcode; its length is determined by the
  opcode (table below), except `0x02` and `0x15`, which carry a length field.
  All commands are 2-byte aligned in practice; every record ends on a command
  boundary.  There is no terminator command: the end of the copied buffer is
  record size (`sprite+0x18 = base + length`).
* Total commands = **472**.  21 distinct full opcode sequences occur among the
  95 queues; only 8 of the 24 defined queue opcodes appear.
* Parsed command counts: `0x01`=39, `0x02`=8, `0x06`=29, `0x08`=17,
  `0x0B`=164, `0x12`=176, `0x15`=22, `0x17`=17.

Length table initialised by `FUN_10039f4c` (bytes; only corpus-used opcodes
are reachable here, but the whole BSS table is shown for the walker):

| op | len | op | len | op | len | op | len |
|---:|---:|---:|---:|---:|---:|---:|---:|
| 0x01 | 0x16 | 0x07 | 0x16 | 0x0d | 6 | 0x13 | 6 |
| 0x02 | `0x0e+4*u32@6` | 0x08 | 2 | 0x0e | 6 | 0x14 | 2 |
| 0x03 | 2 | 0x09 | 0x2c | 0x0f | 8 | 0x15 | `u32@2` |
| 0x04 | 2 | 0x0a | 0x0e | 0x10 | 0x12 | 0x16 | 0x22 |
| 0x05 | 0x3c | 0x0b | 8 | 0x11 | 0x0c | 0x17 | 0x10 |
| 0x06 | 0x0e | 0x0c | 0x0e | 0x12 | 6 |  |  |

`FUN_10039e0b`: `if op==2: (8-u32@6)*-4+0x2e` (equals `0x0e+4*u32@6`);
`if op==0x15: return u32@2`; otherwise `DAT_1005e9c0[op]`.

### 2.2 Commands used by G-NOME

Mnemonics in the first column are **descriptive labels added here**, based on
the handler; they are not original symbol names.  `fields` names are from the
validated byte layout; all offsets are relative to the command start.

#### 0x01 — `SET_FRAME_RANGE` — 22 bytes — 39 commands

```
+0  u16 opcode = 0x0001
+2  u32 start_frame          (global-variable index if +18 != 0)
+6  u32 end_frame            (global-variable index if +19 != 0)
+10 u32 frame_count          OUTPUT written at runtime by FUN_10036cc1; 0 in all file copies
+14 u32 delay_ms / var index (signed -1 occurs once; global index if +20 != 0)
+18 u8  start_is_var
+19 u8  end_is_var
+20 u8  delay_is_var          (0 in all 39 records)
+21 u8  pad                   (0 in all 39 records)
```

Handler: `FUN_1003a042` case 1 calls
`FUN_10036cc1(sprite, start, start, end)`; this sets the sprite's frame
range/count state (`sprite+0x60`, `+0x68`, `+0x70`, flags) and returns the
frame count, stored back into command `+10`.  On later ticks `FUN_1003c860`
handles the timed range: `+10` is decremented; `+14` supplies the per-tick
delay (`sprite+0x58`); when the count reaches 0 (or `+14 == -1`) the command is
finished.  Observed values: `start_frame` 0×21, 1×8, 2×8, 5×1, variable-index
1275×1 (with both `is_var` flags=1); `end_frame` 0×14, 1×9, 2×9, 4×5, 6×1,
1275×1; `delay` 120 ms×17, 0×13, 66 ms×7, -1×1, 500 ms×1.

#### 0x02 — `SET_FRAME_SEQUENCE` — `0x0e + 4*count` bytes — 8 commands

```
+0  u16 opcode = 0x0002
+2  u32 delay_ms             (0, 60 or 0xffffffff=-1; global index if +11 != 0)
+6  u32 frame_count n        (2, 3 or 4 in corpus)
+10 u8  started_flag         (0 on disk; set to 1 by FUN_10042800 at runtime)
+11 u8  delay_is_var         (0 in all 8 records)
+12 u8  reserved/unused      (0 in all 8 records)
+13 u8  arg_var_mask          (bit i => args[i] is a global-variable index)
+14 u32 args[n]               (frame indices / global indices; 0xffffffff skipped)
```

Handler: `FUN_1003a613` case 2 → `FUN_10036e10(sprite,1,0)` then
`FUN_10042800`.  `FUN_10042800` reads the frame list, resolves masked args
through the sprite global table at `core+0x1420`, skips `0xffffffff`, and
configures the sprite's custom frame sequence; `-1` delay keeps the previous
delay (`if (delay != -1) sprite+0x58 = delay`).  Observed: counts `[4,2,3,3,2,2,4,4]`,
masks `[0,3,7,7,0,0,0,0]`; literal arg values are small frame indices, masked
args are global indices `0x4df..0x4e6`.

#### 0x06 — `LOOP_BACK_IF_COUNT` — 14 bytes — 29 commands

```
+0  u16 opcode = 0x0006
+2  u32 counter
+6  u32 reload
+10 u32 jump_offset          (relative to queue base)
```

Handled inline by `FUN_1003a527` (not by `FUN_1003a613`).  Algorithm:
if sprite flag bit 1 is set **or** `counter == 1`, fall through; otherwise if
`counter != 0`, decrement it and jump to `queue_base + jump_offset`; on
fall-through set `counter = reload` and advance 14 bytes.

**In the shipped data all 29 commands have `counter = reload = 0`**, so the
`counter != 0` branch is never taken and the command is inert.  Two records
(7039 at offset 32 and 7382 at offset 40) have `jump_offset = 16`, which does
land on a command boundary (the second 0x17 command).  This looks like a
compiled loop whose count fields are zero (or a dormant feature); runtime
behaviour is therefore “skip forward”, not a loop.  See Unresolved.

#### 0x08 — `HIDE_SPRITE` — 2 bytes — 17 commands

`u16 0x0008`; `FUN_1003a613` case 8 → `SpriteHide(core, sprite, 1)`.  Clears
the sprite's visible/queue flags.

#### 0x0B — `WAIT_MS` — 8 bytes — 164 commands

```
+0 u16 opcode = 0x000b
+2 u32 delay_ms             (literal in all; range 33..640)
+6 u8  started_flag         (0 on disk; FUN_10036be7 sets to 1 on first tick)
+7 u8  delay_is_var         (0 in all 164 records)
```

`FUN_1003a613` case 0xb → `FUN_10036be7`.  First tick: sets `+6=1` and
`sprite+0x50 = timeGetTime() + delay` (or resolves the global-variable index in
`+2` if `+7 != 0`); returns false.  Later ticks return true once
`timeGetTime() >= sprite+0x50`.  Delays: **33 ms ×154**, 500 ms×2, 250 ms×2,
120 ms×2, 66/240/480/640 ms×1 each.  33 ms is the 30 Hz animation frame step:
15 queues are exactly `(SHOW_FRAME, WAIT 33ms) × 8` followed by the inert 0x06.

#### 0x12 — `SHOW_FRAME` — 6 bytes — 176 commands

```
+0 u16 opcode = 0x0012
+2 u32 frame                (0xffffffff = -1 occurs once: default frame)
+6 u16 pad (0)
```

`FUN_1003a613` case 0x12 → `SpriteShow(core, sprite, frame, 1)`.  `SpriteShow`
compares the value with the sprite's frame/cel count (`sprite+0x74`); if
smaller it sets the current cel (`sprite+0x68`), otherwise falls back to the
sprite's default frame.  Frame values are mostly 0..~40; 0 is most common (26×).

#### 0x15 — `MESSAGE_INLINE_VM` — `u32@2` total bytes — 22 commands

```
+0  u16 message_type = 0x0015
+2  u32 total_length          (8, 16 or 20; equals command size)
+6  ... one encoded VM instruction of (total_length-6) bytes ...
```

The sprite core has a message callback installed by RTLIB32 `RtInit`
(`0x1001baf2`: `SpriteSetMessageProc(core, FUN_1001effb)`).  `FUN_1003a613`
case 0x15 calls `FUN_1003ae96(sprite, length)`, which copies the entire
command to the core message buffer (`core+0x640`), sets flags, and invokes
`FUN_1001effb`.  That handler switches on the first `u16`; for `0x15` it runs
the bytes at `+6` through the normal instruction dispatcher `FUN_1001f1f7`
(one instruction).  Decoded across all 22 records:

* **2** are an inline `0x02 NOP` (8-byte commands; records 556, 557).
* **20** are an inline `0x01 CALL_SCRIPT` (10 bytes for no args / 14 bytes with
  one literal arg; command size = 6 + instruction size):
  targets and counts: 8391×8, 8393×4, 8392×4, 8538×2, 6017×1, 6023×1
  (all type 0x13 scripts; 8393/8392 calls pass one arg 0..3).
* No message type 0x13/0x14/0x16 command occurs in type-0x12 data.

#### 0x17 — `RUN_STREAM_CONTROLLER` — 16 bytes — 17 commands

```
+0  u16 opcode = 0x0017
+2  u32 controller_resource_id   (all 17 are type 0x0D)
+6  u32 0
+10 u32 0
+12 u32 0
```

`FUN_1003a613` case 0x17 → `FUN_10036e10(sprite,1,0)` →
`FUN_1003f6a0` → `FUN_1003f869` invokes the movie callback installed by
RTLIB32 (`SpriteSetMovieProc(core, FUN_10014004)`).  With the real callback:
`FUN_10014004` calls `FUN_10014305(sprite, current_command)`, which reads the
dword at command `+2` as a resource id, gets the **type-0x0D** cache object
from `FUN_1001182d(id)+8`, binds it to the sprite (`sprite id`), sets
command `+6` to the controller's owner/sprite id and starts/pumps the
controller state machine (`FUN_10013fad`, `FUN_100143f8`, `FUN_10014b6c`, …).
So this command starts/attaches a type-0x0D streaming/animation controller
(the same 0x0D objects used by the sprite reference lists) and lets the movie
callback drive it.  Type 0x0D itself was already structurally described in
`analysis/resources/README.md`.

Observed links: 17 commands in **15** queues reference **16 distinct**
type-0x0D records: 6027, 6030, 6046, 6049, 7017, 7022, 7027, 7032, 7035,
7040, 7047, 7186, 7219, 7224, 7372, 7375.  The library contains 17 type-0x0D
records; **7378 is referenced neither by any queue 0x17 command nor by any
type-0x14 reference list** (nor anywhere else found) — it is unused.
Queues 7039 and 7382 contain two 0x17 commands each; the others one.

### 2.3 Variants (all 95 records)

21 distinct full command-opcode sequences.  Most common:

| count | sequence |
|---:|---|
| 19 | `[0x01]` |
| 15 | `[0x12,0x0b] × 8, 0x06` |
| 9 | `[0x12]` |
| 7 | `[0x01,0x08]` |
| 6 | `[0x15,0x01,0x12,0x15]` |
| 5 | `[0x02]` |
| 5 | `[0x17,0x0b,0x06]` |
| 5 | `[0x17]` |
| 4 | `[0x08,0x12]` |
| 3 | `[0x02,0x06]` |
| 3 | `[0x17,0x06]` |
| 2 | `[0x15]` |

The most visually obvious family is the 15-record 30 Hz animation queue:
show frame 0..7, wait 33 ms, repeat, trailing 0x06.  Other families are fade
out/in (`HIDE`, `SHOW`), timed frame ranges, and controller playback
(`0x17, WAIT, 0x06`).  Every record also carries its own full decode in the
supplemental JSON.

### 2.4 Runtime consumer chain (exact)

1. **Attachment.**  `SpriteSetQueue(core, sprite, bytes, len)` (`0x1003b10e`)
   allocates `len` bytes, copies the queue, records
   `sprite+0x10 = base`, `sprite+0x6c = len`, `sprite+0x18 = base+len`, then
   calls `FUN_1003a042(sprite)` to open the first command into
   `sprite+0x14`.  `SpriteEmptyQueue` (`0x1003b02a`) frees and clears.
   `SpriteCopy` (`0x10036138`) duplicates a sprite's queue if present.
   There is **no other setter**: `SpriteSetQueue` is called only by
   `FUN_10018f65` and `SpriteCopy` (`0x10036138`); `FUN_10018f65` is called
   only by the VM handler `0x10015ef7` (opcode 0xb9).
2. **Attachment by script / fragment.**  VM **0xB9 `SET_SPRITE_QUEUE`**
   (`0x10015ef7`) resolves `a0` (sprite id, `@+2`, flag `@+11`) and `a1`
   (queue id, `@+6`, flag `@+12`) and calls
   `FUN_10018f65(sprite, queue, mode@+10)`:
   * `queue == 0`: `SpriteEmptyQueue(sprite)` (after optionally
     `SpriteHide(sprite,1)` when mode != 0);
   * otherwise loads the type-0x12 resource via `FUN_1001186a(queue,0x12)`
     (→ `FUN_100114e5`, raw cache), then
     `SpriteSetQueue(core, sprite, cached_data, cached_size)`.
   * `mode != 0` also hides the sprite before attaching (`SpriteHide`).
3. **Per-tick execution.**  `SpriteAnimate` (`0x100358e0`) calls
   `FUN_1003a613(sprite)` on the current queue command (`sprite+0x14`); if the
   handler returns nonzero (command finished), it calls `FUN_1003a042(sprite)`,
   which advances `sprite+0x14 = FUN_1003a527(sprite)` (skipping/looping over
   0x06) and runs the setup switch for the new command.  Commands that are
   waiting (0x0b timer, 0x01 timed range, 0x02 sequence, 0x15 message, 0x17
   controller) return 0 until complete, so they stay current across ticks.
4. **Terminal/blocking handlers.**  `0x08`/`0x12` call `SpriteHide`/`SpriteShow`
   and return 1; `0x0b` uses `timeGetTime` (`FUN_10036be7`); `0x15` calls
   `FUN_1003ae96` and the message proc `FUN_1001effb`; `0x17` calls the movie
   proc `FUN_10014004`.

### 2.5 Reference graph across the library

| Reference source | Count | Notes |
|---|---:|---|
| type-0x14 sprite `resource_ids` | **92 unique queues**, each once | Generic loader loop in `FUN_100125b0` calls `FUN_1001186a(id,0x12)` (→ raw `FUN_100114e5` cache); **no 0x12 case exists in the switch**, so this is a preload reference, not an attachment. |
| literal `queue` in 0xB9, type-0x13 scripts | 146 occurrences → **58 unique queues** | 161 type-0x13 0xB9 commands total: 146 literal queue ids, 13 literal `a1=0` empty-queue calls, 2 variable-queue (`a1` flag=1) sites (see below). |
| literal `queue` in 0xB9, type-0x0E fragments | 21 occurrences → **21 unique queues** | all literal; 13 distinct sprite ids; from fragments 8545/8546/8575/8576/8612. |
| **union** | **95 / 95 queues** | every queue is referenced at least once. |
| queues not in any type-0x14 list | **3** | 1240, 7301, 7302 — attached only through literal 0xB9 commands (script 1229 attaches 1240; scripts 7260/7262/7270/7276/7281/7298 attach 7301/7302). |
| type-0x14-listed queues with no literal 0xB9 attach | **16** | 971, 6094, 6128, 6162, 6196, 6230, 7021, 7026, 7031, 7039, 7044, 7051, 7190, 7223, 7228, 7382. |

The 16 “preload-only” entries need explanation: two additional 0xB9 commands
use a **variable** queue operand (`queue=g[2147]`, at script 7276 address
0x9D29C and script 7298 address 0x9E41C) where
`g[2147] = ARRAY_GET(g[2142], index, 3)` (scripts 7276 and 7298).  That array
is populated at runtime, so some/all of the 16 may be
attached dynamically; the static artifact cannot resolve the array contents.
Queues 7021/7026/7031/7039/7044/7051/7190/7223/7228/7382 are the ten
0x17-bearing stream queues whose matching controllers are all in the type-0x0D
set; the remaining six are scene queues.  Whether every one of the 16 is
actually attached in any given playthrough remains open; the safest statement
is “type-0x14 preloaded, not named by any literal 0xB9”.

### 2.6 Confidence and unresolved (0x12)

**High confidence:** record partition/command boundaries and length rules
(95/95, 472/472); the eight used opcode layouts; `SpriteSetQueue`/walker/
`SpriteAnimate` call graph; 0x15 inline-VM payload structure (22/22); 0x02
length formula (8/8); 0x06 target/boundary inertness; 0x17→type-0x0D link
(17/17); reference counts.

**Medium confidence (field meaning, not structure):** the exact semantic names
of 0x01's start/end/delay fields (lifted from `FUN_10036cc1`/`FUN_1003c860`
sprite fields), 0x02's frame-array indexing and the `-1` delay rule, and the
exact role of 0x2c/0xc2 panel fields below (their structure is verified, their
consumer UI semantics are only partly decoded).

**Unresolved:** (a) all 0x06 counters/reloads are zero, so the loop-back path
is never exercised by the shipped data; whether this is intentional or a dead
compiler artefact is unknown.  (b) `a1=0` 0xB9 commands are empty-queue
operations; mode 0 vs nonzero on 0x17's `FUN_10018f65` arguments was not
exercised beyond the data's mode=0.  (c) 16 preload-only queues vs the two
dynamic `g[2147]` 0xB9 sites.  (d) controller 7378 is unreferenced; its data
pair (7379/7380) stays unused.  (e) queue opcodes beyond the eight used here
are described only at the walker/length level, not analysed as a full game
format.

## 3. Type 0x0E — step-driven VM instruction pool

### 3.1 Container and validation

* 82 records, **63,730 bytes**, **1,679 instructions**, chunks 5–8.
* Every record starts directly with instruction bytes (no header).  Its
  instruction boundaries are exactly those of the script-VM decoder; the
  length switch `FUN_1001ea4b` agrees with the `decompiled-scripts` walk:
  - 0x2c 22 B; 0xa9 34 B; 0xaf `u32@+2` bytes (padded expression statement);
  - 0xb9 14 B; 0xc0 50 B; 0xc2 18 B.
  Total `sum(decoded instruction lengths) = 63,730` for all 82 records, so
  `FUN_1001e9b0(id)` returns the same instruction count as the full linear
  decode (sum = 1,679).  No other opcode occurs.
* **Homogeneity:** every one of the 82 records contains a single opcode
  class.  There are 6 classes; 21 distinct full opcode sequences follow from
  different lengths.  Counts:

| class label (ours) | opcode | fragments | instructions | static 0xD9 refs | meaning / handler |
|---|---:|---:|---:|---:|---|
| `GLOBAL_ASSIGN_LIST` | 0xa9 | **51** | **1011** | 80 | `g[target_var] = resource_id`; handler `0x10015e8e`/`FUN_10018949` |
| `FORMAT_STRING_LIST` | 0xc0 | **21** | **538** | 29 | zero-arg FORMAT_STRING label copy; handler `0x10016093` |
| `SPRITE_QUEUE_BIND_LIST` | 0xb9 | **5** | **21** | 13 | literal SET_SPRITE_QUEUE pairs |
| `EXPR_STMT_LIST` | 0xaf | **3** | **48** | 4 | script calls (30) and `g[2150]=sprite_id` (18) |
| `UI_PANEL_INSTALL_LIST` | 0x2c | **1** | **20** | 1 | installs 20 UI panels (fragment 6319) |
| `UI_TEXT_LIST` | 0xc2 | **1** | **41** | 3 | sets 41 UI labels (fragment 8610) |
| **total** |  | **82** | **1679** | **130** |  |

### 3.2 Instruction layouts and record profiles

#### 0xA9 — `CALL_18949` / variable-transform assignment — 34 bytes — 1011 ops

```
+0  u16 opcode = 0x00a9
+2  u32 target_variable_index     (global table index; 19 distinct values 2090..2426)
+6  u32 record_count              (0..3; in corpus always 1)
+10 record_count × 8-byte operator records:
      +0 u32 operand / index
      +4 u8  operator   (0=assign, 1=add, 2=sub, 3=mul, 4=div, 5=or, 6=and, 7=mod)
      +5 u8  pad        (0)
      +6 u8  negate     (0)
      +7 u8  operand_is_var  (if nonzero, operand is resolved by FUN_10014e00(operand,1))
```

Handler `0x10015e8e` copies the 34-byte instruction, resolves each operator
operand where byte+7 != 0 through `FUN_10014e00`, then calls
`FUN_10018949` → for each record `FUN_10018a3c(current_value, record)` and
writes the final value back into the target variable (global if index <
0x13fe else local slot; `FUN_10014e00` semantics).  Operator truth table read
from `FUN_10018a3c`: 0 assign operand, 1 add, 2 subtract, 3 multiply, 4
divide (signed symmetric rounding), 5 OR, 6 AND, 7 modulo; unknown operators
yield 0; byte+6 negates the operand first.

**All 1,011 instances simplify to a single assignment:** count=1, operator=0,
negate=0, operand_is_var=0.  Target globals are 19 specific indices in
2090..2426; operands are all valid resource ids: **510 × type 0x15 text items**
and **501 × type 0x14 sprites**.  Examples: fragment 6320 (63 instructions)
writes g[2091]←6233, g[2090]←6232, …; fragment 6410 does the same for 63
entries.  (The opcodes.json summary of “loop count / resolve each index” is
correct; the record layout above extends it with the actual field offsets.)

#### 0xC0 — `FORMAT_STRING` — 50 bytes — 538 ops

```
+0  u16 opcode = 0x00c0
+2  u32 message_string_id     (LOW id: runtime dynamic string table; values 11,12,13,14,16,22,23,30)
+6  u32 destination_string_id (mostly key4 constant: 522/538 have bit 0x8000; 16 low runtime ids)
+10 u32 arg_count             (ALL 538 = 0)
+14 arg_count × 6-byte records {u32 value; u8 is_var; u8 pad};  (none present)
!  remainder zero-padded to 50 bytes
```

`FUN_10016119`? No — handler for 0xc0 is `0x10016093`; `FORMAT_STRING` with
message id, destination id, args; for zero args this is effectively a
localised label copy from the runtime message-string table (low id) into a
constant key4 destination string (or, for 16 records, a destination in the
runtime variable-string table, e.g. 0x1e).  Examples from fragment 6923:
`FORMAT_STRING(msg=dynstr(11), dest="Fire Weapon 1" /* key4+0x5c7 */, args=[])`
etc.  Message-id frequencies: 13×309, 14×95, 11×63, 16×25, 30×25, 12×13,
22×1, 23×1.  Dest const ids are key4 offsets of menu/control labels.

#### 0xB9 — `SET_SPRITE_QUEUE` — 14 bytes — 21 ops

```
+0  u16 opcode = 0x00b9
+2  u32 sprite_resource_id    (type 0x14)
+6  u32 queue_resource_id     (type 0x12)
+10 u8  mode                  (all 0)
+11 u8  sprite_is_var         (all 0)
+12 u8  queue_is_var          (all 0)
+13 u8  pad                   (0)
```

Handler `0x10015ef7` → `FUN_10018f65`, exactly the same call as type-0x13
0xB9.  All 21 corpus instances are literal, mode 0: 13 distinct sprites,
21 distinct queues, from fragments 8545 (4 pairs), 8546 (4), 8575 (4),
8576 (4), 8612 (5).  Example:

```
fragment 8545: SET_SPRITE_QUEUE(sprite=8547, queue=8552); (8554,8559); (8561,8566); (8568,8573)
fragment 8546: same sprites with queues 8553, 8560, 8567, 8574
```

#### 0xAF — `EVAL_EXPR` — `u32@+2` bytes — 48 ops

```
+0 u16 opcode = 0x00af
+2 u32 encoded_size (= instruction length)
+6 padded RPN expression (even length, 0x00 terminator/pad)
```

48 instructions: **30 are calls** to 22 distinct type-0x13 scripts (all
`argc=0`, `extra_locals=0`): 5965×4, 5968×6, and 5966/5967/5969..5986 ×1
each.  All 30 occur in fragment 5987.  The other **18 are assignments**
`g[2150] = <type-0x14 sprite id>` (IDs 7311, 7313, …, 7351, odd), split 9 in
fragment 7367 and 9 in 7369.  No other expression shape occurs.

#### 0x2C — `CALL_21160` — 22 bytes — 20 ops

```
+0  u16 opcode = 0x002c
+2  u32 panel_text_resource   (type 0x15; 20 distinct IDs 6233..6271 odd)
+6  u32 associated_script     (all 6290, type 0x13)
+10 u32 10                    (constant across all 20; copied into panel state)
+14 u32 0                     (constant)
+18 u16 30                    (constant)
+20 u8  panel flag            (all 0)
+21 u8  script flag           (all 0)
```

Handler `0x10015380` resolves +2/+6 through `FUN_10014e00` and calls
`FUN_10021160`, which loads the type-0x15 text item, tears down the previous
panel, and calls `FUN_10021256` to copy the entire 22-byte command into the
new panel state (`panel+0xc`), then `FUN_100212ec`.  All 20 occurrences are in
**one fragment, 6319**; each sets a successive text item (`g[...]`/panel
entry) with the same associated script 6290.  The semantics of the constant
+10=10/+18=30 fields are not decoded further; they are preserved in the
supplemental JSON.

#### 0xC2 — `SET_UI_TEXT` — 18 bytes — 41 ops

```
+0  u16 opcode = 0x00c2
+2  u32 ui_resource_id      (type 0x15; ALL 41 = 8537)
+6  u32 value               (ALL 41 = 0)
+10 u32 format_string_id    (41 distinct key4 constant ids, 0x9e1e..0xa182)
+14 u8  ui_is_var           (all 0)
+15 u8  value_is_var        (all 0)
+16 u8  formatted           (all 0)
+17 u8  pad
```

Handler `0x10016119` → writes the format string (or wsprintf result if
formatted) into UI item +0x50 and calls `FUN_10020b1a`.  All 41 are in
**fragment 8610**, all on UI item 8537, and set menu labels (first ones:
“Start a Game”, “Start a Multi-Player Game”, “View HAWCs and Installations”,
“Change Game Options”, “Start a New Game”, …).  Exact format-string texts are
in the supplemental JSON.

### 3.3 How type-0x0E is executed — the used path (0xD9)

`FUN_1001fcfe` (the normal script entry) explicitly calls
`FUN_1001186a(resource,0x13)`; it only runs type-0x13.  Type-0x0E is instead
loaded/executed by the step helpers:

```
VM dispatcher FUN_1001f1f7 (case 0xd9)
  -> FUN_100162e6: resolve struct; fragment id via FUN_10014e00(id_or_var, flag@16),
                   callback id via FUN_10014e00(id_or_var, flag@17)
       -> FUN_1001918d
            FUN_1001e9b0(fragment_id)          # FUN_1001186a(id,0x0e) -> FUN_100114e5 raw cache
                                               # walk with FUN_1001ea4b, returns instruction count
            read index variable (global state+0x3e2f or local frame)
            if index < count: FUN_1001fe44(fragment_id, index)
                               FUN_1001186a(id,0x0e) -> raw bytes
                               skip `index` instructions with FUN_1001ea4b
                               set ctx->current_resource = id; depth++; 
                               FUN_1001f1f7(state, ..., next_instr_ptr, 0)   # exactly ONE instruction
            else if call_on_wrap && callback_id: FUN_1001fcfe(callback_id)   # type-0x13 script
            else return 1
            if increment: index=(index+1)%count; write back
```

`FUN_1001fe44` is thus *not* a script runner: it runs one instruction of a
type-0x0E record per call.  Type-0x0E records therefore have no terminal/halt
instruction and are never entered through `FUN_1001fcfe`/`FUN_1001fdc6`.

**0xD9 instruction layout (18 bytes):**

```
+0  u16 opcode = 0x00d9
+2  u32 fragment_value        (literal type-0x0E id if +16==0, else variable index)
+6  u32 callback_value        (literal type-0x13 id if +17==0, else variable index)
+10 u32 index_variable_index  (ALWAYS treated as variable index: <0x13fe global, else local slot+0x13fe)
+14 u8  call_on_wrap          (if index>=count and callback !=0 -> run callback script)
+15 u8  increment             (if nonzero, increment index modulo count and store back)
+16 u8  fragment_is_var       (0 in 130, 1 in 9)
+17 u8  callback_is_var       (0 in all 139)
```

Evidence: `FUN_100162e6` re-assembles the fields from the 18-byte handler
argument; `FUN_1001918d` reads `*(u32*)(p+2)`, `*(u32*)(p+6)`,
`*(u32*)(p+10)`, bytes `+14`, `+15`.  `FUN_1001918d` resolves the index
variable directly with the same global/local rule as `FUN_10014e00(index,1)`.

Corpus totals (**all validated from scripts.jsonl**):

* **139** type-0x0D9 instructions in **65** of 2,342 type-0x13 scripts
  (14 in script 7732, 13 in 7950, 9 in 6343, 6 in 7944, 4 in 6345/7278/8307).
* **130 literal** fragment ids → **76 distinct** type-0x0E records; every
  literal target has type 0x0E (0 failures).
* **9 variable** fragment operands using five globals: `g[2102]`, `g[2106]`,
  `g[2109]`, `g[2186]`, `g[2188]`.  Static EVAL_EXPR assignments in scripts
  bind them to type-0x0E resources: g[2102]→{6412,6414,6416},
  g[2106]→{6413,6415,6417}, g[2109]→{6412,6414,6416},
  g[2186]→{7595,7596}, g[2188]→{7597,7598}.
* **Callbacks:** 10 rows, all `call_on_wrap=1`, callback id **7453** (6 rows)
  or **7965** (4 rows), both type-0x13 scripts.  Rows: script 7278 (1),
  7452 (1), 7606 (1), 7716 (1), 7731 (1), 7732 (1) use 7453; script 7956
  (2), 7957 (1), 7958 (1) use 7965.
* **increment=0 in all 139 rows.**  The script is expected to update the
  index variable itself; callbacks fire only when that variable is out of
  range (`>= count`) and `call_on_wrap=1`.
* index variables: **106 local** (`>=0x13fe`; mostly l[0] 67×, l[1] 22×) and
  **33 global**.
* **Reachability:** 76 statically referenced fragments + 4 recoverable via
  dynamic bindings (7595–7598; 6412–6417 were already static) = **80 / 82**
  fragments reachable from a 0xD9 in a type-0x13 script.  The two with no
  reference found anywhere are **6926 and 6927** (both FORMAT_STRING_LIST,
  26 and 10 instructions), likely dead/unused data.

### 3.4 Alternate fragment entry points — valid but unused in G-NOME

The same three step helpers have other callers in RTLIB32; all are absent
from the shipped type-0x13 corpus (`scripts.jsonl` counts are 0):

| Entry | Handler / helper | Behaviour | Uses in shipped scripts |
|---|---|---|---:|
| **0x9A** `CALL_IF_COND_ALT2` | `0x10015c3a` → `FUN_10018443` | 30-byte struct: `+2 count`, `+3 last-index`, `+4 mode`, `+5 mask/flag`, `+6 u32[6]`. mode==0 → random type-0x13 script from the list (`FUN_1001fcfe`); mode!=0 → random instruction index of type-0x0E fragment id at +6 (`FUN_1001e9b0` count, `FUN_1001fe44` step). Chosen index written back at +3. | **0** |
| **0xA7** `CALL_IF_COND_ALT3` | `0x10015de2` → `FUN_10018e4b` | Same 30-byte layout. mode==0 → sequential type-0x13 script list; mode!=0 → sequential step through type-0x0E fragment (`+3` increments, wraps by count). | **0** |
| builtin **0x5D** | `FUN_10003fad` case 0x5d → `FUN_1000e231` → `FUN_1001918d` | stack-driven variant of the 0xD9 index step | **0** |
| builtin **0x9B** | case 0x9b → `FUN_1000e31f` → `FUN_10018443` | stack-driven random script/fragment chooser | **0** |
| builtin **0xA8** | case 0xa8 → `FUN_1000e621` → `FUN_10018e4b` | stack-driven sequential script/fragment chooser | **0** |

Additional negative evidence: type-0x13 scripts contain **0** literal
type-0x0E resource ids in `0x75`/`0xDF` activation operands; type-0x14 sprite
descriptor reference arrays contain **no** type-0x0E ids; type-0x10 lists only
reference type 0x14/0x0c.  Therefore, in the shipped G-NOME scripts, the only
type-0x0E IDs are the 130 literal and 9 variable `0xD9` operands (plus the
static variable assignments that feed those 9).

**Where the 0x0E ids come from:** they are **not** in sprite type-0x14
descriptors and not in type-0x10 lists.  They are immediate operands in
type-0x13 bytecode (`0xD9 dword@+2`), except the 9 cases that read one of the
five global variables above; those globals are set by ordinary type-0x13
EVAL_EXPR instructions (e.g. script 6365 sets g[2106]=6413,g[2102]=6412;
script 7539/7540/7547 set g[2186]/g[2188] to 7595..7598).  That fully closes
the reference path.

### 3.5 Representative fragments (what the pools are for)

* **5987** — 30 × 0xAF, each calling a distinct type-0x13 script (5965..5986).
  Script 5964 does `l[1] = NetDPListen(&g[1991])` in a loop and calls
  `SEQUENCE_STEP(seq=5987, index_var=l[1])`; the network event code selects a
  handler from this 30-call table.  This is an **event-dispatch table**.
* **8610** — 41 × 0xC2 on UI item 8537: all main-menu labels in order (key4
  constant strings).  **Menu text initializer.**
* **6923** (63 opcodes 0xC0) and the other 20 C0 fragments — zero-arg
  FORMAT_STRING copies from the dynamic message-string ids (11/13/14/…) into
  key4 labels (“Fire Weapon 1”, “Turn Left”, “Increase Throttle”, …).
  **Localisation / control-label setup.**
* **6319** — 20 × 0x2C: installs 20 type-0x15 UI panels from text resources
  6233..6271 (odd), all with associated script 6290.
* **8545/8546/8575/8576/8612** — 21 × 0xB9: set sprite queues for groups of
  4–5 sprites (two variants per group, e.g. 8545 vs 8546 differ only in queue
  ids).  **Queue binding lists.**
* **51 × 0xA9 fragments** — set 19 global variables (2090..2426) to type-0x14
  sprite or type-0x15 text resource ids: **UI/resource table initialisation**
  (e.g. 6320 sets 63 consecutive globals to alternating text/sprite ids).
* **7367 / 7369** — 9 × 0xAF each: assign `g[2150]` to 18 type-0x14 sprite
  ids (7311..7351 odd): dynamic menu/sprite list initialisation.

This explains the observed opcode mix: the 0x0E pool is not code with
control flow; it is **short typed action lists used as switch/event tables or
screen initialisers**, with one instruction selected per call.

### 3.6 Confidence and unresolved (0x0E)

**High confidence:** format/decode (82/82, 1,679 instructions, 63,730 bytes,
exact FUN_1001ea4b lengths); homogeneous 6-class partition; all operand
counts/types; 0xD9 139/65, literal/dynamic split, callback links, dynamic
binding scan and reachability; absence of 0x9A/0xA7/builtins from the shipped
script corpus; no type-0x14 references; exact call chains above.

**Medium confidence:** exact role labels (event dispatch / menu initialiser /
queue binding etc.) are inferred from observed operands and the known handlers,
not from original source; the 0x2C constant fields +10=10/+18=30 and whether
`a1=6290` is a callback vs. panel descriptor were copied into panel state but
not fully semantic-decoded.

**Unresolved:** (a) 6926 and 6927 have no reference from any shipped script;
they may be dead, debug, or reachable only from an unshipped/overwritten
script.  (b) The 9 dynamic 0xD9 fragment ids depend on runtime globals; our
binding scan lists all static assignment sites found (5 vars, 13 assignments),
which is a potential-reachability result, not a proof of every runtime value.
(c) Could a type-0x0E id be reached through a generic numeric equality other
than typed operands?  No other typed path exists in RTLIB32; D9 literals and
the five globals are the only static sources found.  (d) The unused alternate
drivers (0x9A/0xA7/builtins) are fully described at handler level but cannot be
tested against data because they do not occur in G-NOME's scripts.

## 4. Automated checks (27/27 pass)

Run `python analysis/resources/fragments_analysis.py`:

```
27 checks, 0 failed
0x12.records: 95 records, 4514 bytes
0x12.command_partition: 472 commands exactly cover all 95 records (4514 bytes)
0x12.all_referenced: type-0x14=92, b9(type13)=58, b9(0x0e)=21, union=95
0x12.preload_vs_attach: 16 type-14-listed queues not literal-b9 attached; 2 dynamic g[2147] sites
0x12.b9_only_refs: [1240,7301,7302]
0x12.op17_controllers: 17 cmds / 15 queues / 16 controllers; 7378 unreferenced
0x12.op06_inert: 29 LOOPs, all counter=reload=0; 2 nonzero targets valid boundaries
0x12.op15_messages: 22 messages = 2 NOP + 20 CALL_SCRIPT (all targets type13)
0x12.op02_sequence: 8 commands, size=0x0e+4*count, masks [0,3,7,7,0,0,0,0]
0x0e.all_82_decode_with_FUN_1001ea4b_lengths: 82 / 1679 / 63730
0x0e.opcode_counts: 2c=20 a9=1011 af=48 b9=21 c0=538 c2=41
0x0e.homogeneous_classes: 51+21+5+3+1+1
0x0e.a9_assignments: 1011 single assignments, 19 globals, operands 510x0x15 + 501x0x14
0x0e.c0_formats: 538, all arg_count=0 (522 const dest / 16 dynamic dest)
0x0e.b9_bindings: 21 literal, 13 sprites / 21 queues
0x0e.ui_settings: 20 2c + 41 c2
0x0e.af_expr: 30 calls / 22 targets + 18 g[2150] sprite-id assignments
0x0e.d9_all_literal_targets_are_0e: 139 d9 in 65 scripts, 130 literal / 9 dynamic
0x0e.d9_callbacks: 10 callbacks (7453x6, 7965x4), call_on_wrap=1, increment=0
0x0e.d9_dynamic_bindings: 6412..6417 and 7595..7598
0x0e.reachability: 76 static + 4 dynamic = 80; 6926/6927 unreferenced
0x0e.alternate_entry_points_unused: 9a=0 a7=0 builtins=0 75/df literal 0e=0
0x0e.no_type14_refs
```

## 5. Proposed corrections / follow-ups for canonical artifacts

The following are **proposed** edits outside this task's write scope; the
lead may fold them into canonical docs:

1. `analysis/resources/README.md` and `analysis/script-vm/README.md`:
   replace “0x12 data-like/sprite fragment, role unresolved” with **sprite
   queue (command stream, 8 opcodes; consumer SpriteSetQueue/SpriteAnimate)**,
   and “0x0e VM-like fragments, invocation unknown” with **step-driven VM
   instruction pool; invoked by 0xD9 SEQUENCE_STEP through
   FUN_1001918d → FUN_1001e9b0/FUN_1001fe44**.
2. `decompiled-scripts/README.md`: type-0x0E fragments are not standalone
   scripts; add the step-pool explanation / reference to this report.
3. `analysis/script-vm/opcodes.json` `0xa9`/`0x9a`/`0xa7`/`0xd9`/`0xb9`
   summaries can cross-reference the verified layouts in §2.2/§3.2/§3.3 (the
   0xa9 summary is essentially correct; add the operator-record layout and
   “all corpus count=1/operator=0”).
4. Asset inventory: add `sprite_queues.csv`/`sprite_queue_commands.csv`
   (recovered-assets, already written), `sequence_step_calls.csv`,
   `type0e_*.csv`.
5. Note for future tooling: queue length table is BSS (`DAT_1005e9c0`,
   RVA `0x5e9c0`) initialised by `FUN_10039f4c`; do not try to read it from
   the on-disk DLL image.

## 6. Deliverables from this task

| Path | Contents |
|---|---|
| `analysis/script-vm/FRAGMENTS.md` | This report. |
| `analysis/resources/FRAGMENTS.md` | Same report, discoverable next to the resource artifacts. |
| `analysis/resources/fragments_0e_0x12.json` | Full machine-readable structures, per-record decodes, references, 27 checks (~900 KB). |
| `analysis/resources/fragments_analysis.py` | Reproducible validator/generator for this report's data and the CSVs. |
| `recovered-assets/sprite_queues.csv` | 95 queue records: size, opcodes, sprite refs, b9 attachments, reachability. |
| `recovered-assets/sprite_queue_commands.csv` | 472 decoded queue commands with offsets, opcodes, sizes, operands. |
| `recovered-assets/sequence_step_calls.csv` | 139 0xD9 sites with fragment/callback/index-var fields. |
| `recovered-assets/type0e_fragments.csv` | 82 fragments: class, instruction count, opcode mix, d9 refs, reachability. |
| `recovered-assets/type0e_global_assignments.csv` | 1011 `a9` assignments (fragment, target global, resource id/type). |
| `recovered-assets/type0e_script_calls.csv` | 30 `af` calls from fragment 5987 to 22 type-0x13 scripts. |
