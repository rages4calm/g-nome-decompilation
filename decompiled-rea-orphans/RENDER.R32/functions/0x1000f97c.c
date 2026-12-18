// rea decompile_all
// name: FileFindFirst
// address: 0x1000f97c
// body: available
// range: 0x1000f97c-0x1000fb22 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int __cdecl FileFindFirst(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  HANDLE pvVar2;
  BOOL BVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  CHAR *pCVar8;
  char *pcVar9;
  char *pcVar10;
  CHAR *pCVar11;
  int local_14c;
  _WIN32_FIND_DATAA local_148;
  char *local_8;
  
                    /* 0xf97c  57  FileFindFirst */
  DAT_1003d618 = &DAT_1003cf38;
  DAT_10040058._0_1_ = 0;
  if (param_4 != 0) {
    uVar5 = 0xffffffff;
    pcVar4 = (char *)&DAT_1003fd48;
    do {
      pcVar10 = pcVar4;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar10 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar10;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    pcVar4 = pcVar10 + -uVar5;
    pcVar10 = (char *)&DAT_10040058;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar10 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar10 = pcVar10 + 1;
    }
  }
  local_8 = (char *)RtGetString(DAT_1003d618[0x12a],param_2);
  uVar5 = 0xffffffff;
  pcVar4 = local_8;
  do {
    pcVar10 = pcVar4;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar10 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar10;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  iVar7 = -1;
  pcVar4 = (char *)&DAT_10040058;
  do {
    pcVar9 = pcVar4;
    if (iVar7 == 0) break;
    iVar7 = iVar7 + -1;
    pcVar9 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar9;
  } while (cVar1 != '\0');
  pcVar4 = pcVar10 + -uVar5;
  pcVar10 = pcVar9 + -1;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar10 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar10 = pcVar10 + 1;
  }
  pvVar2 = FindFirstFileA((LPCSTR)&DAT_10040058,&local_148);
  DAT_1003d618[0x3c] = pvVar2;
  if (DAT_1003d618[0x3c] != -1) {
    local_14c = 1;
    while (BVar3 = FindNextFileA((HANDLE)DAT_1003d618[0x3c],&local_148), BVar3 == 1) {
      local_14c = local_14c + 1;
    }
    FindClose((HANDLE)DAT_1003d618[0x3c]);
    pvVar2 = FindFirstFileA((LPCSTR)&DAT_10040058,&local_148);
    DAT_1003d618[0x3c] = pvVar2;
    if (DAT_1003d618[0x3c] != -1) {
      pcVar4 = (char *)RtGetVariableString(DAT_1003d618[0x12a],param_3);
      uVar5 = 0xffffffff;
      pCVar8 = local_148.cFileName;
      do {
        pCVar11 = pCVar8;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pCVar11 = pCVar8 + 1;
        cVar1 = *pCVar8;
        pCVar8 = pCVar11;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      pCVar8 = pCVar11 + -uVar5;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar4 = *(undefined4 *)pCVar8;
        pCVar8 = pCVar8 + 4;
        pcVar4 = pcVar4 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar4 = *pCVar8;
        pCVar8 = pCVar8 + 1;
        pcVar4 = pcVar4 + 1;
      }
      return local_14c;
    }
  }
  return 0;
}

