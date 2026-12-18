// rea decompile_all
// name: ___init_monetary
// address: 0x10028800
// body: available
// range: 0x10028800-0x100288ee inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ba9641c0145bb4de8e1ab8d18501f40b1f4badd799850aaf5c80a269ebe906c4
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-seeds\RTLIB32.DLL.tsv (sha256 103f49e27a32f6817b81f55088ac2292ce413d85b7ddaab371359c51df93ce5e: 13 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 13 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* Library Function - Single Match
    ___init_monetary
   
   Library: Visual Studio 1998 Release */

int __cdecl ___init_monetary(threadlocinfo *_LocInfo)

{
  undefined4 *_Memory;
  uint uVar1;
  
  if (DAT_1004e944 == 0) {
    PTR_DAT_10050268 = *(undefined **)PTR_PTR_10050298;
    PTR_DAT_1005026c = *(undefined **)(PTR_PTR_10050298 + 4);
    PTR_DAT_10050270 = *(undefined **)(PTR_PTR_10050298 + 8);
    PTR_PTR_10050298 = (undefined *)&PTR_DAT_10050268;
    __free_lc_lconv((int)DAT_1004eea0);
    _free(DAT_1004eea0);
    DAT_1004eea0 = (undefined4 *)0x0;
    return 0;
  }
  _Memory = _calloc(1,0x30);
  if (_Memory == (undefined4 *)0x0) {
    return 1;
  }
  uVar1 = __get_lc_lconv((int)_Memory);
  if (uVar1 == 0) {
    *_Memory = *(undefined4 *)PTR_PTR_10050298;
    _Memory[1] = *(undefined4 *)(PTR_PTR_10050298 + 4);
    _Memory[2] = *(undefined4 *)(PTR_PTR_10050298 + 8);
    PTR_PTR_10050298 = (undefined *)_Memory;
    __free_lc_lconv((int)DAT_1004eea0);
    _free(DAT_1004eea0);
    DAT_1004eea0 = _Memory;
    return 0;
  }
  __free_lc_lconv((int)_Memory);
  _free(_Memory);
  return 1;
}

