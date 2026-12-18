// rea decompile_all
// name: DPCreatePlayer
// address: 0x10003269
// body: available
// range: 0x10003269-0x10003363 inclusive
// range: 0x10003384-0x100033fa inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 903b7d53538ed7946bcdf97cdf22e9e0dc9810bd15eb57e7c05426293dd2e152
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100032a0 to 0x100033fb FUN_100033fb (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x100032c9 to 0x100033fb FUN_100033fb (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1000335f to 0x10003378 thunk_FUN_1000337d (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x100033ef to 0x100033fb FUN_100033fb (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x100033f6 to 0x100033fb FUN_100033fb (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\NETGN.R32.tsv (sha256 df07d3f15852d2cb469e97ba1f03e45877ea32994be0a771296b8daf3b83c0c7: 30 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 30 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void DPCreatePlayer(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 local_4c [2];
  undefined4 local_44;
  int local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  int local_8;
  
                    /* 0x3269  4  DPCreatePlayer */
  DAT_1001e01c = &DAT_1001e028;
  local_20 = RtGetString(DAT_1001e03c,param_2);
  if (local_20 == 0) {
    FUN_100033fb();
    return;
  }
  local_24 = RtGetString(DAT_1001e01c[5],param_3);
  if (local_24 == 0) {
    FUN_100033fb();
    return;
  }
  if (DAT_1001e01c[7] != 0) {
    local_18 = 0x10;
    local_14 = 0;
    local_10 = local_20;
    local_c = local_24;
    iVar1 = (**(code **)(*(int *)DAT_1001e01c[8] + 0x18))
                      (DAT_1001e01c[8],&local_8,&local_18,0,0,0,0);
    if (iVar1 == 0) {
      local_4c[0] = 0x28;
      local_1c = (**(code **)(*(int *)DAT_1001e01c[8] + 0x4c))(DAT_1001e01c[8],local_8,local_4c,0);
      if (local_1c != 0) {
        thunk_FUN_1000337d();
        return;
      }
      DAT_1001e01c[0x16] = local_44;
      if (DAT_1001e01c[0x1a] == 0) {
        uVar2 = DAT_1001e01c[0x16];
        if (0x3ff < uVar2) {
          uVar2 = 0x400;
        }
        uVar3 = winmalloc(uVar2,1);
        DAT_1001e01c[0x1a] = uVar3;
      }
      FUN_10001493(local_8);
      DAT_1001e01c[0x12] = local_8;
      DAT_1001e01c[0x13] = param_4;
      FUN_100033fb();
      return;
    }
  }
  FUN_100033fb();
  return;
}

