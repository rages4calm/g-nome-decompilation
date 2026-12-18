// rea decompile_all
// name: FUN_1000ba53
// address: 0x1000ba53
// body: available
// range: 0x1000ba53-0x1000bc7e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_1000ba53(int param_1)

{
  int *piVar1;
  tagPOINT local_24;
  uint local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_18 = *(int *)(param_1 + 0x22);
  local_14 = *(int *)(param_1 + 2);
  local_10 = *(int *)(param_1 + 6);
  local_c = *(int *)(param_1 + 10);
  local_8 = *(int *)(param_1 + 0xe);
  for (local_1c = 0; local_1c < *(uint *)(DAT_10054788 + 0x3cff); local_1c = local_1c + 1) {
    if (local_18 == 0) {
      if ((((*(int *)(local_1c * 0x24 + DAT_10054788) == local_14) &&
           (*(int *)(local_1c * 0x24 + 4 + DAT_10054788) == local_10)) &&
          (*(int *)(local_1c * 0x24 + 8 + DAT_10054788) == local_c)) &&
         (*(int *)(local_1c * 0x24 + 0xc + DAT_10054788) == local_8)) break;
    }
    else if (*(int *)(local_1c * 0x24 + 0x20 + DAT_10054788) == local_18) break;
  }
  if (*(uint *)(DAT_10054788 + 0x3cff) <= local_1c) {
    if (0x4f < *(uint *)(DAT_10054788 + 0x3cff)) {
      return 0;
    }
    local_1c = *(uint *)(DAT_10054788 + 0x3cff);
    *(int *)(DAT_10054788 + 0x3cff) = *(int *)(DAT_10054788 + 0x3cff) + 1;
  }
  piVar1 = (int *)(local_1c * 0x24 + DAT_10054788);
  *piVar1 = local_14;
  piVar1[1] = local_10;
  piVar1[2] = local_c;
  piVar1[3] = local_8;
  *(undefined4 *)(local_1c * 0x24 + 0x10 + DAT_10054788) = *(undefined4 *)(param_1 + 0x12);
  *(undefined4 *)(local_1c * 0x24 + 0x14 + DAT_10054788) = *(undefined4 *)(param_1 + 0x16);
  *(undefined4 *)(local_1c * 0x24 + 0x18 + DAT_10054788) = *(undefined4 *)(param_1 + 0x1a);
  *(undefined4 *)(local_1c * 0x24 + 0x1c + DAT_10054788) = *(undefined4 *)(param_1 + 0x1e);
  *(int *)(local_1c * 0x24 + 0x20 + DAT_10054788) = local_18;
  GetCursorPos(&local_24);
  ScreenToClient(*(HWND *)(DAT_10054788 + 0xbe4),&local_24);
  FUN_1000ad90(&local_24.x);
  FUN_1000b040(local_24.x,local_24.y);
  return 1;
}

