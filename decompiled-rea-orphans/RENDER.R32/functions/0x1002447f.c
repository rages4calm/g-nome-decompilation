// rea decompile_all
// name: FastmovingHotspotCollide
// address: 0x1002447f
// body: available
// range: 0x1002447f-0x1002477a inclusive
// range: 0x10024780-0x10024797 inclusive
// range: 0x100247c1-0x10024851 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002450d to 0x1002485a FUN_1002485a (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10024577 to 0x1002485a FUN_1002485a (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10024674 to 0x1002485a FUN_1002485a (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FastmovingHotspotCollide(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int *piVar10;
  int iVar11;
  
                    /* 0x2447f  49  FastmovingHotspotCollide */
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  piVar10 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  iVar11 = *piVar10;
  piVar10 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_3);
  iVar1 = *piVar10;
  if ((DAT_10037bfc < param_4) ||
     ((*(byte *)(DAT_10037bf8 + 0x14 + (param_4 + -1) * 0x44) & 1) == 0)) {
    FUN_1002485a();
    return;
  }
  if ((*(float *)(DAT_10037bf8 + 0x10 + (param_4 + -1) * 0x44) != 0.0) &&
     ((*(float *)(DAT_10037bf8 + 0x10 + (param_4 + -1) * 0x44) < *(float *)(iVar11 + 0x10) ||
      (*(float *)(iVar11 + 0x10) < 0.0)))) {
    FUN_1002485a();
    return;
  }
  fVar2 = *(float *)(iVar11 + 0xc);
  fVar3 = *(float *)(iVar11 + 0x14);
  fVar4 = *(float *)(iVar11 + 0x24);
  fVar5 = *(float *)(iVar11 + 0x2c);
  fVar6 = *(float *)(iVar1 + 0xc) - *(float *)(iVar1 + 0x58);
  fVar7 = *(float *)(iVar1 + 0xc) + *(float *)(iVar1 + 0x58);
  fVar8 = *(float *)(iVar1 + 0x14) - *(float *)(iVar1 + 0x58);
  fVar9 = *(float *)(iVar1 + 0x14) + *(float *)(iVar1 + 0x58);
  if (((((fVar6 <= fVar2) || (fVar6 <= fVar4)) && ((fVar8 <= fVar3 || (fVar8 <= fVar5)))) &&
      ((fVar2 <= fVar7 || (fVar4 <= fVar7)))) && ((fVar3 <= fVar9 || (fVar5 <= fVar9)))) {
    if (*(int *)(DAT_10037bf8 + 0x18 + (param_4 + -1) * 0x44) == 0x10) {
      FUN_10019095(DAT_10037bf8);
    }
    else {
      iVar11 = FUN_1001d780(*(int *)(DAT_10037bf8 + 0x2c + (param_4 + -1) * 0x44),
                            *(int *)(DAT_10037bf8 + 0x34 + (param_4 + -1) * 0x44),
                            (float *)(iVar11 + 0xc));
      if (iVar11 == 0) {
        FUN_1001e3b9(*(int *)(DAT_10037bf8 + 0x2c + (param_4 + -1) * 0x44),
                     *(int *)(DAT_10037bf8 + 0x34 + (param_4 + -1) * 0x44),fVar2,fVar3,fVar4,fVar5,
                     (float *)0x0);
      }
    }
    FUN_1002485a();
    return;
  }
  FUN_1002485a();
  return;
}

