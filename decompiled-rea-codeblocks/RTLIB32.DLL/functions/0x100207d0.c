// rea decompile_all
// name: FUN_100207d0
// address: 0x100207d0
// body: available
// range: 0x100207d0-0x1002093f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


HFONT FUN_100207d0(LPCSTR param_1,int param_2)

{
  int iVar1;
  LOGFONTA *pLVar2;
  LOGFONTA local_48;
  uint local_c;
  HFONT local_8;
  
  local_c = 0;
  while( true ) {
    if (DAT_1005e148 <= local_c) {
      if (local_c < 10) {
        pLVar2 = &local_48;
        for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
          pLVar2->lfHeight = 0;
          pLVar2 = (LOGFONTA *)&pLVar2->lfWidth;
        }
        lstrcpyA(local_48.lfFaceName,param_1);
        local_48.lfHeight = param_2;
        local_48.lfCharSet = '\x01';
        local_8 = CreateFontIndirectA(&local_48);
        if (local_8 == (HFONT)0x0) {
          local_8 = (HFONT)0x0;
        }
        else {
          *(HFONT *)(&DAT_1005e150 + DAT_1005e148 * 0x2c) = local_8;
          *(undefined4 *)(&DAT_1005e154 + DAT_1005e148 * 0x2c) = 1;
          *(int *)(&DAT_1005e158 + DAT_1005e148 * 0x2c) = param_2;
          lstrcpyA((LPSTR)(DAT_1005e148 * 0x2c + 0x1005e15c),param_1);
          DAT_1005e148 = DAT_1005e148 + 1;
        }
      }
      else {
        local_8 = (HFONT)0x0;
      }
      return local_8;
    }
    if ((*(int *)(&DAT_1005e158 + local_c * 0x2c) == param_2) &&
       (iVar1 = lstrcmpiA(param_1,(LPCSTR)(local_c * 0x2c + 0x1005e15c)), iVar1 == 0)) break;
    local_c = local_c + 1;
  }
  *(int *)(&DAT_1005e154 + local_c * 0x2c) = *(int *)(&DAT_1005e154 + local_c * 0x2c) + 1;
  return *(HFONT *)(&DAT_1005e150 + local_c * 0x2c);
}

