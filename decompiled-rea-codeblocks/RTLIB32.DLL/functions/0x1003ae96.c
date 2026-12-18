// rea decompile_all
// name: FUN_1003ae96
// address: 0x1003ae96
// body: available
// range: 0x1003ae96-0x1003b029 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_1003ae96(int param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (DAT_10060428[6] == 0) {
    return 1;
  }
  if ((DAT_10060428[0x635] != 0) || (DAT_10060428[0x630] != 0)) {
    return 0;
  }
  bVar1 = *(byte *)(DAT_10060428 + 0x635);
  DAT_10060428[0x635] = 1;
  puVar3 = *(undefined4 **)(param_1 + 0x14);
  puVar4 = DAT_10060428 + 0x640;
  for (uVar2 = param_2 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  for (uVar2 = param_2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(undefined1 *)puVar4 = *(undefined1 *)puVar3;
    puVar3 = (undefined4 *)((int)puVar3 + 1);
    puVar4 = (undefined4 *)((int)puVar4 + 1);
  }
  *(uint *)(param_1 + 0x84) = *(uint *)(param_1 + 0x84) & 0xffffffbf;
  *(uint *)(param_1 + 0x84) = *(uint *)(param_1 + 0x84) | 4;
  *(uint *)(param_1 + 0x84) = *(uint *)(param_1 + 0x84) | 0x400;
  puVar3 = DAT_10060428;
  (*(code *)DAT_10060428[6])(DAT_10060428 + 0x640,*(undefined4 *)(param_1 + 0x7c));
  DAT_10060428 = puVar3;
  puVar3[0x635] = (uint)bVar1;
  if (((*(int *)*DAT_10060428 != param_1) && (uVar2 = FUN_100369e9(param_1), uVar2 == 0xffffffff))
     || ((*(uint *)(param_1 + 0x84) >> 2 & 1) == 0)) {
    return 0;
  }
  *(uint *)(param_1 + 0x84) = *(uint *)(param_1 + 0x84) | 0x40;
  *(uint *)(param_1 + 0x84) = *(uint *)(param_1 + 0x84) & 0xfffffffb;
  if ((*(uint *)(param_1 + 0x84) >> 10 & 1) != 0) {
    FUN_1003a042(param_1);
  }
  *(uint *)(param_1 + 0x84) = *(uint *)(param_1 + 0x84) & 0xfffffbff;
  return 0;
}

