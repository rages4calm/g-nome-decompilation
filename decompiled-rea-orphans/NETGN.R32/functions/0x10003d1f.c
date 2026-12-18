// rea decompile_all
// name: DPReceiveMsg
// address: 0x10003d1f
// body: available
// range: 0x10003d1f-0x10003df6 inclusive
// range: 0x1000410b-0x1000415b inclusive
// range: 0x10004161-0x100041a5 inclusive
// range: 0x10004332-0x100043c6 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 903b7d53538ed7946bcdf97cdf22e9e0dc9810bd15eb57e7c05426293dd2e152
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10003d4c to 0x100043c7 FUN_100043c7 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10003df2 to 0x10003fc7 FUN_10003fc7 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10004157 to 0x100043c7 FUN_100043c7 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1000437f to 0x100043c7 FUN_100043c7 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10004393 to 0x100043c7 FUN_100043c7 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x100043a7 to 0x100043c7 FUN_100043c7 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x100043bb to 0x100043c7 FUN_100043c7 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x100043c2 to 0x100043c7 FUN_100043c7 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\NETGN.R32.tsv (sha256 df07d3f15852d2cb469e97ba1f03e45877ea32994be0a771296b8daf3b83c0c7: 30 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcom
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void DPReceiveMsg(undefined4 param_1,undefined4 *param_2,int *param_3,undefined4 *param_4,
                 undefined4 *param_5,uint *param_6,int param_7)

{
  int iVar1;
  DWORD DVar2;
  uint uVar3;
  uint uVar4;
  int extraout_EDX;
  undefined4 *puVar5;
  uint local_48;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  int local_c;
  
                    /* 0x3d1f  24  DPReceiveMsg */
  DAT_1001e01c = &DAT_1001e028;
  *param_4 = 0;
  if (DAT_1001e01c[0x12] == 0) {
    FUN_100043c7();
    return;
  }
  local_18 = DAT_1001e01c[0x16];
  if (0x3ff < local_18) {
    local_18 = 0x400;
  }
  local_1c = DAT_1001e01c[0x12];
  if (*param_3 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = 4;
  }
  local_c = (**(code **)(*(int *)DAT_1001e01c[8] + 100))
                      (DAT_1001e01c[8],param_3,&local_1c,local_14,DAT_1001e01c[0x1a],&local_18);
  if (local_c == 0) {
    local_10 = *(uint *)DAT_1001e01c[0x1a];
    if (*param_3 == 0) {
      FUN_10003fc7();
      return;
    }
    local_48 = local_10 & 0xff;
    if (local_48 == 2) {
      iVar1 = FUN_10004a94(*(short *)(DAT_1001e01c[0x1a] + 1),*param_3);
      if (iVar1 == 0) {
        *param_4 = 0;
        FUN_100043c7();
        return;
      }
      local_48 = (uint)*(byte *)(DAT_1001e01c[0x1a] + 3);
      FUN_100079e0(local_48,extraout_EDX,(undefined4 *)DAT_1001e01c[0x1a],
                   (undefined4 *)(DAT_1001e01c[0x1a] + 3),local_18 - 3);
      local_10 = *(uint *)DAT_1001e01c[0x1a];
      local_18 = local_18 - 3;
    }
    if (local_48 == 0xf) {
      local_10 = local_10 >> 8;
      iVar1 = FUN_10001d11(*param_3);
      DVar2 = timeGetTime();
      *(DWORD *)((iVar1 + -1) * 0x21 + 0x1d + DAT_1001e01c[0x11]) = DVar2;
      *param_2 = 0;
      FUN_100042b4();
      return;
    }
    if (local_48 == 3) {
      FUN_10004853((uint)*(ushort *)(DAT_1001e01c[0x1a] + 1),*param_3);
      *param_4 = 0;
    }
    else {
      *param_4 = 0;
    }
    FUN_100043c7();
    return;
  }
  FUN_10004b8d();
  if (local_c == -0x7788ffe2) {
    if (param_7 != 0) {
      uVar4 = *param_6;
      puVar5 = (undefined4 *)DAT_1001e01c[0x1a];
      for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *param_5 = *puVar5;
        puVar5 = puVar5 + 1;
        param_5 = param_5 + 1;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined1 *)param_5 = *(undefined1 *)puVar5;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
        param_5 = (undefined4 *)((int)param_5 + 1);
      }
    }
    *param_6 = local_14;
    *param_4 = local_10;
    FUN_100043c7();
    return;
  }
  if (local_c == -0x7ff8ffa9) {
    FUN_100043c7();
    return;
  }
  if (local_c == -0x7788ff7e) {
    FUN_100043c7();
    return;
  }
  if (local_c == -0x7fffbffb) {
    FUN_100043c7();
    return;
  }
  FUN_100043c7();
  return;
}

