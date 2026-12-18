// rea decompile_all
// name: FUN_100021a2
// address: 0x100021a2
// body: available
// range: 0x100021a2-0x10002320 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


LPBITMAPINFO FUN_100021a2(HBITMAP param_1,HPALETTE param_2)

{
  int iVar1;
  DWORD *pDVar2;
  LPBITMAPINFO ptVar3;
  UINT usage;
  undefined1 local_4c [4];
  int local_48;
  uint local_44;
  LPBITMAPINFO local_34;
  DWORD local_30 [2];
  uint local_28;
  undefined2 local_24;
  undefined2 local_22;
  undefined4 local_20;
  int local_1c;
  SIZE_T local_8;
  
  iVar1 = GetObjectA(param_1,0x18,local_4c);
  if (iVar1 == 0) {
    local_34 = (LPBITMAPINFO)0x0;
  }
  else {
    pDVar2 = local_30;
    for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *pDVar2 = 0;
      pDVar2 = pDVar2 + 1;
    }
    local_30[0] = 0x28;
    local_30[1] = local_48;
    local_28 = local_44;
    local_24 = 1;
    local_22 = 8;
    local_20 = 0;
    local_1c = ((int)(local_48 + 3 + (local_48 + 3 >> 0x1f & 3U)) >> 2) * 4 * local_44;
    iVar1 = FUN_100025a9((int)local_30);
    local_8 = local_1c + iVar1 + local_30[0];
    local_34 = winmalloc(local_8,0);
    if (local_34 == (LPBITMAPINFO)0x0) {
      local_34 = (LPBITMAPINFO)0x0;
    }
    else {
      pDVar2 = local_30;
      ptVar3 = local_34;
      for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
        (ptVar3->bmiHeader).biSize = *pDVar2;
        pDVar2 = pDVar2 + 1;
        ptVar3 = (LPBITMAPINFO)&(ptVar3->bmiHeader).biWidth;
      }
      if (param_2 != (HPALETTE)0x0) {
        param_2 = SelectPalette(*(HDC *)(DAT_10054788 + 0xbc4),param_2,0);
        RealizePalette(*(HDC *)(DAT_10054788 + 0xbc4));
      }
      usage = 0;
      ptVar3 = local_34;
      iVar1 = FUN_100025a9((int)local_34);
      iVar1 = GetDIBits(*(HDC *)(DAT_10054788 + 0xbc4),param_1,0,local_28 & 0xffff,
                        (LPVOID)((int)&(((tagBITMAPINFO *)(local_34->bmiColors + -10))->bmiHeader).
                                       biSize + iVar1 + (uint)(ushort)(local_34->bmiHeader).biSize),
                        ptVar3,usage);
      if (iVar1 == 0) {
        local_34 = (LPBITMAPINFO)winfree(local_34);
      }
      if (param_2 != (HPALETTE)0x0) {
        SelectPalette(*(HDC *)(DAT_10054788 + 0xbc4),param_2,1);
        RealizePalette(*(HDC *)(DAT_10054788 + 0xbc4));
      }
    }
  }
  return local_34;
}

