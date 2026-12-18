// rea decompile_all
// name: UpdateFrameCycle
// address: 0x10017b20
// body: available
// range: 0x10017b20-0x10017d87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


ulonglong __cdecl UpdateFrameCycle(undefined4 param_1,undefined4 param_2,int param_3)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  longlong lVar4;
  ulonglong uVar5;
  int local_14;
  int local_10;
  
                    /* 0x17b20  223  UpdateFrameCycle */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar3 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar2 = *piVar3;
  if ((*(float *)(iVar2 + 0xb4) != 0.0) && (*(int *)(iVar2 + 0x98) != 0)) {
    fVar1 = *(float *)(iVar2 + 0xb4);
    if (*(float *)(iVar2 + 0xbc) < 0.0) {
      lVar4 = __ftol();
      local_10 = (int)lVar4;
    }
    else {
      lVar4 = __ftol();
      local_10 = (int)lVar4;
    }
    if (*(float *)(iVar2 + 0xbc) + fVar1 * ((float)param_3 / 1000.0) < 0.0) {
      uVar5 = __ftol();
    }
    else {
      uVar5 = __ftol();
    }
    local_14 = (int)uVar5;
    if (local_14 - local_10 == 0) {
      return uVar5 & 0xffffffff00000000;
    }
    *(float *)(iVar2 + 0xbc) = *(float *)(iVar2 + 0xbc) + (float)(local_14 - local_10);
    while (lVar4 = __ftol(), *(int *)(*(int *)(iVar2 + 0x9c) + 8) <= (int)lVar4) {
      *(float *)(iVar2 + 0xbc) =
           *(float *)(iVar2 + 0xbc) - (float)*(int *)(*(int *)(iVar2 + 0x9c) + 8);
    }
    while (lVar4 = __ftol(), (int)lVar4 < 0) {
      *(float *)(iVar2 + 0xbc) =
           (float)*(int *)(*(int *)(iVar2 + 0x9c) + 8) + *(float *)(iVar2 + 0xbc);
    }
    *(uint *)(iVar2 + 0x54) = *(uint *)(iVar2 + 0x54) | 8;
    lVar4 = __ftol();
    FUN_10006085(*(int *)(iVar2 + 0x98),*(int *)(iVar2 + 0x9c),(int)lVar4);
  }
  uVar5 = __ftol();
  return uVar5;
}

