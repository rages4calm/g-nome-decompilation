// rea decompile_all
// name: FileOpen
// address: 0x1000f3d0
// body: available
// range: 0x1000f3d0-0x1000f442 inclusive
// range: 0x1000f448-0x1000f548 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5d8a70497f50266441d353e10bfd4713ff67a4549afe008f1fec15dc06722b14
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RENDER.R32.tsv (sha256 5aaec2aa149370c2dd524a9bc35d891f1d9680574b4ddc57eb28edf420e9009a: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


HMMIO __cdecl FileOpen(undefined4 param_1,undefined4 param_2,uint param_3)

{
  LPSTR pszFileName;
  HMMIO pHVar1;
  uint local_10;
  
                    /* 0xf3d0  64  FileOpen */
  DAT_1003d618 = &DAT_1003cf38;
  pszFileName = (LPSTR)RtGetString(DAT_1003d3e0,param_2);
  if (pszFileName == (LPSTR)0x0) {
    pHVar1 = (HMMIO)0x0;
  }
  else if ((param_3 & 0x200) == 0) {
    local_10 = 0;
    if (((param_3 & 1) == 0) || ((param_3 & 2) == 0)) {
      if ((param_3 & 2) != 0) {
        local_10 = 1;
      }
    }
    else {
      local_10 = 2;
    }
    if ((param_3 & 0x10) != 0) {
      pHVar1 = mmioOpenA(pszFileName,(LPMMIOINFO)0x0,0x4000);
      if (pHVar1 != (HMMIO)0x0) {
        return (HMMIO)0x0;
      }
      local_10 = local_10 | 0x1000;
    }
    if (((param_3 & 0x20) != 0) || ((param_3 & 0x100) != 0)) {
      local_10 = local_10 | 0x1000;
    }
    if (((param_3 & 0x40) == 0) ||
       (pHVar1 = mmioOpenA(pszFileName,(LPMMIOINFO)0x0,0x4000), pHVar1 != (HMMIO)0x0)) {
      if ((((param_3 & 0x80) == 0) && ((param_3 & 0x40) == 0)) || ((param_3 & 3) != 0)) {
        pHVar1 = mmioOpenA(pszFileName,(LPMMIOINFO)0x0,local_10 | 0x40);
      }
      else {
        pHVar1 = (HMMIO)0x0;
      }
    }
    else {
      pHVar1 = (HMMIO)0x0;
    }
  }
  else {
    pHVar1 = mmioOpenA(pszFileName,(LPMMIOINFO)0x0,0x200);
    if (pHVar1 == (HMMIO)0x0) {
      pHVar1 = (HMMIO)0x0;
    }
    else {
      pHVar1 = (HMMIO)0x1;
    }
  }
  return pHVar1;
}

