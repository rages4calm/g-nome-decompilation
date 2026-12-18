// rea decompile_all
// name: UpdateTimeStep
// address: 0x10011ec1
// body: available
// range: 0x10011ec1-0x1001203f inclusive
// range: 0x10012045-0x10012051 inclusive
// range: 0x1001209f-0x10012134 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001203b to 0x10012052 FUN_10012052 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1001204d to 0x10012052 FUN_10012052 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 UpdateTimeStep(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  int local_10;
  
                    /* 0x11ec1  231  UpdateTimeStep */
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  piVar2 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  iVar1 = *piVar2;
  local_10 = *(int *)(*(int *)(iVar1 + 0xe4) * 0x10 + iVar1 + 0xec + param_4 * 4) + param_3;
  if ((*(int *)(iVar1 + 0xa4) != 0) &&
     (((*(byte *)(iVar1 + 0x55) & 1) == 0 || (*(int *)(DAT_1003d618 + 0x78) == iVar1)))) {
    uVar4 = UpdateFrameTerm(param_1,param_2,local_10);
    local_10 = (int)uVar4;
    doAnimationUpdate(param_1,param_2,local_10);
  }
  if (local_10 == 0) {
    FUN_1001a290(iVar1,(float)param_3 / 1000.0);
    *(uint *)(iVar1 + 0x54) = *(uint *)(iVar1 + 0x54) | 8;
    if (*(float *)(iVar1 + 0x80) == 0.0) {
      *(undefined4 *)(*(int *)(iVar1 + 0xe4) * 0x10 + iVar1 + 0xec + param_4 * 4) = 0;
    }
    else {
      *(int *)(*(int *)(iVar1 + 0xe4) * 0x10 + iVar1 + 0xec + param_4 * 4) =
           param_3 + *(int *)(*(int *)(iVar1 + 0xe4) * 0x10 + param_4 * 4 + 0xec + iVar1);
    }
    return 0;
  }
  FUN_1001a6c5(iVar1,*(float *)(iVar1 + 0x80));
  *(uint *)(iVar1 + 0x54) = *(uint *)(iVar1 + 0x54) & 0xffffffef;
  if (*(float *)(iVar1 + 0xb8) != 0.0) {
    *(float *)(iVar1 + 0xb4) = *(float *)(iVar1 + 0x80) / *(float *)(iVar1 + 0xb8);
  }
  if (*(float *)(iVar1 + 0x80) != 0.0) {
    *(uint *)(iVar1 + 0x54) = *(uint *)(iVar1 + 0x54) | 8;
  }
  if (0.0 < (float)local_10 / 1000.0) {
    uVar3 = FUN_10012052();
    return uVar3;
  }
  uVar3 = FUN_10012052();
  return uVar3;
}

