// rea decompile_all
// name: FUN_10020d8f
// address: 0x10020d8f
// body: available
// range: 0x10020d8f-0x10020fc2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


HBITMAP FUN_10020d8f(int param_1,HDC param_2)

{
  HBITMAP h;
  HPALETTE hPal;
  uint local_44;
  tagRECT local_38;
  COLORREF local_28;
  COLORREF local_24;
  LPCSTR local_20;
  HBRUSH local_1c;
  HGDIOBJ local_18;
  RECT local_14;
  
  if (*(char *)(param_1 + 0x50) == '\0') {
    local_20 = &DAT_1004e3e0;
  }
  else {
    local_20 = (LPCSTR)(param_1 + 0x50);
  }
  local_38.left = 0;
  local_38.top = 0;
  local_38.right = *(int *)(param_1 + 0x3a);
  local_38.bottom = *(int *)(param_1 + 0x3e);
  local_44 = *(uint *)(param_1 + 0x42);
  if (*(char *)(param_1 + 0x48) == '\0') {
    local_44 = local_44 | 0x10;
  }
  if ((*(int *)(param_1 + 0x3a) == 0) || (*(int *)(param_1 + 0x3e) == 0)) {
    DrawTextA(param_2,local_20,-1,&local_38,local_44 | 0xc00);
  }
  local_14.left = local_38.left;
  local_14.top = local_38.top;
  local_14.bottom = local_38.bottom + 1;
  local_14.right = local_38.right + 1;
  h = CreateCompatibleBitmap
                (*(HDC *)(DAT_10054788 + 0xbc4),local_14.right - local_38.left,
                 local_14.bottom - local_38.top);
  if (h == (HBITMAP)0x0) {
    h = (HBITMAP)0x0;
  }
  else {
    hPal = SpriteSelectPalette(*(int *)(DAT_10054788 + 0xbd4),param_2);
    local_18 = SelectObject(param_2,h);
    if (*(char *)(DAT_10054788 + 0x94cc) == '\0') {
      local_28 = 0;
    }
    else {
      local_28 = 0x1000000;
    }
    local_1c = CreateSolidBrush(local_28);
    if (local_1c != (HBRUSH)0x0) {
      FillRect(param_2,&local_14,local_1c);
      DeleteObject(local_1c);
    }
    SetBkColor(param_2,local_28);
    if (*(char *)(DAT_10054788 + 0x94cc) == '\0') {
      local_24 = 0xffffff;
    }
    else {
      local_24 = *(ushort *)(param_1 + 8) | 0x1000000;
    }
    SetTextColor(param_2,local_24);
    SetBkMode(param_2,2);
    DrawTextA(param_2,local_20,-1,&local_14,local_44 | 0x900);
    if (local_18 != (HGDIOBJ)0x0) {
      SelectObject(param_2,local_18);
    }
    if (hPal != (HPALETTE)0x0) {
      SelectPalette(param_2,hPal,0);
    }
  }
  return h;
}

