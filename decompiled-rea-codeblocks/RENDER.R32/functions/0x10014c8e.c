// rea decompile_all
// name: RadarDraw
// address: 0x10014c8e
// body: available
// range: 0x10014c8e-0x100154ca inclusive
// range: 0x100154d0-0x100154ed inclusive
// range: 0x10015505-0x10015537 inclusive
// range: 0x1001553d-0x1001555a inclusive
// range: 0x10015572-0x1001580d inclusive
// range: 0x10015813-0x10015aa3 inclusive
// range: 0x10015aa9-0x10015ac2 inclusive
// range: 0x10015ad7-0x10015aec inclusive
// range: 0x10015af2-0x10015da6 inclusive
// range: 0x10015dac-0x10015dc5 inclusive
// range: 0x10015dda-0x10015eed inclusive
// range: 0x10015ef3-0x10015f10 inclusive
// range: 0x10015f28-0x10015f5a inclusive
// range: 0x10015f60-0x10015f7d inclusive
// range: 0x10015f95-0x100162fd inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5d8a70497f50266441d353e10bfd4713ff67a4549afe008f1fec15dc06722b14
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RENDER.R32.tsv (sha256 5aaec2aa149370c2dd524a9bc35d891f1d9680574b4ddc57eb28edf420e9009a: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void __cdecl
RadarDraw(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
         int param_6,int param_7,int param_8,int param_9,int param_10,int param_11,int param_12,
         int param_13)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 extraout_ECX;
  int extraout_ECX_00;
  int iVar11;
  int iVar12;
  longlong lVar13;
  int local_130;
  int local_124;
  int local_108;
  int local_104;
  int local_100;
  int local_fc;
  int local_f8;
  int local_f4;
  float local_f0;
  int *local_ec;
  int local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  int local_d8;
  undefined4 local_d4;
  int local_d0;
  int local_cc;
  int local_c8;
  int local_c4;
  int local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  int local_ac;
  int local_a8;
  float local_a4;
  float local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  float local_94;
  float local_90;
  float local_8c;
  int local_88;
  float local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  undefined4 local_70 [4];
  int local_60;
  int local_4c;
  
                    /* 0x14c8e  155  RadarDraw */
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_3);
  iVar6 = RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_3);
  SpriteGetBounds(*(undefined4 *)(iVar6 + 4),&local_104);
  local_a8 = local_fc - local_104;
  iVar7 = local_f8 - local_100;
  local_ec = *(int **)(&DAT_1004026c + param_4 * 4);
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  piVar8 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  iVar6 = *piVar8;
  fVar4 = (float)param_5 / *(float *)(DAT_1003d618 + 0xb4);
  fVar1 = *(float *)(iVar6 + 0xc);
  fVar2 = *(float *)(iVar6 + 0x10);
  fVar3 = *(float *)(iVar6 + 0x14);
  iVar10 = *(int *)(*(int *)(iVar6 + 0xe4) * 0x10 + iVar6 + 0xec + param_10 * 4);
  if ((param_11 == 0) || (param_12 = 0, iVar10 == 0)) {
    local_a0 = *(float *)(iVar6 + 0x30);
    local_9c = *(undefined4 *)(iVar6 + 0x34);
    local_98 = *(undefined4 *)(iVar6 + 0x38);
    local_94 = *(float *)(iVar6 + 0x3c);
    local_90 = *(float *)(iVar6 + 0x40);
    local_8c = *(float *)(iVar6 + 0x44);
  }
  else {
    uVar9 = (*DAT_100416e4)();
    (*DAT_10041474)(*(undefined4 *)(*(int *)(iVar6 + 0x98) + 0x10 + iVar10 * 4),uVar9);
    FUN_10005da1(&local_94,uVar9,0);
    FUN_10005da1(&local_a0,uVar9,2);
    (*DAT_100416cc)();
  }
  (*DAT_10041690)(&local_a0);
  (*DAT_10041690)(&local_94);
  local_7c = local_104 + 0x13f;
  local_88 = local_100 + 0xef;
  local_78 = local_a8 / 2;
  local_74 = iVar7 / 2;
  if (local_78 < local_74) {
    local_cc = (local_74 + local_78) - local_78 / 2;
  }
  else {
    local_cc = (local_74 + local_78) - local_74 / 2;
  }
  local_84 = (float)iVar7 / (float)local_a8;
  local_a4 = ((float)param_12 / 100.0 - 33.0) / 57.29578;
  local_bc = ((float)param_12 / 100.0 + 33.0) / 57.29578;
  iVar10 = local_cc;
  do {
    do {
      iVar12 = local_78;
      FUN_1002a9d8(iVar10);
      lVar13 = __ftol();
      iVar11 = local_74;
      local_e8 = iVar12 - (int)lVar13;
      FUN_1002a9e2();
      lVar13 = __ftol();
      iVar10 = local_78;
      iVar11 = iVar11 - (int)lVar13;
      FUN_1002a9d8(extraout_ECX);
      lVar13 = __ftol();
      iVar12 = local_74;
      local_f4 = iVar10 - (int)lVar13;
      FUN_1002a9e2();
      lVar13 = __ftol();
      iVar12 = iVar12 - (int)lVar13;
      local_cc = local_cc + -1;
      iVar10 = extraout_ECX_00;
    } while (iVar7 <= iVar11);
  } while (iVar7 <= iVar12);
  local_d0 = *(int *)(*(int *)(iVar6 + 0xe4) * 0x10 + iVar6 + 0xec + param_7 * 4);
  if (DAT_1003a7ec == 0) {
    local_124 = GetSystemMetrics(0);
    local_c8 = GetSystemMetrics(1);
    local_80 = ((uint)(((local_c8 - *(int *)(DAT_1003d618 + 0x4c)) + *(int *)(DAT_1003d618 + 0x44) +
                       -1) * local_124) >> 1) +
               ((local_124 - *(int *)(DAT_1003d618 + 0x48)) + -1 + *(int *)(DAT_1003d618 + 0x40)) /
               2 + *(int *)(*(int *)(DAT_1003d618 + 0x4a0) + 0x20);
  }
  else {
    local_70[0] = 0x6c;
    iVar6 = (**(code **)(**(int **)(DAT_1003d618 + 0x4a4) + 100))
                      (*(undefined4 *)(DAT_1003d618 + 0x4a4),0,local_70,1,0);
    if (iVar6 != 0) {
      return;
    }
    local_124 = local_60;
    local_80 = local_4c;
  }
  FUN_10024f90(local_78,local_74,local_e8,iVar11,local_124,
               local_124 * local_88 + local_7c + local_80,(char)*(undefined4 *)(DAT_1003d618 + 0xe0)
              );
  FUN_10024f90(local_78,local_74,local_f4,iVar12,local_124,
               local_124 * local_88 + local_7c + local_80,(char)*(undefined4 *)(DAT_1003d618 + 0xe0)
              );
  if (40.0 <= fVar4) {
    lVar13 = __ftol();
    local_74 = local_74 - (int)lVar13;
    FUN_10024f90(local_78 + -2,local_74,local_78 + 2,local_74,local_124,
                 local_124 * local_88 + local_7c + local_80,
                 (char)*(undefined4 *)(DAT_1003d618 + 0xe0));
  }
  if (80.0 <= fVar4) {
    lVar13 = __ftol();
    local_74 = local_74 - (int)lVar13;
    FUN_10024f90(local_78 + -2,local_74,local_78 + 2,local_74,local_124,
                 local_124 * local_88 + local_7c + local_80,
                 (char)*(undefined4 *)(DAT_1003d618 + 0xe0));
  }
  if (120.0 <= fVar4) {
    lVar13 = __ftol();
    local_74 = local_74 - (int)lVar13;
    FUN_10024f90(local_78 + -2,local_74,local_78 + 2,local_74,local_124,
                 local_124 * local_88 + local_7c + local_80,
                 (char)*(undefined4 *)(DAT_1003d618 + 0xe0));
  }
  local_108 = 0;
  do {
    if (*local_ec <= local_108) {
      local_c4 = param_13;
      if (param_13 != 0) {
        RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_13);
        piVar8 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),local_c4);
        iVar6 = *piVar8;
        local_b8 = *(float *)(iVar6 + 0xc);
        local_b4 = *(float *)(iVar6 + 0x10);
        local_b0 = *(float *)(iVar6 + 0x14);
        local_d8 = *(int *)(*(int *)(iVar6 + 0xe4) * 0x10 + iVar6 + 0xec + param_7 * 4);
        local_e4 = local_b8 - fVar1;
        local_e0 = local_b4 - fVar2;
        local_dc = local_b0 - fVar3;
        fVar1 = local_e4;
        if (local_e4 <= 0.0) {
          fVar1 = -local_e4;
        }
        if (fVar1 < fVar4) {
          fVar1 = local_dc;
          if (local_dc <= 0.0) {
            fVar1 = -local_dc;
          }
          if (fVar1 < fVar4) {
            local_d4 = *(undefined4 *)(DAT_1003d618 + 0xd8);
            local_f0 = (float)(local_a8 / 2) +
                       -((local_94 * local_e4 + local_90 * local_e0 + local_8c * local_dc) / fVar4)
                       * (float)(local_a8 / 2);
            lVar13 = __ftol();
            local_ac = (int)lVar13;
            lVar13 = __ftol();
            local_c0 = (int)lVar13;
            if (((0 < local_ac) && (local_ac < local_a8 + -1)) &&
               ((0 < local_c0 && (local_c0 < iVar7 + -1)))) {
              local_ac = local_ac + local_104 + 0x13f;
              local_c0 = local_c0 + local_100 + 0xef;
              if (DAT_1003a7ec == 0) {
                *(undefined1 *)((local_c0 + -1) * local_124 + local_ac + -1 + local_80) =
                     (undefined1)local_d4;
                *(undefined1 *)((local_c0 + 1) * local_124 + local_ac + -1 + local_80) =
                     (undefined1)local_d4;
                *(undefined1 *)((local_c0 + -1) * local_124 + local_ac + local_80) =
                     (undefined1)local_d4;
                *(undefined1 *)((local_c0 + 1) * local_124 + local_ac + local_80) =
                     (undefined1)local_d4;
                *(undefined1 *)((local_c0 + -1) * local_124 + local_ac + 1 + local_80) =
                     (undefined1)local_d4;
                *(undefined1 *)((local_c0 + 1) * local_124 + local_ac + 1 + local_80) =
                     (undefined1)local_d4;
              }
              else {
                *(undefined1 *)(local_60 * (local_c0 + -1) + local_ac + -1 + local_4c) =
                     (undefined1)local_d4;
                *(undefined1 *)(local_60 * (local_c0 + 1) + local_ac + -1 + local_4c) =
                     (undefined1)local_d4;
                *(undefined1 *)(local_60 * (local_c0 + -1) + local_ac + local_4c) =
                     (undefined1)local_d4;
                *(undefined1 *)(local_60 * (local_c0 + 1) + local_ac + local_4c) =
                     (undefined1)local_d4;
                *(undefined1 *)(local_60 * (local_c0 + -1) + local_ac + 1 + local_4c) =
                     (undefined1)local_d4;
                *(undefined1 *)(local_60 * (local_c0 + 1) + local_ac + 1 + local_4c) =
                     (undefined1)local_d4;
              }
            }
          }
        }
      }
      if (DAT_1003a7ec != 0) {
        (**(code **)(**(int **)(DAT_1003d618 + 0x4a4) + 0x80))
                  (*(undefined4 *)(DAT_1003d618 + 0x4a4),0);
      }
      return;
    }
    iVar6 = local_ec[local_108 + 1];
    if (iVar6 != 0) {
      RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),iVar6);
      piVar8 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),iVar6);
      iVar10 = *piVar8;
      local_b8 = *(float *)(iVar10 + 0xc);
      local_b4 = *(float *)(iVar10 + 0x10);
      local_b0 = *(float *)(iVar10 + 0x14);
      local_d8 = *(int *)(*(int *)(iVar10 + 0xe4) * 0x10 + iVar10 + 0xec + param_7 * 4);
      local_e4 = local_b8 - fVar1;
      local_e0 = local_b4 - fVar2;
      local_dc = local_b0 - fVar3;
      fVar5 = local_e4;
      if (local_e4 <= 0.0) {
        fVar5 = -local_e4;
      }
      if (fVar5 < fVar4) {
        fVar5 = local_dc;
        if (local_dc <= 0.0) {
          fVar5 = -local_dc;
        }
        if (fVar5 < fVar4) {
          local_130 = *(int *)(*(int *)(iVar10 + 0xe4) * 0x10 + iVar10 + 0xec + param_6 * 4);
          if (iVar6 == param_9) {
            local_130 = 4;
          }
          if (local_130 != 5) {
            if (*(int *)(*(int *)(iVar10 + 0xe4) * 0x10 + iVar10 + 0xec + param_8 * 4) == 0) {
              local_d4 = *(undefined4 *)(DAT_1003d618 + 0xd0);
            }
            else if (local_d8 == 0) {
              local_d4 = *(undefined4 *)(DAT_1003d618 + 0xd8);
            }
            else if (local_d0 == local_d8) {
              local_d4 = *(undefined4 *)(DAT_1003d618 + 200);
            }
            else {
              local_d4 = *(undefined4 *)(DAT_1003d618 + 0xcc);
            }
            local_f0 = (float)(local_a8 / 2) +
                       -((local_94 * local_e4 + local_90 * local_e0 + local_8c * local_dc) / fVar4)
                       * (float)(local_a8 / 2);
            lVar13 = __ftol();
            local_ac = (int)lVar13;
            lVar13 = __ftol();
            local_c0 = (int)lVar13;
            if ((((0 < local_ac) && (local_ac < local_a8 + -1)) && (0 < local_c0)) &&
               (local_c0 < iVar7 + -1)) {
              local_ac = local_ac + local_104 + 0x13f;
              local_c0 = local_c0 + local_100 + 0xef;
              if (DAT_1003a7ec == 0) {
                switch(local_130) {
                case 1:
                  *(undefined1 *)(local_c0 * local_124 + local_ac + local_80) = (undefined1)local_d4
                  ;
                  break;
                case 2:
                  *(undefined1 *)(local_c0 * local_124 + local_ac + -1 + local_80) =
                       (undefined1)local_d4;
                  *(undefined1 *)((local_c0 + -1) * local_124 + local_ac + local_80) =
                       (undefined1)local_d4;
                  *(undefined1 *)(local_c0 * local_124 + local_ac + local_80) = (undefined1)local_d4
                  ;
                  *(undefined1 *)((local_c0 + 1) * local_124 + local_ac + local_80) =
                       (undefined1)local_d4;
                  *(undefined1 *)(local_c0 * local_124 + local_ac + 1 + local_80) =
                       (undefined1)local_d4;
                  break;
                case 3:
                  *(undefined1 *)((local_c0 + -1) * local_124 + local_ac + -1 + local_80) =
                       (undefined1)local_d4;
                  *(undefined1 *)((local_c0 + 1) * local_124 + local_ac + -1 + local_80) =
                       (undefined1)local_d4;
                  *(undefined1 *)(local_c0 * local_124 + local_ac + local_80) = (undefined1)local_d4
                  ;
                  *(undefined1 *)((local_c0 + -1) * local_124 + local_ac + 1 + local_80) =
                       (undefined1)local_d4;
                  *(undefined1 *)((local_c0 + 1) * local_124 + local_ac + 1 + local_80) =
                       (undefined1)local_d4;
                  break;
                case 4:
                  *(undefined1 *)(local_c0 * local_124 + local_ac + local_80) = (undefined1)local_d4
                  ;
                  local_d4 = *(undefined4 *)(DAT_1003d618 + 0xd4);
                case 0:
                  *(undefined1 *)((local_c0 + -1) * local_124 + local_ac + -1 + local_80) =
                       (undefined1)local_d4;
                  *(undefined1 *)(local_c0 * local_124 + local_ac + -1 + local_80) =
                       (undefined1)local_d4;
                  *(undefined1 *)((local_c0 + 1) * local_124 + local_ac + -1 + local_80) =
                       (undefined1)local_d4;
                  *(undefined1 *)((local_c0 + -1) * local_124 + local_ac + local_80) =
                       (undefined1)local_d4;
                  *(undefined1 *)((local_c0 + 1) * local_124 + local_ac + local_80) =
                       (undefined1)local_d4;
                  *(undefined1 *)((local_c0 + -1) * local_124 + local_ac + 1 + local_80) =
                       (undefined1)local_d4;
                  *(undefined1 *)(local_c0 * local_124 + local_ac + 1 + local_80) =
                       (undefined1)local_d4;
                  *(undefined1 *)((local_c0 + 1) * local_124 + local_ac + 1 + local_80) =
                       (undefined1)local_d4;
                }
              }
              else {
                switch(local_130) {
                case 1:
                  *(undefined1 *)(local_60 * local_c0 + local_ac + local_4c) = (undefined1)local_d4;
                  break;
                case 2:
                  *(undefined1 *)(local_60 * local_c0 + local_ac + -1 + local_4c) =
                       (undefined1)local_d4;
                  *(undefined1 *)(local_60 * (local_c0 + -1) + local_ac + local_4c) =
                       (undefined1)local_d4;
                  *(undefined1 *)(local_60 * local_c0 + local_ac + local_4c) = (undefined1)local_d4;
                  *(undefined1 *)(local_60 * (local_c0 + 1) + local_ac + local_4c) =
                       (undefined1)local_d4;
                  *(undefined1 *)(local_60 * local_c0 + local_ac + 1 + local_4c) =
                       (undefined1)local_d4;
                  break;
                case 3:
                  *(undefined1 *)(local_60 * (local_c0 + -1) + local_ac + -1 + local_4c) =
                       (undefined1)local_d4;
                  *(undefined1 *)(local_60 * (local_c0 + 1) + local_ac + -1 + local_4c) =
                       (undefined1)local_d4;
                  *(undefined1 *)(local_60 * local_c0 + local_ac + local_4c) = (undefined1)local_d4;
                  *(undefined1 *)(local_60 * (local_c0 + -1) + local_ac + 1 + local_4c) =
                       (undefined1)local_d4;
                  *(undefined1 *)(local_60 * (local_c0 + 1) + local_ac + 1 + local_4c) =
                       (undefined1)local_d4;
                  break;
                case 4:
                  *(undefined1 *)(local_60 * local_c0 + local_ac + local_4c) = (undefined1)local_d4;
                  local_d4 = *(undefined4 *)(DAT_1003d618 + 0xd4);
                case 0:
                  *(undefined1 *)(local_60 * (local_c0 + -1) + local_ac + -1 + local_4c) =
                       (undefined1)local_d4;
                  *(undefined1 *)(local_60 * local_c0 + local_ac + -1 + local_4c) =
                       (undefined1)local_d4;
                  *(undefined1 *)(local_60 * (local_c0 + 1) + local_ac + -1 + local_4c) =
                       (undefined1)local_d4;
                  *(undefined1 *)(local_60 * (local_c0 + -1) + local_ac + local_4c) =
                       (undefined1)local_d4;
                  *(undefined1 *)(local_60 * (local_c0 + 1) + local_ac + local_4c) =
                       (undefined1)local_d4;
                  *(undefined1 *)(local_60 * (local_c0 + -1) + local_ac + 1 + local_4c) =
                       (undefined1)local_d4;
                  *(undefined1 *)(local_60 * local_c0 + local_ac + 1 + local_4c) =
                       (undefined1)local_d4;
                  *(undefined1 *)(local_60 * (local_c0 + 1) + local_ac + 1 + local_4c) =
                       (undefined1)local_d4;
                }
              }
            }
          }
        }
      }
    }
    local_108 = local_108 + 1;
  } while( true );
}

