// rea decompile_all
// name: FUN_100125b0
// address: 0x100125b0
// body: available
// range: 0x100125b0-0x100127ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f5d1802ca8771c8f95a0b62fbba6febf21254b2635744d813b3d719a47101d9
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RTLIB32.DLL.tsv (sha256 357a8c329b4f295cd6754d4b230738baa1cf7cb9ab3983652810d2d6f610bb4d: 70 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 70 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_100125b0(int *param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  undefined1 uVar2;
  undefined3 extraout_var;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 local_dc;
  undefined4 local_d8 [50];
  uint local_10;
  undefined4 local_c;
  uint local_8;
  
  local_c = 0;
  local_dc = 0;
  local_8 = 0;
  for (local_10 = 0; local_10 < param_3; local_10 = local_10 + 1) {
    uVar1 = *param_2;
    uVar2 = ResGetType(*(int *)(DAT_10054788 + 0xbcc),uVar1);
    iVar6 = CONCAT31(extraout_var,uVar2);
    iVar3 = FUN_1001186a(*param_2,iVar6);
    if (iVar3 == 0) break;
    puVar4 = (undefined4 *)FUN_1001182d(uVar1);
    if (((iVar6 == 1) || (iVar6 == 0x15)) || (iVar6 == 0xf)) {
      local_d8[local_8] = *puVar4;
      local_8 = local_8 + 1;
      puVar4[1] = puVar4[1] + 1;
      if (0x31 < local_8) {
        iVar3 = SpriteAppendBitmaps(*(undefined4 *)(DAT_10054788 + 0xbd4),param_1,(int)local_d8,
                                    local_8);
        if (iVar3 == 0) break;
        local_8 = 0;
      }
      if ((iVar6 == 0x15) && (iVar6 = FUN_100205e0(puVar4[2],(int)param_1), iVar6 == 0)) break;
    }
    else if (iVar6 == 0xd) {
      puVar4[1] = puVar4[1] + 1;
    }
    else if (iVar6 == 0xc) {
      local_c = *puVar4;
    }
    else if (iVar6 == 6) {
      local_dc = *puVar4;
    }
    param_2 = param_2 + 1;
  }
  if (local_10 < param_3) {
    uVar5 = 0;
  }
  else if ((local_8 == 0) ||
          (iVar6 = SpriteAppendBitmaps(*(undefined4 *)(DAT_10054788 + 0xbd4),param_1,(int)local_d8,
                                       local_8), iVar6 != 0)) {
    if (*(int **)(DAT_10054788 + 0xbe0) == param_1) {
      *(undefined4 *)(DAT_10054788 + 0xbdc) = local_c;
    }
    if (*(int **)(DAT_10054788 + 0xbe0) == param_1) {
      *(undefined4 *)(DAT_10054788 + 0xbd8) = local_dc;
    }
    uVar5 = 1;
  }
  else {
    uVar5 = 0;
  }
  return uVar5;
}

