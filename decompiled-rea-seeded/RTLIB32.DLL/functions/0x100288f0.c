// rea decompile_all
// name: __get_lc_lconv
// address: 0x100288f0
// body: available
// range: 0x100288f0-0x10028a3e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ba9641c0145bb4de8e1ab8d18501f40b1f4badd799850aaf5c80a269ebe906c4
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-seeds\RTLIB32.DLL.tsv (sha256 103f49e27a32f6817b81f55088ac2292ce413d85b7ddaab371359c51df93ce5e: 13 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 13 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* Library Function - Single Match
    __get_lc_lconv
   
   Library: Visual Studio 1998 Release */

uint __cdecl __get_lc_lconv(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  void *unaff_EBP;
  
  uVar15 = (uint)DAT_1004eec4;
  if (param_1 == 0) {
    return 0xffffffff;
  }
  uVar1 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)0x15,param_1 + 0xc,unaff_EBP);
  uVar2 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)0x14,param_1 + 0x10,unaff_EBP);
  uVar3 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)0x16,param_1 + 0x14,unaff_EBP);
  uVar4 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)0x17,param_1 + 0x18,unaff_EBP);
  uVar5 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)0x18,param_1 + 0x1cU,unaff_EBP);
  fix_grouping(*(char **)(param_1 + 0x1cU));
  uVar6 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)0x50,param_1 + 0x20,unaff_EBP);
  uVar7 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)0x51,param_1 + 0x24,unaff_EBP);
  uVar8 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)0x1a,param_1 + 0x28,unaff_EBP);
  uVar9 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)0x19,param_1 + 0x29,unaff_EBP);
  uVar10 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)0x54,param_1 + 0x2a,unaff_EBP);
  uVar11 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)0x55,param_1 + 0x2b,unaff_EBP);
  uVar12 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)0x56,param_1 + 0x2c,unaff_EBP);
  uVar13 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)0x57,param_1 + 0x2d,unaff_EBP);
  uVar14 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)0x52,param_1 + 0x2e,unaff_EBP);
  uVar15 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)0x53,param_1 + 0x2f,unaff_EBP);
  return uVar1 | uVar2 | uVar3 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8 | uVar9 | uVar10 | uVar11 |
         uVar12 | uVar13 | uVar14 | uVar15;
}

