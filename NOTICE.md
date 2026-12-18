# Notice, provenance and scope of license

## Original game

**G-Nome** and its associated game code, scripts, data formats, artwork, audio and other content are the property of **7th Level, Inc.** and/or its successors and rights holders (© 1997). This repository is an independent, unofficial static-analysis and decompilation effort. It is not affiliated with, sponsored by or endorsed by 7th Level or any current rights holder.

No original game binaries, ROM/CD images, installers, executable files, extracted game payloads, artwork, audio or other original game assets are included in this repository. The `G_NOME.BIN` / `G_NOME.CUE` disc image and extracted PE files remain the user's own copies; hashes and inventories of the analyzed copies are recorded in `recovered/manifest/artifacts.json` for provenance only.

## Third-party libraries are not included

G-Nome shipped with libraries owned by other companies: RAD Game Tools' Smacker decoder (`SMACKW32.DLL`), Criterion Software's RenderWare 2.0 runtime and display drivers (`RWL20.DLL`, `RWDL8A–D20.DLL`) and Mpath Interactive's Mplayer lobby client (`MPLAYNOW.EXE`, `MPN.DLL`). Their decompiled code is **not** published here. Only 7th Level's own modules are, together with the names of the functions they import from those libraries.

## What is in this repository

- Ghidra decompiler output (C-like pseudocode), reconstructed headers and signature listings derived from the original code.
- Decoded/lifted Rt script-VM bytecode and resource-format descriptions derived from game data.
- REA Evidence JSON files, analysis indexes, coverage reports and manifests.
- Original tooling, scripts, documentation, annotations and the locally patched Ghidra decompiler build/patch.

## License scope

- **Original work in this repository** — the analysis scripts, documentation, annotations, manifests, reports and the `blockaction.cc` patch — is licensed under the **MIT License** in [`LICENSE`](LICENSE), copyright © 2026 rages4calm and the G-Nome decompilation contributors.
- **Decompiler output and decoded game data** are derivative works of the original G-Nome software. They are included for research, preservation, documentation and interoperability purposes. The MIT License does not purport to grant rights in the underlying original game, and no warranty is made that redistribution of derivative output is appropriate in every jurisdiction. Users should consult the laws of their jurisdiction and the original rights holders' terms.
- **Ghidra** is developed by the National Security Agency and licensed under the Apache License 2.0. **REA** (Reverse Engineer Anything) is a separate open-source project; see its repository for its license. Neither project is bundled in this repository, and this decompilation is independent work using those tools.

## No warranty

The pseudocode is decompiler output, not original source. It is not certified buildable or behaviorally correct in every respect. See `README.md` for coverage, residual accounting and known limits.
