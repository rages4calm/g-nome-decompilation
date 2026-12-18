// rea decompile_all
// name: ClumpToClump
// address: 0x100107cc
// body: available
// range: 0x100107cc-0x10010d0e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int __cdecl ClumpToClump(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  int *piVar8;
  int iVar9;
  bool bVar10;
  float10 fVar11;
  float local_7c;
  float local_78;
  float local_74;
  uint local_70;
  int local_6c;
  uint local_68;
  uint local_64;
  float local_60;
  float local_5c;
  float local_58;
  int local_54;
  float local_50;
  float local_4c;
  float local_48;
  uint local_44;
  uint local_40;
  int local_3c;
  float local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  uint local_18;
  int local_14;
  int local_10;
  uint local_c;
  int local_8;
  
                    /* 0x107cc  22  ClumpToClump */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar8 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  local_3c = *piVar8;
  RtLoad(DAT_1003d618[0x12a],param_3);
  piVar8 = (int *)RtGetResource(DAT_1003d618[0x12a],param_3);
  local_10 = *piVar8;
  local_38 = (float)param_4 / 100.0;
  if ((*(int *)(local_3c + 0x98) == 0) || (*(int *)(local_10 + 0x98) == 0)) {
    iVar9 = 0;
  }
  else {
    local_18 = *(uint *)(*(int *)(local_3c + 0x98) + 4);
    local_2c = *(uint *)(*(int *)(local_10 + 0x98) + 4);
    bVar10 = local_18 != 0;
    if (bVar10) {
      local_14 = *(int *)(local_3c + 0x98) + 0x14;
    }
    else {
      local_14 = *(int *)(local_3c + 0x98) + 0x10;
      local_18 = 1;
    }
    local_40 = (uint)bVar10;
    bVar10 = local_2c != 0;
    if (bVar10) {
      local_8 = *(int *)(local_10 + 0x98) + 0x14;
    }
    else {
      local_8 = *(int *)(local_10 + 0x98) + 0x10;
      local_2c = 1;
    }
    local_c = (uint)bVar10;
    for (local_30 = 0; local_30 < local_18; local_30 = local_30 + 1) {
      (*DAT_10041494)(*(undefined4 *)(local_14 + local_30 * 4),&local_28);
      for (local_34 = 0; local_34 < local_2c; local_34 = local_34 + 1) {
        fVar11 = (float10)(*DAT_10041290)(*(undefined4 *)(local_8 + local_34 * 4),&local_28);
        local_1c = (float)fVar11;
        if (fVar11 < (float10)local_38) {
          local_28 = *(float *)(local_3c + 0xc);
          local_24 = *(float *)(local_3c + 0x10);
          local_20 = *(float *)(local_3c + 0x14);
          (*DAT_10041458)(*(undefined4 *)(local_14 + local_30 * 4),&local_28,&local_60);
          (*DAT_10041458)(*(undefined4 *)(local_8 + local_34 * 4),&local_50,&local_7c);
          bVar10 = local_60 < local_7c;
          bVar1 = local_50 <= local_28;
          bVar2 = local_60 < local_50;
          bVar3 = local_7c <= local_28;
          if ((((bVar2) || (!bVar10)) || (bVar3)) || (!bVar1)) {
            local_6c = 0;
          }
          else {
            local_6c = 1;
          }
          bVar4 = local_5c < local_78;
          bVar5 = local_4c <= local_24;
          bVar6 = local_5c < local_4c;
          bVar7 = local_78 <= local_24;
          if (((!bVar6) && (bVar4)) && ((!bVar7 && (bVar5)))) {
            local_6c = local_6c + 1;
          }
          local_70 = (uint)(local_58 < local_74);
          local_68 = (uint)(local_48 <= local_20);
          local_64 = (uint)(local_58 < local_48);
          local_44 = (uint)(local_74 <= local_20);
          local_54 = (uint)(((!bVar1 && !bVar2 || !bVar3 && !bVar10) || bVar3 && bVar10) ||
                           bVar2 && bVar1) +
                     (uint)(((!bVar5 && !bVar6 || !bVar7 && !bVar4) || bVar7 && bVar4) ||
                           bVar6 && bVar5) +
                     (uint)(((local_68 == 0 && local_64 == 0 || local_44 == 0 && local_70 == 0) ||
                            local_74 <= local_20 && local_58 < local_74) ||
                           local_58 < local_48 && local_48 <= local_20);
          if (((local_64 == 0) && (local_70 != 0)) && ((local_44 == 0 && (local_68 != 0)))) {
            local_6c = local_6c + 1;
          }
          if (2 < (uint)(local_54 + local_6c)) {
            return local_c + local_34;
          }
        }
      }
    }
    iVar9 = -1;
  }
  return iVar9;
}

