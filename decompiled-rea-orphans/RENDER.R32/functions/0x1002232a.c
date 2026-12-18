// rea decompile_all
// name: AddHotSpot
// address: 0x1002232a
// body: available
// range: 0x1002232a-0x10022a1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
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
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  float *pfVar9;
  float10 fVar10;
  float fStack_68;
  float fStack_60;
  float fStack_5c;
  float fStack_54;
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
      piVar6 = (int *)RtGetResource(DAT_1003d618[0x12a],
                                    *(undefined4 *)(DAT_10037bf8 + DAT_10037bfc * 0x44));
      local_8 = *piVar6;
      uVar7 = (*DAT_10041490)(*(undefined4 *)(local_8 + 0x10));
      *(undefined4 *)(DAT_10037bf8 + 0x34 + DAT_10037bfc * 0x44) = uVar7;
      if (*(int *)(DAT_10037bf8 + 0x34 + DAT_10037bfc * 0x44) == 0) {
        RtUnload(DAT_1003d618[0x12a],*(undefined4 *)(DAT_10037bf8 + DAT_10037bfc * 0x44));
        return 0;
      }
      if (param_16 != 0) {
        RtLoad(DAT_1003d618[0x12a],param_16);
        piVar6 = (int *)RtGetResource(DAT_1003d618[0x12a],param_16);
        iVar8 = *piVar6;
        (*DAT_100416e4)();
        uVar7 = (*DAT_100417a4)();
        (*DAT_10041480)(*(undefined4 *)(*(int *)(iVar8 + 0x98) + 0x10),uVar7);
        uVar7 = (*DAT_100417a4)(local_50);
        (*DAT_10041544)(uVar7);
      }
      uVar7 = winmalloc(*(int *)(DAT_10037bf8 + 0x34 + DAT_10037bfc * 0x44) * 0xc,0);
      *(undefined4 *)(DAT_10037bf8 + 0x2c + DAT_10037bfc * 0x44) = uVar7;
      uVar7 = winmalloc(*(int *)(DAT_10037bf8 + 0x34 + DAT_10037bfc * 0x44) << 2,0);
      *(undefined4 *)(DAT_10037bf8 + 0x30 + DAT_10037bfc * 0x44) = uVar7;
      for (local_c = 1; local_c <= *(int *)(DAT_10037bf8 + 0x34 + DAT_10037bfc * 0x44);
          local_c = local_c + 1) {
        (*DAT_100414ac)(*(undefined4 *)(local_8 + 0x10),local_c,
                        *(int *)(DAT_10037bf8 + 0x2c + DAT_10037bfc * 0x44) + (local_c * 3 + -3) * 4
                       );
        uVar7 = (*DAT_100417a4)(3,0,0);
        (*DAT_100418a0)(uVar7);
        uVar7 = (*DAT_100417a4)(3,1,0);
        (*DAT_100418a0)(uVar7);
        uVar7 = (*DAT_100417a4)(3,2,0);
        (*DAT_100418a0)(uVar7);
        if (param_16 != 0) {
          uVar7 = (*DAT_100417a4)();
          (*DAT_100419f4)(*(int *)(DAT_10037bf8 + 0x2c + DAT_10037bfc * 0x44) +
                          (local_c * 3 + -3) * 4,uVar7);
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
      iVar8 = *(int *)(DAT_10037bf8 + 0x34 + DAT_10037bfc * 0x44);
      iVar2 = *(int *)(DAT_10037bf8 + 0x2c + DAT_10037bfc * 0x44);
      local_c = 0;
      local_10 = iVar8 + -1;
      if (0 < iVar8) {
        if (*(float *)(local_10 * 0xc + iVar2) / 12.0 <= 0.0) {
          iVar8 = FUN_10022ab2();
          return iVar8;
        }
        iVar8 = FUN_10022ab2();
        return iVar8;
      }
      local_10 = iVar8 + -1;
      for (local_c = 0; local_c < iVar8; local_c = local_c + 1) {
        pfVar9 = (float *)(local_10 * 0xc + iVar2);
        fStack_68 = *pfVar9;
        fVar3 = pfVar9[1];
        fStack_60 = pfVar9[2];
        pfVar9 = (float *)(local_c * 0xc + iVar2);
        fStack_5c = *pfVar9;
        fVar4 = pfVar9[1];
        fStack_54 = pfVar9[2];
        uVar5 = *(uint *)(*(int *)(DAT_10037bf8 + 0x30 + DAT_10037bfc * 0x44) + local_c * 4);
        if ((uVar5 & 1) != 0) {
          fVar10 = (float10)FUN_10018f95(fStack_68 - fStack_5c);
          fStack_68 = (float)(fVar10 * (float10)0.2 + (float10)fStack_68);
        }
        if ((uVar5 & 2) != 0) {
          fVar10 = (float10)FUN_10018f95(fStack_5c - *(float *)(iVar2 + local_10 * 0xc));
          fStack_5c = (float)(fVar10 * (float10)0.2 + (float10)fStack_5c);
        }
        if ((uVar5 & 4) != 0) {
          fVar10 = (float10)FUN_10018f95(fStack_60 - fStack_54);
          fStack_60 = (float)(fVar10 * (float10)0.2 + (float10)fStack_60);
        }
        if ((uVar5 & 8) != 0) {
          fVar10 = (float10)FUN_10018f95(fStack_54 - *(float *)(iVar2 + 8 + local_10 * 0xc));
          fStack_54 = (float)(fVar10 * (float10)0.2 + (float10)fStack_54);
        }
        puVar1 = (uint *)(*(int *)(DAT_10037bf8 + 0x30 + DAT_10037bfc * 0x44) + local_c * 4);
        *puVar1 = *puVar1 & 0x10;
        pfVar9 = (float *)(local_10 * 0xc + iVar2);
        *pfVar9 = fStack_68;
        pfVar9[1] = fVar3;
        pfVar9[2] = fStack_60;
        pfVar9 = (float *)(local_c * 0xc + iVar2);
        *pfVar9 = fStack_5c;
        pfVar9[1] = fVar4;
        pfVar9[2] = fStack_54;
        local_10 = local_c;
      }
      if (param_16 != 0) {
        (*DAT_100416cc)();
      }
    }
    DAT_10037bfc = DAT_10037bfc + 1;
    iVar8 = DAT_10037bfc;
  }
  else {
    iVar8 = 0;
  }
  return iVar8;
}

