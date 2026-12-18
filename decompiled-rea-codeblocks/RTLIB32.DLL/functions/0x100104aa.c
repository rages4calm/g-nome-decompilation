// rea decompile_all
// name: FUN_100104aa
// address: 0x100104aa
// body: available
// range: 0x100104aa-0x10010695 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


bool FUN_100104aa(void)

{
  bool bVar1;
  HPSTR pcVar2;
  LPVOID pvVar3;
  FARPROC pFVar4;
  int iVar5;
  int local_18;
  uint local_14;
  LPCSTR local_10;
  SIZE_T local_8;
  
  local_8 = 0;
  pcVar2 = ResLoadKeyResource(*(undefined4 **)(DAT_10054788 + 0xbcc),0xc,&local_8);
  *(HPSTR *)(DAT_10054788 + 0x31ab) = pcVar2;
  if (*(int *)(DAT_10054788 + 0x31ab) == 0) {
    bVar1 = false;
  }
  else {
    pvVar3 = winrealloc(*(LPCVOID *)(DAT_10054788 + 0x3157),(local_8 >> 2) << 3,0);
    if (pvVar3 == (LPVOID)0x0) {
      bVar1 = false;
    }
    else {
      pcVar2 = ResLoadKeyResource(*(undefined4 **)(DAT_10054788 + 0xbcc),0xb,&local_8);
      if (pcVar2 == (HPSTR)0x0) {
        winfree(pvVar3);
        bVar1 = false;
      }
      else {
        *(LPVOID *)(DAT_10054788 + 0x3157) = pvVar3;
        local_14 = 0;
        local_18 = 0;
        local_10 = pcVar2;
        while (local_14 < local_8) {
          pFVar4 = GetProcAddress(*(HMODULE *)
                                   (*(int *)(*(int *)(DAT_10054788 + 0x31ab) + local_18 * 4) * 0x3c
                                   + *(int *)(DAT_10054788 + 0x315b)),local_10);
          *(FARPROC *)(*(int *)(DAT_10054788 + 0x3157) + 4 + local_18 * 8) = pFVar4;
          if (*(int *)(*(int *)(DAT_10054788 + 0x3157) + 4 + local_18 * 8) == 0) {
            FUN_10002010(3,(char)local_10);
            break;
          }
          if (*local_10 == '_') {
            *(undefined4 *)(*(int *)(DAT_10054788 + 0x3157) + local_18 * 8) = 0;
          }
          else {
            *(undefined4 *)(*(int *)(DAT_10054788 + 0x3157) + local_18 * 8) = 1;
          }
          iVar5 = lstrlenA(local_10);
          local_14 = local_14 + iVar5 + 1;
          local_10 = pcVar2 + local_14;
          local_18 = local_18 + 1;
        }
        winfree(pcVar2);
        bVar1 = local_8 <= local_14;
      }
    }
  }
  return bVar1;
}

