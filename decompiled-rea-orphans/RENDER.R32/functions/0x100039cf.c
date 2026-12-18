// rea decompile_all
// name: FUN_100039cf
// address: 0x100039cf
// body: available
// range: 0x100039cf-0x10003c7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_100039cf(char *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  uint local_24;
  uint local_20;
  char *local_1c;
  
  uVar6 = 0xffffffff;
  pcVar8 = param_1;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  do {
    local_20 = uVar6 - 1;
    if (local_20 == 0) break;
    local_1c = param_1 + (uVar6 - 2);
    uVar6 = local_20;
  } while (*local_1c != '\\');
  for (local_20 = 0; local_20 < DAT_10037908; local_20 = local_20 + 1) {
    iVar2 = lstrcmpiA(&DAT_1003d628 + local_20 * 0x14,local_1c);
    if (iVar2 == 0) {
      return;
    }
  }
  iVar2 = ResExpandBitmapRec(*(undefined4 *)(DAT_1003d618 + 0xa8),param_1 + param_2,
                             param_1 + param_2 + 0x18);
  if ((*(int *)(iVar2 + 4) != 0x80) || ((*(byte *)(iVar2 + 0xc) & 0x7f) != 0)) {
    DebugStr(s_Width_Height_is_wrong_for__s_10037914,local_1c);
  }
  uVar3 = (*DAT_100412bc)(*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0xc));
  iVar4 = (*DAT_100415b0)(uVar3);
  iVar5 = (*DAT_100415b4)(uVar3);
  if ((*(byte *)(iVar2 + 0x10) & 0x40) == 0) {
    for (local_20 = 0; local_20 < *(uint *)(iVar2 + 0xc); local_20 = local_20 + 1) {
      for (local_24 = 0; local_24 < *(uint *)(iVar2 + 8); local_24 = local_24 + 1) {
        *(undefined1 *)(((*(int *)(iVar2 + 0xc) - local_20) + -1) * iVar5 + local_24 + iVar4) =
             *(undefined1 *)(*(int *)(iVar2 + 8) * local_20 + local_24 + *(int *)(iVar2 + 0x20));
      }
    }
  }
  else {
    for (local_20 = 0; local_20 < *(uint *)(iVar2 + 0xc); local_20 = local_20 + 1) {
      for (local_24 = 0; local_24 < *(uint *)(iVar2 + 8); local_24 = local_24 + 1) {
        *(undefined1 *)(local_20 * iVar5 + local_24 + iVar4) =
             *(undefined1 *)(*(int *)(iVar2 + 8) * local_20 + local_24 + *(int *)(iVar2 + 0x20));
      }
    }
  }
  (*DAT_10041728)(uVar3,iVar4);
  winfree(iVar2);
  uVar3 = (*DAT_100412d0)(uVar3);
  uVar6 = 0xffffffff;
  do {
    pcVar8 = local_1c;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar8 = local_1c + 1;
    cVar1 = *local_1c;
    local_1c = pcVar8;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  pcVar8 = pcVar8 + -uVar6;
  pcVar9 = &DAT_1003d628 + DAT_10037908 * 0x14;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar9 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar9 = pcVar9 + 1;
  }
  *(undefined4 *)(&DAT_1003d638 + DAT_10037908 * 0x14) = uVar3;
  DAT_10037908 = DAT_10037908 + 1;
  if (500 < DAT_10037908) {
    DebugStr(s_Error__Maximum_textures_exceeded_10037934);
  }
  return;
}

