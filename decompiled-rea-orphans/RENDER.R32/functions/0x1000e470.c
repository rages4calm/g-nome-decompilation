// rea decompile_all
// name: BFDrawText
// address: 0x1000e470
// body: available
// range: 0x1000e470-0x1000e959 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 __cdecl
BFDrawText(undefined4 param_1,undefined4 param_2,int param_3,int param_4,uint param_5,byte param_6,
          undefined4 param_7)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  undefined4 *puVar11;
  int local_a8;
  int local_a0;
  int local_90;
  int local_88;
  uint local_80;
  uint local_7c;
  uint local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined1 local_60 [4];
  int local_5c;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
                    /* 0xe470  14  BFDrawText */
  local_a0 = 0;
  local_7c = 0;
  local_80 = 0;
  DAT_1003d618 = &DAT_1003cf38;
  pcVar4 = (char *)RtGetString(DAT_1003d3e0,param_7);
  RtLoad(DAT_1003d618[0x12a],param_2);
  iVar5 = RtGetResource(DAT_1003d618[0x12a],param_2);
  SpriteGetInfo(*(undefined4 *)(iVar5 + 4),local_60);
  uVar8 = 0xffffffff;
  pcVar10 = pcVar4;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  iVar5 = ~uVar8 - 1;
  if ((local_5c == 0) || (~uVar8 == 1)) {
    uVar6 = 0;
  }
  else {
    if ((param_6 & 0x20) != 0) {
      uVar9 = *(int *)(local_5c + 8) * *(int *)(local_5c + 0xc);
      puVar11 = *(undefined4 **)(local_5c + 0x20);
      for (uVar8 = uVar9 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *puVar11 = 0;
        puVar11 = puVar11 + 1;
      }
      for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined1 *)puVar11 = 0;
        puVar11 = (undefined4 *)((int)puVar11 + 1);
      }
    }
    for (local_88 = 0; local_88 < iVar5; local_88 = local_88 + 1) {
      local_90 = _toupper((int)pcVar4[local_88]);
      local_90 = local_90 + -0x20;
      if ((local_90 < 0) || (0x3a < local_90)) {
        local_90 = 0;
      }
      RtLoad(DAT_1003d618[0x12a],param_3 + local_90);
      piVar7 = (int *)RtGetResource(DAT_1003d618[0x12a],param_3 + local_90);
      iVar2 = *piVar7;
      if (iVar2 == 0) {
        return 0;
      }
      if (local_80 < *(uint *)(iVar2 + 0xc)) {
        local_80 = *(uint *)(iVar2 + 0xc);
      }
      local_7c = local_7c + *(int *)(iVar2 + 4) + 1;
    }
    if (*(uint *)(local_5c + 8) < local_7c) {
      uVar6 = 0;
    }
    else {
      local_78 = 0;
      iVar2 = *(int *)(local_5c + 0xc);
      if ((param_6 & 2) == 0) {
        if ((param_6 & 4) != 0) {
          local_78 = (*(int *)(local_5c + 8) - local_7c) - 1;
        }
      }
      else {
        local_78 = *(int *)(local_5c + 8) - local_7c >> 1;
      }
      if ((param_6 & 0x40) != 0) {
        local_74 = local_24;
        local_70 = local_20;
        local_6c = local_1c;
        local_68 = local_18;
      }
      if ((-1 < (int)param_5) && ((int)param_5 < 0x100)) {
        SpriteDibSet(local_5c,local_78,0,local_7c,*(undefined4 *)(local_5c + 0xc),param_5);
      }
      for (local_88 = 0; local_88 < iVar5; local_88 = local_88 + 1) {
        local_90 = _toupper((int)pcVar4[local_88]);
        local_90 = local_90 + -0x20;
        if ((local_90 < 0) || (0x3a < local_90)) {
          local_90 = 0;
        }
        RtLoad(DAT_1003d618[0x12a],param_3 + local_90);
        piVar7 = (int *)RtGetResource(DAT_1003d618[0x12a],param_3 + local_90);
        iVar3 = *piVar7;
        if (iVar3 == 0) {
          return 0;
        }
        SpriteDibMerge(local_5c,iVar3,*(undefined4 *)(iVar3 + 4),*(undefined4 *)(iVar3 + 0xc),
                       local_78 + local_a0,iVar2 - local_80 >> 1,0,0);
        local_a0 = *(int *)(iVar3 + 4) + local_a0 + 1;
      }
      if ((-1 < param_4) && (param_4 < 0x100)) {
        iVar5 = *(int *)(local_5c + 8);
        iVar2 = *(int *)(local_5c + 0xc);
        iVar3 = *(int *)(local_5c + 0x20);
        for (local_a8 = 0; local_a8 < iVar5 * iVar2; local_a8 = local_a8 + 1) {
          if ((*(char *)(local_a8 + iVar3) != '\0') && (*(byte *)(local_a8 + iVar3) != param_5)) {
            *(undefined1 *)(local_a8 + iVar3) = (undefined1)param_4;
          }
        }
      }
      if ((param_6 & 0x40) != 0) {
        BFRepaintRect(param_1,local_74,local_70,local_6c,local_68);
      }
      uVar6 = 1;
    }
  }
  return uVar6;
}

