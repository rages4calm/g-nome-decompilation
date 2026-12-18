// rea decompile_all
// name: RangeJoystickAxis
// address: 0x1000d184
// body: available
// range: 0x1000d184-0x1000d56e inclusive
// range: 0x1000d574-0x1000d593 inclusive
// range: 0x1000d5c4-0x1000d6e6 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5d8a70497f50266441d353e10bfd4713ff67a4549afe008f1fec15dc06722b14
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RENDER.R32.tsv (sha256 5aaec2aa149370c2dd524a9bc35d891f1d9680574b4ddc57eb28edf420e9009a: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl
RangeJoystickAxis(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                 int param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  DWORD local_218;
  undefined4 local_20c [9];
  int local_1e8;
  int local_1e4;
  int local_1e0;
  int local_1dc;
  int local_1d8;
  int local_1d4;
  int local_1c4;
  int local_1c0;
  int local_1bc;
  int local_1b8;
  int local_1b4;
  int local_1b0;
  int local_78;
  UINT local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64 [4];
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  joyinfoex_tag local_44;
  int *local_10;
  int local_c;
  undefined4 local_8;
  
                    /* 0xd184  156  RangeJoystickAxis */
  DAT_1003d618 = &DAT_1003cf38;
  if (_DAT_1003d048 == 0) {
    return -1;
  }
  local_8 = 0;
  local_10 = (int *)RtGetResource(DAT_1003d3e0,param_2);
  local_10 = (int *)*local_10;
  local_78 = local_10[0xb];
  local_6c = local_10[10] * local_78;
  iVar1 = *local_10;
  local_68 = 0;
  while( true ) {
    if (local_6c <= local_68) goto LAB_1000d301;
    if (param_3 == -1) {
      return 0;
    }
    if (*(int *)(iVar1 + local_68 * 4) == param_3) break;
    local_68 = local_68 + local_78;
  }
  local_8 = *(undefined4 *)(iVar1 + 8 + local_68 * 4);
  if (*(int *)(iVar1 + 4 + local_68 * 4) == 3) {
    local_74 = 0;
    puVar3 = DAT_1003d618 + 0x47;
    puVar5 = local_20c;
    for (iVar1 = 0x65; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    piVar4 = DAT_1003d618 + 0x111;
    piVar6 = local_64;
    for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
      *piVar6 = *piVar4;
      piVar4 = piVar4 + 1;
      piVar6 = piVar6 + 1;
    }
  }
  else {
    if (*(int *)(iVar1 + 4 + local_68 * 4) != 6) {
      return -1;
    }
    local_74 = 1;
    puVar3 = DAT_1003d618 + 0xac;
    puVar5 = local_20c;
    for (iVar1 = 0x65; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    piVar4 = DAT_1003d618 + 0x117;
    piVar6 = local_64;
    for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
      *piVar6 = *piVar4;
      piVar4 = piVar4 + 1;
      piVar6 = piVar6 + 1;
    }
  }
LAB_1000d301:
  local_44.dwFlags = 0xff;
  local_44.dwSize = 0x34;
  joyGetPosEx(local_74,&local_44);
  switch(local_8) {
  case 1:
    local_4c = local_64[0];
    local_48 = local_1e4;
    local_70 = local_1e8;
    local_218 = (local_1e4 - local_44.dwXpos) + local_1e8;
    break;
  case 2:
    local_218 = local_44.dwXpos;
    local_4c = local_64[0];
    local_48 = local_1e4;
    local_70 = local_1e8;
    break;
  case 3:
    local_4c = local_64[1];
    local_48 = local_1dc;
    local_70 = local_1e0;
    local_218 = (local_1dc - local_44.dwYpos) + local_1e0;
    break;
  case 4:
    local_218 = local_44.dwYpos;
    local_4c = local_64[1];
    local_48 = local_1dc;
    local_70 = local_1e0;
    break;
  case 5:
    local_4c = local_64[2];
    local_48 = local_1d4;
    local_70 = local_1d8;
    local_218 = (local_1d4 - local_44.dwZpos) + local_1d8;
    break;
  case 6:
    local_218 = local_44.dwZpos;
    local_4c = local_64[2];
    local_48 = local_1d4;
    local_70 = local_1d8;
    break;
  case 7:
    local_4c = local_64[3];
    local_48 = local_1c0;
    local_70 = local_1c4;
    local_218 = (local_1c0 - local_44.dwRpos) + local_1c4;
    break;
  case 8:
    local_218 = local_44.dwRpos;
    local_4c = local_64[3];
    local_48 = local_1c0;
    local_70 = local_1c4;
    break;
  case 9:
    local_4c = local_54;
    local_48 = local_1b8;
    local_70 = local_1bc;
    local_218 = (local_1b8 - local_44.dwUpos) + local_1bc;
    break;
  case 10:
    local_218 = local_44.dwUpos;
    local_4c = local_54;
    local_48 = local_1b8;
    local_70 = local_1bc;
    break;
  case 0xb:
    local_4c = local_50;
    local_48 = local_1b0;
    local_70 = local_1b4;
    local_218 = (local_1b0 - local_44.dwVpos) + local_1b4;
    break;
  case 0xc:
    local_218 = local_44.dwVpos;
    local_4c = local_50;
    local_48 = local_1b0;
    local_70 = local_1b4;
    break;
  default:
    return -1;
  }
  if ((local_48 == 0) && (local_70 == 0)) {
    return 0;
  }
  if (param_6 == 0) {
    local_c = (int)((param_5 - param_4) * local_218) / (local_48 - local_70);
  }
  else {
    iVar1 = (local_48 - local_70) / 5;
    uVar2 = (int)(local_218 - local_4c) >> 0x1f;
    if ((int)((local_218 - local_4c ^ uVar2) - uVar2) < iVar1) {
      local_c = 0;
    }
    else if ((int)local_218 < local_4c) {
      if (param_4 < 0) {
        local_c = param_4 + (int)(((local_218 + iVar1) - (local_70 + iVar1)) * param_4) /
                            ((local_70 + iVar1) - local_4c);
      }
      else {
        local_c = param_4;
      }
    }
    else {
      local_c = (int)(((local_218 - iVar1) - local_4c) * param_5) / ((local_48 - iVar1) - local_4c);
    }
  }
  return local_c;
}

