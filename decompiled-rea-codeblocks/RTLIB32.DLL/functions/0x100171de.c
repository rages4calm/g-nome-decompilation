// rea decompile_all
// name: FUN_100171de
// address: 0x100171de
// body: available
// range: 0x100171de-0x10017402 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_100171de(HDC param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  DOCINFOA local_38;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  BITMAPINFO *local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_14 = (BITMAPINFO *)FUN_10017403(param_2);
  if (local_14 == (BITMAPINFO *)0x0) {
    iVar5 = 0;
  }
  else {
    DAT_10054578 = 1;
    DAT_1005457c = 1;
    local_38.cbSize = 0x14;
    if (*(char *)(DAT_10054788 + 0x96f4) == '\0') {
      local_38.lpszDocName = (LPCSTR)(DAT_10054788 + 0x9955);
    }
    else {
      local_38.lpszDocName = (LPCSTR)(DAT_10054788 + 0x96f4);
    }
    local_38.lpszOutput = (LPCSTR)0x0;
    local_38.lpszDatatype = (LPCSTR)0x0;
    local_38.fwType = 0;
    StartDocA(param_1,&local_38);
    StartPage(param_1);
    local_10 = *(int *)(param_2 + 4);
    iVar5 = *(int *)(param_2 + 0xc);
    local_1c = GetDeviceCaps(param_1,8);
    iVar1 = GetDeviceCaps(param_1,10);
    iVar2 = GetDeviceCaps(param_1,0x70);
    iVar3 = GetDeviceCaps(param_1,0x71);
    iVar4 = local_1c + iVar2 * -2;
    local_18 = iVar1 + iVar3 * -2;
    local_8 = local_18 * local_10;
    local_24 = iVar4 * iVar5;
    if (local_8 < local_24) {
      local_20 = (local_18 * local_10) / iVar5;
    }
    else {
      local_20 = iVar4;
    }
    if (local_24 < local_8) {
      local_c = (iVar4 * iVar5) / local_10;
    }
    else {
      local_c = local_18;
    }
    StretchDIBits(param_1,iVar2 + (iVar4 - local_20) / 2,iVar3 + (local_18 - local_c) / 2,local_20,
                  local_c,0,0,*(int *)(param_2 + 4),*(int *)(param_2 + 0xc),
                  *(void **)(param_2 + 0x20),local_14,0,0xcc0020);
    winfree(local_14);
    EndPage(param_1);
    if (DAT_1005457c == 0) {
      AbortDoc(param_1);
    }
    else {
      EndDoc(param_1);
    }
    DAT_10054578 = 0;
    iVar5 = DAT_1005457c;
  }
  return iVar5;
}

