// rea decompile_all
// name: FUN_100038ef
// address: 0x100038ef
// body: available
// range: 0x100034ef-0x100036c8 inclusive
// range: 0x100038ef-0x10003910 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000352c to 0x10003959 FUN_10003959 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10003554 to 0x10003959 FUN_10003959 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10003559 to 0x10003959 FUN_10003959 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x100035a3 to 0x10003959 FUN_10003959 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x100035bb to 0x10003959 FUN_10003959 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x100035cd to 0x10003959 FUN_10003959 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10003617 to 0x10003959 FUN_10003959 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10003648 to 0x10003959 FUN_10003959 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x100036c4 to 0x10003959 FUN_10003959 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gn
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void __fastcall FUN_100038ef(undefined4 param_1,int param_2)

{
  int *piVar1;
  int unaff_EBP;
  
  if (*(uint *)(unaff_EBP + -0xcc) < 0x18) {
    switch(*(int *)(unaff_EBP + -0xcc)) {
    case 0:
      *(undefined4 *)(unaff_EBP + -0xd0) = *(undefined4 *)(unaff_EBP + -8);
      FUN_1000387d();
      return;
    case 7:
      *(int *)(unaff_EBP + -0x40 + *(int *)(unaff_EBP + -8) * 4) =
           *(int *)(unaff_EBP + -0xc) * 4 + *(int *)(unaff_EBP + 0xc);
      *(int *)(unaff_EBP + -8) = *(int *)(unaff_EBP + -8) + 1;
      FUN_10003959();
      return;
    case 9:
      *(undefined4 *)(unaff_EBP + -0x74) =
           *(undefined4 *)(*(int *)(unaff_EBP + 0xc) + *(int *)(unaff_EBP + -0xc) * 4);
      *(int *)(unaff_EBP + -0xc) = *(int *)(unaff_EBP + -0xc) + 1;
      if (*(int *)(unaff_EBP + -0x74) == 0) {
        *(undefined4 *)(unaff_EBP + -0x40 + *(int *)(unaff_EBP + -8) * 4) = 0;
        *(int *)(unaff_EBP + -8) = *(int *)(unaff_EBP + -8) + 1;
      }
      else {
        *(int *)(unaff_EBP + -0x40 + *(int *)(unaff_EBP + -8) * 4) =
             *(int *)(unaff_EBP + -0xc) * 4 + *(int *)(unaff_EBP + 0xc);
        *(int *)(unaff_EBP + -8) = *(int *)(unaff_EBP + -8) + 1;
        *(int *)(unaff_EBP + -0xc) = *(int *)(unaff_EBP + -0xc) + *(int *)(unaff_EBP + -0x74);
      }
      FUN_10003959();
      return;
    case 0xd:
      FUN_1002a5e0((uint)(&switchD_1000390a::switchdataD_10003941)[*(int *)(unaff_EBP + -0xcc)],
                   param_2,(undefined4 *)(unaff_EBP + -200),
                   (undefined4 *)(*(int *)(unaff_EBP + -0xc) * 4 + *(int *)(unaff_EBP + 0xc)),0x40);
      (*DAT_100418a4)(*(undefined4 *)(unaff_EBP + -0x70),unaff_EBP + -200);
      *(undefined4 *)(unaff_EBP + -0x40 + *(int *)(unaff_EBP + -8) * 4) =
           *(undefined4 *)(unaff_EBP + -0x70);
      *(int *)(unaff_EBP + -8) = *(int *)(unaff_EBP + -8) + 1;
      *(int *)(unaff_EBP + -0xc) = *(int *)(unaff_EBP + -0xc) + 0x10;
      FUN_10003959();
      return;
    case 0xe:
      *(undefined4 *)(unaff_EBP + -0x74) =
           *(undefined4 *)(unaff_EBP + -0x44 + *(int *)(unaff_EBP + -8) * 4);
      *(int *)(unaff_EBP + -0x40 + *(int *)(unaff_EBP + -8) * 4) =
           *(int *)(unaff_EBP + -0xc) * 4 + *(int *)(unaff_EBP + 0xc);
      *(int *)(unaff_EBP + -8) = *(int *)(unaff_EBP + -8) + 1;
      *(int *)(unaff_EBP + -0xc) = *(int *)(unaff_EBP + -0xc) + *(int *)(unaff_EBP + -0x74);
      FUN_10003959();
      return;
    case 0xf:
      FUN_10003959();
      return;
    case 0x11:
    case 0x16:
      *(undefined4 *)(unaff_EBP + -0x74) =
           *(undefined4 *)(*(int *)(unaff_EBP + 0xc) + *(int *)(unaff_EBP + -0xc) * 4);
      *(int *)(unaff_EBP + -0xc) = *(int *)(unaff_EBP + -0xc) + 1;
      if (*(int *)(unaff_EBP + -0x74) == 0) {
        *(undefined4 *)(unaff_EBP + -0x40 + *(int *)(unaff_EBP + -8) * 4) = 0;
        *(int *)(unaff_EBP + -8) = *(int *)(unaff_EBP + -8) + 1;
      }
      else {
        *(int *)(unaff_EBP + -0x40 + *(int *)(unaff_EBP + -8) * 4) =
             *(int *)(unaff_EBP + -0xc) * 4 + *(int *)(unaff_EBP + 0xc);
        *(int *)(unaff_EBP + -8) = *(int *)(unaff_EBP + -8) + 1;
        *(int *)(unaff_EBP + -0xc) = *(int *)(unaff_EBP + -0xc) + *(int *)(unaff_EBP + -0x74);
      }
      FUN_10003959();
      return;
    case 0x12:
    case 0x13:
      *(undefined4 *)(unaff_EBP + -0x58) =
           *(undefined4 *)(*(int *)(unaff_EBP + 0xc) + *(int *)(unaff_EBP + -0xc) * 4);
      *(int *)(unaff_EBP + -0xc) = *(int *)(unaff_EBP + -0xc) + 1;
      if (*(int *)(unaff_EBP + -0x58) == 0x12) {
        *(int *)(unaff_EBP + -0x7c) = *(int *)(unaff_EBP + -0xc) * 4 + *(int *)(unaff_EBP + 0xc);
        *(int *)(unaff_EBP + -0xc) = *(int *)(unaff_EBP + -0xc) + 2;
      }
      else if (*(int *)(unaff_EBP + -0x58) == 0x13) {
        *(int *)(unaff_EBP + -0x60) = *(int *)(unaff_EBP + -0xc) * 4 + *(int *)(unaff_EBP + 0xc);
        *(int *)(unaff_EBP + -0xc) = *(int *)(unaff_EBP + -0xc) + 3;
      }
      if (*(int *)(unaff_EBP + -4) == 0x13) {
        *(undefined4 *)(unaff_EBP + -0x44 + *(int *)(unaff_EBP + -8) * 4) =
             *(undefined4 *)(unaff_EBP + -0x7c);
        *(undefined4 *)(unaff_EBP + -0x40 + *(int *)(unaff_EBP + -8) * 4) =
             *(undefined4 *)(unaff_EBP + -0x60);
        *(undefined4 *)(unaff_EBP + -0x7c) = 0;
        *(undefined4 *)(unaff_EBP + -0x60) = 0;
      }
      *(int *)(unaff_EBP + -8) = *(int *)(unaff_EBP + -8) + 1;
      FUN_10003959();
      return;
    case 0x15:
      piVar1 = (int *)(unaff_EBP + -0x18);
      *piVar1 = *piVar1 + -1;
      *(undefined4 *)(unaff_EBP + -0x6c) = *(undefined4 *)(unaff_EBP + -0x88);
      if (*piVar1 == 0) {
        (**(code **)(unaff_EBP + -0x6c))(unaff_EBP + -0x10);
      }
      else {
        (**(code **)(unaff_EBP + -0x6c))(unaff_EBP + -0x68);
      }
      *(undefined4 *)(unaff_EBP + -0x50) = 1;
      FUN_10003959();
      return;
    case 0x17:
      *(int *)(unaff_EBP + -0x40 + *(int *)(unaff_EBP + -8) * 4) = unaff_EBP + -0xc;
      *(int *)(unaff_EBP + -8) = *(int *)(unaff_EBP + -8) + 1;
      FUN_10003959();
      return;
    }
  }
  *(undefined4 *)(unaff_EBP + -0x40 + *(int *)(unaff_EBP + -8) * 4) =
       *(undefined4 *)(*(int *)(unaff_EBP + 0xc) + *(int *)(unaff_EBP + -0xc) * 4);
  *(int *)(unaff_EBP + -0xc) = *(int *)(unaff_EBP + -0xc) + 1;
  *(int *)(unaff_EBP + -8) = *(int *)(unaff_EBP + -8) + 1;
  FUN_10003959();
  return;
}

