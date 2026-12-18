// rea decompile_all
// name: UpdateCollideCheck
// address: 0x100182d0
// body: available
// range: 0x100182d0-0x1001848a inclusive
// range: 0x10018490-0x10018497 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10018486 to 0x10018498 FUN_10018498 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10018493 to 0x10018498 FUN_10018498 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void UpdateCollideCheck(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                       int param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  float10 fVar5;
  float local_20;
  int local_14;
  int local_8;
  
                    /* 0x182d0  222  UpdateCollideCheck */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar3 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar1 = *piVar3;
  local_14 = 0;
  DAT_1003d618 = &DAT_1003cf38;
  piVar3 = *(int **)(&DAT_1004026c + param_3 * 4);
  if (param_5 != 0) {
    RtLoad(DAT_1003d3e0,param_5);
    piVar4 = (int *)RtGetResource(DAT_1003d618[0x12a],param_5);
    local_14 = *piVar4;
  }
  local_20 = 64000.0;
  for (local_8 = 0; local_8 < *piVar3; local_8 = local_8 + 1) {
    iVar2 = piVar3[local_8 + 1];
    if (iVar2 != 0) {
      RtLoad(DAT_1003d618[0x12a],iVar2);
      piVar4 = (int *)RtGetResource(DAT_1003d618[0x12a],iVar2);
      iVar2 = *piVar4;
      if ((iVar2 != iVar1) && (local_14 != iVar2)) {
        fVar5 = (float10)FUN_1001ab5c(iVar1,iVar2);
        if ((fVar5 != (float10)0.0) && ((float)fVar5 < local_20)) {
          local_20 = (float)fVar5;
        }
      }
    }
  }
  if (local_20 == 64000.0) {
    FUN_10018498();
    return;
  }
  FUN_10018498();
  return;
}

