// rea decompile_all
// name: FUN_10043160
// address: 0x10043160
// body: available
// range: 0x10043160-0x100433bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_10043160(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint local_48;
  tagRECT local_38;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  uint local_14;
  int local_10;
  int local_c;
  undefined4 *local_8;
  
  local_10 = *(int *)(param_1 + 0xc);
  local_14 = *(uint *)(param_1 + 0x10);
  uVar1 = *(uint *)(param_1 + 4);
  uVar2 = *(uint *)(param_1 + 8);
  if (*(short *)(param_1 + 0x14) == 1) {
    uVar3 = uVar1 >> 1;
    uVar4 = uVar2 >> 1;
    if ((local_14 & 1) == 0) {
      local_48 = uVar4 / 2;
    }
    else {
      local_48 = 0;
    }
    *(uint *)(param_1 + 0x30) = uVar1 * local_10 + uVar3;
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x30) / 2;
    *(uint *)(param_1 + 0x34) = (local_14 + 1) * uVar4;
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x34) / 2;
    local_28 = (uVar3 + uVar3 / 2) - *(int *)(param_1 + 0x28);
    local_24 = (uVar4 + local_48) - *(int *)(param_1 + 0x2c);
    local_20 = ((*(int *)(param_1 + 0x30) + local_28) - uVar1) - uVar3;
    local_1c = ((*(int *)(param_1 + 0x34) + local_24) - uVar2) + local_48 * -2;
  }
  else {
    *(uint *)(param_1 + 0x30) = uVar1 * local_10;
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x30) / 2;
    *(uint *)(param_1 + 0x34) = uVar2 * local_14;
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x34) / 2;
    local_28 = -*(int *)(param_1 + 0x28);
    local_24 = -*(int *)(param_1 + 0x2c);
    local_20 = *(int *)(param_1 + 0x30) + local_28;
    local_1c = *(int *)(param_1 + 0x34) + local_24;
  }
  *(int *)(param_1 + 0x38) = local_28;
  *(int *)(param_1 + 0x3c) = local_24;
  *(int *)(param_1 + 0x40) = local_20;
  *(int *)(param_1 + 0x44) = local_1c;
  local_8 = SpriteDibCreate(*(int *)(DAT_10060428 + 0x1844),*(int *)(DAT_10060428 + 0x1848),1);
  local_38.right = local_8[1];
  local_38.bottom = local_8[3];
  local_38.top = 0;
  local_38.left = 0;
  *(int *)(param_1 + 0x20) = (local_38.right + -1) / 2;
  *(int *)(param_1 + 0x24) = (local_38.bottom + -1) / 2;
  local_18 = local_38.right;
  local_c = local_38.bottom;
  OffsetRect(&local_38,-*(int *)(param_1 + 0x20),-*(int *)(param_1 + 0x24));
  FUN_10042590((int *)(param_1 + 0x48),&local_28,&local_38.left);
  return local_8;
}

