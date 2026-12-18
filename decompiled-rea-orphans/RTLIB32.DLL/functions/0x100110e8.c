// rea decompile_all
// name: FUN_100110e8
// address: 0x100110e8
// body: available
// range: 0x100110e8-0x100111d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f5d1802ca8771c8f95a0b62fbba6febf21254b2635744d813b3d719a47101d9
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RTLIB32.DLL.tsv (sha256 357a8c329b4f295cd6754d4b230738baa1cf7cb9ab3983652810d2d6f610bb4d: 70 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 70 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_100110e8(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 uVar4;
  undefined3 extraout_var;
  int iVar5;
  int iVar6;
  int iVar7;
  uint local_c;
  
  iVar1 = *param_2;
  *(undefined1 *)(param_2 + 2) = 0;
  uVar2 = *(uint *)(*param_2 + 0xc);
  for (local_c = 0; local_c < uVar2; local_c = local_c + 1) {
    uVar3 = *(uint *)(iVar1 + 0x26 + local_c * 4);
    uVar4 = ResGetType(*(int *)(DAT_10054788 + 0xbcc),uVar3);
    iVar6 = CONCAT31(extraout_var,uVar4);
    if (iVar6 == 0x15) {
      iVar7 = param_1;
      iVar5 = FUN_1001182d(uVar3);
      FUN_10020aba(*(int *)(iVar5 + 8),iVar7);
    }
    if ((((iVar6 == 1) || (iVar6 == 0xd)) || (iVar6 == 0x15)) || (iVar6 == 0xf)) {
      iVar6 = FUN_1001182d(uVar3);
      if (*(int *)(iVar6 + 4) != 0) {
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + -1;
      }
    }
    FUN_10010b82();
  }
  return;
}

