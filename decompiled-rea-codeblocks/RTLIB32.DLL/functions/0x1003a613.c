// rea decompile_all
// name: FUN_1003a613
// address: 0x1003a613
// body: available
// range: 0x1003a613-0x1003ab48 inclusive
// range: 0x1003ab4e-0x1003ab64 inclusive
// range: 0x1003abc1-0x1003abcf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_1003a613(int *param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  int iVar2;
  uint local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  local_8 = 1;
  switch(*(undefined2 *)param_1[5]) {
  case 1:
    FUN_10036e10(param_1,1,0);
    local_8 = FUN_1003c860(param_1);
    break;
  case 2:
    if (((uint)param_1[0x21] >> 0xf & 1) == 0) {
      param_1[0x21] = param_1[0x21] & 0xfffff7ff;
    }
    FUN_10036e10(param_1,1,0);
    bVar1 = FUN_10042800(param_1);
    local_8 = CONCAT31(extraout_var,bVar1);
    break;
  case 4:
    FUN_10038bb0(param_1,0);
    break;
  case 5:
    FUN_10036e10(param_1,1,0);
    bVar1 = FUN_10043fb0(param_1);
    local_8 = CONCAT31(extraout_var_00,bVar1);
    break;
  case 7:
    FUN_1003abd0(param_1);
    FUN_1003a042((int)param_1);
    local_8 = 0;
    if (((uint)param_1[0x21] >> 5 & 1) == 0) {
      if (param_1[5] != 0) {
        param_1[0x14] = 0;
        local_8 = FUN_1003a613(param_1);
      }
    }
    else {
      FUN_1003c9b1(param_1);
    }
    break;
  case 8:
    SpriteHide(DAT_10060428,(int)param_1,1);
    break;
  case 9:
    FUN_10036e10(param_1,1,0);
    bVar1 = FUN_10043bf0(param_1);
    local_8 = CONCAT31(extraout_var_01,bVar1);
    break;
  case 10:
    FUN_10036e10(param_1,1,0);
    local_8 = FUN_10043e0a(param_1);
    break;
  case 0xb:
    bVar1 = FUN_10036be7((int)param_1);
    local_8 = CONCAT31(extraout_var_02,bVar1);
    break;
  case 0xc:
    FUN_1003adda(param_1,param_1[5]);
    FUN_1003a042((int)param_1);
    local_8 = 0;
    if (((uint)param_1[0x21] >> 5 & 1) == 0) {
      if (param_1[5] != 0) {
        param_1[0x14] = 0;
        local_8 = FUN_1003a613(param_1);
      }
    }
    else {
      FUN_1003c9b1(param_1);
    }
    break;
  case 0xd:
    param_1[0x21] = (*(uint *)(param_1[5] + 2) & 1) << 0xd | param_1[0x21] & 0xffffdfffU;
    param_1[0x13] = 0;
    param_1[0x14] = param_1[0x13];
    iVar2 = FUN_1003a042((int)param_1);
    if (iVar2 != 0) {
      local_8 = FUN_1003a613(param_1);
    }
    break;
  case 0xe:
    FUN_10036e10(param_1,*(uint *)(param_1[5] + 2),1);
    break;
  case 0xf:
    if (*(char *)(param_1[5] + 6) == '\0') {
      local_c = *(int *)(param_1[5] + 2);
    }
    else {
      local_c = *(int *)(*(int *)(DAT_10060428 + 0x1420) + *(int *)(param_1[5] + 2) * 4);
    }
    SpriteSetMotion((int)param_1,local_c);
    iVar2 = FUN_1003a042((int)param_1);
    if (iVar2 != 0) {
      local_8 = FUN_1003a613(param_1);
    }
    break;
  case 0x10:
    if (*(char *)(param_1[5] + 0x10) == '\0') {
      local_18 = *(uint *)(param_1[5] + 10);
    }
    else {
      local_18 = *(uint *)(*(int *)(DAT_10060428 + 0x1420) + *(int *)(param_1[5] + 10) * 4);
    }
    if (*(char *)(param_1[5] + 0xf) == '\0') {
      local_1c = *(uint *)(param_1[5] + 6);
    }
    else {
      local_1c = *(uint *)(*(int *)(DAT_10060428 + 0x1420) + *(int *)(param_1[5] + 6) * 4);
    }
    if (*(char *)(param_1[5] + 0xe) == '\0') {
      local_20 = *(uint *)(param_1[5] + 2);
    }
    else {
      local_20 = *(uint *)(*(int *)(DAT_10060428 + 0x1420) + *(int *)(param_1[5] + 2) * 4);
    }
    FUN_10036cc1((int)param_1,local_20,local_1c,local_18);
    iVar2 = FUN_1003a042((int)param_1);
    if (iVar2 != 0) {
      local_8 = FUN_1003a613(param_1);
    }
    break;
  case 0x11:
    if (*(char *)(param_1[5] + 10) == '\0') {
      local_10 = *(int *)(param_1[5] + 2);
    }
    else {
      local_10 = *(int *)(*(int *)(DAT_10060428 + 0x1420) + *(int *)(param_1[5] + 2) * 4);
    }
    SpriteSetSpeed((int)param_1,local_10);
    if (*(int *)(param_1[5] + 6) != 0) {
      if (*(char *)(param_1[5] + 0xb) == '\0') {
        local_14 = *(int *)(param_1[5] + 6);
      }
      else {
        local_14 = *(int *)(*(int *)(DAT_10060428 + 0x1420) + *(int *)(param_1[5] + 6) * 4);
      }
      SpriteSetMotion((int)param_1,local_14);
    }
    iVar2 = FUN_1003a042((int)param_1);
    if (iVar2 != 0) {
      local_8 = FUN_1003a613(param_1);
    }
    break;
  case 0x12:
    SpriteShow(DAT_10060428,param_1,*(uint *)(param_1[5] + 2),1);
    break;
  case 0x14:
  case 0x16:
    if (*(int *)(DAT_10060428 + 0x18d4) == 0) {
      FUN_1003ae96((int)param_1,*(uint *)(&DAT_1005e9c0 + (uint)*(ushort *)param_1[5] * 4));
    }
    local_8 = 0;
    break;
  case 0x15:
    local_8 = FUN_1003ae96((int)param_1,*(uint *)(param_1[5] + 2));
    break;
  case 0x17:
    FUN_10036e10(param_1,1,0);
    local_8 = FUN_1003f6a0(param_1);
  }
  return local_8;
}

