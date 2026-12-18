// rea decompile_all
// name: CollideHotSpot
// address: 0x10023803
// body: available
// range: 0x10023803-0x10023d9a inclusive
// range: 0x10023da0-0x10023da6 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10023873 to 0x10023da7 FUN_10023da7 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1002391c to 0x10023da7 FUN_10023da7 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10023cb1 to 0x10023da7 FUN_10023da7 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10023d96 to 0x10023da7 FUN_10023da7 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10023da2 to 0x10023da7 FUN_10023da7 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void CollideHotSpot(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  float10 fVar5;
  undefined1 local_6c [6];
  undefined2 local_66;
  undefined4 local_64;
  undefined1 local_60;
  undefined1 local_5e;
  undefined1 local_5d;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  int local_4c;
  undefined4 local_48;
  int local_44;
  undefined4 local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  uint local_28;
  undefined4 local_24;
  int local_20;
  float local_1c;
  double local_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
                    /* 0x23803  23  CollideHotSpot */
  local_20 = 0;
  local_24 = 0;
  local_28 = *(uint *)(DAT_10037bf8 + 0x18 + (param_2 + -1) * 0x44);
  DAT_1003d618 = &DAT_1003cf38;
  if (((DAT_10037c00 < param_2) || (param_2 < 1)) ||
     ((*(byte *)(DAT_10037bf8 + 0x14 + (param_2 + -1) * 0x44) & 1) == 0)) {
    FUN_10023da7();
    return;
  }
  iVar1 = param_2 + -1;
  RtLoad(DAT_1003d3e0,param_3);
  piVar2 = (int *)RtGetResource(DAT_1003d618[0x12a],param_3);
  local_44 = *piVar2;
  if (*(float *)(DAT_10037bf8 + 0x10 + iVar1 * 0x44) != 0.0) {
    local_2c = *(float *)(local_44 + 0x10);
    local_3c = *(float *)(DAT_10037bf8 + 0x10 + iVar1 * 0x44);
    if ((local_3c < local_2c) || (local_2c < 0.0)) {
      FUN_10023da7();
      return;
    }
  }
  if ((local_28 & 0x10) == 0) {
    if (local_28 == 8) {
      if ((*(byte *)(DAT_10037bf8 + 0x14 + iVar1 * 0x44) & 2) == 0) {
        local_20 = FUN_1001d780(*(int *)(DAT_10037bf8 + 0x2c + iVar1 * 0x44),
                                *(int *)(DAT_10037bf8 + 0x34 + iVar1 * 0x44),
                                (float *)(local_44 + 0xc));
      }
      else {
        local_20 = FUN_1001dd36(*(int *)(DAT_10037bf8 + 0x2c + iVar1 * 0x44),
                                *(int *)(DAT_10037bf8 + 0x34 + iVar1 * 0x44),param_3,1);
      }
    }
    else if (local_28 == 1) {
      if ((*(byte *)(DAT_10037bf8 + 0x14 + iVar1 * 0x44) & 2) == 0) {
        local_20 = FUN_1001d780(*(int *)(DAT_10037bf8 + 0x2c + iVar1 * 0x44),
                                *(int *)(DAT_10037bf8 + 0x34 + iVar1 * 0x44),
                                (float *)(local_44 + 0xc));
      }
      else {
        local_20 = FUN_1001dd36(*(int *)(DAT_10037bf8 + 0x2c + iVar1 * 0x44),
                                *(int *)(DAT_10037bf8 + 0x34 + iVar1 * 0x44),param_3,0);
      }
    }
    else if ((*(byte *)(DAT_10037bf8 + 0x14 + iVar1 * 0x44) & 2) == 0) {
      local_20 = FUN_1001d780(*(int *)(DAT_10037bf8 + 0x2c + iVar1 * 0x44),
                              *(int *)(DAT_10037bf8 + 0x34 + iVar1 * 0x44),(float *)(local_44 + 0xc)
                             );
    }
    else {
      local_20 = FUN_1001e13e(*(int *)(DAT_10037bf8 + 0x2c + iVar1 * 0x44),
                              *(int *)(DAT_10037bf8 + 0x34 + iVar1 * 0x44),param_3);
    }
  }
  else {
    local_10 = *(undefined4 *)(DAT_10037bf8 + 4 + iVar1 * 0x44);
    local_c = *(undefined4 *)(DAT_10037bf8 + 8 + iVar1 * 0x44);
    local_8 = *(undefined4 *)(DAT_10037bf8 + 0xc + iVar1 * 0x44);
    fVar5 = (float10)FUN_10019095(DAT_10037bf8);
    local_1c = (float)fVar5;
    if ((*(byte *)(DAT_10037bf8 + 0x14 + iVar1 * 0x44) & 2) == 0) {
      if (local_1c <= (float)*(int *)(DAT_10037bf8 + iVar1 * 0x44) / (float)DAT_1003d618[0x2d]) {
        local_20 = 1;
      }
    }
    else if (local_1c <=
             (float)*(int *)(DAT_10037bf8 + iVar1 * 0x44) / (float)DAT_1003d618[0x2d] +
             *(float *)(local_44 + 0x58)) {
      local_20 = 1;
    }
  }
  if (((local_20 == 1) && (*(int *)(DAT_10037bf8 + 0x1c + iVar1 * 0x44) != 0)) &&
     ((*(byte *)(DAT_10037bf8 + 0x14 + iVar1 * 0x44) & 4) != 0)) {
    if (local_28 == 4) {
      local_38 = *(undefined4 *)(local_44 + 0x30);
      local_34 = *(undefined4 *)(local_44 + 0x34);
      local_30 = *(undefined4 *)(local_44 + 0x38);
      (*DAT_10041690)(&local_38);
      local_40 = (*DAT_10041a48)();
      fVar5 = (float10)(*DAT_10041330)(&local_38,iVar1 * 0x44 + DAT_10037bf8 + 0x38);
      local_18 = (double)fVar5;
      if (fVar5 < (float10)0.9962) {
        FUN_10023da7();
        return;
      }
    }
    puVar4 = (undefined4 *)local_6c;
    for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    local_66 = 1;
    local_64 = *(undefined4 *)(DAT_10037bf8 + 0x1c + iVar1 * 0x44);
    local_60 = 0;
    local_5c = *(undefined4 *)(DAT_10037bf8 + 0x20 + iVar1 * 0x44);
    local_58 = *(undefined4 *)(DAT_10037bf8 + 0x24 + iVar1 * 0x44);
    local_54 = *(undefined4 *)(DAT_10037bf8 + 0x28 + iVar1 * 0x44);
    local_50 = *(undefined4 *)(DAT_10037bf8 + 0x18 + iVar1 * 0x44);
    local_48 = param_3;
    local_5d = 6;
    local_5e = 0x10;
    local_6c._2_4_ = 0x22;
    local_6c._0_2_ = 0x15;
    local_4c = iVar1;
    RtRunMsg(DAT_1003d618[0x12a],&local_66);
  }
  if (local_20 == 1) {
    FUN_10023da7();
    return;
  }
  FUN_10023da7();
  return;
}

