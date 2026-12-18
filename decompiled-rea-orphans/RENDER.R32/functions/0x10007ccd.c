// rea decompile_all
// name: OrientModels
// address: 0x10007ccd
// body: available
// range: 0x10007ccd-0x1000849d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void __cdecl
OrientModels(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
            int param_6,int param_7,int param_8)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  float10 fVar10;
  undefined4 uVar11;
  
                    /* 0x7ccd  146  OrientModels */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar7 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar1 = *piVar7;
  RtLoad(DAT_1003d618[0x12a],param_3);
  piVar7 = (int *)RtGetResource(DAT_1003d618[0x12a],param_3);
  iVar2 = *piVar7;
  fVar4 = (float)param_5 / (float)DAT_1003d618[0x2d];
  fVar5 = (float)param_6 / (float)DAT_1003d618[0x2d];
  fVar6 = (float)param_7 / (float)DAT_1003d618[0x2d];
  *(undefined4 *)(iVar2 + 0x30) = *(undefined4 *)(iVar1 + 0x30);
  *(undefined4 *)(iVar2 + 0x34) = *(undefined4 *)(iVar1 + 0x34);
  *(undefined4 *)(iVar2 + 0x38) = *(undefined4 *)(iVar1 + 0x38);
  *(undefined4 *)(iVar2 + 0x48) = *(undefined4 *)(iVar1 + 0x48);
  *(undefined4 *)(iVar2 + 0x4c) = *(undefined4 *)(iVar1 + 0x4c);
  *(undefined4 *)(iVar2 + 0x50) = *(undefined4 *)(iVar1 + 0x50);
  *(undefined4 *)(iVar2 + 0x3c) = *(undefined4 *)(iVar1 + 0x3c);
  *(undefined4 *)(iVar2 + 0x40) = *(undefined4 *)(iVar1 + 0x40);
  *(undefined4 *)(iVar2 + 0x44) = *(undefined4 *)(iVar1 + 0x44);
  if (*(int *)(iVar2 + 0x98) == 0) {
    if ((*(int *)(iVar1 + 0x98) == 0) || (param_4 == 0)) {
      *(float *)(iVar2 + 0xc) = *(float *)(iVar1 + 0xc) + fVar4;
      *(float *)(iVar2 + 0x10) = *(float *)(iVar1 + 0x10) + fVar5;
      *(float *)(iVar2 + 0x14) = *(float *)(iVar1 + 0x14) + fVar6;
    }
    else {
      (*DAT_100416e4)();
      uVar9 = (*DAT_100417a4)();
      (*DAT_10041474)(*(undefined4 *)(*(int *)(iVar1 + 0x98) + 0x10 + param_4 * 4),uVar9);
      uVar9 = (*DAT_100417a4)(fVar4,fVar5,fVar6,2);
      (*DAT_10041a00)(uVar9);
      uVar11 = 0;
      uVar9 = (*DAT_100417a4)();
      FUN_10005da1((float *)(iVar2 + 0x3c),uVar9,uVar11);
      uVar11 = 1;
      uVar9 = (*DAT_100417a4)();
      FUN_10005da1((float *)(iVar2 + 0x48),uVar9,uVar11);
      uVar11 = 2;
      uVar9 = (*DAT_100417a4)();
      FUN_10005da1((float *)(iVar2 + 0x30),uVar9,uVar11);
      (*DAT_10041690)(iVar2 + 0x3c);
      (*DAT_10041690)(iVar2 + 0x48);
      (*DAT_10041690)(iVar2 + 0x30);
      if (param_8 != 0) {
        *(undefined4 *)(iVar2 + 0x48) = 0;
        *(undefined4 *)(iVar2 + 0x4c) = 0x3f800000;
        *(undefined4 *)(iVar2 + 0x50) = 0;
        *(float *)(iVar2 + 0x3c) =
             *(float *)(iVar2 + 0x38) * *(float *)(iVar2 + 0x4c) -
             *(float *)(iVar2 + 0x50) * *(float *)(iVar2 + 0x34);
        *(float *)(iVar2 + 0x40) =
             *(float *)(iVar2 + 0x50) * *(float *)(iVar2 + 0x30) -
             *(float *)(iVar2 + 0x48) * *(float *)(iVar2 + 0x38);
        *(float *)(iVar2 + 0x44) =
             *(float *)(iVar2 + 0x34) * *(float *)(iVar2 + 0x48) -
             *(float *)(iVar2 + 0x4c) * *(float *)(iVar2 + 0x30);
        *(float *)(iVar2 + 0x30) =
             *(float *)(iVar2 + 0x50) * *(float *)(iVar2 + 0x40) -
             *(float *)(iVar2 + 0x44) * *(float *)(iVar2 + 0x4c);
        *(float *)(iVar2 + 0x34) =
             *(float *)(iVar2 + 0x44) * *(float *)(iVar2 + 0x48) -
             *(float *)(iVar2 + 0x50) * *(float *)(iVar2 + 0x3c);
        *(float *)(iVar2 + 0x38) =
             *(float *)(iVar2 + 0x4c) * *(float *)(iVar2 + 0x3c) -
             *(float *)(iVar2 + 0x40) * *(float *)(iVar2 + 0x48);
      }
      uVar9 = (*DAT_100417a4)(3,0);
      fVar10 = (float10)(*DAT_10041540)(uVar9);
      *(float *)(iVar2 + 0xc) = (float)fVar10;
      uVar9 = (*DAT_100417a4)(3,1);
      fVar10 = (float10)(*DAT_10041540)(uVar9);
      *(float *)(iVar2 + 0x10) = (float)fVar10;
      uVar9 = (*DAT_100417a4)(3,2);
      fVar10 = (float10)(*DAT_10041540)(uVar9);
      *(float *)(iVar2 + 0x14) = (float)fVar10;
      (*DAT_100416cc)();
    }
  }
  else {
    (*DAT_100416e4)();
    if (param_4 == 0) {
      (*DAT_10041690)(iVar2 + 0x30);
      (*DAT_10041690)(iVar2 + 0x48);
      (*DAT_10041690)(iVar2 + 0x3c);
      if (param_8 != 0) {
        *(undefined4 *)(iVar2 + 0x48) = 0;
        *(undefined4 *)(iVar2 + 0x4c) = 0x3f800000;
        *(undefined4 *)(iVar2 + 0x50) = 0;
        *(float *)(iVar2 + 0x3c) =
             *(float *)(iVar2 + 0x38) * *(float *)(iVar2 + 0x4c) -
             *(float *)(iVar2 + 0x50) * *(float *)(iVar2 + 0x34);
        *(float *)(iVar2 + 0x40) =
             *(float *)(iVar2 + 0x50) * *(float *)(iVar2 + 0x30) -
             *(float *)(iVar2 + 0x48) * *(float *)(iVar2 + 0x38);
        *(float *)(iVar2 + 0x44) =
             *(float *)(iVar2 + 0x34) * *(float *)(iVar2 + 0x48) -
             *(float *)(iVar2 + 0x4c) * *(float *)(iVar2 + 0x30);
        *(float *)(iVar2 + 0x30) =
             *(float *)(iVar2 + 0x50) * *(float *)(iVar2 + 0x40) -
             *(float *)(iVar2 + 0x44) * *(float *)(iVar2 + 0x4c);
        *(float *)(iVar2 + 0x34) =
             *(float *)(iVar2 + 0x44) * *(float *)(iVar2 + 0x48) -
             *(float *)(iVar2 + 0x50) * *(float *)(iVar2 + 0x3c);
        *(float *)(iVar2 + 0x38) =
             *(float *)(iVar2 + 0x4c) * *(float *)(iVar2 + 0x3c) -
             *(float *)(iVar2 + 0x40) * *(float *)(iVar2 + 0x48);
      }
      FUN_10004e10(iVar2);
      uVar9 = *(undefined4 *)(iVar1 + 0xc);
      uVar11 = *(undefined4 *)(iVar1 + 0x10);
      uVar3 = *(undefined4 *)(iVar1 + 0x14);
      uVar8 = (*DAT_100417a4)();
      (*DAT_10041480)(*(undefined4 *)(*(int *)(iVar2 + 0x98) + 0x10),uVar8);
      uVar9 = (*DAT_100417a4)(3,0,uVar9);
      (*DAT_100418a0)(uVar9);
      uVar9 = (*DAT_100417a4)(3,1,uVar11);
      (*DAT_100418a0)(uVar9);
      uVar9 = (*DAT_100417a4)(3,2,uVar3);
      (*DAT_100418a0)(uVar9);
      uVar9 = (*DAT_100417a4)(fVar4,fVar5,fVar6,2);
      (*DAT_10041a00)(uVar9);
      uVar9 = (*DAT_100417a4)(1);
      (*DAT_100419dc)(*(undefined4 *)(*(int *)(iVar2 + 0x98) + 0x10),uVar9);
    }
    else {
      FUN_10004fd4(iVar2,*(undefined4 *)(*(int *)(iVar1 + 0x98) + 0x10 + param_4 * 4));
      (*DAT_10041690)(iVar2 + 0x3c);
      (*DAT_10041690)(iVar2 + 0x48);
      (*DAT_10041690)(iVar2 + 0x30);
      if (param_8 != 0) {
        *(undefined4 *)(iVar2 + 0x48) = 0;
        *(undefined4 *)(iVar2 + 0x4c) = 0x3f800000;
        *(undefined4 *)(iVar2 + 0x50) = 0;
        *(float *)(iVar2 + 0x3c) =
             *(float *)(iVar2 + 0x38) * *(float *)(iVar2 + 0x4c) -
             *(float *)(iVar2 + 0x50) * *(float *)(iVar2 + 0x34);
        *(float *)(iVar2 + 0x40) =
             *(float *)(iVar2 + 0x50) * *(float *)(iVar2 + 0x30) -
             *(float *)(iVar2 + 0x48) * *(float *)(iVar2 + 0x38);
        *(float *)(iVar2 + 0x44) =
             *(float *)(iVar2 + 0x34) * *(float *)(iVar2 + 0x48) -
             *(float *)(iVar2 + 0x4c) * *(float *)(iVar2 + 0x30);
        *(float *)(iVar2 + 0x30) =
             *(float *)(iVar2 + 0x50) * *(float *)(iVar2 + 0x40) -
             *(float *)(iVar2 + 0x44) * *(float *)(iVar2 + 0x4c);
        *(float *)(iVar2 + 0x34) =
             *(float *)(iVar2 + 0x44) * *(float *)(iVar2 + 0x48) -
             *(float *)(iVar2 + 0x50) * *(float *)(iVar2 + 0x3c);
        *(float *)(iVar2 + 0x38) =
             *(float *)(iVar2 + 0x4c) * *(float *)(iVar2 + 0x3c) -
             *(float *)(iVar2 + 0x40) * *(float *)(iVar2 + 0x48);
      }
      uVar9 = (*DAT_100417a4)();
      (*DAT_10041474)(*(undefined4 *)(*(int *)(iVar1 + 0x98) + 0x10 + param_4 * 4),uVar9);
      uVar9 = (*DAT_100417a4)(3,0);
      fVar10 = (float10)(*DAT_10041540)(uVar9);
      *(float *)(iVar2 + 0xc) = (float)fVar10;
      uVar9 = (*DAT_100417a4)(3,1);
      fVar10 = (float10)(*DAT_10041540)(uVar9);
      *(float *)(iVar2 + 0x10) = (float)fVar10;
      uVar9 = (*DAT_100417a4)(3,2);
      fVar10 = (float10)(*DAT_10041540)(uVar9);
      *(float *)(iVar2 + 0x14) = (float)fVar10;
      FUN_10004e10(iVar2);
      FUN_10004f3a(iVar2);
      uVar9 = (*DAT_100417a4)();
      (*DAT_10041480)(*(undefined4 *)(*(int *)(iVar2 + 0x98) + 0x10),uVar9);
      uVar9 = (*DAT_100417a4)(fVar4,fVar5,fVar6,2);
      (*DAT_10041a00)(uVar9);
      uVar9 = (*DAT_100417a4)(1);
      (*DAT_100419dc)(*(undefined4 *)(*(int *)(iVar2 + 0x98) + 0x10),uVar9);
    }
    uVar9 = (*DAT_100417a4)(3,0);
    fVar10 = (float10)(*DAT_10041540)(uVar9);
    *(float *)(iVar2 + 0xc) = (float)fVar10;
    uVar9 = (*DAT_100417a4)(3,1);
    fVar10 = (float10)(*DAT_10041540)(uVar9);
    *(float *)(iVar2 + 0x10) = (float)fVar10;
    uVar9 = (*DAT_100417a4)(3,2);
    fVar10 = (float10)(*DAT_10041540)(uVar9);
    *(float *)(iVar2 + 0x14) = (float)fVar10;
    (*DAT_100416cc)();
  }
  if (DAT_1003d618[0x22] != 0) {
    *(undefined4 *)(iVar2 + 0x84) = *(undefined4 *)(iVar1 + 0x84);
  }
  *(uint *)(iVar2 + 0x54) = *(uint *)(iVar2 + 0x54) | 8;
  return;
}

