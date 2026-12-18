// rea decompile_all
// name: SmackerPlayAnimation
// address: 0x1000139d
// body: available
// range: 0x1000139d-0x1000171c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e5c801bb92b6abdc307260f5ab806595ac00f679dc5623f44e848ca70ce2194d
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\SMACKER.R32.tsv (sha256 17f886626fba0e5b6760f0aec05e02e85e542bbf54daf496ec1bedbfb2b35bc2: 1 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 1 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
SmackerPlayAnimation
          (int *param_1,undefined4 param_2,undefined4 param_3,uint param_4,uint param_5,int param_6,
          int param_7,int param_8,int param_9)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  LPSTR pCVar7;
  char *pcVar8;
  char *pcVar9;
  int local_118;
  char local_114 [260];
  uint local_10;
  LPSTR local_c;
  char *local_8;
  
                    /* 0x139d  5  SmackerPlayAnimation */
  DAT_10007174 = param_1;
  param_1[8] = param_7;
  DAT_10007174[9] = param_8;
  DAT_10007174[0x10] = param_9;
  local_8 = (char *)RtGetString(DAT_10007174[2],param_2);
  local_c = (LPSTR)RtGetString(DAT_10007174[2],param_3);
  DebugStr(s_SmackerPlayAnimation_10006030);
  if (*local_c == '\0') {
    GetPrivateProfileStringA
              (s_G_Nome_Setup_10006070,s_Source_Directory_1000605c,&DAT_10006058,local_c,0x100,
               s_7thlevel_ini_10006048);
  }
  if (*local_c == '\0') {
    pcVar2 = (char *)RtGetSignonPath(DAT_10007174[2]);
    uVar4 = 0xffffffff;
    do {
      pcVar9 = pcVar2;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar2 = pcVar9 + -uVar4;
    pcVar9 = local_114;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar9 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar9 = pcVar9 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar9 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar9 = pcVar9 + 1;
    }
  }
  else {
    uVar4 = 0xffffffff;
    pCVar7 = local_c;
    do {
      pcVar2 = pCVar7;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar2 = pCVar7 + 1;
      cVar1 = *pCVar7;
      pCVar7 = pcVar2;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar2 = pcVar2 + -uVar4;
    pcVar9 = local_114;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar9 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar9 = pcVar9 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar9 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar9 = pcVar9 + 1;
    }
    iVar6 = -1;
    pCVar7 = local_c;
    do {
      pcVar2 = pCVar7;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      pcVar2 = pCVar7 + 1;
      cVar1 = *pCVar7;
      pCVar7 = pcVar2;
    } while (cVar1 != '\0');
    *(undefined2 *)(pcVar2 + -1) = DAT_10006080;
  }
  uVar4 = 0xffffffff;
  pcVar2 = local_8;
  do {
    pcVar9 = pcVar2;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar9 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar9;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  iVar6 = -1;
  pcVar2 = local_114;
  do {
    pcVar8 = pcVar2;
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    pcVar8 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar8;
  } while (cVar1 != '\0');
  pcVar2 = pcVar9 + -uVar4;
  pcVar9 = pcVar8 + -1;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar2;
    pcVar2 = pcVar2 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar9 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    pcVar9 = pcVar9 + 1;
  }
  local_10 = 0;
  if (((param_4 & 1) == 0) && (param_4 != 0)) {
    if ((param_4 & 2) != 0) {
      local_10 = 0x2000;
    }
    if ((param_4 & 4) != 0) {
      local_10 = local_10 | 0x4000;
    }
    if ((param_4 & 8) != 0) {
      local_10 = local_10 | 0x8000;
    }
    if ((param_4 & 0x10) != 0) {
      local_10 = local_10 | 0x10000;
    }
    if ((param_4 & 0x20) != 0) {
      local_10 = local_10 | 0x20000;
    }
    if ((param_4 & 0x40) != 0) {
      local_10 = local_10 | 0x40000;
    }
    if ((param_4 & 0x80) != 0) {
      local_10 = local_10 | 0x80000;
    }
  }
  else {
    local_10 = 0xfe000;
  }
  if (param_6 == 0) {
    local_118 = -1;
  }
  else {
    local_118 = param_6;
  }
  iVar6 = Ordinal_14(local_114,DAT_10007174[0xf] | local_10 | param_5,local_118);
  DAT_10007174[1] = iVar6;
  if (DAT_10007174[1] == 0) {
    DAT_10007174[6] = 0;
    uVar3 = 0;
  }
  else {
    iVar6 = Ordinal_2(DAT_10007174[4],DAT_10007174[10],*(undefined4 *)(DAT_10007174[1] + 4),
                      *(undefined4 *)(DAT_10007174[1] + 8),DAT_10007174[0xd],DAT_10007174[0xe]);
    *DAT_10007174 = iVar6;
    if (*DAT_10007174 == 0) {
      Ordinal_18(DAT_10007174[1]);
      DAT_10007174[6] = 0;
      uVar3 = 0;
    }
    else {
      Ordinal_23(DAT_10007174[1],
                 (uint)(*(int *)(*DAT_10007174 + 0x10) - *(int *)(DAT_10007174[1] + 4)) >> 1,
                 (uint)(*(int *)(*DAT_10007174 + 0x14) - *(int *)(DAT_10007174[1] + 8)) >> 1,
                 *(undefined4 *)(*DAT_10007174 + 0x18),*(undefined4 *)(*DAT_10007174 + 0x14),
                 *(undefined4 *)(*DAT_10007174 + 0x448),*(undefined1 *)*DAT_10007174);
      DAT_10007174[6] = 1;
      uVar3 = 1;
    }
  }
  return uVar3;
}

