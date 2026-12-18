// rea decompile_all
// name: AddObject
// address: 0x100100f0
// body: available
// range: 0x100100f0-0x10010488 inclusive
// range: 0x1001048e-0x100104a4 inclusive
// range: 0x100104c5-0x100105eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5d8a70497f50266441d353e10bfd4713ff67a4549afe008f1fec15dc06722b14
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RENDER.R32.tsv (sha256 5aaec2aa149370c2dd524a9bc35d891f1d9680574b4ddc57eb28edf420e9009a: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


bool __cdecl
AddObject(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  int *piVar5;
  int iVar6;
  float10 fVar7;
  longlong lVar8;
  int local_18;
  
                    /* 0x100f0  3  AddObject */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar5 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar2 = *piVar5;
  if (iVar2 != 0) {
    *(float *)(iVar2 + 0xc) = (float)param_4 / (float)DAT_1003d618[0x2d];
    *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(iVar2 + 0xc);
    *(float *)(iVar2 + 0x10) = (float)param_5 / (float)DAT_1003d618[0x2d];
    *(undefined4 *)(iVar2 + 0x28) = *(undefined4 *)(iVar2 + 0x10);
    *(float *)(iVar2 + 0x14) = (float)param_6 / (float)DAT_1003d618[0x2d];
    *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(iVar2 + 0x14);
    fVar1 = *(float *)(iVar2 + 0xc) - (float)DAT_1003d618[0x25];
    fVar4 = *(float *)(iVar2 + 0x14) - (float)DAT_1003d618[0x27];
    *(float *)(iVar2 + 0x8c) = fVar1 * fVar1 + fVar4 * fVar4;
    fVar7 = (float10)FUN_10018ffb(iVar2);
    fVar1 = (float)(fVar7 / (float10)(float)DAT_1003d618[0x1a]);
    iVar6 = FUN_100295c6();
    *(int *)(DAT_10040264 + iVar6 * 4) = iVar2;
    local_18 = *(int *)(iVar2 + 0xe4);
    while (local_18 = local_18 + -1, -1 < local_18) {
      switch(*(undefined4 *)(local_18 * 0x10 + 0xec + iVar2)) {
      case 1:
        *(undefined4 *)(local_18 * 0x10 + 0xf8 + iVar2) = DAT_1003a7f8;
        break;
      case 4:
        if ((*(float *)(local_18 * 0x10 + 0xf4 + iVar2) <= fVar1) &&
           (fVar1 <= *(float *)(local_18 * 0x10 + 0xf8 + iVar2))) {
          uVar3 = *(undefined4 *)(local_18 * 0x10 + 0xf0 + iVar2);
          RtLoad(DAT_1003d618[0x12a],uVar3);
          piVar5 = (int *)RtGetResource(DAT_1003d618[0x12a],uVar3);
          iVar6 = *piVar5;
          if ((*(int *)(iVar2 + 0x98) != 0) && (*(int *)(iVar2 + 0x98) != iVar6)) {
            FUN_100070c3(*(int *)(iVar2 + 0x98));
          }
          *(int *)(iVar2 + 0x98) = iVar6;
          *(int *)(iVar6 + 0xc) = iVar2;
          *(int *)(iVar2 + 0xe0) = local_18;
        }
        break;
      case 5:
        if ((*(float *)(local_18 * 0x10 + 0xf4 + iVar2) <= fVar1) &&
           (fVar1 <= *(float *)(local_18 * 0x10 + 0xf8 + iVar2))) {
          FUN_10028d40(iVar2,*(undefined4 *)(local_18 * 0x10 + 0xf0 + iVar2));
          *(int *)(iVar2 + 0xe0) = local_18;
        }
        break;
      case 6:
        *(undefined4 *)(local_18 * 0x10 + 0xf8 + iVar2) = DAT_1003a7f8;
        break;
      case 8:
        uVar3 = *(undefined4 *)(local_18 * 0x10 + 0xf0 + iVar2);
        RtLoad(DAT_1003d618[0x12a],uVar3);
        piVar5 = (int *)RtGetResource(DAT_1003d618[0x12a],uVar3);
        iVar6 = *piVar5;
        if ((*(int *)(iVar2 + 0x98) != 0) && (*(int *)(iVar2 + 0x98) != iVar6)) {
          FUN_100070c3(*(int *)(iVar2 + 0x98));
        }
        *(int *)(iVar2 + 0x98) = iVar6;
        *(int *)(iVar2 + 0xe0) = local_18;
      }
    }
    if (*(int *)(iVar2 + 0x98) != 0) {
      if (DAT_1003d618[6] == 0) {
        FUN_10004dd0(DAT_1003d618[9],*(undefined4 *)(*(int *)(iVar2 + 0x98) + 0x10));
      }
      else if (param_3 == -1) {
        *(undefined4 *)(iVar2 + 8) = 0;
      }
      if (*(int *)(iVar2 + 0x9c) != 0) {
        if (0.0 <= *(float *)(iVar2 + 0xbc)) {
          lVar8 = __ftol();
          FUN_10006085(*(int *)(iVar2 + 0x98),*(int *)(iVar2 + 0x9c),(int)lVar8);
        }
        else {
          lVar8 = __ftol();
          FUN_10006085(*(int *)(iVar2 + 0x98),*(int *)(iVar2 + 0x9c),(int)lVar8);
        }
      }
      FUN_10004e10(iVar2);
      FUN_10004f3a(iVar2);
      *(uint *)(iVar2 + 0x54) = *(uint *)(iVar2 + 0x54) | 8;
    }
  }
  return iVar2 != 0;
}

