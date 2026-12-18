// rea decompile_all
// name: FUN_1000c6c0
// address: 0x1000c6c0
// body: available
// range: 0x1000c6c0-0x1000c7fc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_1000c6c0(char param_1)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  uint *puVar4;
  uint local_c;
  
  bVar2 = param_1 - 2;
  iVar3 = (uint)bVar2 * 0x3c5 + DAT_10054788;
  puVar4 = (uint *)(iVar3 + 0xfe8);
  if (*(int *)(iVar3 + 0xffc) == 0) {
    uVar1 = *puVar4;
    *puVar4 = 0;
    for (local_c = 0; local_c < *(uint *)(iVar3 + 0xff8); local_c = local_c + 1) {
      if ((((*(uint *)((int)puVar4 + local_c * 0x11 + 0x24) & uVar1) ==
            *(uint *)((int)puVar4 + local_c * 0x11 + 0x20)) &&
          (*(char *)((int)puVar4 + local_c * 0x11 + 0x28) != '\0')) &&
         (*(int *)((int)puVar4 + local_c * 0x11 + 0x1c) != 0)) {
        if (*(char *)(iVar3 + 0x13a9) == '\0') {
          FUN_10022a0a(*(undefined4 *)((int)puVar4 + local_c * 0x11 + 0x1c),(uint)bVar2,
                       *(undefined4 *)((int)puVar4 + local_c * 0x11 + 0x18));
          return;
        }
        *(undefined4 *)(iVar3 + 0x1396) = *(undefined4 *)((int)puVar4 + local_c * 0x11 + 0x18);
        *(undefined4 *)(iVar3 + 0x139a) = *(undefined4 *)((int)puVar4 + local_c * 0x11 + 0x1c);
        *(undefined4 *)(iVar3 + 0x139e) = *(undefined4 *)((int)puVar4 + local_c * 0x11 + 0x20);
        *(undefined4 *)(iVar3 + 0x13a2) = *(undefined4 *)((int)puVar4 + local_c * 0x11 + 0x24);
        *(undefined1 *)(iVar3 + 0x13a6) = *(undefined1 *)((int)puVar4 + local_c * 0x11 + 0x28);
        return;
      }
    }
  }
  else {
    FUN_1000c7fd(bVar2);
  }
  return;
}

