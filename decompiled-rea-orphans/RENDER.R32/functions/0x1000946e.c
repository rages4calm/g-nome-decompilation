// rea decompile_all
// name: XZToScreen
// address: 0x1000946e
// body: available
// range: 0x1000946e-0x10009961 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 __cdecl
XZToScreen(undefined4 param_1,int param_2,int *param_3,int *param_4,int param_5,int param_6)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 uVar7;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  longlong lVar11;
  int local_54;
  int local_4c;
  undefined4 local_48;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
                    /* 0x946e  233  XZToScreen */
  DAT_1003d618 = &DAT_1003cf38;
  if (param_2 == 0) {
    local_48 = 0;
  }
  else {
    RtLoad(DAT_1003d3e0,param_2);
    piVar6 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
    iVar1 = *piVar6;
    if (DAT_1003d618[0x1b] == 0) {
      local_48 = 0;
    }
    else {
      FUN_10006198();
      if ((*(int *)(iVar1 + 0x98) == 0) || (param_5 == 0)) {
        local_14 = *(float *)(iVar1 + 0xc);
        local_c = *(float *)(iVar1 + 0x14);
        local_10 = (float)*(int *)(*(int *)(iVar1 + 0xe4) * 0x10 + iVar1 + 0xec + param_6 * 4) /
                   2000.0 + *(float *)(iVar1 + 0x10);
      }
      else {
        (*DAT_10041494)(*(undefined4 *)(*(int *)(iVar1 + 0x98) + 0x10 + param_5 * 4),&local_14);
        param_6 = extraout_ECX;
      }
      fVar2 = local_14 - (float)DAT_1003d618[0x25];
      fVar3 = local_10 - (float)DAT_1003d618[0x26];
      fVar4 = local_c - (float)DAT_1003d618[0x27];
      fVar8 = (float10)FUN_1002a7fa(param_6);
      local_8 = (float)fVar8;
      fVar5 = fVar4 / local_8;
      (*DAT_10041424)(DAT_1003d618[8],&local_30);
      fVar9 = (float10)FUN_1002a7fa(extraout_ECX_00);
      local_8 = (float)fVar9;
      local_24 = (float)((float10)local_30 / fVar9) * (float)((float10)fVar2 / fVar8) +
                 (local_28 / local_8) * fVar5;
      if (local_24 <= 0.1) {
        local_24 = 1000.0;
      }
      else {
        fVar8 = (float10)FUN_1002a7fa(extraout_ECX_01);
        local_24 = (float)fVar8;
      }
      (*DAT_10041428)(DAT_1003d618[8],&local_20);
      if (fVar2 * local_20 + fVar4 * local_18 <= 0.0) {
        lVar11 = __ftol();
        local_4c = (int)lVar11;
        uVar7 = extraout_ECX_03;
      }
      else {
        lVar11 = __ftol();
        local_4c = (int)lVar11;
        uVar7 = extraout_ECX_02;
      }
      fVar8 = (float10)FUN_1002a7fa(uVar7);
      fVar9 = (float10)FUN_1002a7fa(extraout_ECX_04);
      local_8 = (float)fVar9;
      fVar5 = (float)fVar8 / local_8;
      fVar8 = (float10)FUN_1002a7fa(extraout_ECX_05);
      fVar10 = (float10)FUN_1002a7fa(extraout_ECX_06);
      local_8 = (float)fVar10;
      local_24 = (float)((float10)local_2c / fVar10) * (float)((float10)fVar3 / fVar9) +
                 ((float)fVar8 / local_8) * fVar5;
      if (local_24 <= 0.1) {
        local_24 = 1000.0;
      }
      else {
        fVar8 = (float10)FUN_1002a7fa(extraout_ECX_07);
        local_24 = (float)fVar8;
      }
      (*DAT_1004142c)(DAT_1003d618[8],&local_20);
      if (fVar2 * local_20 + fVar4 * local_18 + fVar3 * local_1c <= 0.0) {
        lVar11 = __ftol();
        local_54 = (int)lVar11;
      }
      else {
        lVar11 = __ftol();
        local_54 = (int)lVar11;
      }
      if (local_4c < DAT_1003d618[0x14] + -0x13f) {
        local_48 = 0xffffffff;
      }
      else if (0x141 - DAT_1003d618[0x16] < local_4c) {
        local_48 = 1;
      }
      else if (local_54 < DAT_1003d618[0x15] + -0xef) {
        if (local_4c < 1) {
          local_48 = 0xffffffff;
        }
        else {
          local_48 = 1;
        }
      }
      else if (0xf1 - DAT_1003d618[0x17] < local_54) {
        if (local_4c < 1) {
          local_48 = 0xffffffff;
        }
        else {
          local_48 = 1;
        }
      }
      else {
        local_48 = 0;
      }
      *param_3 = local_4c;
      *param_4 = local_54;
    }
  }
  return local_48;
}

