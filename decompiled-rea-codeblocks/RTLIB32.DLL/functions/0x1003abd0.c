// rea decompile_all
// name: FUN_1003abd0
// address: 0x1003abd0
// body: available
// range: 0x1003abd0-0x1003ac5a inclusive
// range: 0x1003ac65-0x1003acb4 inclusive
// range: 0x1003acbf-0x1003ad1a inclusive
// range: 0x1003ad21-0x1003ad5b inclusive
// range: 0x1003ad62-0x1003add9 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Type propagation algorithm not settling */

void FUN_1003abd0(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint *local_18;
  int local_10;
  int local_c;
  
  iVar1 = param_1[5];
  if (((uint)param_1[0x21] >> 0xf & 1) == 0) {
    local_18 = (uint *)(param_1[7] + 0x28);
  }
  else {
    local_18 = (uint *)(param_1 + 0x19);
  }
  uVar2 = *local_18;
  if (*(char *)(iVar1 + 0xc) == '\0') {
    iVar3 = *(int *)(iVar1 + 2);
  }
  else {
    iVar3 = *(int *)(*(int *)(DAT_10060428 + 0x1420) + *(int *)(iVar1 + 2) * 4);
  }
  if (*(char *)(iVar1 + 0xd) == '\0') {
    iVar4 = *(int *)(iVar1 + 6);
  }
  else {
    iVar4 = *(int *)(*(int *)(DAT_10060428 + 0x1420) + *(int *)(iVar1 + 6) * 4);
  }
  *local_18 = (uint)CONCAT11(iVar4 != 0,iVar3 != 0);
  if (*(char *)(iVar1 + 10) == '\0') {
    local_c = *(int *)(iVar1 + 0xe);
  }
  else {
    local_c = *(int *)(*(int *)(DAT_10060428 + 0x1420) + *(int *)(iVar1 + 0xe) * 4);
  }
  if (*(char *)(iVar1 + 0xb) == '\0') {
    local_10 = *(int *)(iVar1 + 0x12);
  }
  else {
    local_10 = *(int *)(*(int *)(DAT_10060428 + 0x1420) + *(int *)(iVar1 + 0x12) * 4);
  }
  if ((local_c == 0) && (local_10 == 0)) {
    if (*local_18 == uVar2) {
      return;
    }
  }
  else {
    FUN_1003d772(param_1,local_c,local_10,1,0);
  }
  if (param_1[0x1e] != 0) {
    FUN_10042640((int)param_1);
  }
  param_1[0x21] = param_1[0x21] | 0x20;
  return;
}

