// rea decompile_all
// name: FUN_10029856
// address: 0x10029856
// body: available
// range: 0x10029856-0x10029e41 inclusive
// range: 0x10029e47-0x10029e56 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10029883 to 0x10029eaa FUN_10029eaa (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x100298b2 to 0x10029eaa FUN_10029eaa (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10029939 to 0x10029e5c FUN_10029e5c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10029ced to 0x10029eaa FUN_10029eaa (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10029d85 to 0x10029e93 FUN_10029e93 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10029e38 to 0x10029e93 FUN_10029e93 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10029e3d to 0x10029e93 FUN_10029e93 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10029e52 to 0x10029e93 FUN_10029e93 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outc
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_10029856(void)

{
  DWORD DVar1;
  
  DAT_1003d618 = &DAT_1003cf38;
  DVar1 = timeGetTime();
  if (*(short *)(DAT_1003d618 + 2) == 0) {
    FUN_10029eaa();
    return;
  }
  if ((*(short *)(DAT_1003d618 + 2) == 1) && (DVar1 - DAT_1003d618[0x24] < 5)) {
    FUN_10029eaa();
    return;
  }
  if ((DAT_1003d618[0x44] != 0) && (DAT_1003d618[0x57] + DAT_1003d618[0x11f] + 0x14 < DVar1)) {
    DAT_1003d618[0x11f] = DVar1;
    if ((*(byte *)(DAT_1003d618 + 0x44) & 1) != 0) {
      FUN_1000c460(0);
    }
    if ((*(byte *)(DAT_1003d618 + 0x44) & 2) != 0) {
      FUN_1000c460(1);
    }
  }
  FUN_10029e5c();
  return;
}

