// rea decompile_all
// name: FUN_1001e95e
// address: 0x1001e95e
// body: available
// range: 0x1001e95e-0x1001ed2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 __cdecl FUN_1001e95e(int param_1,int param_2,int param_3,int param_4)

{
  float *pfVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  float10 fVar3;
  int local_70;
  int local_6c;
  float local_68;
  float *local_64;
  float *local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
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
  float local_10;
  float local_c;
  float local_8;
  
  local_28 = *(float *)(param_3 + 0x24);
  local_20 = *(float *)(param_3 + 0x2c);
  local_1c = *(float *)(param_3 + 0xc);
  local_14 = *(float *)(param_3 + 0x14);
  local_34 = 0.0;
  local_24 = 0.0;
  local_18 = 0.0;
  local_44 = local_1c - local_28;
  local_40 = 0.0;
  local_3c = local_14 - local_20;
  (*DAT_10041690)(&local_44);
  local_44 = local_44 * 8.0;
  local_3c = local_3c * 8.0;
  local_1c = local_44 + local_1c;
  local_18 = local_40 + local_18;
  local_14 = local_3c + local_14;
  local_28 = local_28 - local_44;
  local_24 = local_24 - local_40;
  local_20 = local_20 - local_3c;
  local_10 = *(float *)(param_3 + 0x24);
  local_c = *(float *)(param_3 + 0x28);
  local_8 = *(float *)(param_3 + 0x2c);
  local_2c = 50000.0;
  local_70 = param_2 + -1;
  for (local_6c = 0; local_6c < param_2; local_6c = local_6c + 1) {
    pfVar1 = (float *)(local_70 * 0xc + param_1);
    local_5c = *pfVar1;
    local_58 = pfVar1[1];
    local_54 = pfVar1[2];
    pfVar1 = (float *)(local_6c * 0xc + param_1);
    local_50 = *pfVar1;
    local_4c = pfVar1[1];
    local_48 = pfVar1[2];
    if ((*(int *)(param_4 + local_6c * 4) == 0) &&
       (iVar2 = FUN_10018a72(local_28,local_20,local_1c,local_14,local_5c,local_54,local_50,local_48
                             ,&local_38,&local_30), iVar2 == 1)) {
      local_68 = *(float *)(param_3 + 0xc) - local_38;
      local_60 = &local_68;
      local_64 = (float *)0x1001eb36;
      fVar3 = (float10)FUN_10018ffb(extraout_ECX);
      if (fVar3 < (float10)local_2c) {
        local_10 = local_38;
        local_c = local_34;
        local_8 = local_30;
        local_2c = (float)fVar3;
      }
    }
    local_70 = local_6c;
  }
  local_1c = *(float *)(param_3 + 0xc);
  local_18 = *(float *)(param_3 + 0x10);
  local_14 = *(float *)(param_3 + 0x14);
  local_68 = *(float *)(param_3 + 0x3c);
  local_64 = *(float **)(param_3 + 0x40);
  local_60 = *(float **)(param_3 + 0x44);
  (*DAT_10041690)(&local_68);
  local_1c = local_1c - local_68;
  local_18 = local_18 - (float)local_64;
  local_14 = local_14 - (float)local_60;
  local_28 = *(float *)(param_3 + 0xc) + local_68;
  local_24 = *(float *)(param_3 + 0x10) + (float)local_64;
  local_20 = *(float *)(param_3 + 0x14) + (float)local_60;
  local_70 = param_2 + -1;
  for (local_6c = 0; local_6c < param_2; local_6c = local_6c + 1) {
    pfVar1 = (float *)(local_70 * 0xc + param_1);
    local_5c = *pfVar1;
    local_58 = pfVar1[1];
    local_54 = pfVar1[2];
    pfVar1 = (float *)(local_6c * 0xc + param_1);
    local_50 = *pfVar1;
    local_4c = pfVar1[1];
    local_48 = pfVar1[2];
    if ((*(int *)(param_4 + local_6c * 4) == 0) &&
       (iVar2 = FUN_10018a72(local_28,local_20,local_1c,local_14,local_5c,local_54,local_50,local_48
                             ,&local_38,&local_30), iVar2 == 1)) {
      local_44 = *(float *)(param_3 + 0xc) - local_38;
      local_40 = *(float *)(param_3 + 0x10) - local_34;
      local_3c = *(float *)(param_3 + 0x14) - local_30;
      local_64 = &local_44;
      local_68 = 2.5623216e-29;
      fVar3 = (float10)FUN_10018ffb(extraout_ECX_00);
      if (fVar3 < (float10)local_2c) {
        local_10 = local_38;
        local_c = local_34;
        local_8 = local_30;
        local_2c = (float)fVar3;
      }
    }
    local_70 = local_6c;
  }
  *(float *)(param_3 + 0xc) = local_10;
  *(float *)(param_3 + 0x14) = local_8;
  return 1;
}

