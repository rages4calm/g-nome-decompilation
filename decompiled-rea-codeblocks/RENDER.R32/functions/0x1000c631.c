// rea decompile_all
// name: CheckActionState
// address: 0x1000c631
// body: available
// range: 0x1000c631-0x1000c75a inclusive
// range: 0x1000c760-0x1000cfd8 inclusive
// range: 0x1000cfe3-0x1000d002 inclusive
// range: 0x1000d053-0x1000d16f inclusive
// range: 0x1000d175-0x1000d183 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5d8a70497f50266441d353e10bfd4713ff67a4549afe008f1fec15dc06722b14
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RENDER.R32.tsv (sha256 5aaec2aa149370c2dd524a9bc35d891f1d9680574b4ddc57eb28edf420e9009a: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 __cdecl
CheckActionState(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                uint param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int vKey;
  SHORT SVar4;
  int *piVar5;
  MMRESULT MVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  int local_204;
  undefined4 local_1fc;
  UINT local_1f0;
  int local_1ec [4];
  int local_1dc;
  int local_1d8;
  joyinfoex_tag local_1d4;
  int *local_1a0;
  int local_19c;
  undefined4 local_198;
  byte local_138;
  int local_130;
  
                    /* 0xc631  18  CheckActionState */
  DAT_1003d618 = &DAT_1003cf38;
  local_1a0 = (int *)RtGetResource(DAT_1003d3e0,param_2);
  local_1a0 = (int *)*local_1a0;
  local_19c = local_1a0[0xb] * param_4 * 4 + *local_1a0;
  if ((*(int *)(local_19c + param_5 * 4) == 0) || ((param_6 & *(uint *)(local_19c + 4)) == 0)) {
    local_1fc = 0xffffffff;
  }
  else {
    piVar5 = (int *)RtGetResource(DAT_1003d618[0x12a],param_3);
    piVar5 = (int *)*piVar5;
    iVar1 = piVar5[0xb];
    iVar2 = piVar5[10];
    iVar3 = *piVar5;
    local_1fc = 0xffffffff;
    for (local_204 = 0; (local_204 < iVar2 * iVar1 && (*(int *)(iVar3 + local_204 * 4) != -1));
        local_204 = local_204 + iVar1) {
      if (*(int *)(iVar3 + local_204 * 4) == param_4) {
        iVar7 = *(int *)(iVar3 + 4 + local_204 * 4);
        vKey = *(int *)(iVar3 + 8 + local_204 * 4);
        if (iVar7 == 0) {
          local_1fc = 0;
          SVar4 = GetAsyncKeyState(0x11);
          if (((((int)SVar4 & 0x8000U) == 0) &&
              (SVar4 = GetAsyncKeyState(0x10), ((int)SVar4 & 0x8000U) == 0)) &&
             (SVar4 = GetAsyncKeyState(vKey), ((int)SVar4 & 0x8000U) != 0)) {
            return 1;
          }
        }
        else if (iVar7 == 4) {
          local_1fc = 0;
          if (DAT_1003d618[0x126] != 0) {
            if ((vKey == 2) && (SVar4 = GetAsyncKeyState(2), ((int)SVar4 & 0x8000U) != 0)) {
              return 1;
            }
            if ((vKey == 3) && (SVar4 = GetAsyncKeyState(4), ((int)SVar4 & 0x8000U) != 0)) {
              return 1;
            }
            if ((vKey == 1) && (SVar4 = GetAsyncKeyState(1), ((int)SVar4 & 0x8000U) != 0)) {
              return 1;
            }
            if ((vKey == 4) && ((int)DAT_1003d618[0x122] < 0)) {
              DAT_1003d618[0x122] = 0;
              DAT_1003d618[0x124] = 0x141;
              DAT_1003d618[0x125] = 0xf1;
              SetCursorPos(0x140,0xf0);
              return 1;
            }
            if ((vKey == 5) && (0 < (int)DAT_1003d618[0x122])) {
              DAT_1003d618[0x122] = 0;
              DAT_1003d618[0x124] = 0x141;
              DAT_1003d618[0x125] = 0xf1;
              SetCursorPos(0x140,0xf0);
              return 1;
            }
            if ((vKey == 6) && ((int)DAT_1003d618[0x123] < 0)) {
              DAT_1003d618[0x123] = 0;
              DAT_1003d618[0x124] = 0x141;
              DAT_1003d618[0x125] = 0xf1;
              SetCursorPos(0x140,0xf0);
              return 1;
            }
            if ((vKey == 7) && (0 < (int)DAT_1003d618[0x123])) {
              DAT_1003d618[0x123] = 0;
              DAT_1003d618[0x124] = 0x141;
              DAT_1003d618[0x125] = 0xf1;
              SetCursorPos(0x140,0xf0);
              return 1;
            }
          }
        }
        else if ((iVar7 == 3) || (iVar7 == 6)) {
          if (iVar7 == 3) {
            if ((*(byte *)(DAT_1003d618 + 0x44) & 1) != 0) {
              local_1f0 = 0;
              piVar5 = DAT_1003d618 + 0x111;
              piVar9 = local_1ec;
              for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
                *piVar9 = *piVar5;
                piVar5 = piVar5 + 1;
                piVar9 = piVar9 + 1;
              }
              puVar8 = DAT_1003d618 + 0x47;
              puVar10 = &local_198;
              for (iVar7 = 0x65; iVar7 != 0; iVar7 = iVar7 + -1) {
                *puVar10 = *puVar8;
                puVar8 = puVar8 + 1;
                puVar10 = puVar10 + 1;
              }
              goto LAB_1000cb24;
            }
          }
          else if ((*(byte *)(DAT_1003d618 + 0x44) & 2) != 0) {
            local_1f0 = 1;
            piVar5 = DAT_1003d618 + 0x117;
            piVar9 = local_1ec;
            for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
              *piVar9 = *piVar5;
              piVar5 = piVar5 + 1;
              piVar9 = piVar9 + 1;
            }
            puVar8 = DAT_1003d618 + 0xac;
            puVar10 = &local_198;
            for (iVar7 = 0x65; iVar7 != 0; iVar7 = iVar7 + -1) {
              *puVar10 = *puVar8;
              puVar8 = puVar8 + 1;
              puVar10 = puVar10 + 1;
            }
LAB_1000cb24:
            local_1d4.dwFlags = 0xff;
            local_1d4.dwSize = 0x34;
            MVar6 = joyGetPosEx(local_1f0,&local_1d4);
            if (MVar6 != 0) {
              DAT_1003d618[0x44] = DAT_1003d618[0x44] & ~(1 << (sbyte)local_1f0);
            }
            if ((DAT_1003d618[0x44] & 1 << (sbyte)local_1f0) != 0) {
              switch(vKey) {
              case 1:
                local_1fc = 0;
                if (local_1ec[0] + 8000 < (int)local_1d4.dwXpos) {
                  return 1;
                }
                break;
              case 2:
                local_1fc = 0;
                if ((int)local_1d4.dwXpos < local_1ec[0] + -8000) {
                  return 1;
                }
                break;
              case 3:
                local_1fc = 0;
                if (local_1ec[1] + 8000 < (int)local_1d4.dwYpos) {
                  return 1;
                }
                break;
              case 4:
                local_1fc = 0;
                if ((int)local_1d4.dwYpos < local_1ec[1] + -8000) {
                  return 1;
                }
                break;
              case 5:
                if (((local_138 & 1) != 0) &&
                   (local_1fc = 0, local_1ec[2] + 8000 < (int)local_1d4.dwZpos)) {
                  return 1;
                }
                break;
              case 6:
                if (((local_138 & 1) != 0) &&
                   (local_1fc = 0, (int)local_1d4.dwZpos < local_1ec[2] + -8000)) {
                  return 1;
                }
                break;
              case 7:
                if (((local_138 & 2) != 0) &&
                   (local_1fc = 0, local_1ec[3] + 8000 < (int)local_1d4.dwRpos)) {
                  return 1;
                }
                break;
              case 8:
                if (((local_138 & 2) != 0) &&
                   (local_1fc = 0, (int)local_1d4.dwRpos < local_1ec[3] + -8000)) {
                  return 1;
                }
                break;
              case 9:
                if ((((local_138 & 4) != 0) || ((local_198._2_2_ == 0xc && (local_130 == 5)))) &&
                   (local_1fc = 0, local_1dc + 1000 < (int)local_1d4.dwUpos)) {
                  return 1;
                }
                break;
              case 10:
                if ((((local_138 & 4) != 0) || ((local_198._2_2_ == 0xc && (local_130 == 5)))) &&
                   (local_1fc = 0, (int)local_1d4.dwUpos < local_1dc + -1000)) {
                  return 1;
                }
                break;
              case 0xb:
                if (((local_138 & 8) != 0) &&
                   (local_1fc = 0, local_1d8 + 8000 < (int)local_1d4.dwVpos)) {
                  return 1;
                }
                break;
              case 0xc:
                if (((local_138 & 8) != 0) &&
                   (local_1fc = 0, (int)local_1d4.dwVpos < local_1d8 + -8000)) {
                  return 1;
                }
                break;
              case 0xd:
                if (((local_138 & 0x10) != 0) && (local_1fc = 0, local_1d4.dwPOV == 0)) {
                  return 1;
                }
                break;
              case 0xe:
                if (((local_138 & 0x10) != 0) && (local_1fc = 0, local_1d4.dwPOV == 18000)) {
                  return 1;
                }
                break;
              case 0xf:
                if (((local_138 & 0x10) != 0) && (local_1fc = 0, local_1d4.dwPOV == 27000)) {
                  return 1;
                }
                break;
              case 0x10:
                if (((local_138 & 0x10) != 0) && (local_1fc = 0, local_1d4.dwPOV == 9000)) {
                  return 1;
                }
                break;
              case 0x11:
                if (((byte)local_1d4.dwButtons & 1) != 0) {
                  return 1;
                }
                break;
              case 0x12:
                if (((byte)local_1d4.dwButtons & 2) != 0) {
                  return 1;
                }
                break;
              case 0x13:
                if (((byte)local_1d4.dwButtons & 4) != 0) {
                  return 1;
                }
                break;
              case 0x14:
                if (((byte)local_1d4.dwButtons & 8) != 0) {
                  return 1;
                }
              }
            }
          }
        }
        else if (iVar7 == 1) {
          local_1fc = 0;
          SVar4 = GetAsyncKeyState(0x11);
          if ((((int)SVar4 & 0x8000U) != 0) &&
             (SVar4 = GetAsyncKeyState(vKey), ((int)SVar4 & 0x8000U) != 0)) {
            return 1;
          }
        }
        else if (iVar7 == 2) {
          local_1fc = 0;
          SVar4 = GetAsyncKeyState(0x10);
          if ((((int)SVar4 & 0x8000U) != 0) &&
             (SVar4 = GetAsyncKeyState(vKey), ((int)SVar4 & 0x8000U) != 0)) {
            return 1;
          }
        }
        else if (iVar7 == 5) {
          local_1fc = 0;
          SVar4 = GetAsyncKeyState(0x10);
          if (((((int)SVar4 & 0x8000U) == 0) &&
              (SVar4 = GetAsyncKeyState(0x11), ((int)SVar4 & 0x8000U) == 0)) &&
             (SVar4 = GetAsyncKeyState(vKey), ((int)SVar4 & 0x8000U) != 0)) {
            return 1;
          }
        }
      }
    }
  }
  return local_1fc;
}

