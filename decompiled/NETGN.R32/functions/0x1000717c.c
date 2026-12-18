// rea decompile_all
// name: NetDPGetTarget
// address: 0x1000717c
// body: available
// range: 0x1000717c-0x100071bb inclusive
// range: 0x100071c1-0x100071e6 inclusive
// range: 0x100071ec-0x10007241 inclusive
// range: 0x10007247-0x10007255 inclusive
// range: 0x1000725d-0x10007261 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 84467a72d2937c4bc041971379d78f764be49c1e017cb06c1e0bcb83482bb65b
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined1 NetDPGetTarget(void)

{
  undefined1 uVar1;
  
                    /* 0x717c  39  NetDPGetTarget */
  DAT_1001e01c = &DAT_1001e028;
  if (DAT_10014310 == '\x04') {
    uVar1 = DAT_10014338;
  }
  else if (DAT_10014310 == '\a') {
    uVar1 = DAT_1001431c;
  }
  else {
    do {
      uVar1 = DAT_10014311._1_1_;
    } while ((((DAT_10014310 == '\x06') || (DAT_10014310 == '\x1b')) || (DAT_10014310 == '\x1c')) ||
            (DAT_10014310 != '\x1d'));
  }
  return uVar1;
}

