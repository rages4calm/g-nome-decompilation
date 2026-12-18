// rea decompile_all
// name: FUN_1000f11f
// address: 0x1000f11f
// body: available
// range: 0x1000f11f-0x1000f264 inclusive
// range: 0x1000f26a-0x1000f28c inclusive
// range: 0x1000f2c2-0x1000f2e0 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_1000f11f(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint local_8;
  
  if ((*(int *)(DAT_10054788 + 0x17bf) == 0) ||
     (iVar1 = (**(code **)(DAT_10054788 + 0x17bf))
                        (*(undefined4 *)(DAT_10054788 + 0xba0),param_1,param_2,param_3), iVar1 == 0)
     ) {
    if (*(char *)(DAT_10054788 + 0x94bf) == '\0') {
      local_8 = 0;
      switch(param_1) {
      case 0x3a0:
        local_8 = FUN_1000f326(param_3,(ushort *)(DAT_10054788 + 0x35b7),
                               (*(char *)(DAT_10054788 + 0x94c4) == '\0') - 1 & 0x11);
        break;
      case 0x3a1:
        local_8 = FUN_1000f326(param_3,(ushort *)(DAT_10054788 + 0x35bf),
                               -(uint)(*(char *)(DAT_10054788 + 0x94c4) == '\0') & 0x11);
        break;
      case 0x3b5:
      case 0x3b7:
        local_8 = FUN_1000f2e1(param_2,(*(char *)(DAT_10054788 + 0x94c4) == '\0') - 1 & 0x11);
        break;
      case 0x3b6:
      case 0x3b8:
        local_8 = FUN_1000f2e1(param_2,-(uint)(*(char *)(DAT_10054788 + 0x94c4) == '\0') & 0x11);
      }
      if (local_8 != 0) {
        FUN_1001fcfe(local_8);
      }
    }
    else {
      FUN_1000f356(param_1,param_2,param_3);
    }
  }
  return;
}

