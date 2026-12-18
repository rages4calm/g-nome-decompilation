// rea decompile_all
// name: FUN_10017611
// address: 0x10017611
// body: available
// range: 0x10017611-0x10017748 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f5d1802ca8771c8f95a0b62fbba6febf21254b2635744d813b3d719a47101d9
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RTLIB32.DLL.tsv (sha256 357a8c329b4f295cd6754d4b230738baa1cf7cb9ab3983652810d2d6f610bb4d: 70 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 70 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void __fastcall FUN_10017611(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if ((*(char *)((int)param_3 + 0x13) == '\0') ||
     (*(int *)(DAT_10054788 + 0x3cc3) != *(int *)(DAT_10054788 + 0x3e1b))) {
    puVar2 = param_3;
    puVar3 = (undefined4 *)(DAT_10054788 + 0xb84);
    for (iVar1 = 5; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    if (*(char *)((int)param_3 + 0x13) != '\0') {
      FUN_10024a50(DAT_10054788,param_2,(undefined4 *)(DAT_10054788 + 0xb86),
                   (undefined4 *)
                   (*(int *)(DAT_10054788 + 0x3e1b) * 0x1c + *(int *)(DAT_10054788 + 0x319b)),0x10);
    }
    if (*(char *)((int)param_3 + 0x12) != '\0') {
      FUN_10011733((uint)*(byte *)(DAT_10054788 + 0x94bc));
    }
    AudioClearNotifications(*(int *)(DAT_10054788 + 0xb9c));
    PostMessageA(*(HWND *)(DAT_10054788 + 0xbe4),0x4c9,0,0);
    puVar2 = (undefined4 *)(DAT_10054788 + 0x184f);
    for (iVar1 = 0x640; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    *(undefined4 *)(DAT_10054788 + 0x3d47) = 0;
    *(undefined4 *)(DAT_10054788 + 0x3d57) = 0;
  }
  else {
    PostMessageA(*(HWND *)(DAT_10054788 + 0xbe4),0x10,1,0);
  }
  return;
}

