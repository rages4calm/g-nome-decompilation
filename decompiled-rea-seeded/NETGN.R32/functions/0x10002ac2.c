// rea decompile_all
// name: DPEnumSessions
// address: 0x10002ac2
// body: available
// range: 0x10002ac2-0x10002b9f inclusive
// range: 0x10002ba5-0x10002bb3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5177e2c65e92aa1741a5ee5af6e05fda5c90b1aef0968dedf1d7cfc794877a4a
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-seeds\NETGN.R32.tsv (sha256 b1eccf50cc668a1e814110f7d945438cb947a1f142bb68d060d450574acfa997: 8 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 8 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 __cdecl
DPEnumSessions(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c [6];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int local_c;
  int local_8;
  
                    /* 0x2ac2  12  DPEnumSessions */
  DAT_1001e01c = &DAT_1001e028;
  if (DAT_1001e048 == 0) {
    local_60 = 0;
  }
  else {
    local_68 = RtGetString(DAT_1001e03c,param_2);
    if (local_68 == 0) {
      local_60 = 0;
    }
    else {
      local_64 = param_4;
      local_60 = 0;
      puVar2 = local_5c;
      local_c = local_68;
      for (iVar1 = 0x14; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar2 = 0;
        puVar2 = puVar2 + 1;
      }
      local_5c[0] = 0x50;
      local_44 = DAT_10012030;
      local_40 = DAT_10012034;
      local_3c = DAT_10012038;
      local_38 = DAT_1001203c;
      FUN_1000118d();
      local_8 = (**(code **)(*(int *)DAT_1001e01c[8] + 0x34))
                          (DAT_1001e01c[8],local_5c,param_3,FUN_100019cb,&local_68,2);
      if (local_8 == 0) {
        FUN_10001426();
      }
      else {
        local_60 = 0xffffffff;
      }
    }
  }
  return local_60;
}

