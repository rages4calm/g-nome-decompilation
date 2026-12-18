// rea decompile_all
// name: AddHotSpot
// address: 0x1002232a
// body: available
// range: 0x1002232a-0x10022a99 inclusive
// range: 0x10022a9f-0x10022b12 inclusive
// range: 0x10022b18-0x10022b4c inclusive
// range: 0x10022b64-0x10022ba1 inclusive
// range: 0x10022ba7-0x10022c1a inclusive
// range: 0x10022c20-0x10022c54 inclusive
// range: 0x10022c6c-0x10022ca9 inclusive
// range: 0x10022caf-0x10022d22 inclusive
// range: 0x10022d28-0x10022d5c inclusive
// range: 0x10022d74-0x10022db1 inclusive
// range: 0x10022db7-0x10022e2a inclusive
// range: 0x10022e30-0x10022e64 inclusive
// range: 0x10022e7c-0x10022edb inclusive
// range: 0x10022ee1-0x10022efe inclusive
// range: 0x10022f16-0x10022f84 inclusive
// range: 0x10022f8a-0x10022fa7 inclusive
// range: 0x10022fbf-0x1002325b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5d8a70497f50266441d353e10bfd4713ff67a4549afe008f1fec15dc06722b14
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RENDER.R32.tsv (sha256 5aaec2aa149370c2dd524a9bc35d891f1d9680574b4ddc57eb28edf420e9009a: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int __cdecl
AddHotSpot(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
          undefined4 param_7,int param_8,int param_9,int param_10,int param_11,undefined4 param_12,
          undefined4 param_13,undefined4 param_14,undefined4 param_15,int param_16)

{
  uint *puVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  int *piVar12;
  undefined4 uVar13;
  float *pfVar14;
  int iVar15;
  float10 fVar16;
  longlong lVar17;
  float local_7c;
  float local_68;
  float local_60;
  float local_5c;
  float local_54;
  undefined1 local_50 [64];
  int local_10;
  int local_c;
  int local_8;
  
                    /* 0x2232a  2  AddHotSpot */
  DAT_1003d618 = &DAT_1003cf38;
  if (DAT_10037bfc < DAT_10037c00) {
    if (*(int *)(DAT_10037bf8 + 0x2c + DAT_10037bfc * 0x44) != 0) {
      winfree(*(undefined4 *)(DAT_10037bf8 + 0x2c + DAT_10037bfc * 0x44));
    }
    *(undefined4 *)(DAT_10037bf8 + DAT_10037bfc * 0x44) = param_2;
    *(float *)(DAT_10037bf8 + 4 + DAT_10037bfc * 0x44) = (float)param_3 / (float)DAT_1003d618[0x2d];
    *(float *)(DAT_10037bf8 + 8 + DAT_10037bfc * 0x44) = (float)param_4 / (float)DAT_1003d618[0x2d];
    *(float *)(DAT_10037bf8 + 0xc + DAT_10037bfc * 0x44) =
         (float)param_5 / (float)DAT_1003d618[0x2d];
    *(float *)(DAT_10037bf8 + 0x10 + DAT_10037bfc * 0x44) =
         (float)param_6 / (float)DAT_1003d618[0x2d];
    *(undefined4 *)(DAT_10037bf8 + 0x14 + DAT_10037bfc * 0x44) = param_7;
    *(int *)(DAT_10037bf8 + 0x18 + DAT_10037bfc * 0x44) = param_8;
    *(undefined4 *)(DAT_10037bf8 + 0x1c + DAT_10037bfc * 0x44) = param_12;
    *(undefined4 *)(DAT_10037bf8 + 0x20 + DAT_10037bfc * 0x44) = param_13;
    *(undefined4 *)(DAT_10037bf8 + 0x24 + DAT_10037bfc * 0x44) = param_14;
    *(undefined4 *)(DAT_10037bf8 + 0x28 + DAT_10037bfc * 0x44) = param_15;
    if (param_8 == 4) {
      *(float *)(DAT_10037bf8 + 0x38 + DAT_10037bfc * 0x44) =
           (float)param_9 / (float)DAT_1003d618[0x2d];
      *(float *)(DAT_10037bf8 + 0x3c + DAT_10037bfc * 0x44) =
           (float)param_10 / (float)DAT_1003d618[0x2d];
      *(float *)(DAT_10037bf8 + 0x40 + DAT_10037bfc * 0x44) =
           (float)param_11 / (float)DAT_1003d618[0x2d];
      (*DAT_10041690)(DAT_10037bfc * 0x44 + DAT_10037bf8 + 0x38);
    }
    if (param_8 == 0x10) {
      *(undefined4 *)(DAT_10037bf8 + 0x34 + DAT_10037bfc * 0x44) = 0;
      *(undefined4 *)(DAT_10037bf8 + 0x2c + DAT_10037bfc * 0x44) = 0;
    }
    else {
      RtLoad(DAT_1003d618[0x12a],*(undefined4 *)(DAT_10037bf8 + DAT_10037bfc * 0x44));
      piVar12 = (int *)RtGetResource(DAT_1003d618[0x12a],
                                     *(undefined4 *)(DAT_10037bf8 + DAT_10037bfc * 0x44));
      local_8 = *piVar12;
      uVar13 = (*DAT_10041490)(*(undefined4 *)(local_8 + 0x10));
      *(undefined4 *)(DAT_10037bf8 + 0x34 + DAT_10037bfc * 0x44) = uVar13;
      if (*(int *)(DAT_10037bf8 + 0x34 + DAT_10037bfc * 0x44) == 0) {
        RtUnload(DAT_1003d618[0x12a],*(undefined4 *)(DAT_10037bf8 + DAT_10037bfc * 0x44));
        return 0;
      }
      if (param_16 != 0) {
        RtLoad(DAT_1003d618[0x12a],param_16);
        piVar12 = (int *)RtGetResource(DAT_1003d618[0x12a],param_16);
        iVar15 = *piVar12;
        (*DAT_100416e4)();
        uVar13 = (*DAT_100417a4)();
        (*DAT_10041480)(*(undefined4 *)(*(int *)(iVar15 + 0x98) + 0x10),uVar13);
        uVar13 = (*DAT_100417a4)(local_50);
        (*DAT_10041544)(uVar13);
      }
      uVar13 = winmalloc(*(int *)(DAT_10037bf8 + 0x34 + DAT_10037bfc * 0x44) * 0xc,0);
      *(undefined4 *)(DAT_10037bf8 + 0x2c + DAT_10037bfc * 0x44) = uVar13;
      uVar13 = winmalloc(*(int *)(DAT_10037bf8 + 0x34 + DAT_10037bfc * 0x44) << 2,0);
      *(undefined4 *)(DAT_10037bf8 + 0x30 + DAT_10037bfc * 0x44) = uVar13;
      for (local_c = 1; local_c <= *(int *)(DAT_10037bf8 + 0x34 + DAT_10037bfc * 0x44);
          local_c = local_c + 1) {
        (*DAT_100414ac)(*(undefined4 *)(local_8 + 0x10),local_c,
                        *(int *)(DAT_10037bf8 + 0x2c + DAT_10037bfc * 0x44) + (local_c * 3 + -3) * 4
                       );
        uVar13 = (*DAT_100417a4)(3,0,0);
        (*DAT_100418a0)(uVar13);
        uVar13 = (*DAT_100417a4)(3,1,0);
        (*DAT_100418a0)(uVar13);
        uVar13 = (*DAT_100417a4)(3,2,0);
        (*DAT_100418a0)(uVar13);
        if (param_16 != 0) {
          uVar13 = (*DAT_100417a4)();
          (*DAT_100419f4)(*(int *)(DAT_10037bf8 + 0x2c + DAT_10037bfc * 0x44) +
                          (local_c * 3 + -3) * 4,uVar13);
        }
        *(float *)(*(int *)(DAT_10037bf8 + 0x2c + DAT_10037bfc * 0x44) + (local_c * 3 + -3) * 4) =
             *(float *)(*(int *)(DAT_10037bf8 + 0x2c + DAT_10037bfc * 0x44) + (local_c * 3 + -3) * 4
                       ) + *(float *)(DAT_10037bf8 + 4 + DAT_10037bfc * 0x44);
        *(float *)(*(int *)(DAT_10037bf8 + 0x2c + DAT_10037bfc * 0x44) + 8 + (local_c * 3 + -3) * 4)
             = *(float *)(*(int *)(DAT_10037bf8 + 0x2c + DAT_10037bfc * 0x44) + 8 +
                         (local_c * 3 + -3) * 4) +
               *(float *)(DAT_10037bf8 + 0xc + DAT_10037bfc * 0x44);
        *(float *)(*(int *)(DAT_10037bf8 + 0x2c + DAT_10037bfc * 0x44) + 4 + (local_c * 3 + -3) * 4)
             = *(float *)(*(int *)(DAT_10037bf8 + 0x2c + DAT_10037bfc * 0x44) + 4 +
                         (local_c * 3 + -3) * 4) +
               *(float *)(DAT_10037bf8 + 8 + DAT_10037bfc * 0x44);
        *(undefined4 *)(*(int *)(DAT_10037bf8 + 0x30 + DAT_10037bfc * 0x44) + -4 + local_c * 4) = 0;
      }
      RtUnload(DAT_1003d618[0x12a],*(undefined4 *)(DAT_10037bf8 + DAT_10037bfc * 0x44));
      iVar15 = *(int *)(DAT_10037bf8 + 0x34 + DAT_10037bfc * 0x44);
      iVar2 = *(int *)(DAT_10037bf8 + 0x2c + DAT_10037bfc * 0x44);
      local_10 = iVar15 + -1;
      for (local_c = 0; local_c < iVar15; local_c = local_c + 1) {
        pfVar14 = (float *)(local_10 * 0xc + iVar2);
        fVar3 = *pfVar14;
        fVar4 = pfVar14[2];
        pfVar14 = (float *)(local_c * 0xc + iVar2);
        fVar5 = *pfVar14;
        fVar6 = pfVar14[2];
        if (fVar3 / 12.0 <= 0.0) {
          local_7c = -(fVar3 / 12.0);
        }
        else {
          local_7c = fVar3 / 12.0;
        }
        lVar17 = __ftol();
        if (local_7c - (float)(int)lVar17 <= 0.0) {
          lVar17 = __ftol();
          if (-(local_7c - (float)(int)lVar17) < 0.04) goto LAB_10022b64;
LAB_10022b70:
          bVar8 = false;
        }
        else {
          lVar17 = __ftol();
          if (0.04 <= local_7c - (float)(int)lVar17) goto LAB_10022b70;
LAB_10022b64:
          bVar8 = true;
        }
        if (fVar4 / 12.0 <= 0.0) {
          local_7c = -(fVar4 / 12.0);
        }
        else {
          local_7c = fVar4 / 12.0;
        }
        lVar17 = __ftol();
        if (local_7c - (float)(int)lVar17 <= 0.0) {
          lVar17 = __ftol();
          if (-(local_7c - (float)(int)lVar17) < 0.04) goto LAB_10022c6c;
LAB_10022c78:
          bVar10 = false;
        }
        else {
          lVar17 = __ftol();
          if (0.04 <= local_7c - (float)(int)lVar17) goto LAB_10022c78;
LAB_10022c6c:
          bVar10 = true;
        }
        if (fVar5 / 12.0 <= 0.0) {
          local_7c = -(fVar5 / 12.0);
        }
        else {
          local_7c = fVar5 / 12.0;
        }
        lVar17 = __ftol();
        if (local_7c - (float)(int)lVar17 <= 0.0) {
          lVar17 = __ftol();
          if (-(local_7c - (float)(int)lVar17) < 0.04) goto LAB_10022d74;
LAB_10022d80:
          bVar9 = false;
        }
        else {
          lVar17 = __ftol();
          if (0.04 <= local_7c - (float)(int)lVar17) goto LAB_10022d80;
LAB_10022d74:
          bVar9 = true;
        }
        if (fVar6 / 12.0 <= 0.0) {
          local_7c = -(fVar6 / 12.0);
        }
        else {
          local_7c = fVar6 / 12.0;
        }
        lVar17 = __ftol();
        if (local_7c - (float)(int)lVar17 <= 0.0) {
          lVar17 = __ftol();
          if (-(local_7c - (float)(int)lVar17) < 0.04) goto LAB_10022e7c;
LAB_10022e8b:
          bVar11 = false;
        }
        else {
          lVar17 = __ftol();
          if (0.04 <= local_7c - (float)(int)lVar17) goto LAB_10022e8b;
LAB_10022e7c:
          bVar11 = true;
        }
        if ((bVar8) && (bVar9)) {
          if (fVar3 - fVar5 <= 0.0) {
            fVar3 = -(fVar3 - fVar5);
          }
          else {
            fVar3 = fVar3 - fVar5;
          }
          if (0.04 <= fVar3) goto LAB_10022f3b;
          *(undefined4 *)(*(int *)(DAT_10037bf8 + 0x30 + DAT_10037bfc * 0x44) + local_c * 4) = 0x10;
        }
        else {
LAB_10022f3b:
          if ((bVar10) && (bVar11)) {
            if (fVar4 - fVar6 <= 0.0) {
              fVar4 = -(fVar4 - fVar6);
            }
            else {
              fVar4 = fVar4 - fVar6;
            }
            if (fVar4 < 0.04) {
              *(undefined4 *)(*(int *)(DAT_10037bf8 + 0x30 + DAT_10037bfc * 0x44) + local_c * 4) =
                   0x10;
              goto LAB_10022a1c;
            }
          }
          if (bVar8) {
            puVar1 = (uint *)(*(int *)(DAT_10037bf8 + 0x30 + DAT_10037bfc * 0x44) + local_c * 4);
            *puVar1 = *puVar1 | 1;
          }
          if (bVar9) {
            puVar1 = (uint *)(*(int *)(DAT_10037bf8 + 0x30 + DAT_10037bfc * 0x44) + local_c * 4);
            *puVar1 = *puVar1 | 2;
          }
          if (bVar10) {
            puVar1 = (uint *)(*(int *)(DAT_10037bf8 + 0x30 + DAT_10037bfc * 0x44) + local_c * 4);
            *puVar1 = *puVar1 | 4;
          }
          if (bVar11) {
            puVar1 = (uint *)(*(int *)(DAT_10037bf8 + 0x30 + DAT_10037bfc * 0x44) + local_c * 4);
            *puVar1 = *puVar1 | 8;
          }
        }
LAB_10022a1c:
        local_10 = local_c;
      }
      local_10 = iVar15 + -1;
      for (local_c = 0; local_c < iVar15; local_c = local_c + 1) {
        pfVar14 = (float *)(local_10 * 0xc + iVar2);
        local_68 = *pfVar14;
        fVar3 = pfVar14[1];
        local_60 = pfVar14[2];
        pfVar14 = (float *)(local_c * 0xc + iVar2);
        local_5c = *pfVar14;
        fVar4 = pfVar14[1];
        local_54 = pfVar14[2];
        uVar7 = *(uint *)(*(int *)(DAT_10037bf8 + 0x30 + DAT_10037bfc * 0x44) + local_c * 4);
        if ((uVar7 & 1) != 0) {
          fVar16 = FUN_10018f95(local_68 - local_5c);
          local_68 = (float)(fVar16 * (float10)0.2 + (float10)local_68);
        }
        if ((uVar7 & 2) != 0) {
          fVar16 = FUN_10018f95(local_5c - *(float *)(iVar2 + local_10 * 0xc));
          local_5c = (float)(fVar16 * (float10)0.2 + (float10)local_5c);
        }
        if ((uVar7 & 4) != 0) {
          fVar16 = FUN_10018f95(local_60 - local_54);
          local_60 = (float)(fVar16 * (float10)0.2 + (float10)local_60);
        }
        if ((uVar7 & 8) != 0) {
          fVar16 = FUN_10018f95(local_54 - *(float *)(iVar2 + 8 + local_10 * 0xc));
          local_54 = (float)(fVar16 * (float10)0.2 + (float10)local_54);
        }
        puVar1 = (uint *)(*(int *)(DAT_10037bf8 + 0x30 + DAT_10037bfc * 0x44) + local_c * 4);
        *puVar1 = *puVar1 & 0x10;
        pfVar14 = (float *)(local_10 * 0xc + iVar2);
        *pfVar14 = local_68;
        pfVar14[1] = fVar3;
        pfVar14[2] = local_60;
        pfVar14 = (float *)(local_c * 0xc + iVar2);
        *pfVar14 = local_5c;
        pfVar14[1] = fVar4;
        pfVar14[2] = local_54;
        local_10 = local_c;
      }
      if (param_16 != 0) {
        (*DAT_100416cc)();
      }
    }
    DAT_10037bfc = DAT_10037bfc + 1;
    iVar15 = DAT_10037bfc;
  }
  else {
    iVar15 = 0;
  }
  return iVar15;
}

