// rea decompile_all
// name: FUN_1002ea0c
// address: 0x1002ea0c
// body: available
// range: 0x1002ea0c-0x1002eb2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f5d1802ca8771c8f95a0b62fbba6febf21254b2635744d813b3d719a47101d9
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RTLIB32.DLL.tsv (sha256 357a8c329b4f295cd6754d4b230738baa1cf7cb9ab3983652810d2d6f610bb4d: 70 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 70 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_1002ea0c(int *param_1)

{
  int iVar1;
  int iVar2;
  int extraout_EDX;
  uint local_8;
  
  for (local_8 = 0;
      (local_8 < *(ushort *)(DAT_1005e664 + 0x292) &&
      (*(int **)(DAT_1005e664 + 0x29e + local_8 * 4) != param_1)); local_8 = local_8 + 1) {
  }
  if (local_8 < *(ushort *)(DAT_1005e664 + 0x292)) {
    FUN_1002eb2c((int)param_1);
    if (*param_1 != 0) {
      winfree((LPCVOID)*param_1);
    }
    LocalFree(param_1);
    iVar1 = local_8 * 4 + DAT_1005e664;
    iVar2 = *(ushort *)(DAT_1005e664 + 0x292) - local_8;
    FUN_10024a50(iVar2,extraout_EDX,(undefined4 *)(iVar1 + 0x29e),(undefined4 *)(iVar1 + 0x2a2),
                 iVar2 * 4);
    *(short *)(DAT_1005e664 + 0x292) = *(short *)(DAT_1005e664 + 0x292) + -1;
    *(uint *)(DAT_1005e664 + 0x272) =
         (uint)*(ushort *)(DAT_1005e664 + 0x292) * 4 + DAT_1005e664 + 0x29e;
  }
  return 0;
}

