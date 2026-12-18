// rea decompile_all
// name: AddObject
// address: 0x100100f0
// body: available
// range: 0x100100f0-0x1001024d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint __cdecl
AddObject(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  longlong lVar7;
  
                    /* 0x100f0  3  AddObject */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar4 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar1 = *piVar4;
  if (iVar1 != 0) {
    *(float *)(iVar1 + 0xc) = (float)param_4 / (float)DAT_1003d618[0x2d];
    *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(iVar1 + 0xc);
    *(float *)(iVar1 + 0x10) = (float)param_5 / (float)DAT_1003d618[0x2d];
    *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)(iVar1 + 0x10);
    *(float *)(iVar1 + 0x14) = (float)param_6 / (float)DAT_1003d618[0x2d];
    *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(iVar1 + 0x14);
    fVar2 = *(float *)(iVar1 + 0xc) - (float)DAT_1003d618[0x25];
    fVar3 = *(float *)(iVar1 + 0x14) - (float)DAT_1003d618[0x27];
    *(float *)(iVar1 + 0x8c) = fVar2 * fVar2 + fVar3 * fVar3;
    FUN_10018ffb(iVar1);
    iVar5 = FUN_100295c6();
    *(int *)(DAT_10040264 + iVar5 * 4) = iVar1;
    if (-1 < *(int *)(iVar1 + 0xe4) + -1) {
      uVar6 = FUN_1001048e();
      return uVar6;
    }
    if (*(int *)(iVar1 + 0x98) != 0) {
      if (DAT_1003d618[6] == 0) {
        FUN_10004dd0(DAT_1003d618[9],*(undefined4 *)(*(int *)(iVar1 + 0x98) + 0x10));
      }
      else if (param_3 == -1) {
        *(undefined4 *)(iVar1 + 8) = 0;
      }
      if (*(int *)(iVar1 + 0x9c) != 0) {
        if (0.0 <= *(float *)(iVar1 + 0xbc)) {
          lVar7 = __ftol();
          FUN_10006085(*(int *)(iVar1 + 0x98),*(int *)(iVar1 + 0x9c),(int)lVar7);
        }
        else {
          lVar7 = __ftol();
          FUN_10006085(*(int *)(iVar1 + 0x98),*(int *)(iVar1 + 0x9c),(int)lVar7);
        }
      }
      FUN_10004e10(iVar1);
      FUN_10004f3a(iVar1);
      *(uint *)(iVar1 + 0x54) = *(uint *)(iVar1 + 0x54) | 8;
    }
  }
  return (uint)(iVar1 != 0);
}

