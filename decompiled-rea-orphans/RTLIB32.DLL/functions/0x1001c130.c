// rea decompile_all
// name: RtService
// address: 0x1001c130
// body: available
// range: 0x1001c130-0x1001c223 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f5d1802ca8771c8f95a0b62fbba6febf21254b2635744d813b3d719a47101d9
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RTLIB32.DLL.tsv (sha256 357a8c329b4f295cd6754d4b230738baa1cf7cb9ab3983652810d2d6f610bb4d: 70 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 70 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void __cdecl RtService(int param_1)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 uVar1;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int extraout_EDX_02;
  int extraout_EDX_03;
  int extraout_EDX_04;
  int extraout_EDX_05;
  int iVar2;
  
                    /* 0x1c130  190  RtService */
  DAT_10054788 = param_1;
  if ((*(char *)(param_1 + 0x94d5) != '\0') && (*(char *)(param_1 + 0x94d0) == '\0')) {
    SpriteAnimate(*(uint **)(param_1 + 0xbd4));
    uVar1 = extraout_ECX;
    iVar2 = extraout_EDX;
    if (*(int *)(DAT_10054788 + 0x3b3b) != 0) {
      FUN_1000fe1f();
      uVar1 = extraout_ECX_00;
      iVar2 = extraout_EDX_00;
    }
    if (*(int *)(DAT_10054788 + 0x3e23) != 0) {
      FUN_10021bf6();
      uVar1 = extraout_ECX_01;
      iVar2 = extraout_EDX_01;
    }
    if (*(int *)(DAT_10054788 + 0x3d3b) != 0) {
      FUN_10021c54();
      uVar1 = extraout_ECX_02;
      iVar2 = extraout_EDX_02;
    }
    if (*(int *)(DAT_10054788 + 0x3d0b) != 0) {
      FUN_10021d60();
      uVar1 = extraout_ECX_03;
      iVar2 = extraout_EDX_03;
    }
    if (*(int *)(DAT_10054788 + 0xb58) != 0) {
      FUN_1000b8bf();
      uVar1 = extraout_ECX_04;
      iVar2 = extraout_EDX_04;
    }
    if (*(int *)(DAT_10054788 + 0x3d1b) != 0) {
      FUN_10013770();
      uVar1 = extraout_ECX_05;
      iVar2 = extraout_EDX_05;
    }
    if (*(int *)(DAT_10054788 + 0x3d2b) != 0) {
      FUN_1000be52(uVar1,iVar2);
    }
  }
  return;
}

