# Patched Ghidra 12.2 decompiler for 32 large RWDL8* wrappers

## Why

All 32 remaining decompiler failures (`RWDL8A/B/C/D20.DLL`, 8 wrappers each) failed in
Ghidra 12.2's `CollapseStructure` with:

```
Low-level Error: Could not finish collapsing block structure
```

The stock Ghidra 12.2.0 native decompiler was built from the official `Ghidra_12.2_build`
source (`ghidra_12.2_source.zip`, decompiler `src/decompile/cpp/*`) plus two small
`blockaction.cc` changes.  Source-level diagnosis (with a temporary logging build) showed:

1. After block collapse, the canonical CFG root is no longer guaranteed to be block index 0.
   `CollapseStructure::clipExtraRoots()` skipped index 0 and treated the actual root component
   as an extra, disconnected component; when that component had no exits it threw.
2. A conditional whose two outgoing edges now point at the same collapsed block could not be
   structured by the normal rules because the target has in-degree 2 (`ruleBlockProperIf`,
   `ruleBlockIfElse`, etc. all fail), leaving a 6-block residual graph where `collapseInternal`
   made no progress.

The patch fixes both without changing the decompiler semantics:

- `clipExtraRoots()` identifies the canonical root as the root component containing block 0,
  irrespective of its index, and returns true when no extra roots exist.
- `ruleBlockGoto()` detects a non-switch conditional with two edges to the same target and marks
  one branch as an unstructured goto before the normal goto rule runs.  The resulting
  `if (cond) goto L; L:` is semantically equivalent.

## Files

| File | Description |
|---|---|
| `ghidra_12.2_blockaction_patch.diff` | Unified diff against official Ghidra 12.2 `Ghidra/Features/Decompiler/src/decompile/cpp/blockaction.cc` |
| `decompile-12.2-patched.exe` | Prebuilt Windows x64 native decompiler (MSVC 2019 BuildTools, x64) |
| `README.md` | This file |

SHA-256:

- `ghidra_12.2_blockaction_patch.diff` = `E601254D4B465BB2E6EF1C515F9C34E0E80292CA6D9E17AE1BADF5FF11A1E72E`
- `decompile-12.2-patched.exe` = `0D97A240491449A6FBAA65BCD93217E5EAADF7188524597E9319CC03677F10D3`

The patched binary is a local research build, not an official NSA Ghidra release.  REA's Evidence
still reports provider `Ghidra 12.2` because the REA bridge talks to the standard Ghidra Java
provider; the custom native decompiler binary is the only modified component.

## Build

The build uses the official Ghidra 12.2 source zip (`Ghidra_12.2_build`) and MSVC 2019 x64:

1. Extract `Ghidra/Features/Decompiler/src/decompile/cpp/*` and `buildNatives.gradle`.
2. Apply `ghidra_12.2_blockaction_patch.diff` to `blockaction.cc`.
3. Compile the 79 source files listed in the decompile component of `buildNatives.gradle`
   (including generated `xml.cc`) with `cl /EHsc /O2 /Oy /W3 /std:c++14 /DWINDOWS /DWIN32 /DWIN64`
   and definitions `_SECURE_SCL=0`, `_HAS_ITERATOR_DEBUGGING=0`, `_CRT_SECURE_NO_DEPRECATE`,
   `_CRT_NONSTDC_NO_DEPRECATE`, include path `src/decompile/cpp`.
4. Replace the stock `Ghidra/Features/Decompiler/os/win_x86_64/decompile.exe` with the result while
   generating the patched pass; restore the stock binary afterwards if stock reproducibility is
   required.

The build script and extracted source used in this workspace are under `work/` (scratch, not
part of the curated bundle): `work/decompile-build-122/build.cmd`,
`work/ghidra_12.2_source/...`, `work/blockaction_12.2_original.cc`,
`work/blockaction_12.2_patched_clean.cc`.

## Validation

- Running the stock GVM/REA seeded pass on the four RWDL8* modules gave 32 failed functions
  (8 each) and 1,932 written; with the patched decompiler the same four passes wrote
  **1,964** functions with **0 failures** and 312 external rows (selected 2,276).
- All **483 / 484 / 482 / 483** functions that were already written in the unpatched seeded pass
  are **byte-for-byte hash-identical** with the patched output (zero changed hashes).
- All 32 previously failed wrappers now have `written` pseudocode in
  `decompiled-rea-seeded-patched/` and full REA Evidence in `analysis/rea-seeded-patched/`.
- The 32 bodies are integrated into `recovered/manifest/functions-extra.jsonl`,
  `recovered/src/<module>/<module>.supplemental.pseudocode.c` and
  `recovered/include/<module>/supplemental-functions.txt`, raising the primary confirmed set from
  7,520 to **7,552 written functions (0 asm-only)**.

See `analysis/rea-seeded-patched/README.md` for per-module comparison details.
