// rea decompile_all
// name: FUN_100011e0
// address: 0x100011e0
// body: available
// range: 0x100011e0-0x10001240 inclusive
// range: 0x1000124b-0x10001294 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e1e607e357a981c5bb9398448b5036e9998e77f97fcc2f8b319eb9b4e4cef39c
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-seeds\SMACKER.R32.tsv (sha256 15e81c7efbe2fb9037265b8d4671eee169b26501ed91fbcce5ba8214b486e509: 3 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 3 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_100011e0(HWND param_1,UINT param_2,HWND param_3,LPARAM param_4)

{
  uint uVar1;
  
  if (DAT_10007174[6] == 0) {
LAB_1000126a:
    uVar1 = CallWindowProcA((WNDPROC)DAT_10007174[0x11],param_1,param_2,(WPARAM)param_3,param_4);
  }
  else {
    if (param_2 != 0x30f) {
      if (param_2 != 0x311) goto LAB_1000126a;
      if (param_3 == param_1) {
        return 0;
      }
    }
    if (*DAT_10007174 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = Ordinal_7(*DAT_10007174);
      uVar1 = uVar1 & 0xffff;
    }
  }
  return uVar1;
}

