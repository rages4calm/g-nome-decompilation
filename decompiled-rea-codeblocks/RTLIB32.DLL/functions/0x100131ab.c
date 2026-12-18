// rea decompile_all
// name: FUN_100131ab
// address: 0x100131ab
// body: available
// range: 0x100131ab-0x100133b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_100131ab(int param_1)

{
  int iVar1;
  int *local_38;
  int *local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar1 = *(int *)(param_1 + 0x16);
  local_2c = *(int *)(param_1 + 0x1e);
  local_30 = iVar1;
  if (local_2c < iVar1) {
    local_30 = local_2c;
    local_2c = iVar1;
  }
  iVar1 = *(int *)(param_1 + 0x1a);
  local_10 = *(int *)(param_1 + 0x22);
  local_28 = iVar1;
  if (local_10 < iVar1) {
    local_28 = local_10;
    local_10 = iVar1;
  }
  local_18 = *(int *)(param_1 + 10);
  if (local_18 < local_30) {
    local_18 = local_30;
  }
  else if (local_2c < local_18) {
    local_18 = local_2c;
  }
  local_1c = *(int *)(param_1 + 0xe);
  if (local_1c < local_28) {
    local_1c = local_28;
  }
  else if (local_10 < local_1c) {
    local_1c = local_10;
  }
  iVar1 = NormalizeAngle(*(int *)(param_1 + 0x12));
  FUN_10012cf0(iVar1,local_18,local_1c,local_30,local_28,local_2c,local_10,&local_c);
  local_14 = local_c;
  local_20 = local_8;
  if (local_c < local_30) {
    local_14 = local_30;
  }
  else if (local_2c < local_c) {
    local_14 = local_2c;
  }
  if (local_8 < local_28) {
    local_20 = local_28;
  }
  else if (local_10 < local_8) {
    local_20 = local_10;
  }
  if (*(uint *)(param_1 + 2) < 0x13fe) {
    local_34 = (int *)(*(int *)(param_1 + 2) * 4 + DAT_10054788 + 0x3e2f);
  }
  else {
    local_34 = (int *)(*(int *)(DAT_10054788 + 0x35cf) - (*(int *)(param_1 + 2) * 4 + -0x4ff8));
  }
  *local_34 = local_14;
  if (*(uint *)(param_1 + 6) < 0x13fe) {
    local_38 = (int *)(*(int *)(param_1 + 6) * 4 + DAT_10054788 + 0x3e2f);
  }
  else {
    local_38 = (int *)(*(int *)(DAT_10054788 + 0x35cf) - (*(int *)(param_1 + 6) * 4 + -0x4ff8));
  }
  *local_38 = local_20;
  return;
}

