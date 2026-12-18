// rea decompile_all
// name: FUN_1001fe44
// address: 0x1001fe44
// body: available
// range: 0x1001fe44-0x1001ff4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_1001fe44(uint param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int extraout_EDX;
  int extraout_EDX_00;
  ushort *local_14;
  int local_c;
  
  uVar2 = FUN_1001186a(param_1,0xe);
  if (uVar2 == 0) {
    uVar3 = 0;
  }
  else {
    puVar4 = (undefined4 *)FUN_1001182d(param_1);
    local_14 = (ushort *)*puVar4;
    local_c = puVar4[1];
    iVar5 = extraout_EDX;
    while ((iVar1 = DAT_10054788, 0 < param_2 && (0 < local_c))) {
      iVar5 = FUN_1001ea4b(local_14);
      if (iVar5 == 0) {
        return 0;
      }
      local_14 = (ushort *)((int)local_14 + iVar5);
      local_c = local_c - iVar5;
      iVar5 = extraout_EDX_00;
      param_2 = param_2 + -1;
    }
    if (local_c < 1) {
      uVar3 = 0;
    }
    else {
      *(uint *)(DAT_10054788 + 0x3e2b) = param_1;
      *(int *)(DAT_10054788 + 0x3cf3) = *(int *)(DAT_10054788 + 0x3cf3) + 1;
      if (*(uint *)(DAT_10054788 + 0x3cf3) < 0x1e) {
        uVar3 = FUN_1001f1f7(iVar1,iVar5,local_14,(int *)0x0);
        *(int *)(DAT_10054788 + 0x3cf3) = *(int *)(DAT_10054788 + 0x3cf3) + -1;
      }
      else {
        uVar3 = FUN_10022b9e(0x6a,0);
      }
    }
  }
  return uVar3;
}

