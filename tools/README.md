# Tools

All scripts here are run from the workspace root (`E:\gnome-decomp`).

| Script | Purpose |
|---|---|
| `extract_g_nome.py` | Convert track 1 of raw `G_NOME.BIN` to `work/G_NOME_Track1.iso` (2048-byte user data from each MODE1/2352 sector) and extract `/G-NOME` + root setup docs into `extracted/`. |
| `rea_run.py` | Convenience wrapper around the cloned REA checkout: sets the portable Node 24.24.0, JDK 25.0.5.1 and Ghidra 12.2 paths, runs `repos/rea/scripts/rea.mjs`, and saves UTF-8 stdout. REA performs all analysis; this wrapper does not modify results. |
| `rt_resources.py` | G-NOME.BIN parser, classifier, 39-check validator and extractor (`verify`, `dump`, `catalog`, `strings`, `variables`, `externs`, `layout`, `summary`, `chunks`, `read`). |
| `rt_vm/` | Rt script VM package: BIN reader, opcode catalog, RPN expression pretty-printer, exact decoder/validator, pseudo-C lifter, CLI (`python tools/rt_vm/cli.py all|validate`). Exploration probes remain under `rt_vm/exploration/`. |
| `resources_extract.py` | Independent lead-side resource-library validator/catalog written to `analysis/resources_lead/`. |
| `build_reports.py` | Build `recovered/manifest/*` and `recovered/reports/COVERAGE.md` from REA indexes/manifests, original PEs and resource/VM coverage. |
| `aggregate_source.py` | Build the readable per-module `recovered/src/<module>/<module>.pseudocode.c`, module READMEs and `EXPORTED_API.md`. |
| `build_headers.py` | Extract Ghidra function declarations into `recovered/include/<module>/` API headers (1,217 export prototypes) and all-function signature listings (6,291), plus `recovered/manifest/signatures.jsonl` and `api_signatures.json`. |
| `audit_decompiler_warnings.py` | Inventory Ghidra warning comments in the per-function output into `analysis/decompiler-warnings/` (833 lines across 526 functions) for honest pseudocode-fidelity tracking. |
| `audit_coverage.py` | Executable-section / gap / data-pointer / direct-call coverage audit of the 13 PEs against the canonical function inventory; writes `analysis/coverage-audit/`. |
| `build_supplemental.py` | Integrate the coverage-audit extras into `recovered/manifest/functions-extra.jsonl`, `signatures-extra.jsonl`, `supplemental-summary.json`, per-module `*.supplemental.pseudocode.c` and `supplemental-functions.txt` (canonical output untouched). All 1,261 now have pseudocode: 1,229 direct PyGhidra bodies + 32 from `decompiled-rea-seeded-patched/`. |
| `rea_seeded_pass.py` | Build per-module `REA_GHIDRA_SEED_FILE` TSVs for the 1,261 coverage-audit functions and run REA `decompile-all` with seeds into `decompiled-rea-seeded/` + `analysis/rea-seeded/`. |
| `analyze_rea_seeded.py` | Compare seeded vs canonical inventories: 1,261 seeds, 7,563 written, 32 failed, 101 semantic renames, 24 canonical boundary differences, 67 extra functions -> `analysis/rea-seeded/{README.md,comparison.json,renamed-functions.csv}`. |
| `build_rea_seeded_integration.py` | Build `recovered/manifest/functions-rea-seeded.jsonl`, seeded-extra/gone manifests, `signatures-rea-seeded.jsonl`, aggregated `*.rea-seeded.pseudocode.c` and `rea-seeded-functions.txt`. |
| `rea_orphan_seed_pass.py` | Experimental REA `REA_GHIDRA_SEED_FILE` pass over the 685 orphan prologue-sweep candidates, into `decompiled-rea-orphans/` + `analysis/rea-orphans/` (all 685 seeds created; 672 written, 13 failed). |
| `analyze_rea_orphans.py` | Classify orphan seeds (thunks / switch blocks / anonymous FUN / library-named) and extract **48 named library functions**; writes `analysis/rea-orphans/{README.md,comparison.json,named-functions.jsonl}`. |
| `build_rea_orphan_integration.py` | Build `recovered/manifest/{orphan-named-functions,rea-orphans-integration-summary}.jsonl/json`, `signatures-orphan-named.jsonl`, `*.rea-orphan-named.pseudocode.c` and `orphan-named-functions.txt` for the 48-function third tier. |
| `retry_failed_orphans.py` | Direct PyGhidra experiment that retries the 13 failed orphan seeds with relaxed bad-instruction limits; outputs are archived under `analysis/rea-orphans/relaxed-retry/` and not integrated. Later disassembly proved those 13 bodies are executable pointer/byte tables or the Smacker copyright string (not functions), so the overlap-warning retry pseudocode is a data-as-code artifact. |
| `analyze_rea_patched.py` | Compare the patched-decompiler REA seeded pass (`analysis/rea-seeded-patched/`) with the baseline: 32/32 wrappers recovered, 0 failures, 0 changed hashes among 1,932 previously written functions. |
| `rea_codeblock_seed_pass.py` | Seed the 128 remaining `candidate_matrix` code-block addresses through `REA_GHIDRA_SEED_FILE` and run REA `decompile-all` with the patched decompiler into `decompiled-rea-codeblocks/` + `analysis/rea-codeblocks/`. |
| `analyze_rea_codeblocks.py` | Analyze the 128-block pass (128/128 written) -> `analysis/rea-codeblocks/{README.md,comparison.json}`. |
| `build_rea_codeblocks_integration.py` | Build `recovered/manifest/rea-codeblocks-functions.jsonl`, `signatures-rea-codeblocks.jsonl`, `rea-codeblocks-integration-summary.json`, `*.rea-codeblocks.pseudocode.c` and `rea-codeblocks-functions.txt`. |
| `rea_deep_seed_probe.py` | Replay an archived deep-pass seed directory (`ptrtargets`, `coderuns`, `tailcleanup`, `fragments`, `blocktails`) through REA `decompile-all` with `REA_GHIDRA_SEED_FILE` and the patched decompiler; writes full probe output + Evidence under `work/`. |
| `analyze_rea_deep.py` | Attribute the five deep passes sequentially against prior coverage, copy only contributing functions into `decompiled-rea-deep/` (1,322 files), archive Evidence/seeds, and build `recovered/manifest/deep-recovery-functions.jsonl`, signatures, `*.rea-deep-recovery.pseudocode.c` and `rea-deep-recovery-functions.txt`. |
| `audit_final_coverage.py` | Written-only union across canonical + seeded + orphan + patched + code-block + five deep passes, clamped to executable sections with correct inclusive/exclusive range semantics; checks 1,409/1,409 candidates, 672/685 orphan entries inside bodies + 13 proven data tables/string, 7,552 primary functions; classifies remaining 41,993 bytes -> `analysis/final-coverage/{summary.json,README.md}`. |
| `analysis/resources/fragments_analysis.py` | Decode/validate the 95 type-0x12 sprite-queue command streams and 82 type-0x0E step-driven VM instruction pools; writes `fragments_0e_0x12.json`, fragment CSVs and 27 checks. |
| `verify_recovered.py` | End-to-end assertions over manifests, hashes, exports, pseudocode files, resource validation, and script-VM/subresource outputs. |
| `package_deliverables.py` | Create the curated `dist/G-NOME-decompilation.zip` without cloned repositories, toolchains, CD image or extracted binaries. |

## Typical pipeline

```powershell
python tools/extract_g_nome.py
python tools/normalize_smackw32.py
# REA/Ghidra decompile-all per PE module (see recovered/reports/REA_GHIDRA_METHOD.md)
python tools/rt_resources.py dump
python tools/rt_vm/cli.py all
python analysis/resources/fragments_analysis.py
python tools/audit_decompiler_warnings.py
python tools/audit_coverage.py
python tools/build_supplemental.py
python tools/rea_seeded_pass.py
python tools/analyze_rea_seeded.py
python tools/build_rea_seeded_integration.py
python tools/rea_orphan_seed_pass.py
python tools/analyze_rea_orphans.py
python tools/build_rea_orphan_integration.py
# Patched Ghidra 12.2 decompiler: see patches/README.md; install
# patches/decompile-12.2-patched.exe over the Ghidra 12.2 native decompile.exe,
# then rerun REA decompile-all with the four RWDL8* REA seed TSVs.
python tools/analyze_rea_patched.py
python tools/rea_codeblock_seed_pass.py
python tools/analyze_rea_codeblocks.py
python tools/build_rea_codeblocks_integration.py
# deep REA passes (patched decompiler active); seeds archived under analysis/rea-deep/seeds/
python tools/rea_deep_seed_probe.py --pass ptrtargets --out-root work/allptr-probe --evidence-dir work/allptr-evidence
python tools/rea_deep_seed_probe.py --pass coderuns --out-root work/remcode-probe --evidence-dir work/remcode-evidence
python tools/rea_deep_seed_probe.py --pass tailcleanup --out-root work/cleanup-probe --evidence-dir work/cleanup-evidence
python tools/rea_deep_seed_probe.py --pass fragments --out-root work/frag-probe --evidence-dir work/frag-evidence
python tools/rea_deep_seed_probe.py --pass blocktails --out-root work/frag2-probe --evidence-dir work/frag2-evidence
python tools/analyze_rea_deep.py
python tools/audit_final_coverage.py
python tools/build_reports.py
python tools/aggregate_source.py
python tools/build_headers.py
python tools/audit_decompiler_warnings.py
python tools/verify_recovered.py
python tools/package_deliverables.py
```

The patched binary is a local research build of official Ghidra 12.2 source; restore the stock
`decompile.exe` after generating patched outputs when reproducing the canonical/stock passes.
The 32 wrapper bodies are assembled into the primary supplemental source by
`build_supplemental.py`; `decompiled-extra/` remains the direct PyGhidra audit output (including its
32 failure records) and `decompiled-rea-seeded-patched/` is the authoritative patched REA output.

The already-produced `decompiled/` output is the canonical REA result. Re-running
`decompile-all` from scratch requires deleting the target output directory (or
passing `--resume` for an existing matching export).
