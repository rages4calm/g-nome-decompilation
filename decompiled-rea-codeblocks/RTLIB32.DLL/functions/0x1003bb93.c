// rea decompile_all
// name: SpriteResetLibrary
// address: 0x1003bb93
// body: available
// range: 0x1003bb93-0x1003bd64 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void SpriteResetLibrary(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0x3bb93  270  SpriteResetLibrary */
  DAT_10060428 = param_1;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(DAT_10060428 + 0x18e4) = 0;
  *(undefined4 *)(DAT_10060428 + 0x18e0) = 0;
  *(undefined4 *)(DAT_10060428 + 0x1830) = 0;
  *(undefined4 *)(DAT_10060428 + 0x182c) = *(undefined4 *)(DAT_10060428 + 0x1830);
  *(undefined4 *)(DAT_10060428 + 0x185c) = 0;
  *(undefined4 *)(DAT_10060428 + 0x1858) = *(undefined4 *)(DAT_10060428 + 0x185c);
  *(undefined4 *)(DAT_10060428 + 0x1828) = 1;
  *(undefined4 *)(DAT_10060428 + 0x18fc) = 0;
  *(undefined4 *)(DAT_10060428 + 0x18f8) = *(undefined4 *)(DAT_10060428 + 0x18fc);
  iVar1 = DAT_10060428;
  *(undefined4 *)(DAT_10060428 + 0x18a0) = 0;
  *(undefined4 *)(iVar1 + 0x18a4) = 0;
  *(undefined4 *)(iVar1 + 0x18a8) = 0;
  *(undefined4 *)(iVar1 + 0x18ac) = 0;
  iVar1 = DAT_10060428;
  *(undefined4 *)(DAT_10060428 + 0x18b0) = 0;
  *(undefined4 *)(iVar1 + 0x18b4) = 0;
  *(undefined4 *)(iVar1 + 0x18b8) = 0;
  *(undefined4 *)(iVar1 + 0x18bc) = 0;
  iVar1 = DAT_10060428;
  *(undefined4 *)(DAT_10060428 + 0x1890) = *(undefined4 *)(DAT_10060428 + 0x1880);
  *(undefined4 *)(iVar1 + 0x1894) = *(undefined4 *)(iVar1 + 0x1884);
  *(undefined4 *)(iVar1 + 0x1898) = *(undefined4 *)(iVar1 + 0x1888);
  *(undefined4 *)(iVar1 + 0x189c) = *(undefined4 *)(iVar1 + 0x188c);
  iVar1 = DAT_10060428;
  *(undefined4 *)(DAT_10060428 + 0x1860) = *(undefined4 *)(DAT_10060428 + 0x1880);
  *(undefined4 *)(iVar1 + 0x1864) = *(undefined4 *)(iVar1 + 0x1884);
  *(undefined4 *)(iVar1 + 0x1868) = *(undefined4 *)(iVar1 + 0x1888);
  *(undefined4 *)(iVar1 + 0x186c) = *(undefined4 *)(iVar1 + 0x188c);
  *(undefined4 *)(DAT_10060428 + 0x1834) = 0;
  *(undefined4 *)(DAT_10060428 + 0x1410) = 0;
  *(undefined4 *)(DAT_10060428 + 0x141c) = 0;
  if (*(int *)(DAT_10060428 + 0x1418) != 0) {
    uVar2 = winfree(*(LPCVOID *)(DAT_10060428 + 0x1418));
    *(undefined4 *)(DAT_10060428 + 0x1418) = uVar2;
  }
  FUN_1003b1d0(0x100,0xfe);
  return;
}

