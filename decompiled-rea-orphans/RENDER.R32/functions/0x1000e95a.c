// rea decompile_all
// name: BFDrawTextShadow
// address: 0x1000e95a
// body: available
// range: 0x1000e95a-0x1000f089 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 __cdecl
BFDrawTextShadow(undefined4 param_1,undefined4 param_2,int param_3,int param_4,uint param_5,
                int param_6,byte param_7,undefined4 param_8,uint param_9,uint param_10)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  char *pcVar12;
  undefined4 *puVar13;
  int local_ac;
  int local_98;
  uint local_94;
  int local_8c;
  uint local_88;
  uint local_84;
  int local_80;
  uint local_7c;
  uint local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined1 local_60 [4];
  int local_5c;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
                    /* 0xe95a  15  BFDrawTextShadow */
  local_80 = 0;
  local_84 = 0;
  DAT_1003d618 = &DAT_1003cf38;
  pcVar3 = (char *)RtGetString(DAT_1003d3e0,param_8);
  RtLoad(DAT_1003d618[0x12a],param_2);
  iVar4 = RtGetResource(DAT_1003d618[0x12a],param_2);
  SpriteGetInfo(*(undefined4 *)(iVar4 + 4),local_60);
  uVar9 = 0xffffffff;
  pcVar12 = pcVar3;
  do {
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    cVar1 = *pcVar12;
    pcVar12 = pcVar12 + 1;
  } while (cVar1 != '\0');
  iVar4 = ~uVar9 - 1;
  if ((local_5c != 0) && ((param_7 & 0x20) != 0)) {
    uVar11 = *(int *)(local_5c + 0xc) * *(int *)(local_5c + 8);
    puVar13 = *(undefined4 **)(local_5c + 0x20);
    for (uVar10 = uVar11 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
      *puVar13 = 0;
      puVar13 = puVar13 + 1;
    }
    for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
      *(undefined1 *)puVar13 = 0;
      puVar13 = (undefined4 *)((int)puVar13 + 1);
    }
  }
  if (~uVar9 == 1) {
    uVar5 = 0;
  }
  else {
    for (local_8c = 0; local_8c < iVar4; local_8c = local_8c + 1) {
      if ((param_7 & 0x10) == 0) {
        local_98 = (int)pcVar3[local_8c];
      }
      else {
        local_98 = _toupper((int)pcVar3[local_8c]);
      }
      local_98 = local_98 + -0x20;
      if (local_98 < 0) {
        local_98 = 0;
      }
      RtLoad(DAT_1003d618[0x12a],param_3 + local_98);
      piVar6 = (int *)RtGetResource(DAT_1003d618[0x12a],param_3 + local_98);
      iVar7 = *piVar6;
      if (iVar7 == 0) {
        return 0;
      }
      if (local_84 < *(uint *)(iVar7 + 0xc)) {
        local_84 = *(uint *)(iVar7 + 0xc);
      }
      local_80 = local_80 + *(int *)(iVar7 + 4) + 1;
    }
    local_78 = 0;
    if ((param_7 & 2) == 0) {
      if ((param_7 & 4) == 0) {
        if ((param_7 & 8) != 0) {
          local_78 = param_9;
        }
      }
      else {
        local_78 = (*(int *)(local_5c + 8) - local_80) - 1;
      }
    }
    else {
      local_78 = (uint)(*(int *)(local_5c + 8) - local_80) >> 1;
    }
    if ((param_7 & 8) == 0) {
      local_88 = *(int *)(local_5c + 0xc) - local_84 >> 1;
    }
    else {
      local_88 = param_10;
    }
    if ((param_7 & 0x40) != 0) {
      local_74 = local_24;
      local_70 = local_20;
      local_6c = local_1c;
      local_68 = local_18;
    }
    if (*(uint *)(local_5c + 8) < local_80 + local_78 + param_6) {
      DebugStr(s_string_length_is_too_wide_1003799c);
      uVar5 = 0;
    }
    else if (*(uint *)(local_5c + 0xc) < local_84 + local_88 + param_6) {
      DebugStr(s_string_height_is_too_tall_100379b8);
      uVar5 = 0;
    }
    else {
      if ((-1 < (int)param_5) && ((int)param_5 < 0x100)) {
        SpriteDibSet(local_5c,local_78,local_88,local_80 + param_6,local_84 + param_6,param_5);
      }
      for (local_7c = 0; local_7c < 2; local_7c = local_7c + 1) {
        local_ac = 0;
        for (local_8c = 0; local_8c < iVar4; local_8c = local_8c + 1) {
          if ((param_7 & 0x10) == 0) {
            local_98 = (int)pcVar3[local_8c];
          }
          else {
            local_98 = _toupper((int)pcVar3[local_8c]);
          }
          local_98 = local_98 + -0x20;
          if (local_98 < 0) {
            local_98 = 0;
          }
          RtLoad(DAT_1003d618[0x12a],param_3 + local_98);
          piVar6 = (int *)RtGetResource(DAT_1003d618[0x12a],param_3 + local_98);
          iVar7 = *piVar6;
          if (iVar7 == 0) {
            return 0;
          }
          if ((param_7 & 8) == 0) {
            local_88 = (uint)(*(int *)(local_5c + 0xc) - *(int *)(iVar7 + 0xc)) >> 1;
          }
          else {
            local_88 = param_10;
          }
          SpriteDibMerge(local_5c,iVar7,*(undefined4 *)(iVar7 + 4),*(undefined4 *)(iVar7 + 0xc),
                         local_78 + local_ac + param_6,local_88 + param_6,0,0);
          local_ac = *(int *)(iVar7 + 4) + local_ac + 1;
        }
        local_8c = *(int *)(local_5c + 0xc) - (local_84 + local_88 + param_6);
        iVar7 = *(int *)(local_5c + 0xc) - local_88;
        if (local_7c == 0) {
          for (; local_8c < iVar7; local_8c = local_8c + 1) {
            iVar2 = *(int *)(local_5c + 8);
            for (local_94 = local_78; (int)local_94 < (int)(local_80 + local_78 + param_6);
                local_94 = local_94 + 1) {
              pbVar8 = (byte *)(*(int *)(local_5c + 0x20) + local_94 + iVar2 * local_8c);
              if ((pbVar8 != (byte *)0x0) && (*pbVar8 != param_5)) {
                *pbVar8 = 1;
              }
            }
          }
        }
        else if ((-1 < param_4) && (param_4 < 0x100)) {
          for (; local_8c < iVar7; local_8c = local_8c + 1) {
            iVar2 = *(int *)(local_5c + 8);
            for (local_94 = local_78; (int)local_94 < (int)(local_80 + local_78 + param_6);
                local_94 = local_94 + 1) {
              pbVar8 = (byte *)(*(int *)(local_5c + 0x20) + local_94 + iVar2 * local_8c);
              if (((pbVar8 != (byte *)0x0) && (*pbVar8 != param_5)) && (*pbVar8 != 1)) {
                *pbVar8 = (byte)param_4;
              }
            }
          }
        }
        param_6 = 0;
      }
      if ((param_7 & 0x40) != 0) {
        BFRepaintRect(param_1,local_74,local_70,local_6c,local_68);
      }
      uVar5 = 1;
    }
  }
  return uVar5;
}

