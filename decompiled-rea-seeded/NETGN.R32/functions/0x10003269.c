// rea decompile_all
// name: DPCreatePlayer
// address: 0x10003269
// body: available
// range: 0x10003269-0x10003363 inclusive
// range: 0x10003378-0x100033ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5177e2c65e92aa1741a5ee5af6e05fda5c90b1aef0968dedf1d7cfc794877a4a
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-seeds\NETGN.R32.tsv (sha256 b1eccf50cc668a1e814110f7d945438cb947a1f142bb68d060d450574acfa997: 8 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 8 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int __cdecl
DPCreatePlayer(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  if (((local_20 != 0) && (local_24 = RtGetString(DAT_1001e01c[5],param_3), local_24 != 0)) &&
     (DAT_1001e01c[7] != 0)) {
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
        return 0;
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
      return local_8;
    }
  }
  return 0;
}

