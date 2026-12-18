// rea decompile_all
// name: MoveSubClumpToFace
// address: 0x100137d7
// body: available
// range: 0x100137d7-0x10013ec5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 __cdecl
MoveSubClumpToFace(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
                  int param_6,int param_7,int param_8,int param_9,int param_10)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  float *extraout_ECX;
  undefined4 extraout_ECX_00;
  float *extraout_ECX_01;
  float *pfVar4;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  float10 fVar5;
  longlong lVar6;
  float local_88;
  float local_84;
  float local_80;
  double local_7c;
  float local_74;
  float local_70;
  float local_6c;
  double local_68;
  float local_60;
  float local_5c;
  double local_58;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  double local_40;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  int local_10;
  double local_c;
  
                    /* 0x137d7  126  MoveSubClumpToFace */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar2 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar1 = *piVar2;
  RtLoad(DAT_1003d618[0x12a],param_4);
  piVar2 = (int *)RtGetResource(DAT_1003d618[0x12a],param_4);
  local_10 = *piVar2;
  if (param_10 == 0) {
    local_38 = *(float *)(iVar1 + 0x6c);
  }
  else {
    local_38 = (float)*(int *)(*(int *)(iVar1 + 0xe4) * 0x10 + iVar1 + 0xec + param_10 * 4) / 100.0;
  }
  local_18 = (float)param_7 / 1000.0;
  local_74 = *(float *)(iVar1 + 0xc);
  local_70 = *(float *)(iVar1 + 0x10);
  local_6c = *(float *)(iVar1 + 0x14);
  if (param_5 == 0) {
    local_24 = *(float *)(local_10 + 0xc);
    local_1c = *(float *)(local_10 + 0x14);
    local_20 = (float)*(int *)(*(int *)(local_10 + 0xe4) * 0x10 + local_10 + 0xec + param_8 * 4) /
               2000.0 + *(float *)(local_10 + 0x10);
  }
  else {
    (*DAT_10041494)(*(undefined4 *)(*(int *)(local_10 + 0x98) + 0x10 + param_5 * 4),&local_24);
  }
  local_50 = local_24 - local_74;
  local_4c = local_20 - local_70;
  local_48 = local_1c - local_6c;
  if (param_3 == 0) {
    if (param_6 == 2) {
      local_30 = *(float *)(iVar1 + 0x3c);
      local_2c = *(float *)(iVar1 + 0x40);
      local_28 = *(float *)(iVar1 + 0x44);
      local_34 = *(float *)(iVar1 + 0xd4);
      local_44 = *(float *)(iVar1 + 200);
    }
    else {
      local_30 = *(float *)(iVar1 + 0x48);
      local_2c = *(float *)(iVar1 + 0x4c);
      local_28 = *(float *)(iVar1 + 0x50);
      local_34 = *(float *)(iVar1 + 0xd0);
      local_44 = *(float *)(iVar1 + 0xc4);
    }
    pfVar4 = &local_88;
    local_88 = *(float *)(iVar1 + 0x30);
    local_84 = *(float *)(iVar1 + 0x34);
    local_80 = *(float *)(iVar1 + 0x38);
  }
  else {
    uVar3 = (*DAT_100416e4)();
    (*DAT_10041474)(*(undefined4 *)(*(int *)(iVar1 + 0x98) + 0x10 + param_3 * 4),uVar3);
    FUN_10005da1(&local_88,uVar3,2);
    if (param_6 == 2) {
      FUN_10005da1(&local_30,uVar3,0);
      local_34 = *(float *)(iVar1 + 0xd4);
      local_44 = *(float *)(iVar1 + 200);
    }
    else {
      FUN_10005da1(&local_30,uVar3,1);
      local_34 = *(float *)(iVar1 + 0xd0);
      local_44 = *(float *)(iVar1 + 0xc4);
      (*DAT_10041494)(*(undefined4 *)(*(int *)(iVar1 + 0x98) + 0x10 + param_3 * 4),&local_74);
      local_50 = local_24 - local_74;
      local_4c = local_20 - local_70;
      local_48 = local_1c - local_6c;
      (*DAT_10041690)(&local_50);
    }
    (*DAT_100416cc)();
    pfVar4 = extraout_ECX;
  }
  if (param_6 == 2) {
    local_40 = (double)local_50;
    local_58 = (double)local_48;
    local_68 = (double)local_88;
    local_7c = (double)local_80;
  }
  else {
    if (local_88 * local_50 + local_80 * local_48 < 0.0) {
      *(undefined4 *)(*(int *)(iVar1 + 0xe4) * 0x10 + iVar1 + 0xec + param_9 * 4) = 0xffffd8f0;
      *(undefined4 *)(*(int *)(iVar1 + 0xe4) * 0x10 + iVar1 + 0xec + param_10 * 4) = 0;
      return 0;
    }
    local_40 = (double)local_4c;
    fVar5 = (float10)FUN_1002a7fa(pfVar4);
    local_58 = (double)fVar5;
    local_68 = (double)local_84;
    fVar5 = (float10)FUN_1002a7fa(extraout_ECX_00);
    local_7c = (double)fVar5;
    pfVar4 = extraout_ECX_01;
  }
  fVar5 = (float10)FUN_1002a7fa(pfVar4);
  local_c = (double)fVar5;
  local_40 = (double)((float10)local_40 / fVar5);
  local_58 = local_58 / local_c;
  fVar5 = (float10)FUN_1002a7fa(extraout_ECX_02);
  local_c = (double)fVar5;
  local_68 = (double)((float10)local_68 / fVar5);
  fVar5 = (float10)local_7c;
  local_7c = (double)(fVar5 / (float10)local_c);
  fVar5 = (float10)local_68 * (float10)local_40 + (fVar5 / (float10)local_c) * (float10)local_58;
  local_5c = (float)fVar5;
  if ((float10)1.0 < fVar5) {
    local_5c = 1.0;
  }
  if (local_5c < -1.0) {
    local_5c = -1.0;
  }
  if (param_6 == 2) {
    if (local_30 * local_50 + local_28 * local_48 <= 0.0) {
      fVar5 = (float10)FUN_1002a7cc(extraout_ECX_03);
      fVar5 = -(fVar5 * (float10)57.2957795);
    }
    else {
      fVar5 = (float10)FUN_1002a7cc(extraout_ECX_03);
      fVar5 = fVar5 * (float10)57.2957795;
    }
    local_60 = (float)fVar5;
  }
  else if (local_30 * local_50 + local_28 * local_48 + local_2c * local_4c <= 0.0) {
    fVar5 = (float10)FUN_1002a7cc(extraout_ECX_03);
    local_60 = (float)-(fVar5 * (float10)57.2957795);
  }
  else {
    fVar5 = (float10)FUN_1002a7cc(extraout_ECX_03);
    local_60 = (float)(fVar5 * (float10)57.2957795);
  }
  lVar6 = __ftol();
  *(int *)(*(int *)(iVar1 + 0xe4) * 0x10 + iVar1 + 0xec + param_9 * 4) = (int)lVar6;
  if (param_6 == 1) {
    fVar5 = FUN_1001c460(local_60,(uint)(0.0 < local_5c),local_44,&local_38,local_18,local_34);
    if (local_5c <= 0.0) {
      local_14 = 0.0;
      local_38 = 0.0;
    }
    else {
      local_14 = -(float)fVar5;
    }
  }
  else {
    fVar5 = FUN_1001c460(local_60,(uint)(0.0 < local_5c),local_44,&local_38,local_18,local_34);
    local_14 = (float)fVar5;
  }
  if (param_10 == 0) {
    *(float *)(iVar1 + 0x6c) = local_38;
  }
  else {
    lVar6 = __ftol();
    *(int *)(*(int *)(iVar1 + 0xe4) * 0x10 + iVar1 + 0xec + param_10 * 4) = (int)lVar6;
  }
  lVar6 = __ftol();
  return (int)lVar6;
}

