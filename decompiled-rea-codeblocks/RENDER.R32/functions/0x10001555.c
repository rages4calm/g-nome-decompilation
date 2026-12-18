// rea decompile_all
// name: FUN_10001555
// address: 0x10001555
// body: available
// range: 0x10001555-0x1000167b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5d8a70497f50266441d353e10bfd4713ff67a4549afe008f1fec15dc06722b14
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RENDER.R32.tsv (sha256 5aaec2aa149370c2dd524a9bc35d891f1d9680574b4ddc57eb28edf420e9009a: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_10001555(void)

{
  bool bVar1;
  BOOL BVar2;
  undefined3 extraout_var;
  tagPAINTSTRUCT local_a4;
  tagRECT local_64;
  tagPAINTSTRUCT local_54;
  tagRECT local_14;
  
  DAT_1003d618 = &DAT_1003cf38;
  if (DAT_1003cf40 == 0) {
    BVar2 = GetUpdateRect(DAT_1003cf38,&local_64,0);
    if (BVar2 != 0) {
      BeginPaint((HWND)*DAT_1003d618,&local_a4);
      EndPaint((HWND)*DAT_1003d618,&local_a4);
    }
  }
  else {
    BVar2 = GetUpdateRect(DAT_1003cf38,&local_14,0);
    if (BVar2 != 0) {
      BeginPaint((HWND)*DAT_1003d618,&local_54);
      DAT_1003d618[0xd] = 0;
      DAT_1003d618[0xc] = DAT_1003d618[0xd];
      DAT_1003d618[0xe] = (DAT_1003d618[0x12] - DAT_1003d618[0x10]) + 1;
      DAT_1003d618[0xf] = (DAT_1003d618[0x13] - DAT_1003d618[0x11]) + 1;
      do {
        bVar1 = FUN_10029eb1();
      } while (CONCAT31(extraout_var,bVar1) != 0);
      EndPaint((HWND)*DAT_1003d618,&local_54);
    }
  }
  return;
}

