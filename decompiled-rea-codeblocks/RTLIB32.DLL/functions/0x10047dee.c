// rea decompile_all
// name: FUN_10047dee
// address: 0x10047dee
// body: available
// range: 0x10047dee-0x10047f0e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


byte * FUN_10047dee(int param_1,undefined4 *param_2,int param_3,SIZE_T *param_4)

{
  byte *pbVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_28 [4];
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  byte *local_c;
  byte *local_8;
  
  local_10 = 0xc;
  local_8 = winmalloc(*(int *)(param_3 + 6) + 0xc,0);
  if (local_8 == (byte *)0x0) {
    local_8 = (byte *)0x0;
  }
  else {
    puVar3 = param_2;
    puVar4 = local_28;
    for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    local_c = local_8 + 0x24;
    CopyHugeBytes((undefined4 *)local_c,param_2 + 6,*(int *)(param_3 + 6) - 0x18);
    local_8[0] = 0x24;
    local_8[1] = 0;
    local_8[2] = 0;
    local_8[3] = 0;
    *(undefined4 *)(local_8 + 4) = local_28[0];
    *(uint *)(local_8 + 8) = *(int *)(local_8 + 4) + 3U & 0xfffffffc;
    *(undefined4 *)(local_8 + 0xc) = local_28[1];
    *(undefined4 *)(local_8 + 0x10) = local_28[2];
    *(undefined4 *)(local_8 + 0x14) = local_28[3];
    *(undefined4 *)(local_8 + 0x18) = local_18;
    *(undefined4 *)(local_8 + 0x1c) = local_14;
    *(byte **)(local_8 + 0x20) = local_c;
    if ((local_8[0x10] & 0x80) == 0) {
      pbVar1 = FUN_10044bd0(param_1,local_8,param_4);
      winfree(local_8);
      local_8 = pbVar1;
    }
    else if (param_4 != (SIZE_T *)0x0) {
      *param_4 = *(int *)(param_3 + 6) + local_10;
    }
  }
  return local_8;
}

