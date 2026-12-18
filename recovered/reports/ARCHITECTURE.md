# G-NOME runtime architecture (recovered from the binaries)

This report records what the decompiled code establishes about how G-NOME
starts, loads its content, and runs its game logic. Addresses are virtual
addresses in the un-rebased images; function links point at the canonical
REA/Ghidra pseudocode.

## 1. Disc image and game directory

`G_NOME.CUE` describes a mixed-mode CD image: track 1 is `MODE1/2352` data and
tracks 2–19 are audio. Track 2's `INDEX 00` is at MSF `23:27:23`, i.e. sector
`105,548`, so track 1 has 105,548 raw sectors. `tools/extract_g_nome.py` copies
the 2,048-byte user-data area (offset 16 in each 2,352-byte sector) to produce
`work/G_NOME_Track1.iso`; that ISO 9660 volume is named `G_NOME` and has
105,396 logical blocks.

The disc's `G-NOME/` directory is the installed game payload used here. It
contains 80 data subfiles named `G-NOME.NNN` (indices 0–99 with gaps), the Rt
script/resource library `G-NOME.BIN`, the Rt plugins, the RenderWare
runtime/drivers, the launcher and multiplayer front-end, movies and
documentation. The sibling
`KRONDOR/` and `DOMINION/` folders are separate playable demos and the
`DIRECTX/`, `MPLAYER/`, `WIN95/` folders are bundled installers/third-party
runtimes; they are not part of the G-NOME game code recovered here.

The PE modules in `G-NOME/` are all 32-bit x86 Windows PE files:

| Module | Exports | Ghidra functions with bodies |
|---|---:|---:|
| `G-NOME.EXE` | 0 | 81 |
| `RTLIB32.DLL` | 319 | 1,368 |
| `RENDER.R32` | 260 | 692 |
| `NETGN.R32` | 57 | 288 |
| `SMACKER.R32` | 8 | 99 |

The complete table, including external imports and exact byte coverage, is in
[COVERAGE.md](COVERAGE.md).

## 2. Bootstrap: `G-NOME.EXE` → `RTLIB32!RtStartup`

`G-NOME.EXE` is a small MSVC CRT harness, not the game engine. Its CRT entry
`entry` at `0x401290` reaches the WinMain-shaped routine at `0x401000`
([pseudocode][boot]); that routine:

1. looks for an existing window of class `VIEW_CLASS` with `FindWindowA`;
2. otherwise calls `RtStartup(hInstance, hPrevInstance, lpCmdLine)` at
   `RTLIB32!0x1001bc18` ([pseudocode][rtstartup]) and stores the returned
   runtime handle;
3. pumps the message queue while calling `RtService(handle)` (the
   `0x4010b1` loop) and finally calls `RtFree(handle)`.

`RtStartup` calls `RtInit`, takes its own executable path with
`GetModuleFileNameA`, replaces the extension with `.BIN`, and passes that path
to `FUN_1001dd15`. This is the concrete link from `G-NOME.EXE` to
`G-NOME.BIN`: the game's main program is the `.BIN` file next to the one-line
launcher, not an executable embedded in the `.EXE`.

Evidence:

- [G-NOME.EXE `entry`][entry], [`FUN_00401000`][boot], [`FUN_004010b1`][loop].
- [RTLIB32 `RtStartup`][rtstartup], [`RtService`][rtservice], [`RtFree`][rtfree].
- [`FUN_1001dd15`][loadbin] resets the Rt state and calls `FUN_1001d0d4` to load
  the `.BIN` library, then shows the window and starts scene processing.

## 3. G-NOME.BIN: the Rt resource library and program image

`G-NOME.BIN` is a 7th Level "Rt" resource library, not a PE executable. The
loader is `ResOpenFile` at `RTLIB32!0x10045d57` ([pseudocode][resopen]), called
from `FUN_1001d73a` ([pseudocode][loadres]) after `MakeFullPath`. The format is
described in [G-NOME.BIN format](G_NOME_BIN_FORMAT.md) and parsed by
`tools/rt_resources.py`. In summary:

- a 0x1A8-byte checksummed header carries magic `0x4c37`, version word 2,
  sizes/offsets of the key tables, and 11 cumulative chunk sizes;
- 9,440 10-byte resource records at `0x1A8` describe
  `{u8 type, u8 subfile, u32 offset, u32 size}`; subfile `n` means
  `G-NOME.%03d`;
- 11 script-image chunks (1,020,546 bytes) are loaded from file offset `0x196b5`
  into memory and resources of types `0x0d`–`0x16` address them by image offset;
- separate key tables hold 86 initial variables, the constant-string blob, 306
  imported script function names, the three plugin names and per-import plugin
  indices;
- 2,342 resource entries have type `0x13` (Rt script bytecode).

After loading, `FUN_1001d73a` reads the numeric resource id in header field
`+0x58` via `FUN_10046992` and stores it in the runtime. `FUN_1001d0d4` then
calls `FUN_1001fcfe` on that id; resource #0 is a type-`0x13` script of 38 bytes
at file offset `0x196b5`. `FUN_1001fcfe` loads it through `FUN_1001186a(…, 0x13)`
→ `FUN_100114e5` and runs it with the bytecode interpreter `FUN_1001fdc6` →
`FUN_1001f1f7`. This is the root of all G-NOME game logic.

Evidence: [`FUN_1001d0d4`][loadbin2], [`FUN_1001d73a`][loadres],
[`FUN_10046992`][mainid], [`FUN_1001fcfe`][runmain],
[`FUN_1001186a`][rtload], [`FUN_100114e5`][loadscript],
[`FUN_1001fdc6`][runscript], [`FUN_1001f1f7`][dispatcher].

The first two instructions of resource #0 are `0xA4` (an Rt scene/background
setup operation at `0x10015d95` → `FUN_10001000`/`FUN_10001039`) and `0x74`
(`FUN_1001593b`). The complete script-language recovery and all 2,342 decoded
scripts are in [SCRIPT_VM.md](SCRIPT_VM.md) and `decompiled-scripts/`. The same
decoder also recovers 82 type-0x0e VM instruction pools that are executed one
instruction at a time by `FUN_1001fe44` via VM opcode `0xD9 SEQUENCE_STEP`, and
95 type-0x12 sprite-queue command streams (472 commands) executed by
`SpriteAnimate`/`FUN_1003a613`. Both are resolved in
[Fragments](<../../analysis/script-vm/FRAGMENTS.md>).

## 4. Rt plugins and the script-visible API

`G-NOME.BIN`'s plugin-name table is `render\0netgn\0smacker\0` (header key 10).
`FUN_100101c6` ([pseudocode][plugload]) reads that table, builds `<name>.r32`,
calls `LoadLibraryA`, and passes each module to `FUN_10010344`
([pseudocode][plugininit]). `FUN_10010344` requires the exported `RtLibInit`
and records the plugin's returned interface in a 0x3C-byte descriptor. The three
shipped plugins are:

- **`RENDER.R32`** — the game's 3D renderer and large game API (260 exports).
- **`NETGN.R32`** — DirectPlay-based networking (`DPLAYX.dll`), 57 exports.
- **`SMACKER.R32`** — Smacker video bridge to `SMACKW32.DLL`, 8 exports.

`FUN_100104aa` ([pseudocode][externbind]) then loads header key 11 (306
NUL-separated names) and key 12 (306 plugin indices) and resolves every name
with `GetProcAddress` against the loaded plugin handles. The table is sorted by
plugin: entries 0–244 belong to `render`, 245–299 to `netgn`, and 300–305 to
`smacker`. This is the binding used by the script VM when a script calls an
external game/rendering/network/video function. The full list is in
[`recovered/manifest/exports.json`](../manifest/exports.json) and
`analysis/resources/externs.json`.

## 5. Rendering: `RENDER.R32` → `RWL20.DLL` → `RWDL8*.DLL`

`RENDER.R32` is the game-specific renderer. `FUN_10025193`
([pseudocode][rwload]) calls `LoadLibraryA("rwl20.dll")` and resolves several
hundred RenderWare entry points with `GetProcAddress` into an internal jump
table; a failure is fatal to the renderer. `RWL20.DLL` is RenderWare 2.0. It
contains the RenderWare driver-loading helper (`FUN_1003c250`,
RenderWare internals, not published here) that appends `.dll` and calls `LoadLibraryA`; the four
`RWDL8A20.DLL`–`RWDL8D20.DLL` modules export `_rwdev`, the RenderWare display
device interface. The four driver DLLs are the 8-bit display-device backends;
they import `wing32.dll` and the usual GDI/USER/KERNEL APIs.

`RENDER.R32` itself exposes gameplay-level functions such as `Init3D`,
`AddObject`, `AnimateFrame`, `ObjectMoveForwardUp`, `LightAddPoint`,
`GetCameraPos`, `ExplodeModel`, and the `List*` containers. The recovered
export list is in [EXPORTED_API.md](EXPORTED_API.md).

## 6. Networking, video, and multiplayer

- **`NETGN.R32`** imports `DPLAYX.dll` and exposes `DP*`/`NetDP*` functions;
  `RtLibInit`/`RtLibFree` make it an Rt plugin. It handles session enumeration,
  player lists, message send/receive and delta/state synchronization.
- **`SMACKER.R32`** exports six script-visible `Smacker*` functions and imports
  the third-party `SMACKW32.DLL` (`SmackOpen`, `SmackDoFrame`, `SmackToBuffer`,
  etc.). `SMACKW32.DLL` is RAD's 32-bit Smacker decoder; its original
  Borland-style PE has zero `VirtualSize` fields, so `tools/normalize_smackw32.py`
  repairs six section-header bytes on a copy for Ghidra analysis (code/data
  and addresses unchanged).
- **`MPLAYNOW.EXE` / `MPN.DLL`** are the separate MPlayer/multiplayer lobby
  front-end (`MplayNow` export); the CD also carries the compressed MPlayer
  installer set under `/MPLAYER/`. They are included in the PE decompilation
  inventory but are not part of the Rt engine startup chain.
- **`G-NOME.EXE` / `RTLIB32.DLL`** also carry the 2D sprite, palette, font,
  input, timer, CD-audio, wave/MIDI and DirectDraw glue used by the Rt UI and
  the scripts.

## 7. Where to read the decompiled code

- `recovered/src/<module>/<module>.pseudocode.c` — all bodies of one module in
  address order with export annotations.
- `decompiled/<module>/functions/<address>.c` — canonical per-function
  pseudocode with full REA provenance header and resume metadata.
- `decompiled/<module>/decompile-index.json` — per-function inventory, body
  ranges, hashes and status.
- `recovered/manifest/exports.json` — every PE export mapped to its recovered
  body.
- `analysis/rea/*.decompile-all.json` — full REA Evidence for each module.
- `recovered/reports/COVERAGE.md` — totals and known gaps.
- `recovered/reports/SCRIPT_VM.md` — G-NOME.BIN script virtual machine and all
  decoded script resources.

## 8. Limits of the recovery

This is a static decompilation, not an original-source leak. Ghidra recovers
procedures from entry points, exports, calls, and data references; it cannot
prove that every byte of every module is reachable or that no hand-written
assembly/embedded code was missed. The runtime inventory contains 6,291
procedures with bodies and 1,408 imported/external functions, with zero
decompiler failures. The Rt script bytecode is decoded separately because it
is not x86 code. The Pseudocode is suitable for reading and reimplementation
work; it is not presented as drop-in compilable C.

[boot]: <../../decompiled/G-NOME.EXE/functions/0x401000.c>
[entry]: <../../decompiled/G-NOME.EXE/functions/0x401290.c>
[loop]: <../../decompiled/G-NOME.EXE/functions/0x4010b1.c>
[rtstartup]: <../../decompiled/RTLIB32.DLL/functions/0x1001bc18.c>
[rtservice]: <../../decompiled/RTLIB32.DLL/functions/0x1001c130.c>
[rtfree]: <../../decompiled/RTLIB32.DLL/functions/0x1001b3fa.c>
[loadbin]: <../../decompiled/RTLIB32.DLL/functions/0x1001dd15.c>
[loadbin2]: <../../decompiled/RTLIB32.DLL/functions/0x1001d0d4.c>
[loadres]: <../../decompiled/RTLIB32.DLL/functions/0x1001d73a.c>
[resopen]: <../../decompiled/RTLIB32.DLL/functions/0x10045d57.c>
[mainid]: <../../decompiled/RTLIB32.DLL/functions/0x10046992.c>
[runmain]: <../../decompiled/RTLIB32.DLL/functions/0x1001fcfe.c>
[rtload]: <../../decompiled/RTLIB32.DLL/functions/0x1001186a.c>
[loadscript]: <../../decompiled/RTLIB32.DLL/functions/0x100114e5.c>
[runscript]: <../../decompiled/RTLIB32.DLL/functions/0x1001fdc6.c>
[dispatcher]: <../../decompiled/RTLIB32.DLL/functions/0x1001f1f7.c>
[plugload]: <../../decompiled/RTLIB32.DLL/functions/0x100101c6.c>
[plugininit]: <../../decompiled/RTLIB32.DLL/functions/0x10010344.c>
[externbind]: <../../decompiled/RTLIB32.DLL/functions/0x100104aa.c>
[rwload]: <../../decompiled/RENDER.R32/functions/0x10025193.c>
