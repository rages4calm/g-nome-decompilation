// rea decompile_all
// name: CollisionClump
// address: 0x10010dbc
// body: available
// range: 0x10010dbc-0x10011366 inclusive
// range: 0x1001136c-0x10011822 inclusive
// range: 0x10011828-0x1001195c inclusive
// range: 0x10011962-0x10011ab8 inclusive
// range: 0x10011abe-0x10011aca inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5d8a70497f50266441d353e10bfd4713ff67a4549afe008f1fec15dc06722b14
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RENDER.R32.tsv (sha256 5aaec2aa149370c2dd524a9bc35d891f1d9680574b4ddc57eb28edf420e9009a: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int __cdecl CollisionClump(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  int *piVar2;
  bool bVar3;
  float local_a8;
  float local_a4;
  float local_a0;
  uint local_9c;
  uint local_98;
  uint local_94;
  uint local_90;
  uint local_8c;
  uint local_88;
  uint local_84;
  uint local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  float local_60;
  float local_5c;
  float local_58;
  uint local_54;
  int local_50;
  int local_4c;
  float local_48;
  float local_44;
  uint local_40;
  int local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  uint local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  uint local_c;
  int local_8;
  
                    /* 0x10dbc  25  CollisionClump */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar2 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  local_50 = *piVar2;
  RtLoad(DAT_1003d618[0x12a],param_3);
  piVar2 = (int *)RtGetResource(DAT_1003d618[0x12a],param_3);
  local_8 = *piVar2;
  if (*(int *)(local_8 + 0x98) == 0) {
    local_4c = 0;
  }
  else {
    local_c = *(uint *)(*(int *)(local_8 + 0x98) + 4);
    bVar3 = local_c != 0;
    if (bVar3) {
      local_3c = *(int *)(local_8 + 0x98) + 0x14;
    }
    else {
      local_3c = *(int *)(local_8 + 0x98) + 0x10;
      local_c = 1;
    }
    local_24 = (uint)bVar3;
    local_4c = -1;
    local_1c = *(float *)(local_50 + 0x24);
    local_18 = *(float *)(local_50 + 0x28);
    local_14 = *(float *)(local_50 + 0x2c);
    local_38 = *(float *)(local_50 + 0xc);
    local_34 = *(float *)(local_50 + 0x10);
    local_30 = *(float *)(local_50 + 0x14);
    if (local_38 - local_1c == 0.0) {
      local_20 = 10000.0;
      local_44 = 10000.0;
    }
    else {
      local_20 = (local_34 - local_18) / (local_38 - local_1c);
      local_44 = (local_30 - local_14) / (local_38 - local_1c);
    }
    if (local_34 - local_18 == 0.0) {
      local_2c = 10000.0;
      local_10 = 10000.0;
    }
    else {
      if (local_20 == 10000.0) {
        local_10 = 0.0;
      }
      else {
        local_10 = 1.0 / local_20;
      }
      local_2c = (local_30 - local_14) / (local_34 - local_18);
    }
    if (local_44 == 0.0) {
      local_48 = 10000.0;
      local_28 = 10000.0;
    }
    else {
      if (local_2c == 10000.0) {
        local_28 = 0.0;
      }
      else {
        local_28 = 1.0 / local_2c;
      }
      if (local_44 == 10000.0) {
        local_48 = 0.0;
      }
      else {
        local_48 = 1.0 / local_44;
      }
    }
    for (local_40 = 0; local_40 < local_c; local_40 = local_40 + 1) {
      (*DAT_10041458)(*(undefined4 *)(local_3c + local_40 * 4),&local_60,&local_a8);
      local_6c = (uint)(local_38 < local_a8);
      local_80 = (uint)(local_60 <= local_1c);
      local_68 = (uint)(local_38 < local_60);
      local_8c = (uint)(local_a8 <= local_1c);
      local_54 = (~local_68 & ~local_80 | ~local_8c & ~local_6c) & 1 |
                 (uint)(local_a8 <= local_1c && local_38 < local_a8) |
                 (uint)(local_38 < local_60 && local_60 <= local_1c);
      local_74 = (uint)(local_34 < local_a4);
      local_88 = (uint)(local_5c <= local_18);
      local_70 = (uint)(local_34 < local_5c);
      local_98 = (uint)(local_a4 <= local_18);
      local_84 = (~local_70 & ~local_88 | ~local_98 & ~local_74) & 1 |
                 (uint)(local_a4 <= local_18 && local_34 < local_a4) |
                 (uint)(local_34 < local_5c && local_5c <= local_18);
      local_7c = (uint)(local_30 < local_a0);
      local_94 = (uint)(local_58 <= local_14);
      local_78 = (uint)(local_30 < local_58);
      local_9c = (uint)(local_a0 <= local_14);
      local_64 = (~local_9c & ~local_7c | ~local_78 & ~local_94) & 1 |
                 (uint)(local_a0 <= local_14 && local_30 < local_a0) |
                 (uint)(local_30 < local_58 && local_58 <= local_14);
      local_90 = (~local_8c & ~local_68 & local_80 & local_6c) +
                 (~local_98 & ~local_70 & local_88 & local_74) +
                 (~local_9c & ~local_78 & local_7c & local_94);
      if (2 < local_64 + local_84 + local_54 + local_90) {
        if (1 < local_90) {
          local_4c = local_24 + local_40;
          break;
        }
        if (local_90 == 1) {
          if ((local_54 & local_84) == 0) {
            if ((local_84 & local_64) == 0) {
              fVar1 = (local_a8 - local_1c) * local_44 + local_14;
              if ((local_58 <= fVar1) && (fVar1 <= local_a0)) {
                local_4c = local_24 + local_40;
                break;
              }
              fVar1 = (local_60 - local_1c) * local_44 + local_14;
              if ((local_58 <= fVar1) && (fVar1 <= local_a0)) {
                local_4c = local_24 + local_40;
                break;
              }
              fVar1 = (local_a0 - local_14) * local_48 + local_1c;
              if ((local_60 <= fVar1) && (fVar1 <= local_a8)) {
                local_4c = local_24 + local_40;
                break;
              }
              fVar1 = (local_58 - local_14) * local_48 + local_1c;
              if ((local_60 <= fVar1) && (fVar1 <= local_a8)) {
                local_4c = local_24 + local_40;
                break;
              }
            }
            else {
              fVar1 = (local_a0 - local_14) * local_28 + local_18;
              if ((local_5c <= fVar1) && (fVar1 <= local_a4)) {
                local_4c = local_24 + local_40;
                break;
              }
              fVar1 = (local_58 - local_14) * local_28 + local_18;
              if ((local_5c <= fVar1) && (fVar1 <= local_a4)) {
                local_4c = local_24 + local_40;
                break;
              }
              fVar1 = (local_a4 - local_18) * local_2c + local_14;
              if ((local_58 <= fVar1) && (fVar1 <= local_a0)) {
                local_4c = local_24 + local_40;
                break;
              }
              fVar1 = (local_5c - local_18) * local_2c + local_14;
              if ((local_58 <= fVar1) && (fVar1 <= local_a0)) {
                local_4c = local_24 + local_40;
                break;
              }
            }
          }
          else {
            fVar1 = (local_a4 - local_18) * local_10 + local_1c;
            if ((local_60 <= fVar1) && (fVar1 <= local_a8)) {
              local_4c = local_24 + local_40;
              break;
            }
            fVar1 = (local_5c - local_18) * local_10 + local_1c;
            if ((local_60 <= fVar1) && (fVar1 <= local_a8)) {
              local_4c = local_24 + local_40;
              break;
            }
            fVar1 = (local_a8 - local_1c) * local_20 + local_18;
            if ((local_5c <= fVar1) && (fVar1 <= local_a4)) {
              local_4c = local_24 + local_40;
              break;
            }
            fVar1 = (local_60 - local_1c) * local_20 + local_18;
            if ((local_5c <= fVar1) && (fVar1 <= local_a4)) {
              local_4c = local_24 + local_40;
              break;
            }
          }
        }
        else {
          bVar3 = false;
          fVar1 = (local_a4 - local_18) * local_10 + local_1c;
          if ((fVar1 < local_60) || (local_a8 < fVar1)) {
            fVar1 = (local_5c - local_18) * local_10 + local_1c;
            if ((fVar1 < local_60) || (local_a8 < fVar1)) {
              fVar1 = (local_a8 - local_1c) * local_20 + local_18;
              if ((fVar1 < local_5c) || (local_a4 < fVar1)) {
                fVar1 = (local_60 - local_1c) * local_20 + local_18;
                if ((local_5c <= fVar1) && (fVar1 <= local_a4)) {
                  bVar3 = true;
                }
              }
              else {
                bVar3 = true;
              }
            }
            else {
              bVar3 = true;
            }
          }
          else {
            bVar3 = true;
          }
          if (bVar3) {
            bVar3 = false;
            fVar1 = (local_a0 - local_14) * local_28 + local_18;
            if ((fVar1 < local_5c) || (local_a4 < fVar1)) {
              fVar1 = (local_58 - local_14) * local_28 + local_18;
              if ((fVar1 < local_5c) || (local_a4 < fVar1)) {
                fVar1 = (local_a4 - local_18) * local_2c + local_14;
                if ((fVar1 < local_58) || (local_a0 < fVar1)) {
                  fVar1 = (local_5c - local_18) * local_2c + local_14;
                  if ((local_58 <= fVar1) && (fVar1 <= local_a0)) {
                    bVar3 = true;
                  }
                }
                else {
                  bVar3 = true;
                }
              }
              else {
                bVar3 = true;
              }
            }
            else {
              bVar3 = true;
            }
            if (bVar3) {
              bVar3 = false;
              fVar1 = (local_a8 - local_1c) * local_44 + local_14;
              if ((fVar1 < local_58) || (local_a0 < fVar1)) {
                fVar1 = (local_60 - local_1c) * local_44 + local_14;
                if ((fVar1 < local_58) || (local_a0 < fVar1)) {
                  fVar1 = (local_a0 - local_14) * local_48 + local_1c;
                  if ((fVar1 < local_60) || (local_a8 < fVar1)) {
                    fVar1 = (local_58 - local_14) * local_48 + local_1c;
                    if ((local_60 <= fVar1) && (fVar1 <= local_a8)) {
                      bVar3 = true;
                    }
                  }
                  else {
                    bVar3 = true;
                  }
                }
                else {
                  bVar3 = true;
                }
              }
              else {
                bVar3 = true;
              }
              if (bVar3) {
                local_4c = local_24 + local_40;
                break;
              }
            }
          }
        }
      }
    }
    if (local_4c == -1) {
      local_4c = -1;
    }
  }
  return local_4c;
}

