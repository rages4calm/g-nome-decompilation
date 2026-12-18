// rea decompile_all
// name: FUN_10031cf3
// address: 0x10031cf3
// body: available
// range: 0x10031cf3-0x10031dfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_10031cf3(void)

{
  DWORD *pDVar1;
  undefined4 *puVar2;
  LPWAVEHDR pwh;
  ushort uVar3;
  undefined4 uVar4;
  uint uVar5;
  
  if (*(short *)(DAT_1005e664 + 0x18) != 0) {
    FUN_10031dfc();
  }
  if ((*(short *)(DAT_1005e664 + 0x24) == 0) || (*(int *)(*(int *)(DAT_1005e664 + 0x10) + 8) != 0))
  {
    uVar4 = 0;
  }
  else {
    if (*(int *)(DAT_1005e664 + 0x72) == 0) {
      uVar5 = FUN_10031e72();
      uVar3 = (ushort)uVar5;
    }
    else {
      uVar3 = FUN_10031f75();
    }
    if (uVar3 == 0) {
      uVar4 = 0;
    }
    else {
      puVar2 = *(undefined4 **)(DAT_1005e664 + 0x10);
      puVar2[2] = 1;
      pwh = (LPWAVEHDR)*puVar2;
      pDVar1 = &pwh->dwFlags;
      *pDVar1 = *pDVar1 & 0xfffffff2;
      waveOutWrite(*(HWAVEOUT *)(DAT_1005e664 + 0x1e),pwh,0x20);
      *(short *)(DAT_1005e664 + 0x18) = *(short *)(DAT_1005e664 + 0x18) + 1;
      *(int *)(DAT_1005e664 + 0x10) = *(int *)(DAT_1005e664 + 0x10) + 0xc;
      if (*(uint *)(DAT_1005e664 + 0x14) <= *(uint *)(DAT_1005e664 + 0x10)) {
        *(int *)(DAT_1005e664 + 0x10) = DAT_1005e664 + 0x7e;
      }
      uVar4 = 1;
    }
  }
  return uVar4;
}

