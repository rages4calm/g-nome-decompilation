// rea decompile_all
// name: FUN_10001aeb
// address: 0x10001aeb
// body: available
// range: 0x10001aeb-0x10001c32 inclusive
// range: 0x10001c47-0x10001d10 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5177e2c65e92aa1741a5ee5af6e05fda5c90b1aef0968dedf1d7cfc794877a4a
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-seeds\NETGN.R32.tsv (sha256 b1eccf50cc668a1e814110f7d945438cb947a1f142bb68d060d450574acfa997: 8 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 8 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_10001aeb(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int *param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_5c [6];
  uint local_44;
  undefined1 local_34 [9];
  undefined1 local_2b;
  int local_2a;
  int local_26;
  int *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 1;
  local_10 = param_5;
  if (*param_5 != 0) {
    puVar3 = (undefined4 *)*param_5;
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[4] = 0;
    *(undefined1 *)(puVar3 + 5) = 0;
    if (*(int *)(param_3 + 8) != 0) {
      _strncpy((char *)*param_5,*(char **)(param_3 + 8),0x14);
    }
  }
  if (local_10[1] != 0) {
    puVar3 = (undefined4 *)local_10[1];
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[4] = 0;
    *(undefined1 *)(puVar3 + 5) = 0;
    if (*(int *)(param_3 + 0xc) != 0) {
      _strncpy((char *)local_10[1],*(char **)(param_3 + 0xc),0x14);
    }
  }
  local_10[2] = local_10[2] + 1;
  if (*(uint *)(DAT_1001e01c + 0x3c) < (uint)local_10[2]) {
    uVar1 = 0;
  }
  else {
    if (local_10[3] != 0) {
      FUN_10001493(param_1);
      local_5c[0] = 0x28;
      local_8 = (**(code **)(**(int **)(DAT_1001e01c + 0x20) + 0x4c))
                          (*(undefined4 *)(DAT_1001e01c + 0x20),param_1,local_5c,0);
      if (local_44 < 0x3e9) {
        if (local_44 < 100) {
          local_44 = 100;
        }
      }
      else {
        local_44 = 1000;
      }
      if (*(uint *)(DAT_1001e01c + 0x5c) < local_44) {
        *(uint *)(DAT_1001e01c + 0x5c) = local_44;
      }
      *(uint *)((local_10[2] + -1) * 0x21 + 0x19 + *(int *)(DAT_1001e01c + 0x44)) = local_44;
    }
    if (local_10[4] != 0) {
      puVar3 = (undefined4 *)local_34;
      for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
      }
      *(undefined2 *)puVar3 = 0;
      local_34._2_4_ = local_10[4];
      local_2a = param_1;
      local_26 = local_10[2];
      local_2b = 2;
      RtRunMsg(*(undefined4 *)(DAT_1001e01c + 0x14),local_34);
    }
    uVar1 = 1;
  }
  return uVar1;
}

