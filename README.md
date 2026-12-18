<div align="center">

# G-NOME — Static Decompilation

**Ghidra 12.2 + REA decompilation, Rt script-VM recovery and format documentation for G-Nome (7th Level, 1997)**

[![Ghidra](https://img.shields.io/badge/Ghidra-12.2%20PUBLIC-blue?style=flat-square)](https://github.com/NationalSecurityAgency/ghidra)
[![REA](https://img.shields.io/badge/REA-7.1.0-green?style=flat-square)](https://github.com/morluto/rea)
[![Primary functions](https://img.shields.io/badge/primary%20functions-2%2C569%2F2%2C569-brightgreen?style=flat-square)](recovered/reports/COVERAGE.md)
[![Executable coverage](https://img.shields.io/badge/executable%20bytes-98.327%25-brightgreen?style=flat-square)](analysis/final-coverage/README.md)
[![No game binaries](https://img.shields.io/badge/game%20binaries-not%20included-informational?style=flat-square)](#provenance-and-license)

</div>

---

This repository is a complete static-decompilation workspace for the **G-NOME** Windows payload (7th Level, 1997). It contains Ghidra C-like pseudocode, readable aggregated source, reconstructed API headers, Rt script-VM lifting, resource-format documentation, REA Evidence, manifests and the analysis tooling used to produce them.

**Scope: 7th Level's own code only.** The game ships 13 program files. This repository publishes the five written by 7th Level for G-Nome: `G-NOME.EXE`, `RTLIB32.DLL`, `RENDER.R32`, `NETGN.R32` and `SMACKER.R32`. The other eight are third-party libraries and are deliberately **not** published: RAD Game Tools' Smacker decoder (`SMACKW32.DLL`), Criterion's RenderWare 2.0 runtime and display drivers (`RWL20.DLL`, `RWDL8A–D20.DLL`) and Mpath's Mplayer lobby client (`MPLAYNOW.EXE`, `MPN.DLL`). G-Nome's own calls into them (imports, `LoadLibrary`/`GetProcAddress` tables) remain visible in the published code; their behaviour is documented only at that boundary. A port would replace them with modern equivalents (FFmpeg for Smacker video, a current graphics API for RenderWare, its own lobby/netcode for Mplayer and DirectPlay).

**No game binaries, ROM/CD images, extracted executables or original game assets are included.** Apart from the prebuilt patched Ghidra decompiler in `patches/`, everything here is text, source code, reports and analysis data; bring your own copy of the game if you want to reproduce the raw analysis.

## At a glance

| Area | Result |
|---|---|
| PE modules published | **5** 7th Level modules — `G-NOME.EXE`, `RTLIB32.DLL`, `RENDER.R32`, `NETGN.R32`, `SMACKER.R32` (8 third-party modules analyzed but not published; see Scope above) |
| PE exports mapped to written bodies | **644 / 644** |
| Primary confirmed functions with pseudocode | **2,569 / 2,569 (100%)**, 0 asm-only — 2,528 canonical + 41 coverage-audit recoveries |
| Additional deep-recovery functions/blocks | **263** alternative-boundary functions/blocks |
| Executable-byte coverage (final union) | **584,071 / 594,006 bytes = 98.327%** |
| Rt scripts | **2,342 / 2,342** decoded, 29,301 instructions, 0 unknown opcodes, 0 leftover bytes |
| Rt sub-fragments | **82 / 82** type-0x0E step-driven pools; **95 / 95** type-0x12 sprite-queue streams (472 commands) |
| G-NOME.BIN resources | **9,440 / 9,440** catalogued; all **80 / 80** subfiles covered; 39/39 resource checks |

### What “100%” means here

- **100% of identified functions and code entries have pseudocode.** Every primary confirmed function, every candidate-matrix code entry, every pointer-target/sequential-run/tail/block-tail code entry exposed by the coverage scans is inside a written body.
- **98.327% of the published modules' executable bytes are covered by written bodies.** The remaining **9,935 bytes (1.673%)** have no identified code entry and are accounted for: 6,360 INT3 padding, 352 zero bytes, 22 one-byte NOPs, 308 executable-pointer-table bytes, and 2,893 other residual bytes (alignment/hotpatch padding, embedded tables, shared tails).
- A literal byte-for-byte “100%” would mean decompiling padding and data as code. That is not claimed; every byte is either in a written body or classified in [Final coverage accounting](analysis/final-coverage/README.md).

## Start here

| Read this | What you get |
|---|---|
| [Coverage report](recovered/reports/COVERAGE.md) | Per-module function/export/body counts and the full verification summary |
| [Final coverage accounting](analysis/final-coverage/README.md) | Exact byte-level union, residual classification, candidate/orphan reconciliation |
| [Deep REA recovery](analysis/rea-deep/README.md) | How 1,322 extra functions/blocks and 58,990 bytes were recovered from executable-section pointers, code runs, tails and block tails |
| [REA + Ghidra method](recovered/reports/REA_GHIDRA_METHOD.md) | Toolchain commits, passes, patched decompiler, reproduction commands, caveats |
| [Architecture](recovered/reports/ARCHITECTURE.md) | How `G-NOME.EXE` starts `RTLIB32`, loads `G-NOME.BIN`, binds plugins and drives the script VM |
| [G-NOME.BIN format](recovered/reports/G_NOME_BIN_FORMAT.md) | Byte-exact resource library layout and validation |
| [Rt script VM](recovered/reports/SCRIPT_VM.md) | Instruction encoding, 90-opcode catalog, expression pretty-printer, named builtins |
| [Rt fragments](analysis/script-vm/FRAGMENTS.md) | Type-0x12 sprite-queue commands and type-0x0E step-driven instruction pools |

## Read the decompiled code

The **easiest place to start** is the per-module aggregated source under [`recovered/src/`](recovered/src/) with export annotations and provenance banners:

| Module | Role | Aggregated pseudocode |
|---|---|---|
| `RTLIB32.DLL` | Rt runtime: resource library, script VM, sprites/UI/font/audio/input, plugin host, `G-NOME.BIN` loader | [`RTLIB32.DLL.pseudocode.c`](recovered/src/RTLIB32.DLL/RTLIB32.DLL.pseudocode.c) |
| `RENDER.R32` | RenderWare game renderer and script-facing render API | [`RENDER.R32.pseudocode.c`](recovered/src/RENDER.R32/RENDER.R32.pseudocode.c) |
| `G-NOME.EXE` | MSVC Win32 bootstrap to `RTLIB32!RtStartup` | [`G-NOME.EXE.pseudocode.c`](recovered/src/G-NOME.EXE/G-NOME.EXE.pseudocode.c) |
| `NETGN.R32` | DirectPlay networking plugin | [`NETGN.R32.pseudocode.c`](recovered/src/NETGN.R32/NETGN.R32.pseudocode.c) |
| `SMACKER.R32` | Smacker video plugin bridging the Rt VM to RAD's `SMACKW32.DLL` (not published) | [`SMACKER.R32.pseudocode.c`](recovered/src/SMACKER.R32/SMACKER.R32.pseudocode.c) |

Other source views:

- **Per-function canonical REA/Ghidra output:** [`decompiled/`](decompiled/) — 2,528 written functions with full REA provenance headers, indexes and journals.
- **Coverage-audit recoveries:** [`decompiled-extra/`](decompiled-extra/) and consolidated [`*.supplemental.pseudocode.c`](recovered/src/) — 41 additional functions.
- **Deep recovery (pointer targets / code runs / tails / block tails):** [`decompiled-rea-deep/`](decompiled-rea-deep/) — 263 curated functions/blocks; index in [`deep-recovery-functions.jsonl`](recovered/manifest/deep-recovery-functions.jsonl).
- **Alternative REA passes:** [`decompiled-rea-seeded/`](decompiled-rea-seeded/), [`decompiled-rea-orphans/`](decompiled-rea-orphans/), [`decompiled-rea-codeblocks/`](decompiled-rea-codeblocks/) — kept separate with their own Evidence and boundary analysis, not silently merged.
- **Reconstructed headers and signature listings:** [`recovered/include/`](recovered/include/) — export API headers for all 644 published exports, plus per-module signature catalogs.
- **Rt scripts and fragments:** [`decompiled-scripts/`](decompiled-scripts/) — all 2,342 scripts, 82 fragments, pretty-printed pseudo-C and raw VM assembly.
- **Machine-readable indexes:** [`recovered/manifest/`](recovered/manifest/) — modules, exports, functions, signatures, hashes, deep-recovery summary.
- **Evidence and analysis:** [`analysis/`](analysis/) — REA Evidence JSONs, coverage audits, candidate matrices, script-VM opcode catalog, warning audit, resource tables.

## Repository layout

```
recovered/
  reports/                 coverage, architecture, G-NOME.BIN format, script VM, method
  src/<module>/            readable aggregated pseudocode (canonical + all alternative tiers)
  include/<module>/        reconstructed API headers and signature lists
  manifest/                modules, exports, functions, signatures, deep-recovery manifest, hashes
decompiled/                canonical REA/Ghidra per-function pseudocode (2,528 bodies)
decompiled-extra/          coverage-audit recoveries (41 bodies)
decompiled-rea-seeded/     REA_GHIDRA_SEED_FILE pass over 1,261 missed functions
decompiled-rea-orphans/    experimental 685-candidate orphan-seed pass + named library tier
decompiled-rea-codeblocks/ 128 remaining EH/local/dispatch/shared code blocks
decompiled-rea-deep/       263 curated functions/blocks from five deep REA passes
decompiled-scripts/        Rt script and fragment lifting (pseudo-C + asm + JSONL)
recovered-assets/          lossless CSV/text views (strings, palettes, queues, fragments)
patches/                   Ghidra 12.2 blockaction.cc patch, build/validation notes, prebuilt decompiler
analysis/
  rea/                     canonical REA Evidence
  coverage-audit/          missed-function audit, candidate matrix, gaps
  rea-seeded/              seeded REA pass Evidence + comparison
  rea-seeded-patched/      patched-decompiler pass Evidence
  rea-orphans/             orphan-seed classification and named-library report
  rea-codeblocks/          code-block pass report
  rea-deep/                five deep passes: report, 50 Evidence JSONs, 50 seed TSVs
  final-coverage/          final executable-byte and code-entry accounting
  resources/               G-NOME.BIN resource catalog and validation
  script-vm/               opcode catalog, builtin evidence, fragment analysis
  decompiler-warnings/     833 Ghidra diagnostics across 526 canonical functions
tools/                     extraction, REA wrapper, normalizer, script-VM decoder, reports, verifier
```

## How it was recovered

1. **REA + Ghidra 12.2** drove every decompilation (`rea decompile-all --provider ghidra`) against all 13 extracted PE modules (only the five 7th Level modules are published). REA owned seeded analysis, decompilation and Evidence; the Ghidra provider did the native decompiling.
2. **Coverage audit** compared Ghidra’s default-discovered inventory with executable sections, direct calls, data/initializer pointers and recursive Capstone prologue candidates. It found **1,261 functions default discovery had missed**.
3. **REA seeded passes** fed candidates through `REA_GHIDRA_SEED_FILE` before auto-analysis. The 128 remaining code-block candidates and the 1,261 coverage-audit functions were recovered this way.
4. **Patched Ghidra 12.2 decompiler:** 32 large wrappers in the (unpublished) RenderWare display drivers hit two `CollapseStructure` defects in stock Ghidra (`Could not finish collapsing block structure`). A local 12.2 build with two documented [`blockaction.cc` fixes](patches/ghidra_12.2_blockaction_patch.diff) recovered all 32; existing outputs were byte-identical. See [`patches/README.md`](patches/README.md).
5. **Deep recovery:** a fresh residual scan found pointer targets stored *inside* executable sections and unaligned tables, plus sequential code runs not reached by earlier passes. Five REA passes (`ptrtargets`, `coderuns`, `tailcleanup`, `fragments`, `blocktails`) recovered **1,322 additional functions/blocks / 58,990 executable bytes**. Full report: [`analysis/rea-deep/README.md`](analysis/rea-deep/README.md).
6. **Rt bytecode and resources** were decoded with a custom decoder/lifter (`tools/rt_vm/`) and validated against the binary layout; these are game scripts, not x86 code, so they are handled separately from the PE modules.

## Verification

```powershell
python tools/verify_recovered.py
```

The verifier checks module/export/function manifests against REA indexes and source files, original/analyzed SHA-256 values, the six-byte SMACKW32 section normalization, all written-function coverage in aggregated source, reconstructed headers, warning audit, all 1,261 supplemental bodies, the REA seeded/orphan/code-block/deep passes, final union accounting, resource checks, script-VM decode and fragment checks.

Last verified results:

- **Full 13-module analysis:** 1,217 exports, 7,552 primary bodies. **Published here (5 modules):** 644 exports, 2,569 primary bodies. `verify_recovered.py` expects the full analysis workspace and the unpublished modules; run it there, not on this checkout.
- **39/39 resource checks; 2,342/2,342 scripts; 82/82 type-0x0E fragments; 95/95 sprite queues (472 commands); 27/27 fragment checks; 15/15 VM checks**
- **833 Ghidra warning lines audited** (526 canonical functions; none in the RT VM dispatcher/runner/opcode handlers)
- **1,409/1,409 candidate entries + 685/685 orphan candidates resolved; 1,322/1,322 deep-recovery bodies curated**
- **Final executable coverage: 2,202,266 / 2,244,259 bytes = 98.129%**

Raw `G-NOME.BIN` and extracted PE files are **not** in this repository; to rerun extraction/REA from scratch, supply your own game copy at the repository root and follow [`recovered/reports/REA_GHIDRA_METHOD.md`](recovered/reports/REA_GHIDRA_METHOD.md).

## Known limits and caveats

- **Ghidra pseudocode is not original source and is not claimed to compile as-is.** Types, names, labels and control-flow recovery are decompiler output. The Rt scripts are lifted from a custom bytecode; names are inferred from handler code and documented with evidence.
- **Residual executable bytes:** 41,993 bytes (1.871%) have no written body; they are INT3/zero/NOP padding, pointer tables, alignment/hotpatch padding, shared tails and embedded byte/jump tables, plus 2,410 bytes of failed-seed data bodies (verified as pointer/byte tables or the Smacker copyright string). No identified code entry remains uncovered. See [Final coverage accounting](analysis/final-coverage/README.md) and [orphan data evidence](analysis/rea-deep/orphan_data_candidates.json).
- **Rt-VM builtin arms:** all 19 builtin indices observed in the 2,342 scripts (3,518 call sites) are named; 62 of 181 present switch arms are named overall. **111 present arms are unobserved and remain `unresolved_present_arm`** with helper calls and line evidence in [`analysis/script-vm/builtins.json`](analysis/script-vm/builtins.json). Dynamic string IDs without the `0x8000` bit are per-scene runtime slots and are provably not statically resolvable.
- **Ghidra warning audit:** 833 warning lines occur in 526 of 6,291 canonical functions, mainly unrecovered switch tables and indirect-jump-as-call diagnostics; see [`analysis/decompiler-warnings/README.md`](analysis/decompiler-warnings/README.md).
- **Alternative boundaries:** REA seeded passes and deep recovery passes can split or overlap procedures differently from canonical output. They are retained as separate tiers and are not merged into the 7,552 primary function count.
- **Scope:** the `G-NOME/` payload only. The disc’s other demos, DirectX redistributable, MPlayer installer and audio tracks are out of scope.

## Provenance and license

- Original game and binaries: **G-Nome © 1997 7th Level, Inc.** / its successors. Decompiled output and decoded scripts are derivative works included here for preservation, research, interoperability and documentation; no original binaries, ROM/CD images, executables or original art/audio assets are redistributed in this repository.
- Our **original** scripts, documentation, annotation and analysis artifacts are MIT licensed — see [`LICENSE`](LICENSE). See [`NOTICE.md`](NOTICE.md) for the scope of that license and third-party/legal notes.
- G-NOME disc/hash provenance and source binary inventories are recorded in [`recovered/manifest/artifacts.json`](recovered/manifest/artifacts.json) and [`recovered/reports/REA_GHIDRA_METHOD.md`](recovered/reports/REA_GHIDRA_METHOD.md); the binaries themselves are intentionally omitted.

## Companion project

The native recompilation of G-Nome built from this static analysis lives at **[rages4calm/g-nome-recomp](https://github.com/rages4calm/g-nome-recomp)** — original game logic recompiled to C with a modern Direct3D 11 renderer, launcher, LAN/TCP-IP multiplayer and modding support. Bring your own disc.
