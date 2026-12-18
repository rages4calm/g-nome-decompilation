// rea decompile_all
// name: FUN_1003c8f6
// address: 0x1003c8f6
// body: available
// range: 0x1003c8f6-0x1003c9b0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f5d1802ca8771c8f95a0b62fbba6febf21254b2635744d813b3d719a47101d9
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RTLIB32.DLL.tsv (sha256 357a8c329b4f295cd6754d4b230738baa1cf7cb9ab3983652810d2d6f610bb4d: 70 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 70 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_1003c8f6(void)

{
  int *piVar1;
  uint *puVar2;
  undefined4 uVar3;
  int unaff_EBP;
  
  *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x58) = *(undefined4 *)(unaff_EBP + -0xc);
  if (((*(uint *)(*(int *)(unaff_EBP + 8) + 0x84) >> 0xd & 1) == 0) ||
     (*(int *)(*(int *)(unaff_EBP + 8) + 0x50) == 0)) {
    *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x50) = *(undefined4 *)(unaff_EBP + -8);
  }
  piVar1 = (int *)(*(int *)(unaff_EBP + 8) + 0x50);
  *piVar1 = *piVar1 + *(int *)(*(int *)(unaff_EBP + 8) + 0x58);
  puVar2 = (uint *)(*(int *)(unaff_EBP + 8) + 0x84);
  *puVar2 = *puVar2 & 0xfffff7ff;
  *(uint *)(*(int *)(unaff_EBP + 8) + 0x84) = *(uint *)(*(int *)(unaff_EBP + 8) + 0x84) | 0x40000;
  *(uint *)(*(int *)(unaff_EBP + 8) + 0x84) = *(uint *)(*(int *)(unaff_EBP + 8) + 0x84) | 0x80000;
  FUN_1003c9b1(*(int **)(unaff_EBP + 8));
  piVar1 = (int *)(*(int *)(unaff_EBP + -4) + 10);
  *piVar1 = *piVar1 + -1;
  if ((*(int *)(*(int *)(unaff_EBP + -4) + 10) == 0) &&
     (*(int *)(*(int *)(unaff_EBP + 8) + 0x58) == 0)) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

