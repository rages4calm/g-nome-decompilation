# REA deep recovery — pointer targets, code runs, tails and block tails

This report documents the five post-final REA/Ghidra passes that recovered the code
remaining outside every written body after the canonical, REA-seeded, orphan-seeded,
patched-decompiler and 128-code-block passes. All five passes used REA 7.1.0
`decompile-all --provider ghidra` with `REA_GHIDRA_SEED_FILE` and the **locally patched
Ghidra 12.2 native decompiler** (`patches/decompile-12.2-patched.exe`).

## What had been missed

After the 128-code-block pass, the written-body union covered 2,143,276 of 2,244,259
executable bytes (95.500%), leaving 100,983 bytes without a body. A fresh residual scan
found:

- **118 distinct aligned dword pointer targets** into uncovered executable bytes, all
  stored *inside executable sections* (pointer tables, initializer tables, jump tables,
  code immediates). The earlier coverage audit's `scan_pointers` had only treated
  pointers from non-executable sections as gap candidates, so these never became
  candidate entries.
- **Hundreds of unaligned 4-byte windows and table entries** pointing into the same
  remaining code regions (x87 helper dispatch tables, import thunks, static-init stubs,
  function-pointer arrays).
- **Sequential code regions** not reached by any of those pointers: x87 helper wrappers
  and tails, `__powhlp`/`__forcdecpt`-style CRT helpers, 64-bit multiplication/division
  routines, RenderWare device functions, MSVC EH continuation blocks, static-initializer
  stubs, import jump thunks and a chain of SMACKW32 functions.

An initial aligned-pointer probe (`work/execptr-probe/`, 118 targets) already showed
genuine functions (for example RWL20 `0x10020ca0`, RenderWare helpers, x87 comparison
helpers, `__except_handler3` and MFC thunks); it was then superseded by the complete
`ptrtargets` pass.

## Passes

| Pass | Seeds / module scope | What was seeded | Selected | Written | Failed | External | Contributing funcs | Attributed new bytes |
|---|---|---:|---:|---:|---:|---:|---:|---:|
| `ptrtargets` | 860 unique targets across all 13 modules (850 created, 10 seed conflicts) | Every 4-byte window in every PE section whose value fell in uncovered executable bytes (`REA_GHIDRA_SEED_FILE`). Covers aligned exec-section pointers + unaligned table targets. | 8,648 | 7,225 | 11 | 1,412 | 877 | 40,367 |
| `coderuns` | 701 starts across 12 modules | Starts of sequential code runs found by a recursive/linear Capstone sweep of the gaps left after `ptrtargets` (hotpatch-padded functions, x87 wrappers, `__allmul`/`__aulldiv`-style helpers, import thunks, static-init stubs, code tails). | 8,290 | 6,953 | 0 | 1,337 | 270 | 15,511 |

`Selected/written/external` are REA's totals for the full seeded `decompile-all` run;
`contributing` counts only functions whose body adds at least one executable byte not
covered by the prior union. The probe runs leave full alternative decompile-all outputs
under `work/allptr-probe/`, `work/remcode-probe/`, `work/cleanup-probe/`,
`work/frag-probe/`, `work/frag2-probe/` (scratch, not part of the bundle). The complete
Evidence JSONs and seed TSVs are archived here under `evidence/` and `seeds/`.

## Per-module contribution

Cells are `contributing functions / attributed new bytes`.

| Module | ptrtargets | coderuns | tailcleanup | fragments | blocktails | Total funcs | Total new bytes |
|---|---:|---:|---:|---:|---:|---:|---:|
| G-NOME.EXE | 3 / 229 | 0 / 0 | 1 / 9 | 0 / 0 | 0 / 0 | 4 | 238 |
| RTLIB32.DLL | 48 / 1,981 | 4 / 220 | 12 / 183 | 0 / 0 | 1 / 15 | 65 | 2,399 |
| RENDER.R32 | 104 / 3,061 | 35 / 2,083 | 29 / 471 | 1 / 14 | 1 / 15 | 170 | 5,644 |
| NETGN.R32 | 17 / 654 | 0 / 0 | 3 / 183 | 1 / 14 | 0 / 0 | 21 | 851 |
| SMACKER.R32 | 2 / 35 | 0 / 0 | 1 / 4 | 0 / 0 | 0 / 0 | 3 | 39 |
| **total** | **877 / 40,367** | **270 / 15,511** | **161 / 2,875** | **8 / 178** | **6 / 59** | **1,322** | **58,990** |

Notable recoveries include the large RenderWare/CRT/MFC routines behind pointer tables
(SMACKW32 `0x40b0f0` 1,847 B and `0x40cb80` 1,815 B; RWL20 `0x10020ca0` 532 B; RENDER
`__powhlp` 584 B, `FUN_1002ea60` 279 B, `__forcdecpt` 101 B; RWL20/RWDL 64-bit
`__allmul`-style helpers; RenderWare device functions; MFC exception handlers and
message thunks in MPLAINOW.EXE; and the 42-import SMACKW32 jump-thunk table).

The curated manifest has 1,322 rows with entity mix:

| Entity kind | Count |
|---|---:|
| `function` (Ghidra `FUN_*`) | 656 |
| `named_function` (semantic Ghidra names) | 383 |
| `dispatch_or_case_block` (`switchD_*` / `switchdataD_*` / `caseD_*`) | 219 |
| `thunk_or_import` (`thunk_*` / `DLL::Import`) | 64 |

## Curated output and attribution semantics

The full probe outputs contain 7,225 + 6,953 + 6,530 + 2,622 + 4,197 = 27,527 written
bodies, most duplicating bodies already covered by earlier passes or other seeds. To
avoid shipping redundant alternative trees, `tools/analyze_rea_deep.py` iterates each
pass's written functions in address order against the union of all earlier written
bodies (canonical + seeded + orphan + patched + code-block + earlier deep passes) and
copies only functions whose body contributes at least one executable byte not covered
before. Their `attributed_new_bytes` are computed sequentially, so per-pass attributed
bytes sum exactly to the union gain (58,990 bytes). Non-contributing written functions
remain in `work/*-probe/` and in the archived REA Evidence.

Outputs:

- `decompiled-rea-deep/<module>/functions/<pass>__<address>.c` — 1,322 curated files
  preserving each REA pseudocode provenance header.
- `decompiled-rea-deep/<module>/deep-recovery-index.json` — per-module index with body
  ranges, attributed new segments, signature and source path.
- `recovered/manifest/deep-recovery-functions.jsonl` — same rows machine-readable.
- `recovered/manifest/signatures-deep-recovery.jsonl`,
  `recovered/include/<module>/rea-deep-recovery-functions.txt` — signatures.
- `recovered/src/<module>/<module>.rea-deep-recovery.pseudocode.c` — aggregated curated
  source, each block banner-labelled with pass, address, name and attributed bytes.
- `evidence/<pass>/*.decompile-all.json`, `seeds/<pass>/*.tsv` — 50 REA Evidence JSONs and
  50 seed TSVs actually used.

**Boundary caveat:** these are alternative boundaries chosen by pointer/run seeds, not
Ghidra's default-discovered primary functions. Some entries are dispatch/case blocks or
tail fragments rather than standalone C functions; some bodies overlap or are subsets of
bodies from another pass. They are a separate tier and are **not** merged into the 7,552
primary confirmed function count or the canonical `decompiled/` tree. Every body is
Ghidra decompiler output from the patched binary; no original source is claimed.

## Final effect on coverage and residual

`tools/audit_final_coverage.py` (written-only; REA body ends inclusive;
`decompiled-extra` ends exclusive; executable sections half-open) gives:

- prior union (before deep passes): **2,143,276** bytes;
- final union (all passes): **2,202,266 / 2,244,259 executable bytes = 98.129%**;
- residual: **41,993 bytes (1.871%)**: 29,322 INT3, 1,636 zero, 392 NOP, 1,812
  aligned pointer-table bytes, 8,831 other residual (hotpatch/alignment padding,
  embedded byte/jump tables, shared epilogues/tails and known data bodies);
- candidate_matrix: **1,409 / 1,409** entries inside written bodies (the six
  `blocktails` entries were the last uncovered candidates);
- orphan sweep: **672 / 685** entries inside written bodies; the remaining **13** are
  proven executable pointer/byte tables or the Smacker copyright string (failed seeds,
  1,667 known-data body bytes, 2,410 residual bytes including padding/overlap), 0
  unresolved. See `orphan_data_candidates.json` and `failed_seed_body_disasm.txt`.

The residual has no identified code entry: all pointer-target, direct call/jump target,
sequential code-run, static-initializer, import-thunk and candidate-matrix entries are
now inside written bodies. Residual bytes are classified by static content, not
mathematically proven non-code. Full accounting is in
[`../final-coverage/README.md`](../final-coverage/README.md).

## Reproduce

The five passes are reproducible from the archived seed TSVs with the patched Ghidra 12.2
decompiler installed at `tools/portable/ghidra_12.2_PUBLIC/.../decompile.exe`:

```powershell
# replay one or more archived seed directories (full REA decompile-all per module)
python tools/rea_deep_seed_probe.py --pass ptrtargets `
  --out-root work/allptr-probe --evidence-dir work/allptr-evidence
python tools/rea_deep_seed_probe.py --pass coderuns `
  --out-root work/remcode-probe --evidence-dir work/remcode-evidence
python tools/rea_deep_seed_probe.py --pass tailcleanup `
  --out-root work/cleanup-probe --evidence-dir work/cleanup-evidence
python tools/rea_deep_seed_probe.py --pass fragments `
  --out-root work/frag-probe --evidence-dir work/frag-evidence
python tools/rea_deep_seed_probe.py --pass blocktails `
  --out-root work/frag2-probe --evidence-dir work/frag2-evidence

# rebuild the curated deep tree, manifests, sources and signatures from work/*-probe
python tools/analyze_rea_deep.py
# recompute final coverage, then reports/headers and validate
python tools/audit_final_coverage.py
python tools/build_reports.py
python tools/build_headers.py
python tools/verify_recovered.py
```

`tools/rea_deep_seed_probe.py` runs an archived seed directory through all applicable
modules and writes `work/<pass>-probe/` + Evidence. Seeds were derived by scanning all
4-byte windows for executable targets and by sequential Capstone sweeps of the residual
gaps; the exact seed lists are archived here.
