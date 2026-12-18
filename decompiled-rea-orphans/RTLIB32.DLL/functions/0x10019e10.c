// rea decompile_all
// name: FUN_10019e10
// address: 0x10019e10
// body: available
// range: 0x10019d94-0x10019dc1 inclusive
// range: 0x10019e10-0x10019e2f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f5d1802ca8771c8f95a0b62fbba6febf21254b2635744d813b3d719a47101d9
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10019da6 to 0x10019e9c FUN_10019e9c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10019dbd to 0x10019e9c FUN_10019e9c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RTLIB32.DLL.tsv (sha256 357a8c329b4f295cd6754d4b230738baa1cf7cb9ab3983652810d2d6f610bb4d: 70 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 70 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_10019e10(void)

{
  int unaff_EBP;
  
  *(int *)(unaff_EBP + -8) = *(int *)(unaff_EBP + -8) + -9;
  switch(*(undefined4 *)(unaff_EBP + -8)) {
  case 0:
    **(undefined1 **)(unaff_EBP + 8) = 0x5c;
    *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + 1;
    **(undefined1 **)(unaff_EBP + 8) = 0x74;
    *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + 1;
    FUN_10019e9c();
    return;
  case 1:
    **(undefined1 **)(unaff_EBP + 8) = 0x5c;
    *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + 1;
    **(undefined1 **)(unaff_EBP + 8) = 0x6e;
    *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + 1;
    FUN_10019e9c();
    return;
  case 4:
    **(undefined1 **)(unaff_EBP + 8) = 0x5c;
    *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + 1;
    **(undefined1 **)(unaff_EBP + 8) = 0x72;
    *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + 1;
    FUN_10019e9c();
    return;
  case 0x19:
    **(undefined1 **)(unaff_EBP + 8) = 0x5c;
    *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + 1;
    **(undefined1 **)(unaff_EBP + 8) = 0x22;
    *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + 1;
    FUN_10019e9c();
    return;
  case 0x53:
    **(undefined1 **)(unaff_EBP + 8) = *(undefined1 *)(unaff_EBP + -4);
    *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + 1;
  }
  **(undefined1 **)(unaff_EBP + 8) = *(undefined1 *)(unaff_EBP + -4);
  *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + 1;
  FUN_10019e9c();
  return;
}

