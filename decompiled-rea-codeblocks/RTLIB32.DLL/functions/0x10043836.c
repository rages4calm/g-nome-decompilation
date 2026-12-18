// rea decompile_all
// name: FUN_10043836
// address: 0x10043836
// body: available
// range: 0x10043836-0x10043a42 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_10043836(void)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  ulonglong *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint local_34;
  uint local_30;
  int local_2c;
  int local_28;
  uint local_18;
  int local_14;
  
  piVar1 = *(int **)(DAT_10060428 + 0x141c);
  uVar2 = *(undefined4 *)(DAT_10060428 + 0x1418);
  uVar3 = piVar1[3];
  iVar5 = piVar1[10] - *(int *)(DAT_10060428 + 0x1858);
  iVar6 = piVar1[0xb] - *(int *)(DAT_10060428 + 0x185c);
  local_18 = (uint)(DAT_10060994 + iVar6) / (uint)piVar1[2];
  local_14 = DAT_10060994;
  while ((local_14 < DAT_1006099c &&
         (local_30 = (uint)(DAT_10060990 + iVar5) / (uint)piVar1[1], local_30 < uVar3))) {
    iVar7 = (iVar6 + local_14) - piVar1[2] * local_18;
    local_28 = piVar1[2] - iVar7;
    if (DAT_1006099c - local_14 < local_28) {
      local_28 = DAT_1006099c - local_14;
    }
    for (local_2c = DAT_10060990; local_2c < DAT_10060998; local_2c = local_2c + local_34) {
      iVar8 = (iVar5 + local_2c) - piVar1[1] * local_30;
      local_34 = piVar1[1] - iVar8;
      if (DAT_10060998 - local_2c < (int)local_34) {
        local_34 = DAT_10060998 - local_2c;
      }
      puVar4 = *(ulonglong **)(*piVar1 + (local_18 * uVar3 + local_30) * 4);
      if (puVar4 != (ulonglong *)0x0) {
        FUN_1003ff00((ushort)uVar2,puVar4,local_34,local_28,piVar1[8] + local_2c,
                     piVar1[9] + local_14,iVar8,iVar7,
                     (uint)CONCAT11((puVar4[2] & 0x20) != 0,(puVar4[2] & 0x10) != 0),
                     *(uint *)(DAT_10060428 + 0x18ec));
      }
      local_30 = local_30 + 1;
    }
    local_14 = local_14 + local_28;
    local_18 = local_18 + 1;
  }
  return;
}

