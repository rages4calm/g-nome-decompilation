// rea decompile_all
// name: FUN_1003a042
// address: 0x1003a042
// body: available
// range: 0x1003a042-0x1003a1e9 inclusive
// range: 0x1003a1f3-0x1003a233 inclusive
// range: 0x1003a23d-0x1003a326 inclusive
// range: 0x1003a330-0x1003a370 inclusive
// range: 0x1003a37a-0x1003a3ba inclusive
// range: 0x1003a3c4-0x1003a404 inclusive
// range: 0x1003a40e-0x1003a4be inclusive
// range: 0x1003a4c4-0x1003a4e2 inclusive
// range: 0x1003a516-0x1003a526 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_1003a042(int param_1)

{
  undefined2 *puVar1;
  ushort *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint local_14;
  uint local_10;
  uint local_c;
  
  puVar2 = FUN_1003a527(param_1);
  *(ushort **)(param_1 + 0x14) = puVar2;
  if (*(int *)(param_1 + 0x14) == 0) {
    SpriteEmptyQueue(DAT_10060428,param_1);
    uVar3 = 0;
  }
  else {
    puVar1 = *(undefined2 **)(param_1 + 0x14);
    switch(*puVar1) {
    case 1:
      if (*(char *)((int)puVar1 + 0x13) == '\0') {
        local_c = *(uint *)(puVar1 + 3);
      }
      else {
        local_c = *(uint *)(*(int *)(DAT_10060428 + 0x1420) + *(int *)(puVar1 + 3) * 4);
      }
      if (*(char *)(puVar1 + 9) == '\0') {
        local_10 = *(uint *)(puVar1 + 1);
      }
      else {
        local_10 = *(uint *)(*(int *)(DAT_10060428 + 0x1420) + *(int *)(puVar1 + 1) * 4);
      }
      if (*(char *)(puVar1 + 9) == '\0') {
        local_14 = *(uint *)(puVar1 + 1);
      }
      else {
        local_14 = *(uint *)(*(int *)(DAT_10060428 + 0x1420) + *(int *)(puVar1 + 1) * 4);
      }
      iVar4 = FUN_10036cc1(param_1,local_14,local_10,local_c);
      *(int *)(puVar1 + 5) = iVar4;
      *(uint *)(param_1 + 0x84) = *(uint *)(param_1 + 0x84) & 0xffffffdf;
      break;
    case 2:
      *(uint *)(param_1 + 0x84) = *(uint *)(param_1 + 0x84) & 0xffffffdf;
      *(undefined1 *)(puVar1 + 5) = 0;
      *(uint *)(param_1 + 0x84) = *(uint *)(param_1 + 0x84) & 0xffffffdf;
      break;
    case 5:
      *(undefined4 *)(puVar1 + 0xe) = *(undefined4 *)(param_1 + 0x24);
      *(undefined4 *)(puVar1 + 0x10) = *(undefined4 *)(param_1 + 0x28);
      if (*(char *)((int)puVar1 + 7) == '\0') {
        *(undefined4 *)(puVar1 + 0x12) = *(undefined4 *)(puVar1 + 6);
      }
      else {
        *(undefined4 *)(puVar1 + 0x12) =
             *(undefined4 *)(*(int *)(DAT_10060428 + 0x1420) + *(int *)(puVar1 + 6) * 4);
      }
      if (*(char *)(puVar1 + 4) == '\0') {
        *(undefined4 *)(puVar1 + 0x14) = *(undefined4 *)(puVar1 + 8);
      }
      else {
        *(undefined4 *)(puVar1 + 0x14) =
             *(undefined4 *)(*(int *)(DAT_10060428 + 0x1420) + *(int *)(puVar1 + 8) * 4);
      }
      if (*(char *)((int)puVar1 + 9) == '\0') {
        *(undefined4 *)(puVar1 + 0x16) = *(undefined4 *)(puVar1 + 10);
      }
      else {
        *(undefined4 *)(puVar1 + 0x16) =
             *(undefined4 *)(*(int *)(DAT_10060428 + 0x1420) + *(int *)(puVar1 + 10) * 4);
      }
      if (*(char *)(puVar1 + 5) == '\0') {
        *(undefined4 *)(puVar1 + 0x18) = *(undefined4 *)(puVar1 + 0xc);
      }
      else {
        *(undefined4 *)(puVar1 + 0x18) =
             *(undefined4 *)(*(int *)(DAT_10060428 + 0x1420) + *(int *)(puVar1 + 0xc) * 4);
      }
      if (*(char *)(puVar1 + 3) != '\0') {
        *(int *)(puVar1 + 0x12) = *(int *)(puVar1 + 0x12) + *(int *)(param_1 + 0x24);
        *(int *)(puVar1 + 0x14) = *(int *)(puVar1 + 0x14) + *(int *)(param_1 + 0x28);
        *(int *)(puVar1 + 0x16) = *(int *)(puVar1 + 0x16) + *(int *)(param_1 + 0x24);
        *(int *)(puVar1 + 0x18) = *(int *)(puVar1 + 0x18) + *(int *)(param_1 + 0x28);
      }
      *(undefined4 *)(puVar1 + 0x1a) = 0;
      if (*(char *)((int)puVar1 + 0xb) == '\0') {
        *(undefined4 *)(puVar1 + 0x1c) = *(undefined4 *)(puVar1 + 1);
      }
      else {
        *(undefined4 *)(puVar1 + 0x1c) =
             *(undefined4 *)(*(int *)(DAT_10060428 + 0x1420) + *(int *)(puVar1 + 1) * 4);
      }
      break;
    case 9:
      *(undefined4 *)(puVar1 + 10) = *(undefined4 *)(param_1 + 0x24);
      *(undefined4 *)(puVar1 + 0xc) = *(undefined4 *)(param_1 + 0x28);
      if (*(char *)(puVar1 + 4) == '\0') {
        *(undefined4 *)(puVar1 + 0xe) = *(undefined4 *)(puVar1 + 6);
      }
      else {
        *(undefined4 *)(puVar1 + 0xe) =
             *(undefined4 *)(*(int *)(DAT_10060428 + 0x1420) + *(int *)(puVar1 + 6) * 4);
      }
      if (*(char *)((int)puVar1 + 9) == '\0') {
        *(undefined4 *)(puVar1 + 0x10) = *(undefined4 *)(puVar1 + 8);
      }
      else {
        *(undefined4 *)(puVar1 + 0x10) =
             *(undefined4 *)(*(int *)(DAT_10060428 + 0x1420) + *(int *)(puVar1 + 8) * 4);
      }
      if (*(char *)(puVar1 + 3) != '\0') {
        *(int *)(puVar1 + 0xe) = *(int *)(puVar1 + 0xe) + *(int *)(param_1 + 0x24);
        *(int *)(puVar1 + 0x10) = *(int *)(puVar1 + 0x10) + *(int *)(param_1 + 0x28);
      }
      *(undefined4 *)(puVar1 + 0x12) = 0;
      if (*(char *)(puVar1 + 5) == '\0') {
        *(undefined4 *)(puVar1 + 0x14) = *(undefined4 *)(puVar1 + 1);
      }
      else {
        *(undefined4 *)(puVar1 + 0x14) =
             *(undefined4 *)(*(int *)(DAT_10060428 + 0x1420) + *(int *)(puVar1 + 1) * 4);
      }
      if (*(char *)((int)puVar1 + 7) != '\0') {
        FUN_10039e82((int)puVar1);
      }
      break;
    case 0xb:
      *(undefined1 *)(*(int *)(param_1 + 0x14) + 6) = 0;
      break;
    case 0x17:
      *(undefined4 *)(*(int *)(param_1 + 0x14) + 6) = 0;
    }
    uVar3 = 1;
  }
  return uVar3;
}

