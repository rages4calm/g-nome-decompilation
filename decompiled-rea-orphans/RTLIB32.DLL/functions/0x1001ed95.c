// rea decompile_all
// name: FUN_1001ed95
// address: 0x1001ed95
// body: available
// range: 0x1001ea64-0x1001ea77 inclusive
// range: 0x1001ed95-0x1001edb6 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f5d1802ca8771c8f95a0b62fbba6febf21254b2635744d813b3d719a47101d9
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001ea69 to 0x1001eff4 FUN_1001eff4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1001ea73 to 0x1001eff4 FUN_1001eff4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RTLIB32.DLL.tsv (sha256 357a8c329b4f295cd6754d4b230738baa1cf7cb9ab3983652810d2d6f610bb4d: 70 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 70 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_1001ed95(void)

{
  int unaff_EBP;
  
  *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + -1;
  switch(*(undefined4 *)(unaff_EBP + -4)) {
  case 0:
    FUN_1001eff4();
    return;
  case 1:
    FUN_1001eff4();
    return;
  default:
    FUN_1001eff4();
    return;
  case 3:
    FUN_1001eff4();
    return;
  case 10:
    FUN_1001eff4();
    return;
  case 0xc:
    FUN_1001eff4();
    return;
  case 0xd:
    FUN_1001eff4();
    return;
  case 0xf:
    FUN_1001eff4();
    return;
  case 0x10:
    FUN_1001eff4();
    return;
  case 0x13:
    FUN_1001eff4();
    return;
  case 0x16:
    FUN_1001eff4();
    return;
  case 0x19:
  case 0xc9:
    FUN_1001eff4();
    return;
  case 0x1a:
    FUN_1001eff4();
    return;
  case 0x1b:
    FUN_1001eff4();
    return;
  case 0x1d:
    FUN_1001eff4();
    return;
  case 0x22:
    FUN_1001eff4();
    return;
  case 0x2a:
    FUN_1001eff4();
    return;
  case 0x2b:
    FUN_1001eff4();
    return;
  case 0x35:
    FUN_1001eff4();
    return;
  case 0x38:
    FUN_1001eff4();
    return;
  case 0x39:
    FUN_1001eff4();
    return;
  case 0x3b:
  case 0x3c:
    FUN_1001eff4();
    return;
  case 0x3d:
    FUN_1001eff4();
    return;
  case 0x3e:
    FUN_1001eff4();
    return;
  case 0x3f:
    FUN_1001eff4();
    return;
  case 0x41:
    FUN_1001eff4();
    return;
  case 0x47:
    FUN_1001eff4();
    return;
  case 0x4c:
    FUN_1001eff4();
    return;
  case 0x52:
    FUN_1001eff4();
    return;
  case 0x58:
    FUN_1001eff4();
    return;
  case 0x5a:
    FUN_1001eff4();
    return;
  case 0x5b:
    FUN_1001eff4();
    return;
  case 0x5d:
    FUN_1001eff4();
    return;
  case 0x5f:
    FUN_1001eff4();
    return;
  case 0x60:
    FUN_1001eff4();
    return;
  case 0x62:
    FUN_1001eff4();
    return;
  case 100:
    FUN_1001eff4();
    return;
  case 0x67:
    FUN_1001eff4();
    return;
  case 0x69:
    FUN_1001eff4();
    return;
  case 0x6a:
    FUN_1001eff4();
    return;
  case 0x6c:
    FUN_1001eff4();
    return;
  case 0x70:
    FUN_1001eff4();
    return;
  case 0x71:
    FUN_1001eff4();
    return;
  case 0x73:
    FUN_1001eff4();
    return;
  case 0x74:
  case 0xde:
    FUN_1001eff4();
    return;
  case 0x77:
    FUN_1001eff4();
    return;
  case 0x79:
    FUN_1001eff4();
    return;
  case 0x7b:
    FUN_1001eff4();
    return;
  case 0x89:
    FUN_1001eff4();
    return;
  case 0x8d:
    FUN_1001eff4();
    return;
  case 0x8e:
    FUN_1001eff4();
    return;
  case 0x90:
    FUN_1001eff4();
    return;
  case 0x94:
    FUN_1001eff4();
    return;
  case 0x98:
    FUN_1001eff4();
    return;
  case 0x99:
    FUN_1001eff4();
    return;
  case 0x9b:
  case 0xe3:
    FUN_1001eff4();
    return;
  case 0xa1:
    FUN_1001eff4();
    return;
  case 0xa2:
    FUN_1001eff4();
    return;
  case 0xa3:
    FUN_1001eff4();
    return;
  case 0xa6:
    FUN_1001eff4();
    return;
  case 0xa8:
    FUN_1001eff4();
    return;
  case 0xae:
    FUN_1001eff4();
    return;
  case 0xb2:
    FUN_1001eff4();
    return;
  case 0xb3:
    FUN_1001eff4();
    return;
  case 0xb6:
    FUN_1001eff4();
    return;
  case 0xb7:
    FUN_1001eff4();
    return;
  case 0xb8:
    FUN_1001eff4();
    return;
  case 0xbf:
    FUN_1001eff4();
    return;
  case 0xc1:
    FUN_1001eff4();
    return;
  case 0xc2:
    FUN_1001eff4();
    return;
  case 0xc3:
    FUN_1001eff4();
    return;
  case 0xc5:
    FUN_1001eff4();
    return;
  case 0xd1:
    FUN_1001eff4();
    return;
  case 0xd2:
    FUN_1001eff4();
    return;
  case 0xd3:
    FUN_1001eff4();
    return;
  case 0xd4:
  case 0xd5:
    FUN_1001eff4();
    return;
  case 0xd8:
    FUN_1001eff4();
    return;
  case 0xdd:
    FUN_1001eff4();
    return;
  case 0xdf:
    FUN_1001eff4();
    return;
  case 0xe0:
    FUN_1001eff4();
    return;
  case 0xe5:
    FUN_1001eff4();
    return;
  }
}

