// rea decompile_all
// name: FUN_1002399d
// address: 0x1002399d
// body: available
// range: 0x1002399d-0x10023c19 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_1002399d(HWND param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 local_2c [9];
  undefined1 local_23;
  uint local_22;
  uint local_8;
  
  if (*(char *)(DAT_10054788 + 0x94b4) == '\0') {
    local_8 = (uint)(param_2 != 0);
    if ((local_8 != 0) && (*(char *)(DAT_10054788 + 0x94cb) == '\0')) {
      SetFocus(param_1);
    }
    if (*(byte *)(DAT_10054788 + 0x94af) != local_8) {
      FUN_1000fc20(local_8);
      FUN_1000d720(local_8 == 0);
      if (*(int *)(DAT_10054788 + 0xbcc) != 0) {
        AudioActivate(*(int *)(DAT_10054788 + 0xb9c),local_8);
      }
      if (*(int *)(DAT_10054788 + 0x3d43) != 0) {
        puVar2 = (undefined4 *)local_2c;
        for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar2 = 0;
          puVar2 = puVar2 + 1;
        }
        *(undefined2 *)puVar2 = 0;
        local_2c._2_4_ = *(undefined4 *)(DAT_10054788 + 0x3d43);
        local_22 = local_8;
        local_23 = 1;
        FUN_1001f12d((int)local_2c);
      }
      *(undefined1 *)(DAT_10054788 + 0x94af) = (undefined1)local_8;
    }
    if (((*(char *)(DAT_10054788 + 0x94b0) == '\0') && (*(int *)(DAT_10054788 + 0xbcc) != 0)) &&
       (*(byte *)(DAT_10054788 + 0x94ae) != local_8)) {
      *(undefined1 *)(DAT_10054788 + 0x94ae) = (undefined1)local_8;
      if (*(char *)(DAT_10054788 + 0x94ae) == '\0') {
        if (*(char *)(DAT_10054788 + 0x94c3) != '\0') {
          FUN_1000f4cf();
        }
      }
      else {
        if (*(int *)(DAT_10054788 + 0x3d47) != 0) {
          FUN_1001fcfe(*(uint *)(DAT_10054788 + 0x3d47));
        }
        if (*(int *)(DAT_10054788 + 0x3cef) != 0) {
          *(undefined4 *)(DAT_10054788 + 0x3cc7) = *(undefined4 *)(DAT_10054788 + 0x3cef);
        }
        *(undefined4 *)(DAT_10054788 + 0x3cef) = 0;
        FUN_10022d83();
        if (*(char *)(DAT_10054788 + 0x94c3) == '\0') {
          FUN_1000eb80();
        }
      }
      if ((*(char *)(DAT_10054788 + 0x94ae) == '\0') || (*(int *)(DAT_10054788 + 0xbcc) == 0)) {
        *(undefined1 *)(DAT_10054788 + 0x94d5) = 0;
      }
      else {
        *(undefined1 *)(DAT_10054788 + 0x94d5) = 1;
      }
      if (*(char *)(DAT_10054788 + 0x94ac) != '\0') {
        *(undefined1 *)(DAT_10054788 + 0x94d5) = 1;
      }
    }
  }
  return;
}

