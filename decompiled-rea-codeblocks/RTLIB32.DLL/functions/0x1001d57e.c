// rea decompile_all
// name: FUN_1001d57e
// address: 0x1001d57e
// body: available
// range: 0x1001d57e-0x1001d739 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_1001d57e(void)

{
  LPVOID pvVar1;
  undefined4 uVar2;
  int iVar3;
  char *local_10;
  int local_c;
  uint local_8;
  
  pvVar1 = winmalloc(((*(int *)(DAT_10054788 + 0x3d27) - *(int *)(DAT_10054788 + 0x3ceb)) + 1) * 4,0
                    );
  *(LPVOID *)(DAT_10054788 + 0x31a3) = pvVar1;
  uVar2 = ResLoadNameTable(*(undefined4 **)(DAT_10054788 + 0xbcc),(SIZE_T *)0x0);
  *(undefined4 *)(DAT_10054788 + 0x319f) = uVar2;
  pvVar1 = winmalloc(*(int *)(DAT_10054788 + 0x3d27) << 2,0);
  *(LPVOID *)(DAT_10054788 + 0xbc8) = pvVar1;
  if (((*(int *)(DAT_10054788 + 0x31a3) == 0) || (*(int *)(DAT_10054788 + 0x319f) == 0)) ||
     (*(int *)(DAT_10054788 + 0xbc8) == 0)) {
    if (*(int *)(DAT_10054788 + 0x31a3) != 0) {
      uVar2 = winfree(*(LPCVOID *)(DAT_10054788 + 0x31a3));
      *(undefined4 *)(DAT_10054788 + 0x31a3) = uVar2;
    }
    if (*(int *)(DAT_10054788 + 0x319f) != 0) {
      uVar2 = winfree(*(LPCVOID *)(DAT_10054788 + 0x319f));
      *(undefined4 *)(DAT_10054788 + 0x319f) = uVar2;
    }
    if (*(int *)(DAT_10054788 + 0xbc8) != 0) {
      uVar2 = winfree(*(LPCVOID *)(DAT_10054788 + 0xbc8));
      *(undefined4 *)(DAT_10054788 + 0xbc8) = uVar2;
    }
  }
  else {
    local_10 = *(char **)(DAT_10054788 + 0x319f);
    local_c = 0;
    for (local_8 = 0; local_8 < *(uint *)(DAT_10054788 + 0x3d27); local_8 = local_8 + 1) {
      *(int *)(*(int *)(DAT_10054788 + 0xbc8) + local_8 * 4) = local_c;
      iVar3 = HugeStrLen(local_10);
      local_c = local_c + iVar3 + 1;
      local_10 = local_10 + iVar3 + 1;
    }
  }
  return;
}

