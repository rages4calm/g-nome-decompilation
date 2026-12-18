// rea decompile_all
// name: FUN_1001a012
// address: 0x1001a012
// body: available
// range: 0x1001a012-0x1001a191 inclusive
// range: 0x1001a197-0x1001a1af inclusive
// range: 0x1001a283-0x1001a28a inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001a087 to 0x1001a28b FUN_1001a28b (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1001a18d to 0x1001a1b0 thunk_FUN_1001a1ba (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1001a1ab to 0x1001a1b0 thunk_FUN_1001a1ba (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1001a286 to 0x1001a28b FUN_1001a28b (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_1001a012(float param_1,float param_2)

{
  int iVar1;
  undefined4 *local_24;
  int local_20;
  int local_1c;
  
  local_24 = (undefined4 *)0x0;
  if ((((param_1 <= *(float *)(DAT_10037ae4 + 0x10)) || (*(float *)(DAT_10037ae4 + 0x14) <= param_1)
       ) || (param_2 <= *(float *)(DAT_10037ae4 + 0x18))) ||
     (*(float *)(DAT_10037ae4 + 0x1c) <= param_2)) {
    FUN_1001a28b();
    return;
  }
  for (local_1c = 0; local_1c < *(int *)(DAT_10037ae4 + 0x20); local_1c = local_1c + 1) {
    for (local_20 = 0; local_20 < *(int *)(DAT_10037ae4 + 0x24); local_20 = local_20 + 1) {
      iVar1 = FUN_10019d9b(param_1,param_2,
                           *(int **)(*(int *)(DAT_10037ae4 + 0x28 +
                                             (*(int *)(DAT_10037ae4 + 0x24) * local_1c + local_20) *
                                             4) + 8));
      if (iVar1 != 0) {
        local_24 = (undefined4 *)
                   FUN_10019e24(param_1,param_2,
                                *(int *)(*(int *)(DAT_10037ae4 + 0x28 +
                                                 (*(int *)(DAT_10037ae4 + 0x24) * local_1c +
                                                 local_20) * 4) + 8));
        local_1c = *(int *)(DAT_10037ae4 + 0x20);
        local_20 = *(int *)(DAT_10037ae4 + 0x24);
      }
    }
  }
  if (local_24 == (undefined4 *)0x0) {
    FUN_1001a28b();
    return;
  }
  if (0.0 < *(float *)local_24[2] - *(float *)*local_24) {
    thunk_FUN_1001a1ba();
    return;
  }
  thunk_FUN_1001a1ba();
  return;
}

