// rea decompile_all
// name: Process_Sector_Collisions
// address: 0x100289d0
// body: available
// range: 0x100289d0-0x10028d3e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint __cdecl
Process_Sector_Collisions
          (undefined4 param_1,undefined4 param_2,int *param_3,int *param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  uint local_54;
  int local_50;
  int local_4c;
  int local_44;
  undefined1 local_34 [9];
  undefined1 local_2b;
  undefined4 local_2a;
  int local_26;
  int local_22;
  uint local_10;
  int local_c;
  int local_8;
  
                    /* 0x289d0  151  Process_Sector_Collisions */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar7 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  local_c = *piVar7;
  local_8 = *(int *)(*(int *)(local_c + 0xe4) * 0x10 + 0xec + local_c);
  if ((local_8 < 200) || (0x10e < local_8)) {
    puVar10 = (undefined4 *)local_34;
    for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
    }
    *(undefined2 *)puVar10 = 0;
    local_34._0_2_ = 1;
    local_34._2_4_ = *(int *)(param_6 + 0x18);
    local_2a = param_2;
    local_2b = 1;
    iVar8 = RtRunMsg(DAT_1003d618[0x12a],local_34);
    if (iVar8 == -1) {
      local_10 = 0;
    }
    else {
      *param_4 = 0;
      *param_3 = *param_4;
      local_10 = 0;
      if (iVar8 != 0) {
        bVar6 = false;
        for (local_4c = 0; local_4c < 0x19; local_4c = local_4c + 1) {
          iVar1 = *(int *)(*(int *)(&DAT_1004026c + iVar8 * 4) + 4 + local_4c * 4);
          if (iVar1 == -1) {
            local_4c = 0x19;
          }
          else if (iVar1 != -2) {
            RtLoad(DAT_1003d618[0x12a],iVar1);
            piVar7 = (int *)RtGetResource(DAT_1003d618[0x12a],iVar1);
            iVar2 = *piVar7;
            iVar3 = *(int *)(*(int *)(iVar2 + 0xe4) * 0x10 + 0xec + iVar2);
            if ((iVar3 < 0xf0) && (*(int *)(*(int *)(iVar2 + 0xe4) * 0x10 + 0x300 + iVar2) != 0)) {
              local_44 = 0;
            }
            else {
              local_44 = *(int *)(*(int *)(iVar2 + 0xe4) * 0x10 + 300 + iVar2);
            }
            if (local_44 != 0) {
              for (local_50 = 0; local_50 < **(int **)(&DAT_1004026c + local_44 * 4);
                  local_50 = local_50 + 1) {
                iVar4 = *(int *)(*(int *)(&DAT_1004026c + local_44 * 4) + 4 + local_50 * 4);
                local_54 = 0;
                if (iVar4 != 0) {
                  if (param_5 == 0) {
                    if ((((!bVar6) || (iVar3 == 500)) &&
                        (local_54 = ObjectPositionCollision(param_1,iVar4,param_2), local_54 != 0))
                       && ((iVar3 == 500 &&
                           (iVar5 = *(int *)(*(int *)(iVar2 + 0xe4) * 0x10 + 0xf4 + iVar2),
                           iVar5 != 0)))) {
                      puVar10 = (undefined4 *)local_34;
                      for (iVar9 = 8; iVar9 != 0; iVar9 = iVar9 + -1) {
                        *puVar10 = 0;
                        puVar10 = puVar10 + 1;
                      }
                      *(undefined2 *)puVar10 = 0;
                      local_34._0_2_ = 1;
                      local_2a = param_2;
                      local_2b = 3;
                      local_34._2_4_ = iVar5;
                      local_26 = iVar1;
                      local_22 = iVar4;
                      RtRunMsg(DAT_1003d618[0x12a],local_34);
                    }
                  }
                  else {
                    local_54 = FastmovingHotspotCollide(param_1,param_2,iVar1,iVar4);
                  }
                  if (((!bVar6) && (0 < (int)local_54)) && (iVar3 != 500)) {
                    *param_3 = iVar4;
                    *param_4 = iVar1;
                    local_10 = local_54;
                    bVar6 = true;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    local_10 = 0;
  }
  return local_10;
}

