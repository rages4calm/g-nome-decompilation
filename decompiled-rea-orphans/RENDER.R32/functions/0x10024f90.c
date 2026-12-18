// rea decompile_all
// name: FUN_10024f90
// address: 0x10024f90
// body: available
// range: 0x10024f90-0x10024fdc inclusive
// range: 0x10024fde-0x10024ffe inclusive
// range: 0x10025000-0x10025016 inclusive
// range: 0x10025018-0x10025030 inclusive
// range: 0x10025032-0x100250aa inclusive
// range: 0x100250ac-0x10025140 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_10024f90(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 undefined1 param_7)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined1 *puVar10;
  undefined2 *puVar11;
  bool bVar12;
  bool bVar13;
  
  iVar7 = param_4;
  iVar9 = param_3;
  if (param_4 < param_2) {
    LOCK();
    param_4 = param_2;
    UNLOCK();
    param_2 = iVar7;
    LOCK();
    param_3 = param_1;
    UNLOCK();
    param_1 = iVar9;
  }
  iVar9 = param_1 + param_2 * param_5;
  uVar3 = param_4 - param_2;
  uVar6 = param_3 - param_1;
  if (uVar6 == 0) {
    puVar10 = (undefined1 *)(iVar9 + param_6);
    do {
      *puVar10 = param_7;
      puVar10 = puVar10 + param_5;
      uVar3 = uVar3 - 1;
    } while (-1 < (int)uVar3);
  }
  else {
    iVar7 = 1;
    if ((int)uVar6 < 0) {
      iVar7 = -1;
      uVar6 = -uVar6;
    }
    if (uVar3 == 0) {
      puVar11 = (undefined2 *)(iVar9 + param_6);
      if (iVar7 < 0) {
        puVar11 = (undefined2 *)((int)puVar11 - uVar6);
      }
      for (uVar3 = uVar6 + 1 >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar11 = CONCAT11(param_7,param_7);
        puVar11 = puVar11 + 1;
      }
      for (uVar3 = (uint)((uVar6 + 1 & 1) != 0); uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined1 *)puVar11 = param_7;
        puVar11 = (undefined2 *)((int)puVar11 + 1);
      }
    }
    else if (uVar3 == uVar6) {
      puVar10 = (undefined1 *)(iVar9 + param_6);
      do {
        *puVar10 = param_7;
        puVar10 = puVar10 + iVar7 + param_5;
        uVar3 = uVar3 - 1;
      } while (-1 < (int)uVar3);
    }
    else if (uVar6 < uVar3) {
      puVar10 = (undefined1 *)(iVar9 + param_6);
      uVar2 = uVar3 / uVar6;
      uVar1 = (uVar3 % uVar6) * 2;
      uVar4 = (uVar2 >> 1) + 1;
      iVar9 = uVar3 % uVar6 + uVar6 * -2 + uVar6;
      uVar3 = uVar4;
      if (((uVar2 & 1) == 0) && (iVar9 = iVar9 - uVar6, uVar1 == 0)) {
        uVar3 = uVar2 >> 1;
      }
      do {
        *puVar10 = param_7;
        puVar10 = puVar10 + param_5;
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
      puVar10 = puVar10 + iVar7;
      if (1 < uVar6) {
        uVar3 = iVar9 - 1;
        uVar8 = uVar6 >> 1;
        if ((uVar6 & 1) == 0) goto LAB_10025117;
        do {
          bVar13 = CARRY4(uVar3,uVar1);
          uVar3 = uVar3 + uVar1;
          uVar5 = uVar2;
          if (bVar13) {
            uVar5 = uVar2 + 1;
            uVar3 = uVar3 + uVar6 * -2;
          }
          do {
            *puVar10 = param_7;
            puVar10 = puVar10 + param_5;
            uVar5 = uVar5 - 1;
          } while (uVar5 != 0);
          puVar10 = puVar10 + iVar7;
LAB_10025117:
          bVar13 = CARRY4(uVar3,uVar1);
          uVar3 = uVar3 + uVar1;
          uVar5 = uVar2;
          if (bVar13) {
            uVar5 = uVar2 + 1;
            uVar3 = uVar3 + uVar6 * -2;
          }
          do {
            *puVar10 = param_7;
            puVar10 = puVar10 + param_5;
            uVar5 = uVar5 - 1;
          } while (uVar5 != 0);
          puVar10 = puVar10 + iVar7;
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
      }
      do {
        *puVar10 = param_7;
        puVar10 = puVar10 + param_5;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
    else {
      puVar10 = (undefined1 *)(iVar9 + param_6);
      bVar13 = iVar7 < 0;
      uVar2 = uVar6 / uVar3;
      uVar1 = (uVar6 % uVar3) * 2;
      iVar9 = uVar6 % uVar3 - uVar3;
      uVar4 = (uVar2 >> 1) + 1;
      uVar6 = uVar4;
      if (((uVar2 & 1) == 0) && (iVar9 = iVar9 - uVar3, uVar1 == 0)) {
        uVar6 = uVar2 >> 1;
      }
      for (; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar10 = param_7;
        puVar10 = puVar10 + (uint)bVar13 * -2 + 1;
      }
      puVar10 = puVar10 + param_5;
      if (1 < uVar3) {
        uVar6 = iVar9 - 1;
        uVar8 = uVar3 >> 1;
        if ((uVar3 & 1) == 0) goto LAB_1002508f;
        do {
          bVar12 = CARRY4(uVar6,uVar1);
          uVar6 = uVar6 + uVar1;
          uVar5 = uVar2;
          if (bVar12) {
            uVar5 = uVar2 + 1;
            uVar6 = uVar6 + uVar3 * -2;
          }
          for (; uVar5 != 0; uVar5 = uVar5 - 1) {
            *puVar10 = param_7;
            puVar10 = puVar10 + (uint)bVar13 * -2 + 1;
          }
          puVar10 = puVar10 + param_5;
LAB_1002508f:
          bVar12 = CARRY4(uVar6,uVar1);
          uVar6 = uVar6 + uVar1;
          uVar5 = uVar2;
          if (bVar12) {
            uVar5 = uVar2 + 1;
            uVar6 = uVar6 + uVar3 * -2;
          }
          for (; uVar5 != 0; uVar5 = uVar5 - 1) {
            *puVar10 = param_7;
            puVar10 = puVar10 + (uint)bVar13 * -2 + 1;
          }
          puVar10 = puVar10 + param_5;
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
      }
      for (; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar10 = param_7;
        puVar10 = puVar10 + (uint)bVar13 * -2 + 1;
      }
    }
  }
  return;
}

