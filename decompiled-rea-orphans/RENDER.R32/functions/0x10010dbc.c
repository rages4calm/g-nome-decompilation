// rea decompile_all
// name: CollisionClump
// address: 0x10010dbc
// body: available
// range: 0x10010dbc-0x10011024 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10010e58 to 0x10011ac6 FUN_10011ac6 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void CollisionClump(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  int *piVar2;
  bool bVar3;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  uint uStack_9c;
  uint uStack_98;
  uint uStack_94;
  uint uStack_90;
  uint uStack_8c;
  uint uStack_88;
  uint uStack_84;
  uint uStack_80;
  uint uStack_7c;
  uint uStack_78;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  uint uStack_54;
  int local_50;
  int local_4c;
  float local_48;
  float local_44;
  int local_40;
  undefined4 *local_3c;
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
  int local_c;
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
    FUN_10011ac6();
    return;
  }
  local_c = *(int *)(*(int *)(local_8 + 0x98) + 4);
  bVar3 = local_c != 0;
  if (bVar3) {
    local_3c = (undefined4 *)(*(int *)(local_8 + 0x98) + 0x14);
  }
  else {
    local_3c = (undefined4 *)(*(int *)(local_8 + 0x98) + 0x10);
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
  local_40 = 0;
  if (local_c != 0) {
    (*DAT_10041458)(*local_3c,&fStack_60,&fStack_a8);
    uStack_6c = (uint)(local_38 < fStack_a8);
    uStack_80 = (uint)(fStack_60 <= local_1c);
    uStack_68 = (uint)(local_38 < fStack_60);
    uStack_8c = (uint)(fStack_a8 <= local_1c);
    uStack_54 = (~uStack_68 & ~uStack_80 | ~uStack_8c & ~uStack_6c) & 1 |
                (uint)(fStack_a8 <= local_1c && local_38 < fStack_a8) |
                (uint)(local_38 < fStack_60 && fStack_60 <= local_1c);
    uStack_74 = (uint)(local_34 < fStack_a4);
    uStack_88 = (uint)(fStack_5c <= local_18);
    uStack_70 = (uint)(local_34 < fStack_5c);
    uStack_98 = (uint)(fStack_a4 <= local_18);
    uStack_84 = (~uStack_70 & ~uStack_88 | ~uStack_98 & ~uStack_74) & 1 |
                (uint)(fStack_a4 <= local_18 && local_34 < fStack_a4) |
                (uint)(local_34 < fStack_5c && fStack_5c <= local_18);
    uStack_7c = (uint)(local_30 < fStack_a0);
    uStack_94 = (uint)(fStack_58 <= local_14);
    uStack_78 = (uint)(local_30 < fStack_58);
    uStack_9c = (uint)(fStack_a0 <= local_14);
    uStack_64 = (~uStack_9c & ~uStack_7c | ~uStack_78 & ~uStack_94) & 1 |
                (uint)(fStack_a0 <= local_14 && local_30 < fStack_a0) |
                (uint)(local_30 < fStack_58 && fStack_58 <= local_14);
    uStack_90 = (~uStack_8c & ~uStack_68 & uStack_80 & uStack_6c) +
                (~uStack_98 & ~uStack_70 & uStack_88 & uStack_74) +
                (~uStack_9c & ~uStack_78 & uStack_7c & uStack_94);
    if (uStack_64 + uStack_84 + uStack_54 + uStack_90 < 3) {
LAB_10011aa0:
      FUN_10011025();
      return;
    }
    if (uStack_90 < 2) {
      if (uStack_90 == 1) {
        if ((uStack_54 & uStack_84) == 0) {
          if ((uStack_84 & uStack_64) == 0) {
            fVar1 = (fStack_a8 - local_1c) * local_44 + local_14;
            if ((fVar1 < fStack_58) || (fStack_a0 < fVar1)) {
              fVar1 = (fStack_60 - local_1c) * local_44 + local_14;
              if ((fVar1 < fStack_58) || (fStack_a0 < fVar1)) {
                fVar1 = (fStack_a0 - local_14) * local_48 + local_1c;
                if ((fVar1 < fStack_60) || (fStack_a8 < fVar1)) {
                  fVar1 = (fStack_58 - local_14) * local_48 + local_1c;
                  if ((fVar1 < fStack_60) || (fStack_a8 < fVar1)) goto LAB_10011aa0;
                  local_4c = local_24 + local_40;
                }
                else {
                  local_4c = local_24 + local_40;
                }
              }
              else {
                local_4c = local_24 + local_40;
              }
            }
            else {
              local_4c = local_24 + local_40;
            }
          }
          else {
            fVar1 = (fStack_a0 - local_14) * local_28 + local_18;
            if ((fVar1 < fStack_5c) || (fStack_a4 < fVar1)) {
              fVar1 = (fStack_58 - local_14) * local_28 + local_18;
              if ((fVar1 < fStack_5c) || (fStack_a4 < fVar1)) {
                fVar1 = (fStack_a4 - local_18) * local_2c + local_14;
                if ((fVar1 < fStack_58) || (fStack_a0 < fVar1)) {
                  fVar1 = (fStack_5c - local_18) * local_2c + local_14;
                  if ((fVar1 < fStack_58) || (fStack_a0 < fVar1)) goto LAB_10011aa0;
                  local_4c = local_24 + local_40;
                }
                else {
                  local_4c = local_24 + local_40;
                }
              }
              else {
                local_4c = local_24 + local_40;
              }
            }
            else {
              local_4c = local_24 + local_40;
            }
          }
        }
        else {
          fVar1 = (fStack_a4 - local_18) * local_10 + local_1c;
          if ((fVar1 < fStack_60) || (fStack_a8 < fVar1)) {
            fVar1 = (fStack_5c - local_18) * local_10 + local_1c;
            if ((fVar1 < fStack_60) || (fStack_a8 < fVar1)) {
              fVar1 = (fStack_a8 - local_1c) * local_20 + local_18;
              if ((fVar1 < fStack_5c) || (fStack_a4 < fVar1)) {
                fVar1 = (fStack_60 - local_1c) * local_20 + local_18;
                if ((fVar1 < fStack_5c) || (fStack_a4 < fVar1)) goto LAB_10011aa0;
                local_4c = local_24 + local_40;
              }
              else {
                local_4c = local_24 + local_40;
              }
            }
            else {
              local_4c = local_24 + local_40;
            }
          }
          else {
            local_4c = local_24 + local_40;
          }
        }
      }
      else {
        bVar3 = false;
        fVar1 = (fStack_a4 - local_18) * local_10 + local_1c;
        if ((fVar1 < fStack_60) || (fStack_a8 < fVar1)) {
          fVar1 = (fStack_5c - local_18) * local_10 + local_1c;
          if ((fVar1 < fStack_60) || (fStack_a8 < fVar1)) {
            fVar1 = (fStack_a8 - local_1c) * local_20 + local_18;
            if ((fVar1 < fStack_5c) || (fStack_a4 < fVar1)) {
              fVar1 = (fStack_60 - local_1c) * local_20 + local_18;
              if ((fStack_5c <= fVar1) && (fVar1 <= fStack_a4)) {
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
        if (!bVar3) {
          FUN_10011025();
          return;
        }
        bVar3 = false;
        fVar1 = (fStack_a0 - local_14) * local_28 + local_18;
        if ((fVar1 < fStack_5c) || (fStack_a4 < fVar1)) {
          fVar1 = (fStack_58 - local_14) * local_28 + local_18;
          if ((fVar1 < fStack_5c) || (fStack_a4 < fVar1)) {
            fVar1 = (fStack_a4 - local_18) * local_2c + local_14;
            if ((fVar1 < fStack_58) || (fStack_a0 < fVar1)) {
              fVar1 = (fStack_5c - local_18) * local_2c + local_14;
              if ((fStack_58 <= fVar1) && (fVar1 <= fStack_a0)) {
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
        if (!bVar3) {
          FUN_10011025();
          return;
        }
        bVar3 = false;
        fVar1 = (fStack_a8 - local_1c) * local_44 + local_14;
        if ((fVar1 < fStack_58) || (fStack_a0 < fVar1)) {
          fVar1 = (fStack_60 - local_1c) * local_44 + local_14;
          if ((fVar1 < fStack_58) || (fStack_a0 < fVar1)) {
            fVar1 = (fStack_a0 - local_14) * local_48 + local_1c;
            if ((fVar1 < fStack_60) || (fStack_a8 < fVar1)) {
              fVar1 = (fStack_58 - local_14) * local_48 + local_1c;
              if ((fStack_60 <= fVar1) && (fVar1 <= fStack_a8)) {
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
        if (!bVar3) goto LAB_10011aa0;
        local_4c = local_24 + local_40;
      }
    }
    else {
      local_4c = local_24 + local_40;
    }
  }
  if (local_4c == -1) {
    FUN_10011ac6();
    return;
  }
  FUN_10011ac6();
  return;
}

