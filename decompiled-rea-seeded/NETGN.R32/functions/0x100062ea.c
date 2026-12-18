// rea decompile_all
// name: NetDPSendUpdNDO
// address: 0x100062ea
// body: available
// range: 0x100062ea-0x1000656a inclusive
// range: 0x10006570-0x10006788 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5177e2c65e92aa1741a5ee5af6e05fda5c90b1aef0968dedf1d7cfc794877a4a
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-seeds\NETGN.R32.tsv (sha256 b1eccf50cc668a1e814110f7d945438cb947a1f142bb68d060d450574acfa997: 8 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 8 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void __cdecl
NetDPSendUpdNDO(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,
               int param_6,int param_7)

{
  int *piVar1;
  int iVar2;
  DWORD DVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 *puVar6;
  bool bVar7;
  longlong lVar8;
  undefined1 local_74;
  byte local_73;
  undefined2 local_72;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined2 local_5c;
  undefined2 local_5a;
  undefined2 local_58;
  undefined1 local_54;
  byte local_53;
  undefined2 local_52;
  undefined2 local_50;
  undefined1 local_4c;
  byte local_4b;
  undefined2 local_4a;
  undefined2 local_48;
  int local_44;
  int local_40;
  char local_3c;
  byte local_3b;
  undefined2 local_3a;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined4 local_c;
  uint local_8;
  
                    /* 0x62ea  55  NetDPSendUpdNDO */
  local_c = 0;
  DAT_1001e01c = &DAT_1001e028;
  RtLoad(DAT_1001e03c,param_2);
  piVar1 = (int *)RtGetResource(DAT_1001e01c[5],param_2);
  local_44 = *piVar1;
  local_40 = *(int *)(*(int *)(local_44 + 0xe4) * 0x10 + local_44 + 0xec + param_3 * 4);
  if (*(int *)(*(int *)(local_44 + 0xe4) * 0x10 + 0xec + local_44) < 100) {
    if (*(int *)(*(int *)(local_44 + 0xe4) * 0x10 + 0x300 + local_44) == 0) {
      local_3c = '\x1a';
    }
    else {
      local_3c = '\x19';
    }
  }
  else if (*(int *)(*(int *)(local_44 + 0xe4) * 0x10 + local_44 + 0xec + param_7 * 4) < 1) {
    local_3c = '\x11';
  }
  else {
    local_3c = '\x10';
  }
  local_3b = *(byte *)(*(int *)(local_44 + 0xe4) * 0x10 + local_44 + 0xec + param_6 * 4);
  local_38 = *(undefined4 *)(local_44 + 0xc);
  local_34 = *(undefined4 *)(local_44 + 0x10);
  local_30 = *(undefined4 *)(local_44 + 0x14);
  local_2c = *(undefined4 *)(local_44 + 0x30);
  local_28 = *(undefined4 *)(local_44 + 0x34);
  local_24 = *(undefined4 *)(local_44 + 0x38);
  local_20 = *(undefined4 *)(local_44 + 0x3c);
  local_1c = *(undefined4 *)(local_44 + 0x40);
  local_18 = *(undefined4 *)(local_44 + 0x44);
  lVar8 = __ftol();
  local_3a = (short)lVar8;
  local_14 = (short)local_40;
  local_4a = (undefined2)
             *(undefined4 *)(*(int *)(local_44 + 0xe4) * 0x10 + local_44 + 0xec + param_4 * 4);
  local_12 = local_4a;
  iVar2 = *(int *)(local_44 + 0xe4) * 0x10 + local_44 + 0xec;
  bVar7 = iVar2 == 0;
  local_48 = (undefined2)*(undefined4 *)(iVar2 + param_5 * 4);
  local_10 = local_48;
  iVar2 = 0xc;
  pcVar4 = (char *)((int)&DAT_1001aa14 + (uint)local_3b * 0x36);
  pcVar5 = (char *)&local_38;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar7 = *pcVar4 == *pcVar5;
    pcVar4 = pcVar4 + 1;
    pcVar5 = pcVar5 + 1;
  } while (bVar7);
  if (bVar7) {
    local_8 = 0;
  }
  else {
    local_8 = 1;
  }
  local_8 = (uint)!bVar7;
  if (local_3c == '\x19') {
    local_8 = 1;
    local_40 = 0;
    *(undefined4 *)(local_44 + 0x80) = 0;
    local_4c = 0x19;
    local_4b = local_3b;
    pcVar4 = &local_3c;
    puVar6 = (undefined4 *)((int)&DAT_1001aa10 + (uint)local_3b * 0x36);
    for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar6 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      puVar6 = puVar6 + 1;
    }
    *(undefined2 *)puVar6 = *(undefined2 *)pcVar4;
    DVar3 = timeGetTime();
    *(DWORD *)(&DAT_1001aa42 + (uint)local_3b * 0x36) = DVar3;
    FUN_10001dc3((undefined4 *)&local_4c,6,0);
  }
  else if (local_3c == '\x1a') {
    FUN_10001dc3((undefined4 *)&local_3c,0x2e,0);
    pcVar4 = &local_3c;
    puVar6 = (undefined4 *)((int)&DAT_1001aa10 + (uint)local_3b * 0x36);
    for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar6 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      puVar6 = puVar6 + 1;
    }
    *(undefined2 *)puVar6 = *(undefined2 *)pcVar4;
    DVar3 = timeGetTime();
    *(DWORD *)(&DAT_1001aa42 + (uint)local_3b * 0x36) = DVar3;
  }
  else {
    pcVar4 = &local_3c;
    puVar6 = (undefined4 *)((int)&DAT_1001aa10 + (uint)local_3b * 0x36);
    for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar6 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      puVar6 = puVar6 + 1;
    }
    *(undefined2 *)puVar6 = *(undefined2 *)pcVar4;
    DVar3 = timeGetTime();
    *(DWORD *)(&DAT_1001aa42 + (uint)local_3b * 0x36) = DVar3;
    if (((local_40 == 0) && (*(float *)(local_44 + 0x80) == 0.0)) && (local_8 != 0)) {
      if (*(int *)(*(int *)(local_44 + 0xe4) * 0x10 + local_44 + 0xec + param_7 * 4) < 1) {
        local_54 = 0x13;
      }
      else {
        local_54 = 0x12;
      }
      local_53 = local_3b;
      local_52 = local_12;
      local_50 = local_10;
      FUN_10001dc3((undefined4 *)&local_54,6,0);
    }
    else if (((*(float *)(local_44 + 0x10) == 0.0) && (*(float *)(local_44 + 0x48) == 0.0)) &&
            ((*(float *)(local_44 + 0x4c) == 1.0 && (*(float *)(local_44 + 0x50) == 0.0)))) {
      if (*(int *)(*(int *)(local_44 + 0xe4) * 0x10 + local_44 + 0xec + param_7 * 4) < 1) {
        local_74 = 0x15;
      }
      else {
        local_74 = 0x14;
      }
      local_73 = local_3b;
      local_70 = local_38;
      local_6c = local_30;
      local_68 = local_2c;
      local_64 = local_28;
      local_60 = local_24;
      local_72 = local_3a;
      local_5c = local_14;
      local_5a = local_12;
      local_58 = local_10;
      FUN_10001dc3((undefined4 *)&local_74,0x1e,0);
    }
    else {
      FUN_10001dc3((undefined4 *)&local_3c,0x2e,0);
    }
  }
  return;
}

