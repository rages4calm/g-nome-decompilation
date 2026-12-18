// rea decompile_all
// name: FUN_1001e099
// address: 0x1001e099
// body: available
// range: 0x1001e099-0x1001e613 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_1001e099(void)

{
  byte bVar1;
  UINT UVar2;
  undefined4 uVar3;
  LPCSTR local_14;
  LPCSTR local_10;
  tagPOINT local_c;
  
  if (*(char *)(DAT_10054788 + 0x96f4) == '\0') {
    local_10 = (LPCSTR)(DAT_10054788 + 0x9955);
  }
  else {
    local_10 = (LPCSTR)(DAT_10054788 + 0x96f4);
  }
  UVar2 = GetPrivateProfileIntA
                    (local_10,s_Mode640_1004e3b8,(uint)*(byte *)(DAT_10054788 + 0x94ad),
                     s_7THLEVEL_INI_1004e3a8);
  *(char *)(DAT_10054788 + 0x94ad) = (char)UVar2;
  if (*(char *)(DAT_10054788 + 0x96f4) == '\0') {
    local_14 = (LPCSTR)(DAT_10054788 + 0x9955);
  }
  else {
    local_14 = (LPCSTR)(DAT_10054788 + 0x96f4);
  }
  UVar2 = GetPrivateProfileIntA
                    (local_14,s_LoMem_1004e3d0,(uint)*(byte *)(DAT_10054788 + 0x94c7),
                     s_7THLEVEL_INI_1004e3c0);
  *(char *)(DAT_10054788 + 0x94c7) = (char)UVar2;
  *(uint *)(DAT_10054788 + 0x8c57) = (uint)*(byte *)(DAT_10054788 + 0x94c7);
  *(undefined4 *)(DAT_10054788 + 0x8c5b) = *(undefined4 *)(DAT_10054788 + 0x3cd7);
  *(undefined4 *)(DAT_10054788 + 0x8c5f) = *(undefined4 *)(DAT_10054788 + 0x3cfb);
  *(uint *)(DAT_10054788 + 0x8c7f) = (uint)*(byte *)(DAT_10054788 + 0x94ab);
  *(undefined4 *)(DAT_10054788 + 0x8c7b) = *(undefined4 *)(DAT_10054788 + 0x3d3f);
  bVar1 = GetProcessorType();
  *(uint *)(DAT_10054788 + 0x8c83) = (uint)bVar1;
  uVar3 = IsMMX();
  *(char *)(DAT_10054788 + 0x94e1) = (char)uVar3;
  *(uint *)(DAT_10054788 + 0x8c87) = (uint)*(byte *)(DAT_10054788 + 0x94be);
  *(uint *)(DAT_10054788 + 0x8c8b) = (uint)*(byte *)(DAT_10054788 + 0x94c2);
  *(undefined4 *)(DAT_10054788 + 0x8c8f) = *(undefined4 *)(DAT_10054788 + 0x3d0f);
  GetCursorPos(&local_c);
  ScreenToClient(*(HWND *)(DAT_10054788 + 0xbe4),&local_c);
  *(LONG *)(DAT_10054788 + 0x8c63) = local_c.x - *(int *)(DAT_10054788 + 0x35c7);
  *(LONG *)(DAT_10054788 + 0x8c67) = local_c.y - *(int *)(DAT_10054788 + 0x35cb);
  *(undefined1 *)(DAT_10054788 + 0xb96) = 1;
  *(undefined4 *)(DAT_10054788 + 0x3d4b) = 0;
  *(undefined4 *)(DAT_10054788 + 0x3d4f) = *(undefined4 *)(DAT_10054788 + 0x3d4b);
  *(undefined4 *)(DAT_10054788 + 0x3cb7) = *(undefined4 *)(DAT_10054788 + 0x3d4f);
  *(undefined4 *)(DAT_10054788 + 0x3d33) = *(undefined4 *)(DAT_10054788 + 0x3cb7);
  *(undefined4 *)(DAT_10054788 + 0x3b33) = *(undefined4 *)(DAT_10054788 + 0x3d33);
  *(undefined4 *)(DAT_10054788 + 0x3cf3) = *(undefined4 *)(DAT_10054788 + 0x3b33);
  *(undefined4 *)(DAT_10054788 + 0x3e2b) = *(undefined4 *)(DAT_10054788 + 0x3cf3);
  *(undefined4 *)(DAT_10054788 + 0x3e1b) = *(undefined4 *)(DAT_10054788 + 0x3e2b);
  *(undefined4 *)(DAT_10054788 + 0x3cc3) = *(undefined4 *)(DAT_10054788 + 0x3e1b);
  *(undefined4 *)(DAT_10054788 + 0x3cdf) = *(undefined4 *)(DAT_10054788 + 0x3cc3);
  *(undefined4 *)(DAT_10054788 + 0x3ce7) = *(undefined4 *)(DAT_10054788 + 0x3cdf);
  *(undefined4 *)(DAT_10054788 + 0x3d1f) = *(undefined4 *)(DAT_10054788 + 0x3ce7);
  *(undefined4 *)(DAT_10054788 + 0x3d2f) = *(undefined4 *)(DAT_10054788 + 0x3d1f);
  *(undefined4 *)(DAT_10054788 + 0x3d07) = *(undefined4 *)(DAT_10054788 + 0x3d2f);
  *(undefined4 *)(DAT_10054788 + 0x3d03) = *(undefined4 *)(DAT_10054788 + 0x3d07);
  *(undefined4 *)(DAT_10054788 + 0x3cd3) = *(undefined4 *)(DAT_10054788 + 0x3d03);
  *(undefined4 *)(DAT_10054788 + 0x3d2b) = *(undefined4 *)(DAT_10054788 + 0x3cd3);
  *(undefined4 *)(DAT_10054788 + 0x3df3) = *(undefined4 *)(DAT_10054788 + 0x3d2b);
  *(undefined4 *)(DAT_10054788 + 0x3d5b) = *(undefined4 *)(DAT_10054788 + 0x3df3);
  *(undefined4 *)(DAT_10054788 + 0x3d57) = *(undefined4 *)(DAT_10054788 + 0x3d5b);
  *(undefined4 *)(DAT_10054788 + 0x3cc7) = 1;
  *(undefined1 *)(DAT_10054788 + 0x94e0) = 0;
  *(undefined1 *)(DAT_10054788 + 0x94d7) = *(undefined1 *)(DAT_10054788 + 0x94e0);
  *(undefined1 *)(DAT_10054788 + 0x94d4) = *(undefined1 *)(DAT_10054788 + 0x94d7);
  *(undefined1 *)(DAT_10054788 + 0x94c4) = *(undefined1 *)(DAT_10054788 + 0x94d4);
  *(undefined1 *)(DAT_10054788 + 0x94c5) = *(undefined1 *)(DAT_10054788 + 0x94c4);
  *(undefined1 *)(DAT_10054788 + 0x94c6) = *(undefined1 *)(DAT_10054788 + 0x94c5);
  *(undefined1 *)(DAT_10054788 + 0x94c8) = *(undefined1 *)(DAT_10054788 + 0x94c6);
  *(undefined1 *)(DAT_10054788 + 0x94ba) = *(undefined1 *)(DAT_10054788 + 0x94c8);
  *(undefined1 *)(DAT_10054788 + 0x94b5) = *(undefined1 *)(DAT_10054788 + 0x94ba);
  *(undefined1 *)(DAT_10054788 + 0x94b3) = *(undefined1 *)(DAT_10054788 + 0x94b5);
  *(undefined1 *)(DAT_10054788 + 0x94b2) = *(undefined1 *)(DAT_10054788 + 0x94b3);
  *(uint *)(DAT_10054788 + 0x3ccf) = (uint)*(byte *)(DAT_10054788 + 0x94b2);
  *(undefined1 *)(DAT_10054788 + 0x94b1) = 1;
  *(undefined1 *)(DAT_10054788 + 0x94af) = *(undefined1 *)(DAT_10054788 + 0x94b1);
  *(undefined1 *)(DAT_10054788 + 0x94ae) = *(undefined1 *)(DAT_10054788 + 0x94af);
  *(undefined1 *)(DAT_10054788 + 0x94d5) = *(undefined1 *)(DAT_10054788 + 0x94ae);
  *(undefined1 *)(DAT_10054788 + 0x94df) = *(undefined1 *)(DAT_10054788 + 0x94d5);
  *(undefined4 *)(DAT_10054788 + 0x17bf) = 0;
  *(undefined4 *)(DAT_10054788 + 0x17c3) = 0;
  return;
}

