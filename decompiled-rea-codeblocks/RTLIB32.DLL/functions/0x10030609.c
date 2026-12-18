// rea decompile_all
// name: FUN_10030609
// address: 0x10030609
// body: available
// range: 0x10030609-0x1003074d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10030609(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_10 [4];
  undefined4 local_c;
  undefined4 local_8;
  
  if ((DAT_1005e622 == 0) && (iVar2 = FUN_10030321(), iVar2 == 0)) {
    return 0;
  }
  if (param_1 < DAT_1005e632) {
    _DAT_1005e62e = param_1;
    uVar1 = _DAT_1005e62e;
    _DAT_1005e62a = param_1;
    if ((param_2 == 0) || (DAT_1005e632 < param_2)) {
      DAT_1005e64e = DAT_1005e632;
    }
    else {
      DAT_1005e64e = param_2;
    }
    DAT_1005e62f = (undefined1)(param_1 >> 8);
    DAT_1005e62e = (undefined1)param_1;
    local_c = CONCAT22(CONCAT11(DAT_1005e62e,DAT_1005e62f),
                       CONCAT11((char)(param_1 >> 0x10),(char)(param_1 >> 0x18)));
    local_8 = CONCAT22(CONCAT11((undefined1)DAT_1005e64e,DAT_1005e64e._1_1_),
                       CONCAT11((char)(DAT_1005e64e >> 0x10),(char)(DAT_1005e64e >> 0x18)));
    _DAT_1005e62e = uVar1;
    FUN_1003003b(0x806,0xc,(DWORD_PTR)local_10);
    if (DAT_1005e65a == 0) {
      if (DAT_1005e65e != 0) {
        FUN_10030806();
      }
    }
    else {
      FUN_1003074e();
    }
    uVar3 = 1;
  }
  else {
    uVar3 = FUN_1002ffd3();
  }
  return uVar3;
}

