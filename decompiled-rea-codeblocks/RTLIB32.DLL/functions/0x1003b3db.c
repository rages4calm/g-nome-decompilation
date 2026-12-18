// rea decompile_all
// name: FUN_1003b3db
// address: 0x1003b3db
// body: available
// range: 0x1003b3db-0x1003b58c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_1003b3db(void)

{
  HDC pHVar1;
  undefined4 uVar2;
  HBITMAP pHVar3;
  HGDIOBJ pvVar4;
  int iVar5;
  DWORD *pDVar6;
  BITMAPINFO *pBVar7;
  BITMAPINFO local_438 [24];
  uint local_10;
  BYTE *local_c;
  RGBQUAD *local_8;
  
  FUN_1003b58d();
  pDVar6 = (DWORD *)(DAT_10060428 + 0x28);
  pBVar7 = local_438;
  for (iVar5 = 10; iVar5 != 0; iVar5 = iVar5 + -1) {
    (pBVar7->bmiHeader).biSize = *pDVar6;
    pDVar6 = pDVar6 + 1;
    pBVar7 = (BITMAPINFO *)&(pBVar7->bmiHeader).biWidth;
  }
  if (*(int *)(DAT_10060428 + 0x1414) == 0) {
    local_438[0].bmiHeader.biWidth = 0x100;
    local_438[0].bmiHeader.biHeight = 0xfe;
  }
  else {
    local_438[0].bmiHeader.biWidth = *(LONG *)(*(int *)(DAT_10060428 + 0x1414) + 8);
    local_438[0].bmiHeader.biHeight = *(LONG *)(*(int *)(DAT_10060428 + 0x1414) + 0xc);
  }
  local_8 = local_438[0].bmiColors;
  local_c = (BYTE *)(DAT_10060428 + 0x1428);
  for (local_10 = 0; local_10 < 0x100; local_10 = local_10 + 1) {
    local_8->rgbRed = *local_c;
    local_8->rgbGreen = local_c[1];
    local_8->rgbBlue = local_c[2];
    local_8->rgbReserved = '\0';
    local_c = local_c + 4;
    local_8 = local_8 + 1;
  }
  pHVar1 = CreateCompatibleDC((HDC)0x0);
  *(HDC *)(DAT_10060428 + 0x18f0) = pHVar1;
  if (*(int *)(DAT_10060428 + 0x18f0) == 0) {
    uVar2 = 0;
  }
  else {
    pHVar3 = CreateDIBSection(*(HDC *)(DAT_10060428 + 0x18f0),local_438,0,
                              (void **)(*(int *)(DAT_10060428 + 0x1414) + 0x20),(HANDLE)0x0,0);
    *(HBITMAP *)(DAT_10060428 + 0x18f4) = pHVar3;
    if (*(int *)(DAT_10060428 + 0x18f4) == 0) {
      uVar2 = FUN_1003b58d();
    }
    else {
      pvVar4 = SelectObject(*(HDC *)(DAT_10060428 + 0x18f0),*(HGDIOBJ *)(DAT_10060428 + 0x18f4));
      *(HGDIOBJ *)(DAT_10060428 + 0x18f4) = pvVar4;
      SetStretchBltMode(*(HDC *)(DAT_10060428 + 0x18f0),3);
      uVar2 = 1;
    }
  }
  return uVar2;
}

