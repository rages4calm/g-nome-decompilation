# REA code-block candidate pass (patched Ghidra 12.2 decompiler)

The coverage audit identified 1,409 code candidates. After the canonical, REA-seeded, orphan-seeded
and patched-32 passes, **128 candidate addresses remained outside every written function body**.
Those 128 `missed_code_block` entries (EH/local funclets, local dispatch labels and shared/interior
blocks) were seeded through `REA_GHIDRA_SEED_FILE` and decompiled with the patched Ghidra 12.2
decompiler via REA `decompile-all`. Output: `decompiled-rea-codeblocks/`; Evidence: `analysis/rea-codeblocks/`.

## Headline

- **128 / 128 code-block seeds created and written** (0 failed, 0 missing).
- This pass selected **5,199** procedures, wrote **4,418**, failed **0**, external **781**.
- It added **19** extra functions beyond canonical + seeds (boundary effects), while the canonical entries may differ; this is an alternative-boundary pass.
- Combined with the earlier passes, **all 1,409 / 1,409 candidate_matrix code candidates now lie inside a written function body**.
- After including the 128 code blocks (before the later deep-recovery passes), the union of all written function bodies inside executable sections was **2,146,385 / 2,244,259 executable bytes = 95.639%**; 97,874 bytes remained. The five deep REA passes (`analysis/rea-deep/`) subsequently recovered pointer-targeted/code-run/tail/block-tail code and the final union is **2,202,266 / 2,244,259 = 98.129%**, with 41,993 bytes remaining (see `analysis/final-coverage/`).

## Per module

| Module | Seeds | Written | Failed | Additional | Pass selected | Pass written | Pass failed |
|---|---:|---:|---:|---:|---:|---:|---:|
| G-NOME.EXE | 2 | 2 | 0 | 0 | 133 | 83 | 0 |
| RTLIB32.DLL | 6 | 6 | 0 | 1 | 1623 | 1375 | 0 |
| RENDER.R32 | 6 | 6 | 0 | 1 | 829 | 699 | 0 |

## Seeded code blocks

| Module | Address | Name | Source category | Body bytes |
|---|---|---|---|---:|
| G-NOME.EXE | 0x401411 | BLOCK_401411 | missed_code_block / eh_funclet_or_local | 38 |
| G-NOME.EXE | 0x4013f6 | BLOCK_4013f6 | missed_code_block / eh_funclet_or_local | 27 |
| RTLIB32.DLL | 0x10048cc7 | BLOCK_10048cc7 | missed_code_block / eh_funclet_or_local | 63 |
| RTLIB32.DLL | 0x10048c9f | BLOCK_10048c9f | missed_code_block / interior_or_shared | 40 |
| RTLIB32.DLL | 0x10048c9d | BLOCK_10048c9d | missed_code_block / eh_funclet_or_local | 2 |
| RTLIB32.DLL | 0x10048c72 | BLOCK_10048c72 | missed_code_block / eh_funclet_or_local | 43 |
| RTLIB32.DLL | 0x10048259 | BLOCK_10048259 | missed_code_block / local_dispatch_target | 9 |
| RTLIB32.DLL | 0x10048250 | BLOCK_10048250 | missed_code_block / local_dispatch_target | 9 |
| RENDER.R32 | 0x1002e607 | BLOCK_1002e607 | missed_code_block / eh_funclet_or_local | 63 |
| RENDER.R32 | 0x1002e5df | BLOCK_1002e5df | missed_code_block / interior_or_shared | 40 |
| RENDER.R32 | 0x1002e5dd | BLOCK_1002e5dd | missed_code_block / eh_funclet_or_local | 2 |
| RENDER.R32 | 0x1002e5b2 | BLOCK_1002e5b2 | missed_code_block / eh_funclet_or_local | 43 |
| RENDER.R32 | 0x1002b519 | BLOCK_1002b519 | missed_code_block / local_dispatch_target | 9 |
| RENDER.R32 | 0x1002b510 | BLOCK_1002b510 | missed_code_block / local_dispatch_target | 9 |

The exact seed TSVs are archived in `seeds/`. Reproduce with `python tools/rea_codeblock_seed_pass.py` and `python tools/analyze_rea_codeblocks.py`.
