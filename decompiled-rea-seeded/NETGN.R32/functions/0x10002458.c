// rea decompile_all
// name: DPInit
// address: 0x10002458
// body: available
// range: 0x10002458-0x100024f6 inclusive
// range: 0x100024fc-0x1000259e inclusive
// range: 0x100025a9-0x1000265a inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5177e2c65e92aa1741a5ee5af6e05fda5c90b1aef0968dedf1d7cfc794877a4a
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-seeds\NETGN.R32.tsv (sha256 b1eccf50cc668a1e814110f7d945438cb947a1f142bb68d060d450574acfa997: 8 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 8 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int __cdecl DPInit(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int *local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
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
    if ((*(int *)(&DAT_10012068 + (param_3 - local_10) * 4) == 5) &&
       (iVar1 = FUN_10007516(), iVar1 == 0)) {
      iVar1 = -1;
    }
    else {
      iVar1 = *(int *)(&DAT_10012068 + (param_3 - local_10) * 4);
    }
  }
  else {
    if (DAT_1001e01c[7] != 0) {
      iVar1 = DirectPlayLobbyCreateA(0,DAT_1001e01c + 9,0,0,0);
      if (iVar1 == 0) {
        iVar1 = (**(code **)(*(int *)DAT_1001e01c[9] + 0x18))
                          (DAT_1001e01c[9],FUN_10001942,DAT_1001e01c[7],&local_1c,0);
        if (iVar1 != 0) {
          return 0;
        }
        DAT_1001e01c[0x1b] = local_1c;
        if (local_1c == 1) {
          local_1c = 1;
        }
      }
      iVar1 = DirectPlayCreate(DAT_1001e01c[7],&local_20,0);
      if (iVar1 == 0) {
        iVar1 = (**(code **)*local_20)(local_20,&DAT_10010bb8,DAT_1001e01c + 8);
        if (iVar1 == 0) {
          DAT_1001e01c[0xf] = param_4;
          (**(code **)(*(int *)DAT_1001e01c[9] + 8))(DAT_1001e01c[9]);
          DAT_1001e01c[9] = 0;
          (**(code **)(*local_20 + 8))(local_20);
          return local_1c;
        }
        (**(code **)(*local_20 + 8))(local_20);
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}

