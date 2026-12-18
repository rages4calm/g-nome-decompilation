// rea decompile_all
// name: DPInit
// address: 0x10002458
// body: available
// range: 0x10002458-0x100024f6 inclusive
// range: 0x1000251d-0x10002592 inclusive
// range: 0x100025bd-0x100025c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 903b7d53538ed7946bcdf97cdf22e9e0dc9810bd15eb57e7c05426293dd2e152
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100024d6 to 0x100024fc FUN_100024fc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x100024ed to 0x10002656 FUN_10002656 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x100024f2 to 0x1000250b FUN_1000250b (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1000258e to 0x100025a9 FUN_100025a9 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x100025bf to 0x10002656 FUN_10002656 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\NETGN.R32.tsv (sha256 df07d3f15852d2cb469e97ba1f03e45877ea32994be0a771296b8daf3b83c0c7: 30 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 30 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void DPInit(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piStack_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_8;
  
                    /* 0x2458  17  DPInit */
  local_1c = 4;
  DAT_1001e01c = &DAT_1001e028;
  local_18 = RtGetString(DAT_1001e03c,param_2);
  local_14 = param_3;
  local_10 = 0;
  DAT_1001e01c[0xf] = param_4;
  local_8 = local_18;
  DirectPlayEnumerateA(FUN_1000180c,&local_18);
  if (DAT_1001e01c[7] == 0) {
    FUN_100024fc();
    return;
  }
  if (DAT_1001e01c[7] != 0) {
    iVar1 = DirectPlayLobbyCreateA(0,DAT_1001e01c + 9,0,0,0);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*(int *)DAT_1001e01c[9] + 0x18))
                        (DAT_1001e01c[9],FUN_10001942,DAT_1001e01c[7],&local_1c,0);
      if (iVar1 == 0) {
        DAT_1001e01c[0x1b] = local_1c;
        FUN_100025a9();
        return;
      }
      FUN_10002656();
      return;
    }
    iVar1 = DirectPlayCreate(DAT_1001e01c[7],&piStack_20,0);
    if (iVar1 == 0) {
      iVar1 = (**(code **)*piStack_20)(piStack_20,&DAT_10010bb8,DAT_1001e01c + 8);
      if (iVar1 == 0) {
        DAT_1001e01c[0xf] = param_4;
        (**(code **)(*(int *)DAT_1001e01c[9] + 8))(DAT_1001e01c[9]);
        DAT_1001e01c[9] = 0;
        (**(code **)(*piStack_20 + 8))(piStack_20);
        FUN_10002656();
        return;
      }
      (**(code **)(*piStack_20 + 8))(piStack_20);
    }
  }
  FUN_10002656();
  return;
}

