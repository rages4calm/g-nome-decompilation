// rea decompile_all
// name: FUN_1000562f
// address: 0x1000562f
// body: available
// range: 0x1000562f-0x10005826 inclusive
// range: 0x1000582c-0x10005843 inclusive
// range: 0x100058ac-0x100058b8 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5177e2c65e92aa1741a5ee5af6e05fda5c90b1aef0968dedf1d7cfc794877a4a
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-seeds\NETGN.R32.tsv (sha256 b1eccf50cc668a1e814110f7d945438cb947a1f142bb68d060d450574acfa997: 8 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 8 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint __cdecl
FUN_1000562f(char *param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
            undefined4 param_7)

{
  char cVar1;
  bool bVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  longlong lVar3;
  uint local_c;
  
  cVar1 = *param_1;
  local_c = 0;
  switch(cVar1) {
  case '\x04':
    lVar3 = FUN_10004e70((int)param_1,param_2);
    local_c = (uint)lVar3;
    break;
  case '\x05':
    local_c = FUN_10004f21();
    break;
  case '\x06':
  case '\x1b':
  case '\x1c':
  case '\x1d':
    local_c = FUN_1000550e();
    break;
  case '\a':
    local_c = FUN_100054f2();
    break;
  case '\b':
    local_c = FUN_10005520((undefined4 *)param_1,param_3,param_7);
    break;
  case '\t':
    bVar2 = FUN_10005571((int)param_1);
    local_c = CONCAT31(extraout_var_02,bVar2);
    break;
  case '\n':
    break;
  case '\v':
    local_c = FUN_100055a7();
    break;
  case '\f':
    FUN_10001493(*(int *)(param_1 + 8));
    local_c = *(uint *)(param_1 + 8);
    break;
  case '\r':
    local_c = 0;
    FUN_100015b8(*(int *)(param_1 + 8));
    break;
  case '\x0e':
    break;
  case '\x0f':
  case '\x17':
    break;
  case '\x10':
  case '\x11':
  case '\x1a':
    bVar2 = FUN_1000504a((int)param_1,param_2,param_3,param_4,param_5,param_6,param_7,(int)cVar1);
    local_c = CONCAT31(extraout_var,bVar2);
    break;
  case '\x12':
  case '\x13':
  case '\x19':
    bVar2 = FUN_100053da((int)param_1,param_2,param_3,param_4,param_5,param_6,param_7,(int)cVar1);
    local_c = CONCAT31(extraout_var_01,bVar2);
    break;
  case '\x14':
  case '\x15':
    bVar2 = FUN_1000520e((int)param_1,param_2,param_3,param_4,param_5,param_6,param_7,(int)cVar1);
    local_c = CONCAT31(extraout_var_00,bVar2);
    break;
  case '\x16':
    FUN_100055bf((int)param_1,param_2,param_3);
    break;
  case '\x18':
    lVar3 = FUN_10004f36((int)param_1,param_2);
    local_c = (uint)lVar3;
  }
  return local_c;
}

