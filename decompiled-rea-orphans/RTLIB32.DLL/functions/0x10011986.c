// rea decompile_all
// name: FUN_10011986
// address: 0x10011986
// body: available
// range: 0x100118b1-0x10011905 inclusive
// range: 0x10011986-0x100119a4 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f5d1802ca8771c8f95a0b62fbba6febf21254b2635744d813b3d719a47101d9
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100118bd to 0x100119f7 switchD_1001199e::caseD_1 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x100118ce to 0x100119f7 switchD_1001199e::caseD_1 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x100118df to 0x100119f7 switchD_1001199e::caseD_1 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x100118f0 to 0x100119f7 switchD_1001199e::caseD_1 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10011901 to 0x100119f7 switchD_1001199e::caseD_1 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RTLIB32.DLL.tsv (sha256 357a8c329b4f295cd6754d4b230738baa1cf7cb9ab3983652810d2d6f610bb4d: 70 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 70 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_10011986(void)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined4 uVar2;
  undefined3 extraout_var_01;
  int unaff_EBP;
  
  *(int *)(unaff_EBP + -8) = *(int *)(unaff_EBP + -8) + -1;
  switch(*(undefined4 *)(unaff_EBP + -8)) {
  case 0:
    uVar2 = FUN_10011d9b(*(uint *)(unaff_EBP + 8));
    *(undefined4 *)(unaff_EBP + -4) = uVar2;
    switchD_1001199e::caseD_1();
    return;
  default:
    FUN_100119ff();
    return;
  case 3:
  case 4:
  case 6:
  case 7:
  case 8:
  case 9:
    bVar1 = FUN_100120d9(*(uint *)(unaff_EBP + 8));
    *(uint *)(unaff_EBP + -4) = CONCAT31(extraout_var_01,bVar1);
    switchD_1001199e::caseD_1();
    return;
  case 5:
    uVar2 = FUN_10011fbd(*(uint *)(unaff_EBP + 8));
    *(undefined4 *)(unaff_EBP + -4) = uVar2;
    switchD_1001199e::caseD_1();
    return;
  case 10:
    uVar2 = FUN_1001218d(*(uint *)(unaff_EBP + 8));
    *(undefined4 *)(unaff_EBP + -4) = uVar2;
    switchD_1001199e::caseD_1();
    return;
  case 0xb:
    uVar2 = FUN_10012883(*(uint *)(unaff_EBP + 8));
    *(undefined4 *)(unaff_EBP + -4) = uVar2;
    switchD_1001199e::caseD_1();
    return;
  case 0xc:
    bVar1 = FUN_10012051(*(uint *)(unaff_EBP + 8));
    *(uint *)(unaff_EBP + -4) = CONCAT31(extraout_var,bVar1);
    switchD_1001199e::caseD_1();
    return;
  case 0xd:
  case 0x10:
  case 0x11:
  case 0x12:
    uVar2 = FUN_100114e5(*(uint *)(unaff_EBP + 8));
    *(undefined4 *)(unaff_EBP + -4) = uVar2;
    switchD_1001199e::caseD_1();
    return;
  case 0xe:
    uVar2 = FUN_10011e08(*(uint *)(unaff_EBP + 8));
    *(undefined4 *)(unaff_EBP + -4) = uVar2;
    switchD_1001199e::caseD_1();
    return;
  case 0xf:
    uVar2 = FUN_10011a06(*(uint *)(unaff_EBP + 8));
    *(undefined4 *)(unaff_EBP + -4) = uVar2;
    switchD_1001199e::caseD_1();
    return;
  case 0x13:
    uVar2 = FUN_10011cf8(*(uint *)(unaff_EBP + 8));
    *(undefined4 *)(unaff_EBP + -4) = uVar2;
    switchD_1001199e::caseD_1();
    return;
  case 0x14:
    bVar1 = FUN_10012800(*(uint *)(unaff_EBP + 8));
    *(uint *)(unaff_EBP + -4) = CONCAT31(extraout_var_00,bVar1);
    switchD_1001199e::caseD_1();
    return;
  case 0x15:
    uVar2 = FUN_10012215(*(uint *)(unaff_EBP + 8));
    *(undefined4 *)(unaff_EBP + -4) = uVar2;
    switchD_1001199e::caseD_1();
    return;
  }
}

