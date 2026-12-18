// rea decompile_all
// name: FUN_1003d413
// address: 0x1003d413
// body: available
// range: 0x1003d413-0x1003d666 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_1003d413(int param_1)

{
  if (*(int *)(DAT_10060428 + 0x18d0) == 0) {
    *(undefined4 *)(DAT_10060428 + 0x2c) = *(undefined4 *)(param_1 + 8);
    if (*(int *)(DAT_10060428 + 0x18cc) == 0) {
      *(undefined4 *)(DAT_10060428 + 0x30) = *(undefined4 *)(param_1 + 0xc);
    }
    else {
      *(int *)(DAT_10060428 + 0x30) = -*(int *)(param_1 + 0xc);
    }
    if ((*(int *)(DAT_10060428 + 0x18e4) == 0) && (*(int *)(DAT_10060428 + 0x18dc) == 0)) {
      if (*(int *)(DAT_10060428 + 0x18c8) == 0) {
        SetDIBitsToDevice(*(HDC *)(DAT_10060428 + 0x460),DAT_10060430,DAT_10060434,
                          *(DWORD *)(param_1 + 4),*(DWORD *)(param_1 + 0xc),0,0,0,
                          *(UINT *)(param_1 + 0xc),*(void **)(param_1 + 0x20),
                          (BITMAPINFO *)(DAT_10060428 + 0x28),*(UINT *)(DAT_10060428 + 0x183c));
      }
      else {
        SetDIBitsToDevice(*(HDC *)(DAT_10060428 + 0x460),DAT_10060430,DAT_10060434,
                          DAT_10060438 - DAT_10060430,DAT_1006043c - DAT_10060434,
                          DAT_10060430 - *(int *)(DAT_10060428 + 0x1880),
                          (*(int *)(param_1 + 0xc) - (DAT_1006043c - DAT_10060434)) -
                          (DAT_10060434 - *(int *)(DAT_10060428 + 0x1884)),0,
                          *(UINT *)(param_1 + 0xc),*(void **)(param_1 + 0x20),
                          (BITMAPINFO *)(DAT_10060428 + 0x28),*(UINT *)(DAT_10060428 + 0x183c));
      }
    }
    else {
      StretchDIBits(*(HDC *)(DAT_10060428 + 0x460),
                    *(int *)(DAT_10060428 + 0x1828) * DAT_10060430 - *(int *)(DAT_10060428 + 0x182c)
                    ,*(int *)(DAT_10060428 + 0x1828) * DAT_10060434 -
                     *(int *)(DAT_10060428 + 0x1830),
                    *(int *)(param_1 + 4) * *(int *)(DAT_10060428 + 0x1828),
                    *(int *)(DAT_10060428 + 0x1828) * *(int *)(param_1 + 0xc),0,0,
                    *(int *)(param_1 + 4),*(int *)(param_1 + 0xc),*(void **)(param_1 + 0x20),
                    (BITMAPINFO *)(DAT_10060428 + 0x28),*(UINT *)(DAT_10060428 + 0x183c),0xcc0020);
    }
  }
  return;
}

