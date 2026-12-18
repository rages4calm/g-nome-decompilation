# G-NOME PE decompilation coverage audit

Independent audit of the canonical REA/Ghidra output for the 13 G-NOME PE modules, performed 2026-12-17/18 (America/Chicago). The canonical files under `decompiled/`, `recovered/`, `analysis/rea`, `analysis/script-vm` and `analysis/resources` were **not modified**. This audit only writes `tools/audit_coverage.py`, `analysis/coverage-audit/` and `decompiled-extra/`.

## Verdict in one paragraph

The canonical inventory (`7,699` inventory rows = `6,291` written internal functions + `1,408` external/import rows; `1,693,549` body bytes; `1,217/1,217` exports) is internally sound and REA did not drop anything Ghidra found: a fresh Ghidra 12.2 default auto-analysis, run from clean projects for every module, reproduced the canonical written-function entry set **exactly** (`6,291/6,291` entries; 0 absent from Ghidra, 0 extra in Ghidra). However, **Ghidra's default auto-analysis missed 1,261 real functions** that are strongly referenced from data function-pointer tables or by direct calls from other missed code. Every one of the 1,261 addresses was absent from the fresh Ghidra inventory, was disassembled and turned into a Ghidra function by this audit, and is absent from all canonical body ranges: **1,229 were successfully decompiled** (pseudocode stored here) and **32 large RenderWare wrappers** were confirmed by function creation + disassembly but hit a Ghidra decompiler error. The 1,261 missed functions contain **400,599 net-new unique code bytes**, raising executable coverage from **75.46% to 93.31%** of VirtualSize. The remaining 150,111 gap bytes are bounded: 3,021 are identified non-function code blocks (MSVC EH funclets, switch/jump-table targets, shared tails), 41,952 are classified padding/embedded pointer tables/zeros, 39,468 are low-confidence prologue-sweep islands, and 65,670 are unclassified residual (mostly data-like; not proven non-code).

## Headline numbers

| Metric | Canonical (COVERAGE.md) | This audit | Combined / final |
|---|---:|---:|---:|
| PE modules | 13 | 13 | 13 |
| Exports mapped | 1,217 / 1,217 | unchanged | 1,217 / 1,217 |
| REA inventory rows | 7,699 (6,291 written bodies + 1,408 external) | — | 7,699 |
| Internal functions with bodies | 6,291 | **+1,261 missed functions** | **7,552** internal functions |
| Executable bytes (section `VirtualSize`) | — | 2,244,259 | 2,244,259 |
| Executable bytes (section `SizeOfRawData`, COVERAGE.md convention) | 2,248,704 | — | 2,248,704 |
| Body bytes (union) | 1,693,549 | +400,599 net-new | **2,094,148** |
| Executable coverage | 75.46% of VirtualSize (75.31% of raw) | — | **93.31%** of VirtualSize (93.13% of raw) |
| Uncovered executable bytes | 550,710 | −400,599 | **150,111 (6.69%)** |
| Direct-call targets unresolved | — | 0 / 17,990 call instructions | 0 |
| Fresh-Ghidra inventory mismatch | — | 0 missing, 0 extra (13/13 modules) | — |

`COVERAGE.md`'s "Written body bytes (union) 1,693,549" and "Executable section raw bytes 2,248,704" are reproduced exactly by this audit (the VS/raw difference is section file-alignment padding). `COVERAGE.md`'s "Ghidra functions selected 7,699" is REA inventory rows: 6,291 functions with written bodies + 1,408 external/import rows without bodies. A fresh Ghidra `FunctionManager` internal count matches the written-body set per module and sums to **6,291** (G-NOME 81, RTLIB32 1,368, RENDER 692, NETGN 288, SMACKER 99, RWL20 1,079, RWDL8A 331, RWDL8B 332, RWDL8C 331, RWDL8D 332, MPLAYNOW 1,052, MPN 117, SMACKW32 189). The audit added 1,261 new internal functions; 6,291 + 1,261 = **7,552** internal functions with bodies (plus the 1,408 bodyless external rows). The 1,217 exports remain mapped; none of the missed functions is an export.

## Deliverables and provenance

New files, all under the allowed write scope:

- `tools/audit_coverage.py` — deterministic analyzer (`analyze`) and Ghidra-result merger (`finalize`). Produces `summary.json`, `sections.json`, `gaps.jsonl`, `pointer_candidates.jsonl`, `direct_calls.jsonl`, `orphan_candidates.jsonl`, `candidate_matrix.csv`, `modules.csv`, `ghidra_candidates.json`, `confirmed_missed.jsonl`.
- `analysis/coverage-audit/run_ghidra_extra.py` — PyGhidra 3.2.0 driver for direct Ghidra 12.2 verification/decompilation (clean scratch project per run).
- `analysis/coverage-audit/ghidra_verification.json` — per-candidate evidence (existed-before flag, Ghidra body, status, pseudocode path, error), inventory comparison, counts. Consistent with `summary.json` after `finalize` (confirmed = `decompiled_new_function` + `decompile_failed` with created body; see "Ghidra verification").
- `analysis/coverage-audit/ghidra_inventory/<module>.json` — fresh-Ghidra vs REA entry sets.
- `analysis/coverage-audit/confirmed_missed.jsonl` — 1,261 final confirmed missed functions (address, Ghidra body, pseudocode path, origin, confidence, decompile status).
- `analysis/coverage-audit/modules.csv` — flat per-module table.
- `decompiled-extra/<module>/functions/<addr>.c` — 1,229 Ghidra pseudocode files with provenance headers.
- `decompiled-extra/<module>/disassembly/<addr>.asm.txt` — 1,261 disassembly listings (one per confirmed function, including the 32 with no pseudocode).
- `decompiled-extra/<module>/decompile-extra-index.json` — per-module index of all attempted candidates; `confirmed_missed` true for 1,261; 32 have `pseudocode_file: null` and `decompile_error` set.
- `decompiled-extra/README.md` — summary and integration guidance.
- `analysis/coverage-audit/analyze.log`, `finalize.log`, `ghidra_extra_part1.log`, `ghidra_extra_rest2.log` — run logs (provenance).

`ghidra_extra_part1.log` / `ghidra_extra_rest2.log` are the last successful full-coverage runs. `ghidra_probe.py/.log` are pre-flight probes of the PyGhidra API and were not used for the result.

## Methodology

### 1. Images and canonical inventory

* Canonical PE inputs: `extracted/G-NOME/<module>` for 12 modules; for `SMACKW32.DLL` the canonical analysis target is `work/normalized/SMACKW32.DLL` (six PE `VirtualSize` bytes repaired; code/RVAs identical to the original; the hash in `decompile-index.json` matches that file). All audit work for SMACKW32 uses the normalized copy; section sizes used for coverage are the normalized `VirtualSize`s (the original's zero `VirtualSize` is why the unpatched import was unusable).
* `recovered/manifest/functions.jsonl` was cross-checked against every `decompiled/<module>/decompile-index.json`: written/external status and all body ranges are identical in all 13 modules. All canonical body ranges are inside executable sections and all decode cleanly with Capstone x86-32 (0 undecoded body bytes of 1,693,549).
* Executable bytes are the sum of `Misc_VirtualSize` over sections with `IMAGE_SCN_MEM_EXECUTE`: `.text` for 11 modules, `.text` + `cseg` for RWL20 and the four RWDL drivers, `BEGTEXT` for SMACKW32. Section table in `sections.json`.

### 2. Coverage and gap computation

`covered` = union of canonical written body ranges. Gaps = executable section ranges minus `covered`; maximal contiguous runs are recorded in `gaps.jsonl` (4,176 gaps, 550,710 bytes). This deliberately mirrors Ghidra body ranges, which are instruction/code address sets and already exclude known jump tables and data embedded in `.text`; coverage is therefore "body bytes / executable bytes", not "instruction bytes / every byte that decodes".

### 3. Direct-call cross-check

Every canonical body range was decoded linearly with Capstone (100% of bytes consumed) collecting `call rel32` and `jmp rel32` targets. Results:

* **17,990 direct call instructions**, **4,375 distinct call targets**: every target is a canonical function entry; **0** land in a gap, in an interior address, or outside the executable image. `direct_calls.jsonl` is consequently empty (no unresolved direct call/jmp targets from canonical bodies).
* 20,443 direct jump instructions: 179 target known entries; the rest are intra-function branches to canonical body addresses; 0 unresolved gap/outside targets.
* Recursive descent from every gap candidate found 28 additional entries that are called directly from other missed code: G-NOME `0x403490` (called by missed `0x402930`); RTLIB `0x1002a230`; RENDER `0x10032af0`; NETGN `0x1000d460`; SMACKER `0x10003d90`; RWL20 `0x10013c50`, `0x10013f90`, `0x10014860`, `0x1001ef90`, `0x1001f030`, `0x1001f090`, `0x1003cbe0`, `0x1003d0e0`, `0x10040530`; one per RWDL build (`0x10038640` / `0x10038860` / `0x10038c40` / `0x10038e60`); MPLAYNOW `0x40b180`, `0x40b360`, `0x40e910`, `0x40fa10`, `0x418c5b`, `0x41a7ba`; MPN `0x10004d50`, `0x10005ab0`, `0x10005c00`, `0x10005c50`. These 28 are included in the 1,261 confirmed functions.

Conclusion: direct-call coverage is 100% for the canonical code that exists; missed code is reached **only indirectly** (function-pointer/data tables, CRT init arrays, MFC message maps, vtables, x87 helper dispatch tables, or calls from other missed code). This is consistent with the mechanism: Ghidra created a function for every direct call target it disassembled, but did not follow pointer tables into gaps.

### 4. Data pointer scan

All non-executable sections were scanned for 4-byte little-endian values that are VAs inside an executable section (all sections; the `pointer_source_sections` field records `.data`, `.rdata`, `DGROUP`, `dseg`, `.rsrc`, etc.).

* Scanned 166,684 aligned dwords; **2,891 aligned pointers into executable sections**, **1,933 unique targets**:
  * 513 target existing canonical entries (sanity check: pointer scanning does find known function pointers; e.g. MPLAYNOW `.rdata` tables),
  * 39 target the interior of a canonical body (labels/shared tails; not new entries),
  * **1,381 target gap addresses** not in any canonical body or entry.
* 928 unaligned exec-pointer hits were counted for the noise estimate only and were **not** used as candidates (an unaligned hit can be arbitrary bytes spanning two fields).

### 5. Candidate discovery and classification

Seeds = the 1,381 gap targets. From each seed a recursive-descent Capstone CFG exploration is run: decode instructions; follow conditional and direct-unconditional branches; follow direct calls as *separate* candidates but do not inline them; stop at canonical body/entry boundaries, `int3`, invalid opcodes, visited bytes, out-of-exec, or limits (32 KiB / 8,000 instructions per exploration). New direct-call targets in gaps become seeds (fixpoint, 28 added).

A candidate is classified as a **new-function candidate** only if its code decodes cleanly to a terminator (`ret` family, direct/indirect `jmp`, or a clean stop at `int3`/known boundary) and it is not explained by another category. Classification signals (all stored per candidate):

| Class | Count | Code bytes (Capstone) | Meaning / treatment |
|---|---:|---:|---|
| `strong` new-function candidate | 935 | — | clean code, plus prologue/boundary/multiple-pointer/direct-call evidence |
| `likely` new-function candidate | 326 | — | clean code ending in `ret`/`jmp`; pointer-referenced (e.g. RenderWare `mov ebx,[global]; ...; jmp shared` wrappers in `dseg` tables, one-byte `ret` thunks); all were submitted to Ghidra |
| **Confirmed missed functions (Ghidra)** | **1,261** | — | absent from fresh Ghidra auto-analysis; function created + decompiled (1,229) or created + disassembled only (32) |
| `eh_funclet_or_local` | 125 | 2,039 | code that reads `[ebp...]` before writing EBP (inherits caller's frame), or sits beside MSVC `0x19930520`/`0xffffffff` EH metadata: catch/cleanup funclets or local labels, **not new functions**; not decompiled |
| `local_dispatch_target` | 9 | 159 | targets in a dense code-pointer run whose other entries point inside canonical bodies: switch jump-table / FPU dispatch labels; not new functions |
| `interior_or_shared` | 14 | 1,036 | target lies inside another candidate's decoded code: interior label or shared tail; not a new entry |
| `weak` | 0 | 0 | after the final promotion rule (clean `ret`/`jmp` decodes) no candidate remained weak; the initial conservative pass had 275, all clean wrappers/ret thunks and all promoted and then Ghidra-verified |
| `data_pointer_table` | 0 | 0 | none of the pointer targets looked like an embedded pointer table; the known embedded tables inside gaps are unreferenced from data (they are found by gap analysis instead, 3,303 bytes in 155 runs) |

Additional candidate facts:

* **Direct-call-only entries**: 28 (no data pointer pointed at them). **Pointer-referenced entries**: 1,233 of the 1,261 confirmed. `origin` field distinguishes `pointer`, `direct_call`, `pointer+direct_call`.
* Candidates are clustered where the original linkers placed indirect-dispatch tables: RWL20/RWDL `cseg`/`dseg`, MPLAYNOW `.rdata` vtables/message maps and `.data` initializer table, SMACKW32 `DGROUP` tables.
* A prologue sweep is reported separately as **orphan candidates**: gaps were scanned for non-`0xCC` islands with prologue-like bytes; 685 addresses / 39,468 bytes decode as code-like but are referenced by neither a data pointer nor a direct call. They are **low-confidence and not Ghidra-verified**; many are probably decode artifacts or trailing code fragments. See `orphan_candidates.jsonl`.

### 6. Gap byte partition

For each gap, bytes are partitioned in this order: Capstone-reachable code from classified candidate blocks (`strong` + `likely` + EH/local + dispatch + interior); weak candidate code (0 after promotion); orphan prologue-sweep bytes; then from the remainder, `0xCC` padding, embedded aligned pointer-table runs (>=2 consecutive dwords into executable sections, not already code), `0x00` bytes, `0x90` bytes, and the rest as **unclassified residual**. All sums were asserted equal to the gap lengths (`gap_classified_consistent: true`).

| Total gap bytes | Code-like (Capstone) | Orphan sweep (low confidence) | Padding / embedded ptr tables / zero / nop | Unclassified residual |
|---:|---:|---:|---:|---:|
| 550,710 | **403,620 (73.3%)** | 39,468 (7.2%) | 41,952 (7.6%) | 65,670 (11.9%) |

The 403,620 code-like bytes include the 400,599 net-new unique bytes inside confirmed Ghidra functions plus 3,021 bytes in identified EH/local/dispatch/interior code blocks (and small boundary differences). "Unclassified residual" is not claimed to be data; it is simply bytes not explained by the automatic signals. Byte statistics for every gap are in `gaps.jsonl` (`length`, `reachable_code_bytes`, `weak_candidate_code_bytes`, `orphan_code_bytes`, `int3_padding_bytes`, `pointer_table_bytes`, `pointer_table_runs`, `zero_bytes`, `nop_bytes`, `other_residual_bytes`, `residual_printable_ratio`).

### 7. Ghidra verification (direct, headless via PyGhidra)

* Toolchain: Ghidra 12.2 PUBLIC (the same release REA used), PyGhidra 3.2.0, Python 3.13 venv at `tools/portable/pyghidra-venv`, JDK 25. Each module is opened with a **fresh scratch project** under `analysis/coverage-audit/ghidra-scratch/` and normal default auto-analysis (`open_program(..., analyze=True)`), i.e. no script-created functions before the inventory snapshot. Scratch is deleted at the start of each run to prevent carry-over (an early probe that reused a project was discarded; the final logs are from clean runs).
* **Inventory check**: fresh Ghidra internal function entries vs canonical REA written entries: **0 absent from Ghidra, 0 extra in Ghidra, in all 13 modules** (per-module counts in the table below; `ghidra_inventory/*.json`). This proves REA's `decompile-all` did not lose Ghidra functions and that the missed functions are a Ghidra discovery gap.
* For each of the 1,261 new-function candidates: `flat.disassemble(addr)` + `flat.createFunction(addr, None)` (all reported `ghidra_existed_before: false`; no candidate fell inside an existing Ghidra function), then `DecompInterface.decompileFunction(f, 60s)` and per-function disassembly listing.
* Result: **1,261 / 1,261 created**; **1,229 decompiled** (pseudocode, 5,012,987 characters incl. headers) and **32 decompiler failures** (`Low-level Error: Could not finish collapsing block structure`) — all 32 are large RWDL wrappers (8 per module: `0x10019600`, `0x1001a7d0`, `0x1001efd0`, `0x10021160`, `0x10024730`, `0x100282c0`, `0x10030050`, `0x10031250` for RWDL8A, with module-specific equivalents listed in `ghidra_verification.json`). For these, the function was created by Ghidra and has a recorded body and disassembly but no pseudocode; they are still **confirmed missed functions via creation/disassembly**. No candidate was `not_created`; no `existing_function`; no fatal error.
* **Body overlap/coverage accounting**: created bodies sometimes include a canonical function's code (e.g. a missed wrapper tail-flowing into an already-decompiled function). Sum of created body sizes = 418,985; union = 406,903; overlap with canonical bodies = 6,304 (all in RWDL, 1,576 each); overlap among created bodies = 12,082; **net-new unique bytes = 400,599**. Per-module coverage uses `covered canonical + (union of created bodies − canonical body set)`, not the sum. `summary.json` exposes `confirmed_missed_body_bytes` (sum), `confirmed_missed_body_union_bytes`, `confirmed_missed_body_overlap_canonical_bytes`, and `confirmed_missed_new_body_bytes`.

## Per-module results

Executable sections: `.text` for G-NOME/RTLIB32/RENDER/NETGN/SMACKER/MPLAYNOW/MPN; `.text`+`cseg` for RWL20 and RWDL8A–D; `BEGTEXT` for SMACKW32 (normalized copy). Body % is canonical body bytes / executable VirtualSize. "Code-like gap" is Capstone-reachable code in gaps (confirmed missed functions + identified EH/local/dispatch/interior code blocks); "Orphan" is the low-confidence prologue sweep. "Padding/tables/zero" = int3 padding + embedded pointer-table bytes + zero + nop after removing code. "Residual" is unclassified. Confirmed missed functions and net-new bytes are from the Ghidra verification.

| Module | Exec bytes (VS) | Canonical body bytes | Body % | Uncovered | Code-like gap (Capstone) | Orphan sweep | Padding/tables/zero | Residual | Pointer gap targets | EH/local/dispatch/interior blocks | Confirmed missed funcs | Net-new body bytes | Final % |
|---|---:|---:|---:|---:|---:|---:|---:|---:|---:|---:|---:|---:|---:|
| G-NOME.EXE | 11,594 | 10,440 | 90.05% | 1,154 | 295 | 86 | 558 | 215 | 4 | 2 | **3** | 230 | 92.03% |
| RTLIB32.DLL | 303,010 | 293,859 | 96.98% | 9,151 | 927 | 1,082 | 2,819 | 4,323 | 22 | 10 | **13** | 745 | 97.23% |
| RENDER.R32 | 207,318 | 196,384 | 94.73% | 10,934 | 938 | 2,903 | 2,229 | 4,864 | 23 | 10 | **14** | 756 | 95.09% |
| NETGN.R32 | 58,210 | 54,008 | 92.78% | 4,202 | 648 | 830 | 1,715 | 1,009 | 7 | 0 | **8** | 648 | 93.89% |
| SMACKER.R32 | 13,874 | 13,035 | 93.95% | 839 | 230 | 5 | 576 | 28 | 2 | 0 | **3** | 230 | 95.61% |
| **Total** | **2,244,259** | **1,693,549** | **75.46%** | **550,710** | **403,620** | **39,468** | **41,952** | **65,670** | **1,381** | **148** | **1,261** | **400,599** | **93.31%** |

Column notes: "Confirmed missed funcs" = new-function candidates absent from fresh Ghidra and created by the audit (decompiled + creation-only). "EH/local/dispatch/interior blocks" are real code blocks that are **not** counted as new functions (125 EH/local + 9 dispatch + 14 interior; see classification). "Final %" = (canonical body + net-new unique bytes) / exec VS. **Decompile failures** are 8 in each of RWDL8A–D (32 total); all other confirmed functions have pseudocode. "Pointer gap targets" includes targets later classified as EH/local/dispatch/interior (so SMACKW32 260 = 260 confirmed; RWL20 70 pointers → 70 confirmed + 9 blocks; MPLAYNOW 349 pointers → 242 confirmed + 113 blocks).

### Direct-call cross-check per module

All direct `call rel32` targets in canonical bodies resolve to canonical entries; "unresolved" is 0 everywhere. Fresh-Ghidra inventory comparison is exact for every module.

| Module | Fresh Ghidra internal entries | REA written entries | Missing from Ghidra | Extra in Ghidra | Call instructions | Distinct call targets | Unresolved calls | Direct jmps to known entries |
|---|---:|---:|---:|---:|---:|---:|---:|---:|
| G-NOME.EXE | 81 | 81 | 0 | 0 | 172 | 74 | 0 | 0 |
| RTLIB32.DLL | 1,368 | 1,368 | 0 | 0 | 3,332 | 1,148 | 0 | 4 |
| RENDER.R32 | 692 | 692 | 0 | 0 | 1,745 | 363 | 0 | 7 |
| NETGN.R32 | 288 | 288 | 0 | 0 | 702 | 188 | 0 | 1 |
| SMACKER.R32 | 99 | 99 | 0 | 0 | 199 | 83 | 0 | 0 |
| **Total** | **6,291** | **6,291** | **0** | **0** | **17,990** | **4,375** | **0** | **179** |

(`Direct jmps to known entries` counts only the 179 direct `jmp rel32` instructions whose destination is a canonical entry; the other 20,264 direct jumps target canonical body interiors (intra-function branches) and 0 target gaps or outside addresses.)

## What was missed, by module / pattern

The complete machine-readable list is `confirmed_missed.jsonl` and `decompiled-extra/<module>/decompile-extra-index.json`. Highlights:

* **G-NOME.EXE — 3.** `0x402860` (CRT stdio init: `_calloc` file table, `PTR_DAT_004054d8` stream structs, `__amsg_exit(0x1a)` on failure; 199 B) and `0x402930` (closes open streams via `_lock(2)`/`_fclose`, returns 0 unless a close fails; 20 B entry + shared body) are pointed to only by the `.data` CRT initializer array at `0x40500c` / `0x405018` (values `0x402860`, `0x402930`). `0x403490` is called only by `0x402930` and decompiles to `flsall(1)` (11 B). The two other `.rdata` gap targets, `0x4013f6` and `0x401411`, are **not** new functions: the `.rdata` scope table at `0x404000` (`0xffffffff, 0x4013f6, 0x401411`) and decompilation of `0x401411` (Ghidra: "Stack frame is not setup normally", `unaff_EBP`) show they are SEH handler funclets belonging to function `0x401290`; they are classified `eh_funclet_or_local` and excluded from confirmed functions.
* **NETGN.R32 — 8.** CRT init helpers `0x1000afa0` / `0x1000b070` (same pattern as G-NOME), `0x1000d580`, `0x1000df60`; called-only helpers `0x1000d460` (from `0x1000b070`), `0x1000c170`/`0x1000e510` (`xor eax,eax; ret`), plus the `.data` table targets. All have pseudocode.
* **SMACKER.R32 — 3.** `0x10003b10` / `0x10003be0` CRT init pair and `0x10003d90` direct-call helper (`flsall`-style); all decompiled.
* **RTLIB32.DLL — 13.** CRT init/cleanup helpers (`0x10028f80`, `0x10029050`, `0x1002a230`), `xor eax,eax`/`ret` getters (`0x10025750`, `0x10028db0`, `0x100481e0`), init/atexit-like helpers (`0x10027e20`, `0x10028800`), and x87 FPU conversion/rounding helper entries (`0x10048262`, `0x100482c5`, `0x100482e2`, `0x10048b47`, `0x10048b4c`). The FPU helper family also accounts for 4 EH/local + 3 dispatch + 3 interior blocks excluded from functions.
* **RENDER.R32 — 14.** Same CRT pair (`0x1002f7f0`, `0x100301d0`, `0x10030a20`, `0x10030af0`, `0x10032af0` direct-call helper), getters (`0x1002ba60`, `0x10030780`), `mov eax,1; ret` (`0x1002db10`) and x87 FPU helper entries (`0x1002a590`, `0x1002b522`, `0x1002b585`, `0x1002b5a2`, `0x1002b837`, `0x1002b83c`). 4 EH/local + 3 dispatch + 3 interior FPU blocks excluded.
* **Cross-cutting evidence for CRT initializers**: G-NOME `0x402860`/`0x402930`, NETGN `0x1000afa0`/`0x1000b070`, SMACKER `0x10003b10`/`0x10003be0`, RTLIB `0x10028f80`/`0x10029050`, MPN `0x100040f0`/`0x100041c0` are each pairs of adjacent `.data` dwords (table entries at offsets `+0x0c` and `+0x18` of the module's first data page), each pair preceded by zeros. The first initializes a stdio/file or process table, the second closes it and calls a small `flsall`-wrapper helper. This is a highly consistent MSVC CRT pattern (initializer array not followed by Ghidra auto-analysis): the entries are not exports and are called only through the table. RWL20 and the RWDL drivers have analogous function tables in `.data`/`dseg`; MPLAYNOW has its CRT initializer table at `0x426000` (and MFC message maps/vtables in `.rdata`); SMACKW32 uses `DGROUP` tables.

### Decompiler failures (32, all RWDL large wrappers)

All are `status: decompile_failed`, `ghidra_existed_before: false`, with a recorded `ghidra_body_ranges`, `.asm.txt`, and `decompile_error: "Low-level Error: Could not finish collapsing block structure"`; they are counted as confirmed missed functions (function creation succeeded) but have **no pseudocode**. The `.c` count is therefore 1,229 while 1,261 functions are confirmed.

| Module | Addresses with decompiler failure |
|---|---|

(They are 8 per module because the drivers are four builds of the same driver; addresses differ by build.) The eight per module are the largest wrappers (4.5–6.2 KiB each, one basic block after CFG exploration: e.g. RWDL8A `0x10019600` = 4,553 bytes, `0x10024730` = 6,218 bytes). They are real code: clean Capstone decode, Ghidra function creation with matching body size, referenced from `.data` function tables, and tail-merge into shared raster/device code.

## False positives / negative controls, and residual uncertainty

* **Embedded data in `.text`**: the large gaps are not all code. Example: RWDL8A gap at `0x10023342` (16,382 B) starts with a table of code pointers (`0x10022afa`, `0x100232eb`, ...), and RWL20/RENDER/RTLIB have jump tables in `.text` (`RENDER 0x1002e770` etc.); `0x1002e5b2` decodes as FPU instructions but is a function entry in the missed FPU helper family, not a jump-table label. The recursive exploration + prologue/boundary/table/ref-run heuristics keep these out of the new-function set. Gap partition separately counts 3,303 bytes of embedded pointer tables (155 runs).
* **MSVC EH/cleanup funclets**: 125 candidates are code but not functions. G-NOME has 2 (`0x4013f6`, `0x401411`, verified via scope table at `0x404000` and Ghidra's `unaff_EBP` decompilation); MPLAYNOW has 111 (e.g. `0x404fa3`, `0x404fb2`, `0x404fc1`, `0x404fd0`... referenced from `.rdata` handler arrays whose `FuncInfo` has magic `0x19930520`; bodies start `mov ecx, [ebp-0x10]` etc. without a frame); RTLIB/RENDER/RWL20 have 4 each. These are missed *code blocks* in already-known functions, not new functions; they were not added to `decompiled-extra`.
* **Switch/FPU dispatch labels**: 9 targets are entries of dense jump tables that also point into canonical bodies (RTLIB `0x10048250`, `0x10048259`, `0x10048c5c`; RENDER equivalents; RWL20 equivalents); excluded as `local_dispatch_target`.
* **Interior/shared tails**: 14 targets lie inside another candidate's decoded flow (e.g. RTLIB `0x100482e8`, RENDER `0x1002b5a8`, RWL20 `0x100409a8`; RWDL `0x10040000` in each build looks like misaligned data overlapping a candidate and is excluded). Not new entries.
* **One-byte `ret` thunks** (7 in total: SMACKW32 `0x409fcb`, MPLAYNOW 3, RTLIB `0x100481e0`, RENDER `0x1002a590`, NETGN `0x10007b80`, RWL20 `0x1003c390`, RWDL one per module): included as confirmed functions because they are pointer targets from data tables and Ghidra created functions; they are real but semantically trivial.
* **Orphan sweep (685 addresses / 39,468 B)** was not verified by Ghidra and not counted in confirmed functions. Many are likely false code-like decodes or fragments; a few may be genuine unreferenced functions or tail blocks.
* **Residual (65,670 B)** is not proven to be data; it contains embedded constants, float tables, strings, structs and possibly unreached code. It is the honest upper-bound uncertainty.
* **Aligned pointer scan only**; unaligned hits (928) and RVA-relative tables are not used. No PDB/symbols/type info was available; decompiler names are synthetic (`FUN_...`). x86-32 only.

### Bounded residual-gap statement

After integrating all 1,261 confirmed missed functions, **2,094,148 of 2,244,259 executable bytes (93.31%)** are covered by canonical or confirmed bodies. **150,111 bytes (6.69%)** remain uncovered:

* **3,021 bytes** are identified real code blocks that are not standalone functions: MSVC EH/cleanup funclets, local dispatch labels, shared tails (148 candidate blocks; sum of their Capstone code sizes 3,234, clipped to gap union).
* **41,952 bytes** are classified padding/zero/embedded pointer tables/int3/nop (no claim that every byte is semantically data; it is non-body bytes).
* **39,468 bytes** are low-confidence prologue-sweep orphan code-like islands (685 addresses), not verified; plus **65,670 bytes** unclassified residual (likely embedded data/constants; could include unreached code).

So the unverified upper bound on remaining executable bytes that might still contain code is **105,138 bytes (4.68% of executable VirtualSize)** (39,468 orphan + 65,670 residual; the 3,021 identified non-function blocks are known code). This is a bounded, not a mathematical, completeness statement: 93.31% is covered by bodies; 93.31% + 1.82% known non-function code + 1.87% padding/tables = 96.99%; residual unknown is 2.93% if orphan sweep accepted as code-like, or 4.68% conservatively (orphan + residual). The audit makes no claim about the semantic correctness of the pseudocode or about reachability at runtime — "missed" means absent from the canonical Ghidra inventory and verified as code.

## Proposed integration (for the lead)

1. **Manifest/source**: `decompiled-extra/<module>/decompile-extra-index.json` (and `analysis/coverage-audit/confirmed_missed.jsonl`) list every confirmed function with address, Ghidra name (`FUN_...`), body ranges, pseudocode file and status. Treat the 1,261 as additional internal functions; the 32 with `pseudocode_file: null` need an "external/created, no pseudocode" or "failed decompile" representation (do not invent bodies). The 1,217 exports are unaffected; none of the missed addresses is an export.
2. **Canonical report correction**: update `recovered/reports/COVERAGE.md` to (a) state clearly that 7,699 inventory rows = 6,291 written internal bodies + 1,408 external rows, and fresh Ghidra auto-analysis reproduces exactly those 6,291; (b) add a "missed functions recovered by independent audit" section: +1,261 functions, +400,599 net-new body bytes, executable coverage 75.46% → 93.31%; (c) keep the "discovery coverage unknown" caveat — this audit shows it was materially incomplete; (d) note the 32 disassembly-only RWDL wrappers and the 148 excluded non-function code blocks.
3. **Source aggregate**: feed `decompiled-extra/<module>/functions/*.c` into the supplemental manifest with provenance marker `supplemental_audit=1` (headers already say "NOT part of canonical REA output"). The `.asm.txt` files give disassembly evidence for all 1,261 (including the 32 without C).
4. **Re-run**: `build_reports.py` / `aggregate_source.py` are the lead's callers; `analysis/coverage-audit/confirmed_missed.jsonl` is the intended join list. If strict "Ghidra-discovered" canonical scope must stay unchanged, keep these separate (as done here) and link this report from COVERAGE.md.
5. **Not proposed for integration**: EH/local/dispatch/interior code blocks (148) — they are missed code inside existing functions but attaching them as standalone functions would misrepresent function boundaries; optionally document count/addresses in COVERAGE.md limitations. Orphan sweep (685) and residual (65,670 B) remain unverified candidates for a follow-up if desired.

## Reproduce

```powershell
# 1) deterministic PE/inventory/pointer/CFG audit -> analysis/coverage-audit/*
python tools/audit_coverage.py analyze

# 2) fresh-Ghidra verification + decompilation (clean scratch projects; PyGhidra 3.2.0 + Ghidra 12.2 + JDK 25)
tools\portable\pyghidra-venv\Scripts\python.exe analysis\coverage-audit\run_ghidra_extra.py
#    or a subset: --modules G-NOME.EXE,MPN.DLL

# 3) merge verification into summary / confirmed_missed.jsonl / indexes / modules.csv
python tools/audit_coverage.py finalize
```

Environment: `JAVA_HOME=tools/portable/jdk-25.0.5.1+2`, `GHIDRA_INSTALL_DIR=tools/portable/ghidra_12.2_PUBLIC`. The Ghidra driver deletes and recreates `analysis/coverage-audit/ghidra-scratch/` at the start of each invocation; never reuse a scratch project across runs for the inventory comparison (functions created by an earlier audit run would pollute the fresh-auto-analysis snapshot).

## Artifact reference

| File | Contents |
|---|---|
| `analysis/coverage-audit/summary.json` | per-module + totals, classification counts, gap partition, Ghidra merge, confirmed addresses; **final** numbers (coverage 93.31%, 1,261 confirmed) |
| `analysis/coverage-audit/gaps.jsonl` | 4,176 gaps with per-gap byte partition and adjacent function info |
| `analysis/coverage-audit/pointer_candidates.jsonl` | 1,409 candidate records: address, origin, pointers, gap, code bytes, insns, end reasons, EH/dispatch/interior flags, ref context, confidence, category |
| `analysis/coverage-audit/candidate_matrix.csv` | flat candidate table |
| `analysis/coverage-audit/direct_calls.jsonl` | unresolved direct call/jmp targets from canonical bodies — **empty (0)** |
| `analysis/coverage-audit/orphan_candidates.jsonl` | 685 low-confidence prologue-sweep islands (not verified) |
| `analysis/coverage-audit/ghidra_verification.json` | per-candidate Ghidra evidence for 1,261 confirmed + inventory comparisons, counts, errors, finalize semantics |
| `analysis/coverage-audit/ghidra_candidates.json` | input list for run_ghidra_extra.py (1,261) |
| `analysis/coverage-audit/confirmed_missed.jsonl` | final 1,261 confirmed functions (address, status, decompile error, Ghidra body bytes, pseudocode/disassembly paths) |
| `analysis/coverage-audit/modules.csv` | per-module flat final metrics |
| `analysis/coverage-audit/sections.json` | PE sections (VA, VirtualSize, raw size, flags) for all modules |
| `decompiled-extra/<module>/functions/*.c` | 1,229 Ghidra pseudocode files with provenance headers (not canonical REA output) |
| `decompiled-extra/<module>/disassembly/*.asm.txt` | 1,261 Ghidra disassembly listings |
| `decompiled-extra/<module>/decompile-extra-index.json` | 1,261 per-module attempt records, consistent with `ghidra_verification.json`/summary |
| `decompiled-extra/README.md` | supplemental output overview + integration notes |

Audit date: 2026-12-18 UTC. All canonical inputs are unchanged.
