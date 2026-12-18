// rea decompile_all
// name: FUN_10030321
// address: 0x10030321
// body: available
// range: 0x10030321-0x1003044d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_10030321(void)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined4 uVar2;
  undefined1 local_38 [4];
  undefined4 local_34;
  char *local_30;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_18 [4];
  byte local_14;
  byte local_13;
  undefined4 local_10;
  uint local_c;
  byte local_8;
  
  FUN_1002c1b0(1);
  local_30 = s_cdaudio_10052910;
  bVar1 = FUN_1003003b(0x803,0x2002,(DWORD_PTR)local_38);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    FUN_1002c1b0(0);
    uVar2 = 0;
  }
  else {
    DAT_1005e622 = local_34;
    DAT_1005e652 = GetCurrentProcess();
    local_24 = 0;
    local_20 = 10;
    FUN_1003003b(0x80d,0x400,(DWORD_PTR)&local_24);
    local_10 = 3;
    FUN_1003003b(0x814,0x100,(DWORD_PTR)local_18);
    local_8 = local_14;
    local_c = (uint)local_14;
    local_10 = 1;
    FUN_1003003b(0x814,0x110,(DWORD_PTR)local_18);
    DAT_1005e632 = (uint)CONCAT11(local_8,local_14) << 0x10 | (uint)local_13 << 8;
    auxGetVolume(DAT_1005e626,&DAT_1005e63e);
    FUN_10030190(CONCAT22(DAT_1005e5b4,DAT_1005e5b4));
    if (*(int *)(DAT_1005e664 + 4) != 0) {
      FUN_10030116();
    }
    uVar2 = 1;
  }
  return uVar2;
}

