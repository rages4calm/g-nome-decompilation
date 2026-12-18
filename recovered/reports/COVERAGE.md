# G-NOME decompilation coverage (REA + Ghidra 12.2)

Canonical inventory derived from REA `decompile-all` output for all 13 G-NOME PE modules, plus the coverage-audit supplemental pass that recovered functions missed by Ghidra's default auto-analysis. Counts describe the observed/recovered function inventory, not mathematical proof that no byte of code remains undiscovered (residual gaps are quantified below).

## Totals

| Metric | Count |
|---|---:|
| PE modules analyzed | 13 |
| PE exports | 1217 |
| Exports mapped by address to a function entry | 1217 |
| Exports with a written pseudocode body | 1217 |
| Ghidra functions selected by REA `decompile-all` | 7,699 |
| Canonical functions with pseudocode written | 6,291 |
| External imported functions (no body) | 1,408 |
| Canonical decompiler failures | 0 |
| Canonical functions remaining / skipped | 0 / 0 |
| Canonical pseudocode text written | 24,357,983 bytes |
| Canonical written body bytes (union of ranges) | 1,693,549 |
| Executable section raw bytes (all modules) | 2,248,704 |
| Supplemental missed functions confirmed by coverage audit | 1,261 |
| Supplemental functions with Ghidra/patched-REA pseudocode | 1,261 |
| — decompiled directly via PyGhidra | 1,229 |
| — recovered by patched Ghidra 12.2 decompiler via REA seeded pass (previous 32 failures) | 32 |
| Supplemental disassembly-only remaining | 0 |
| **Total functions with written pseudocode (canonical + supplemental)** | **7,552** |
| Supplemental new body bytes added (union, excluding overlap) | 400,599 |
| **Total decompiled body bytes (canonical + supplemental)** | **2,094,148** |
| Executable virtual-byte coverage after supplemental pass | 93.311% |
| Residual uncovered executable virtual bytes after supplemental | 150,111 |
| **Final union of all passes, executable bytes** | **2,202,266 / 2,244,259 = 98.129%** |
| Final remaining bytes (no identified code entry) | 41,993 (1.871%) |
| Candidate code entries covered / total | 1,409 / 1,409 |
| Direct call instructions checked / distinct targets / unresolved | 17990 / 4375 / 0 |
| REA seeded pass: seeds applied / created | 1,261 / 1,261 (0 failed) |
| REA seeded pass: written bodies / failed / external | 7,563 / 32 / 1,408 |
| REA seeded pass: newly recovered functions renamed by Ghidra | 101 |
| REA orphan-candidate seeding: seeds / written / failed | 685 / 672 / 13 |
| REA orphan-candidate seeding: named library functions (new tier) | 48 (39 seeded + 9 auto-discovered; 0 overlap primary) |
| REA code-block candidate pass: seeds / written / failed | 128 / 128 / 0 |
| REA code-block candidate pass: extra functions / pass written | 19 / 4,418 |

## Per module

| Module | Role | Exports | Export bodies | Canonical Ghidra funcs | Canonical written | Supplemental | Asm-only | Total bodies | External | Failed | Canonical body bytes |
|---|---|---:|---:|---:|---:|---:|---:|---:|---:|---:|---:|
| [G-NOME.EXE](<../../decompiled/G-NOME.EXE/decompile-index.json>) | MSVC Win32 bootstrap: hands off to RTLIB32 (RtStartup/RtService/RtFree). | 0 | 0 | 131 | 81 | 3 | 0 | 84 | 50 | 0 | 10,440 |
| [RTLIB32.DLL](<../../decompiled/RTLIB32.DLL/decompile-index.json>) | 7th Level Rt runtime: resource library, script VM, sprite/UI/font/audio/input, plugin host, G-NOME.BIN loader. | 319 | 319 | 1616 | 1368 | 13 | 0 | 1381 | 248 | 0 | 293,859 |
| [RENDER.R32](<../../decompiled/RENDER.R32/decompile-index.json>) | G-NOME/RenderWare game renderer and game API plugin (260 exports; 245 exposed to scripts). | 260 | 260 | 822 | 692 | 14 | 0 | 706 | 130 | 0 | 196,384 |
| [NETGN.R32](<../../decompiled/NETGN.R32/decompile-index.json>) | DirectPlay networking plugin (57 exports; 55 exposed to scripts). | 57 | 57 | 356 | 288 | 8 | 0 | 296 | 68 | 0 | 54,008 |

## Coverage audit: missed functions and residual gaps

Ghidra's default auto-analysis missed functions reached indirectly through data pointers / initializer tables. `tools/audit_coverage.py` computed executable-section gaps, validated all direct calls and classified gap/pointer candidates with recursive Capstone analysis; strong candidates were inserted into fresh Ghidra 12.2 projects and decompiled. The canonical `decompiled/` output is unchanged; supplemental pseudocode and disassembly are under `decompiled-extra/`, with `analysis/coverage-audit/README.md` giving the method and caveats.

| Metric | Value |
|---|---:|
| Executable virtual bytes (13 modules) | 2,244,259 |
| Canonical written body bytes (union) | 1,693,549 (75.461%) |
| Confirmed missed functions recovered | 1,261 |
| Supplemental pseudocode bodies | 1,261 |
| Original direct-PyGhidra disassembly-only failures (audit) | 32 |
| Those failures recovered by patched Ghidra 12.2 decompiler via REA seeded pass | 32 |
| Supplemental disassembly-only remaining | 0 |
| Supplemental body union / new bytes added | 406,903 / 400,599 |
| Overlap of supplemental bodies with canonical bytes | 6,304 |
| Executable virtual-byte coverage after supplemental | 93.311% |
| Baseline gap-reachable code bytes before supplemental | 403,620 |
| Direct call instructions / distinct targets / unresolved | 17990 / 4375 / 0 |
| Functions with canonical body Capstone-undecoded bytes | 0 |

At that stage (canonical + supplemental only; before the patched-wrapper, code-block, pointer-target and deep-recovery passes) residual uncovered executable bytes were about 6.7% of virtual executable bytes: they included padding, embedded data/jump tables, EH funclets and unclassified code-like gaps. The later passes and final accounting below reduce this to 1.871%. Details and candidate classifications are in `analysis/coverage-audit/` and `analysis/final-coverage/`.

## REA seeded pass (REA_GHIDRA_SEED_FILE)

A second REA 7.1.0 + Ghidra 12.2 `decompile-all` pass supplied the 1,261 coverage-audit missed functions to REA's pre-analysis seed mechanism (`REA_GHIDRA_SEED_FILE`, `address<TAB>function<TAB>name`). Ghidra created them before auto-analysis, so REA's normal workflow discovered, analyzed and decompiled them with full REA provenance (seed digest, seed outcome, analysis profile, per-function Evidence). Output: `decompiled-rea-seeded/`, Evidence: `analysis/rea-seeded/`, report: [`analysis/rea-seeded/README.md`](../../analysis/rea-seeded/README.md). Canonical `decompiled/` is untouched.

| Metric | Value |
|---|---:|
| Function seeds applied / created (failures) | 1,261 / 1,261 (0 seed failures) |
| Seeded pass selected functions | 9,003 |
| Seeded pass written pseudocode bodies | 7,563 |
| Seeded pass external imports | 1,408 |
| Seeded functions with pseudocode (confirmed seeds) | 1,229 / 1,261 |
| Confirmed seeds renamed by Ghidra library/MFC matching | 101 |
| Canonical entries absent from seeded boundary partition | 24 |
| Additional functions found beyond canonical + seeds | 67 |

**Boundary caveat:** seeding changes Ghidra's boundary partition for a few large MFC/RWDL functions. The seeded pass has 24 canonical entries absent and 67 additional functions beyond canonical+seeds (mostly MPLAYNOW message-map handlers split out of larger functions) — net +1,272 written bodies over canonical. The canonical unseeded `decompiled/` tree and the coverage-audit 1,261 count remain primary; the REA-seeded tree is an REA-native alternative with extra names and boundary detail, not blindly merged. The 101 renamed newly recovered functions include `___initstdio`, `___endstdio`, `__flushall`, `___init_time`, `___init_monetary`, and many MFC `CWnd::*`/`CDialog::*` handlers.

## Orphan-candidate seeding pass (classification)

A third, experimental REA seeded `decompile-all` pass seeded the 685 low-confidence `unreferenced_prologue_sweep` candidates that the coverage audit left unverified. REA/Ghidra created all 685 seeds; the pass classifies the orphan sweep into library-named functions, thunks, switch-case blocks and anonymous FUN code, and integrates only semantically named library functions as a separate tier. Output: `decompiled-rea-orphans/`, Evidence and analysis: `analysis/rea-orphans/README.md`. This alternative-boundary pass is **not** merged into the primary canonical/confirmed/seed counts above.

| Metric | Value |
|---|---:|
| Orphan seeds created / failed seed creation | 685 / 0 |
| Orphan candidates written / decompiler failures | 672 / 13 |
| Orphan-pass selected / written / failed / external | 8,826 / 7,405 / 13 / 1,408 |
| Orphan-seed classes: library-named / import-thunk / internal-thunk / switch-case / anonymous FUN | 39 / 5 / 196 / 25 / 407 |
| Additional functions beyond canonical + orphan seeds (overlap with confirmed seeds / truly new) | 458 (4 / 454) |
| Canonical entries absent from orphan-seed boundary partition | 16 |
| **Named library functions recovered outside primary inventories** | **48** (39 orphan seeds + 9 auto-discovered; 0 overlap primary) |

The 48 named library/CRT/MFC functions (e.g. `__abnormal_termination`, `__cropzeros`, `__fassign`, `__cfltcvt`, `__allmul`, `_memcmp`, `AfxCriticalNewHandler`) are integrated in `recovered/manifest/orphan-named-functions.jsonl`, `recovered/src/<module>/<module>.rea-orphan-named.pseudocode.c` and `recovered/include/<module>/orphan-named-functions.txt` (48 bodies, 4,701 body bytes). The remaining orphan seeds are 407 anonymous FUN, 196 internal thunks, 25 switch-case blocks and 5 import thunks; those are classified candidates, not promoted to confirmed functions. The 458 extra functions discovered after orphan seeding include 4 already in the confirmed seed set, 9 named library functions and 445 anonymous/thunk/switch blocks; they are not merged into primary counts.

## Patched Ghidra 12.2 decompiler recovery — 32 RWDL8* wrappers

The 32 remaining RWDL8* failures (8 per RWDL8A/B/C/D) were caused by Ghidra 12.2's `CollapseStructure` block recovery, not by missing code. The decompiler source identified two defects: (1) after collapse the canonical root is not always at block index 0, so `clipExtraRoots` misclassified the root as an extra/disconnected component; (2) a conditional whose two outgoing edges now point to the same collapsed block cannot be structured by normal rules. A locally built Ghidra 12.2 decompiler (`patches/decompile-12.2-patched.exe`, built from the 12.2 source with MSVC) fixes both in `blockaction.cc`: canonical-root detection by component containment, and marking one branch of a duplicate-target conditional as an unstructured goto. The exact diff is `patches/ghidra_12.2_blockaction_patch.diff`.

The 4 RWDL modules were re-run through the normal REA `decompile-all` + `REA_GHIDRA_SEED_FILE` workflow with that patched decompiler. All 32 previously failed wrappers now have pseudocode; all other previously successful pseudocode in those modules is byte-identical. The patched outputs/Evidence are in `decompiled-rea-seeded-patched/` and `analysis/rea-seeded-patched/`. REA records provider `Ghidra 12.2`; the native decompiler binary was locally patched as documented.

| Metric | Value |
|---|---:|
| Patched-decompiler REA pass: selected / written / failed / external | 2,276 / 1,964 / 0 / 312 |
| Other previously written functions changed (hash comparison) | 0 |

## Deep REA recovery — pointer targets, code runs, tails and block tails

After the 128-code-block pass, a residual scan found **118 aligned pointer targets inside executable sections plus hundreds of unaligned pointer/table entries and sequential code runs that still had no written body**. A second aligned probe had previously shown that these addresses were real code (large RenderWare/CRT/MFC functions, x87 `__powhlp`/`__forcdecpt` helpers, static-initializer stubs, import thunks, switch-case targets). Five further REA `decompile-all` passes were run with the patched Ghidra 12.2 decompiler, seeding: every 4-byte window in every section that pointed into uncovered executable bytes (`ptrtargets`), the remaining sequential code-run starts (`coderuns`), residual tail-run starts (`tailcleanup`), hotpatch-padded helpers + the SMACKW32 code chain (`fragments`), and the six remaining candidate code blocks (`blocktails`).

Only functions contributing at least one previously uncovered executable byte are curated in `decompiled-rea-deep/`; full probe outputs remain under `work/*-probe/` (scratch). Outputs are also integrated in `recovered/manifest/deep-recovery-functions.jsonl`, `recovered/src/<module>/<module>.rea-deep-recovery.pseudocode.c`, and `recovered/include/<module>/rea-deep-recovery-functions.txt`. Evidence, seeds and full analysis: `analysis/rea-deep/README.md`.

| Pass | Selected | Written | Failed | External | Contributing funcs | Attributed new bytes |
|---|---:|---:|---:|---:|---:|---:|
| `ptrtargets` | 8,648 | 7,225 | 11 | 1,412 | 877 | 40,367 |
| `coderuns` | 8,290 | 6,953 | 0 | 1,337 | 270 | 15,511 |
| `tailcleanup` | 7,938 | 6,530 | 0 | 1,408 | 161 | 2,875 |
| `fragments` | 3,308 | 2,622 | 0 | 686 | 8 | 178 |
| `blocktails` | 4,928 | 4,197 | 0 | 731 | 6 | 59 |
| **total** | | | | | **1,322** | **58,990** |

Entity mix of the 1,322 curated code bodies: 656 `FUN_` functions/blocks, 383 named functions, 219 dispatch/switch-case blocks, 64 thunks/import stubs. These are **alternative boundaries** and are not merged into the 7,552 primary confirmed function count or the canonical `decompiled/` tree.

## Final union coverage and code-entry accounting

`tools/audit_final_coverage.py` unions every written function body from the canonical, REA-seeded, orphan-seeded, patched-REA-seeded, REA code-block and five curated REA deep-recovery passes, clamps the union to executable sections, and classifies the remaining bytes. Correct range semantics are used: REA body ends are inclusive, `decompiled-extra` body ends are exclusive, and only `status == "written"` functions count. Full report: `analysis/final-coverage/README.md`.

| Metric | Value |
|---|---:|
| Executable virtual bytes (13 modules) | 2,244,259 |
| **Union written-body bytes inside executable sections** | **2,202,266 = 98.129%** |
| Remaining bytes with no written function body | 41,993 = 1.871% |
| Primary confirmed functions with pseudocode | 7,552 / 7,552 (**100%**; 0 asm-only) |
| Candidate code entries inside a written body | 1,409 / 1,409 (**100%**) |
| Orphan-sweep candidate entries inside a written body | 672 / 685 |
| Orphan-sweep candidate entries resolved as known data tables/strings (failed seeds) | 13 / 685 |
| Orphan-sweep candidate entries unresolved | 0 |
| Orphan candidate body bytes covered by written bodies | 53,630 / 55,297 |
| Orphan candidate body bytes proven data-table/string bodies | 1,667 |
| Deep-recovery contributing functions / attributed new bytes | 1,322 / 58,990 |
| Raw body union bytes outside executable sections (excluded) | 0 |

Remaining-byte content classification: int3 29,322, other 8,831, zero 1,636, nop 392, pointer_table 1,812. `other` residual contains embedded data/constants, alignment/hotpatch padding, shared tails and the known failed-seed data bodies; it is classified by static content, not mathematically proven non-code.

**Achieved scope:** 100% of the 7,552 primary confirmed functions have pseudocode; all 1,409 candidate_matrix code entries lie inside written bodies; all 685 orphan-sweep candidates are either inside written bodies (672) or proven executable data tables/strings (13; failed seeds, 0 unresolved). The final union covers 2,202,266 / 2,244,259 executable bytes = 98.129%; the 41,993 residual bytes have no identified code entry and are INT3/zero/NOP padding, pointer tables, embedded data/alignment padding, shared tails, or the known failed-seed data bodies.

## REA code-block candidate pass — 128 remaining EH/local/dispatch/shared blocks

After the canonical, REA-seeded, orphan-seeded and patched-32 passes, 128 addresses from the coverage audit's 1,409 `missed_code_block` candidates remained outside every written body. They were seeded through `REA_GHIDRA_SEED_FILE` and decompiled with the patched Ghidra 12.2 decompiler through REA's normal workflow: **128 / 128 written, 0 failures**. Outputs: `decompiled-rea-codeblocks/`, `analysis/rea-codeblocks/README.md`; integrated under `recovered/src/<module>/<module>.rea-codeblocks.pseudocode.c`.

| Metric | Value |
|---|---:|
| Code-block seeds / written / failed | 128 / 128 / 0 |
| Pass selected / written / failed / external | 5,199 / 4,418 / 0 / 781 |
| Additional boundary functions found | 19 |
| Candidate_matrix entries covered after this pass | 1,409 / 1,409 |

## G-NOME.BIN resource library and Rt script code

The 7th Level Rt resource library and its bytecode are analysed separately from the PE modules; full details are in [G_NOME_BIN_FORMAT.md](G_NOME_BIN_FORMAT.md) and [SCRIPT_VM.md](SCRIPT_VM.md).

| Metric | Count |
|---|---:|
| Resource records catalogued | 9,440 |
| Script-image records (types 0x0D–0x16) | 4,447 |
| Raw subfile records (types outside 0x0D–0x16) | 4,993 |
| G-NOME.NNN subfiles fully covered | 80 / 80 |
| Resource-library validation checks | 39 / 39 pass |
| Constant strings in key 4 | 541 |
| Preset variable pairs in key 3 | 86 |
| Plugin extern names | 306 (245 render, 55 netgn, 6 smacker) |
| Type-0x13 Rt scripts | 2,342 |
| Type-0x13 scripts decoded exactly | 2,342 / 2,342 |
| Type-0x13 instructions / embedded tables | 29,301 / 81 tables (443 entries) |
| Type-0x13 bytes covered / uncovered | 833,366 / 0 |
| Opcodes used / valid / unknown | 38 / 90 / 0 |
| Type-0x0E step-driven VM fragments | 82 / 82 (1,679 instructions; 6 homogeneous classes; 80/82 reachable) |
| Type-0x12 sprite-queue command streams | 95 / 95 decoded (4,514 bytes, 472 commands, 8 command opcodes; all referenced) |
| Fragment follow-up validation checks | 27 / 27 pass (type-0x0E + type-0x12) |
| Script-VM validation checks | 15 / 15 pass |
| Internal builtins named | 62 / 181 present arms (19 observed arms cover 3,518 call sites); 111 unobserved/unresolved |
| Dynamic string IDs | 133 direct refs / 25 IDs + 29 literal refs / 8 IDs; not statically resolvable |

## Notes

- `external` rows are PE imports and other bodyless provider functions; they are not decompiler failures.
- REA/Ghidra's canonical `decompile-all` counts are complete over Ghidra's default-discovered inventory, but that discovery coverage was unknown. The follow-up coverage audit quantified executable byte coverage and recovered further missed functions (see the audit section above and `analysis/coverage-audit/README.md`). The residual uncovered executable bytes are bounded, not proven non-code.
- A subsequent REA pass used `REA_GHIDRA_SEED_FILE` to seed all 1,261 confirmed missed functions before Ghidra auto-analysis. All seeds were created; REA/Ghidra wrote 7,563 bodies (including 1,229 seeds and 67 additional boundary-split functions; 32 decompiler failures) with 101 newly recovered functions receiving semantic Ghidra names. Seed-induced boundary differences (24 canonical entries absent, 67 extras) are documented in `analysis/rea-seeded/README.md`; the seeded tree is an alternative REA-native analysis, not silently merged into canonical counts.
- An experimental REA seed pass over the 685 orphan candidates resolved 672 written + 13 decompiler failures, classified 196 internal thunks / 25 switch-case blocks / 5 import thunks / 407 anonymous FUN / 39 library-named seeds, and recovered 48 semantically named library functions in total (plus 9 auto-discovered) outside the primary inventories. Those 48 are integrated as a separate, clearly labelled tier; the orphan pass has 16 canonical boundary differences and is not merged into the primary counts. See `analysis/rea-orphans/README.md`.
- The 13 failed orphan seeds are **executable-section pointer/byte tables or an ASCII string, not functions**: disassembly shows their bodies start with `mov edi,edi`/`lea ecx,[ecx]`/`nop` padding followed by runs of executable pointers, byte tables and (for SMACKW32 0x40e42f) the Smacker copyright string. The earlier relaxed-decompiler retry produced pseudocode for 11 of them with overlap warnings because it decoded those data tables as code; those retry outputs are archived under `analysis/rea-orphans/relaxed-retry/` and are not integrated. Byte-level evidence is in `analysis/rea-deep/orphan_data_candidates.json`; their 1,667 uncovered body bytes are accounted as known data in the residual.
- **Final result:** all **7,552 primary confirmed functions** (6,291 canonical + 1,261 coverage-audit recoveries) have pseudocode, including the 32 RWDL8* wrappers recovered with the locally patched Ghidra 12.2 decompiler. The five deep REA passes add 1,322 alternative-boundary functions/blocks and 58,990 previously uncovered executable bytes. All 1,409 candidate_matrix code entries lie inside written bodies; all 685 orphan-sweep candidates are either inside written bodies (672) or proven data tables/strings (13; 0 unresolved). Final union of written bodies inside executable sections is **2,202,266 / 2,244,259 bytes = 98.129%**; 41,993 bytes remain without an identified code entry (29,322 INT3, 1,636 zero, 392 one-byte NOP, 1,812 pointer-table, 8,831 other residual). See `analysis/final-coverage/README.md`.
- **Patched decompiler caveat:** the 32 RWDL8* wrappers were decompiled with a locally built Ghidra 12.2 native decompiler (`patches/decompile-12.2-patched.exe`, SHA-256 in `patches/README.md`) built from the official 12.2 source with the `blockaction.cc` diff in `patches/ghidra_12.2_blockaction_patch.diff`. REA's provider label still reads `Ghidra 12.2`; the native binary patch is documented here and in `analysis/rea-seeded-patched/`. All other previously written functions in those modules hash-match the unpatched pass.
- `G-NOME.BIN` is not a PE file: all 2,342 type-0x13 scripts, 82 type-0x0E step-driven VM fragments and 95 type-0x12 sprite-queue command streams are decoded. Type-0x12 is a separate sprite-queue interpreter (472 commands, 8 command opcodes), not VM bytecode. See `recovered/reports/SCRIPT_VM.md` and `analysis/script-vm/FRAGMENTS.md`.
- Decompiler warnings are audited per function in `analysis/decompiler-warnings/README.md`: 833 warning lines in 526 functions, mainly 201 unrecovered switch tables and 202 indirect-jump-as-call diagnostics. None of the 75 unique Rt VM opcode handlers, the dispatcher, or the script runner has a warning; all remain body-level diagnostics, not REA failures.

