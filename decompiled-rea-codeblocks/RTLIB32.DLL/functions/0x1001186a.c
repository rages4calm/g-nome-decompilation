// rea decompile_all
// name: FUN_1001186a
// address: 0x1001186a
// body: available
// range: 0x1001186a-0x10011980 inclusive
// range: 0x10011986-0x100119a4 inclusive
// range: 0x100119f7-0x10011a05 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_1001186a(uint param_1,int param_2)

{
  undefined1 uVar1;
  bool bVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  uint local_8;
  
  local_8 = 0;
  uVar1 = ResGetType(*(int *)(DAT_10054788 + 0xbcc),param_1);
  if (CONCAT31(extraout_var,uVar1) == param_2) {
    switch(param_2) {
    case 1:
      local_8 = FUN_10011d9b(param_1);
      break;
    case 4:
    case 5:
    case 7:
    case 8:
    case 9:
    case 10:
      bVar2 = FUN_100120d9(param_1);
      local_8 = CONCAT31(extraout_var_02,bVar2);
      break;
    case 6:
      local_8 = FUN_10011fbd(param_1);
      break;
    case 0xb:
      local_8 = FUN_1001218d(param_1);
      break;
    case 0xc:
      local_8 = FUN_10012883(param_1);
      break;
    case 0xd:
      bVar2 = FUN_10012051(param_1);
      local_8 = CONCAT31(extraout_var_00,bVar2);
      break;
    case 0xe:
    case 0x11:
    case 0x12:
    case 0x13:
      local_8 = FUN_100114e5(param_1);
      break;
    case 0xf:
      local_8 = FUN_10011e08(param_1);
      break;
    case 0x10:
      local_8 = FUN_10011a06(param_1);
      break;
    case 0x14:
      local_8 = FUN_10011cf8(param_1);
      break;
    case 0x15:
      bVar2 = FUN_10012800(param_1);
      local_8 = CONCAT31(extraout_var_01,bVar2);
      break;
    case 0x16:
      local_8 = FUN_10012215(param_1);
    }
  }
  else {
    local_8 = FUN_10022b9e(0x6c,0);
  }
  return local_8;
}

