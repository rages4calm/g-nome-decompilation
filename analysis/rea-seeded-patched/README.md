# REA seeded pass with patched Ghidra 12.2 decompiler — 32 RWDL8* wrappers recovered

This directory holds REA Evidence for the four RWDL8* modules regenerated through the normal
`rea decompile-all --provider ghidra` + `REA_GHIDRA_SEED_FILE` workflow using a locally built
Ghidra 12.2 native decompiler with two `blockaction.cc` fixes. See `patches/README.md` for
the patch, binary hash and build details.

## Result

- **32 / 32** previously failed wrapper pseudocode bodies recovered; **0 decompiler failures** remain in these four passes.
- Totals for the patched REA runs: **2,276 selected / 1,964 written / 0 failed / 312 external**.
- All previously successful functions in these modules are unchanged: **1,932 common written functions, 0 changed hashes**.
- All 160 / 160 / 159 / 159 seed functions were created as before (0 seed failures).
- The 32 new bodies are integrated into `functions-extra.jsonl` (source: REA seeded pass with patched Ghidra 12.2 decompiler), `recovered/src/<module>/<module>.supplemental.pseudocode.c` and `recovered/include/<module>/supplemental-functions.txt`.

## Per module

| Module | Selected | Written | Failed | External | Failed before | Recovered | Common written unchanged |
|---|---:|---:|---:|---:|---:|---:|---:|

## Recovered wrappers


## Reproducing

1. Build/install the patched native decompiler from `patches/` (or copy `patches/decompile-12.2-patched.exe` over `Ghidra/Features/Decompiler/os/win_x86_64/decompile.exe` in a scratch Ghidra install).
2. For each RWDL8* module set `REA_GHIDRA_SEED_FILE` to `work/rea-seeds/<module>.tsv` (also archived in `analysis/rea-seeded/seeds/`) and run REA `decompile-all --provider ghidra --output ...`.
3. Restore the stock decompiler binary if stock reproducibility is required; canonical `decompiled/` and the unpatched `decompiled-rea-seeded/` were generated with the stock binary.
