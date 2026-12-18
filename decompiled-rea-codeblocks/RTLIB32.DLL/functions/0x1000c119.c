// rea decompile_all
// name: FUN_1000c119
// address: 0x1000c119
// body: available
// range: 0x1000c119-0x1000c310 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_1000c119(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 local_c;
  
  if (*(char *)(DAT_10054788 + 0x94b1) == '\0') {
    return;
  }
  bVar1 = SpriteSetSendMsg(*(int *)(DAT_10054788 + 0xbd4),0);
  *(undefined1 *)(DAT_10054788 + 0x94bb) = 1;
  if (*(char *)(DAT_10054788 + 0x94cc) == '\0') {
    if ((*(char *)(DAT_10054788 + 0x94b5) == '\0') || (*(int *)(DAT_10054788 + 0x3cb7) != 0)) {
      local_c = 1;
    }
    else {
      local_c = 0;
    }
    SpriteSetBkgTransparent(*(int *)(DAT_10054788 + 0xbd4),local_c);
  }
  if (*(char *)(DAT_10054788 + 0x94cc) == '\0') {
    if (*(int *)(DAT_10054788 + 0x3153) == 0) {
      puVar2 = SpriteDibCreate(*(int *)(DAT_10054788 + 0x3cbf),*(int *)(DAT_10054788 + 0x3cbb),1);
      *(undefined4 **)(DAT_10054788 + 0x3153) = puVar2;
      if (*(int *)(DAT_10054788 + 0x3153) == 0) goto LAB_1000c2f0;
    }
    *(undefined1 *)(DAT_10054788 + 0x94ba) = 1;
    FUN_1003f980(*(int *)(DAT_10054788 + 0xbd4),*(undefined4 *)(DAT_10054788 + 0x314f),
                 (param_1 * 0x1e + 0x32U) / 100,1);
    *(undefined1 *)(DAT_10054788 + 0x94b1) = 0;
    uVar3 = winfree(*(LPCVOID *)(DAT_10054788 + 0x3153));
    *(undefined4 *)(DAT_10054788 + 0x3153) = uVar3;
  }
  else {
    *(undefined4 *)(DAT_10054788 + 0x3cd3) = 1;
    *(int *)(DAT_10054788 + 0x3d03) = param_1;
    *(undefined1 *)(DAT_10054788 + 0x94ba) = 1;
    while (*(char *)(DAT_10054788 + 0x94ba) != '\0') {
      FUN_1000c050();
    }
    *(undefined1 *)(DAT_10054788 + 0x94b1) = 0;
  }
LAB_1000c2f0:
  SpriteSetSendMsg(*(int *)(DAT_10054788 + 0xbd4),CONCAT31(extraout_var,bVar1));
  return;
}

