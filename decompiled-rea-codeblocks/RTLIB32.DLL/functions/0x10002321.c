// rea decompile_all
// name: FUN_10002321
// address: 0x10002321
// body: available
// range: 0x10002321-0x100024ee inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


HBITMAP FUN_10002321(uint *param_1)

{
  HDC hdc;
  HDC hdc_00;
  uint uVar1;
  uint uVar2;
  HGDIOBJ h;
  uint local_30;
  uint local_2c;
  uint local_20;
  uint local_18;
  HBITMAP local_10;
  
  local_10 = (HBITMAP)0x0;
  if ((int)param_1[2] < (int)*param_1) {
    *param_1 = *param_1 ^ param_1[2];
    param_1[2] = param_1[2] ^ *param_1;
    *param_1 = *param_1 ^ param_1[2];
  }
  if ((int)param_1[3] < (int)param_1[1]) {
    param_1[1] = param_1[1] ^ param_1[3];
    param_1[3] = param_1[3] ^ param_1[1];
    param_1[1] = param_1[1] ^ param_1[3];
  }
  hdc = GetDC((HWND)0x0);
  if (hdc == (HDC)0x0) {
    local_10 = (HBITMAP)0x0;
  }
  else {
    hdc_00 = CreateCompatibleDC(hdc);
    if (hdc_00 != (HDC)0x0) {
      uVar1 = GetDeviceCaps(hdc,8);
      uVar2 = GetDeviceCaps(hdc,10);
      local_18 = *param_1;
      local_20 = param_1[1];
      if ((int)local_18 < 0) {
        local_18 = 0;
      }
      if ((int)local_20 < 0) {
        local_20 = 0;
      }
      local_2c = param_1[2];
      if ((int)uVar1 < (int)param_1[2]) {
        local_2c = uVar1;
      }
      local_30 = param_1[3];
      if ((int)uVar2 < (int)param_1[3]) {
        local_30 = uVar2;
      }
      local_10 = CreateCompatibleBitmap(hdc,local_2c - local_18,local_30 - local_20);
      if (local_10 != (HBITMAP)0x0) {
        h = SelectObject(hdc_00,local_10);
        BitBlt(hdc_00,0,0,local_2c - local_18,local_30 - local_20,hdc,local_18,local_20,0xcc0020);
        SelectObject(hdc_00,h);
      }
      DeleteDC(hdc_00);
    }
    ReleaseDC((HWND)0x0,hdc);
  }
  return local_10;
}

