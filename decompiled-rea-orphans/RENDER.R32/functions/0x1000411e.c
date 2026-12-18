// rea decompile_all
// name: FUN_1000411e
// address: 0x1000411e
// body: available
// range: 0x1000411e-0x1000439c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_1000411e(char *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;
  char *local_14;
  undefined4 local_c;
  uint local_8;
  
  if (param_1 == (char *)0x0) {
    (*DAT_10041938)(0);
  }
  else {
    uVar4 = 0xffffffff;
    pcVar5 = param_1;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    do {
      local_8 = uVar4 - 1;
      if (local_8 == 0) break;
      local_14 = param_1 + (uVar4 - 2);
      uVar4 = local_8;
    } while (*local_14 != '\\');
    for (local_8 = 0; local_8 < DAT_10037908; local_8 = local_8 + 1) {
      iVar2 = lstrcmpiA(&DAT_1003d628 + local_8 * 0x14,local_14);
      if (iVar2 == 0) {
        local_c = *(undefined4 *)(&DAT_1003d638 + local_8 * 0x14);
        break;
      }
    }
    if (local_8 == DAT_10037908) {
      FUN_10003f0b();
      for (local_8 = 0; local_8 < DAT_10037908; local_8 = local_8 + 1) {
        iVar2 = lstrcmpiA(&DAT_1003d628 + local_8 * 0x14,local_14);
        if (iVar2 == 0) {
          local_c = *(undefined4 *)(&DAT_1003d638 + local_8 * 0x14);
          break;
        }
      }
    }
    uVar4 = 0xffffffff;
    pcVar5 = param_2;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    do {
      local_8 = uVar4 - 1;
      if (local_8 == 0) break;
      local_14 = param_2 + (uVar4 - 2);
      uVar4 = local_8;
    } while (*local_14 != '\\');
    for (local_8 = 0; local_8 < DAT_10037908; local_8 = local_8 + 1) {
      iVar2 = lstrcmpiA(&DAT_1003d628 + local_8 * 0x14,local_14);
      if (iVar2 == 0) {
        uVar3 = (*DAT_10041614)(*(undefined4 *)(&DAT_1003d638 + local_8 * 0x14));
        (*DAT_10041678)(local_c,uVar3);
        break;
      }
    }
    if (local_8 == DAT_10037908) {
      FUN_10003f0b();
      for (local_8 = 0; local_8 < DAT_10037908; local_8 = local_8 + 1) {
        iVar2 = lstrcmpiA(&DAT_1003d628 + local_8 * 0x14,local_14);
        if (iVar2 == 0) {
          uVar3 = (*DAT_10041614)(*(undefined4 *)(&DAT_1003d638 + local_8 * 0x14));
          (*DAT_10041678)(local_c,uVar3);
          break;
        }
      }
    }
  }
  uVar3 = (*DAT_100412e4)(local_c);
  (*DAT_10041898)(uVar3);
  return;
}

