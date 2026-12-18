// rea decompile_all
// name: FUN_10001aeb
// address: 0x10001aeb
// body: available
// range: 0x10001aeb-0x10001c32 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 903b7d53538ed7946bcdf97cdf22e9e0dc9810bd15eb57e7c05426293dd2e152
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10001bd6 to 0x10001d0a FUN_10001d0a (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10001c2e to 0x10001c47 thunk_FUN_10001c4c (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\NETGN.R32.tsv (sha256 df07d3f15852d2cb469e97ba1f03e45877ea32994be0a771296b8daf3b83c0c7: 30 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 30 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_10001aeb(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_5c [6];
  uint uStack_44;
  undefined1 auStack_34 [9];
  undefined1 uStack_2b;
  int iStack_2a;
  int iStack_26;
  int *local_10;
  undefined4 local_c;
  int local_8;
  
  local_c = 1;
  local_10 = param_5;
  if (*param_5 != 0) {
    puVar2 = (undefined4 *)*param_5;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    *(undefined1 *)(puVar2 + 5) = 0;
    if (*(int *)(param_3 + 8) != 0) {
      _strncpy((char *)*param_5,*(char **)(param_3 + 8),0x14);
    }
  }
  if (local_10[1] != 0) {
    puVar2 = (undefined4 *)local_10[1];
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    *(undefined1 *)(puVar2 + 5) = 0;
    if (*(int *)(param_3 + 0xc) != 0) {
      _strncpy((char *)local_10[1],*(char **)(param_3 + 0xc),0x14);
    }
  }
  local_10[2] = local_10[2] + 1;
  if (*(uint *)(DAT_1001e01c + 0x3c) < (uint)local_10[2]) {
    FUN_10001d0a();
    return;
  }
  if (local_10[3] != 0) {
    FUN_10001493(param_1);
    local_5c[0] = 0x28;
    local_8 = (**(code **)(**(int **)(DAT_1001e01c + 0x20) + 0x4c))
                        (*(undefined4 *)(DAT_1001e01c + 0x20),param_1,local_5c,0);
    if (local_8 != 0) {
      thunk_FUN_10001c4c();
      return;
    }
    if (uStack_44 < 0x3e9) {
      if (uStack_44 < 100) {
        uStack_44 = 100;
      }
    }
    else {
      uStack_44 = 1000;
    }
    if (*(uint *)(DAT_1001e01c + 0x5c) < uStack_44) {
      *(uint *)(DAT_1001e01c + 0x5c) = uStack_44;
    }
    *(uint *)((local_10[2] + -1) * 0x21 + 0x19 + *(int *)(DAT_1001e01c + 0x44)) = uStack_44;
    local_8 = 0;
  }
  if (local_10[4] != 0) {
    puVar2 = (undefined4 *)auStack_34;
    for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    *(undefined2 *)puVar2 = 0;
    auStack_34._2_4_ = local_10[4];
    iStack_2a = param_1;
    iStack_26 = local_10[2];
    uStack_2b = 2;
    local_c = RtRunMsg(*(undefined4 *)(DAT_1001e01c + 0x14),auStack_34);
  }
  FUN_10001d0a();
  return;
}

