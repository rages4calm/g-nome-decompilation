// rea decompile_all
// name: FUN_1000dc7a
// address: 0x1000dc7a
// body: available
// range: 0x1000dc7a-0x1000df37 inclusive
// range: 0x1000df3d-0x1000e17e inclusive
// range: 0x1000e184-0x1000e430 inclusive
// range: 0x1000e436-0x1000e463 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5d8a70497f50266441d353e10bfd4713ff67a4549afe008f1fec15dc06722b14
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RENDER.R32.tsv (sha256 5aaec2aa149370c2dd524a9bc35d891f1d9680574b4ddc57eb28edf420e9009a: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


LRESULT FUN_1000dc7a(HWND param_1,UINT param_2,WPARAM param_3,uint param_4)

{
  sbyte sVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  sbyte sVar12;
  ushort uVar13;
  ushort uVar14;
  LRESULT LVar15;
  bool bVar16;
  int local_48;
  int local_40;
  int local_20;
  WPARAM local_18;
  
  sVar1 = 0;
  bVar16 = false;
  local_18 = 0;
  if (*(int *)(DAT_1003d618 + 0xf8) == 0) {
    LVar15 = CallWindowProcA(*(WNDPROC *)(DAT_1003d618 + 0xf4),param_1,param_2,param_3,param_4);
    return LVar15;
  }
  if (*(int *)(DAT_1003d618 + 0x104) == 0) {
    LVar15 = CallWindowProcA(*(WNDPROC *)(DAT_1003d618 + 0xf4),param_1,param_2,param_3,param_4);
    return LVar15;
  }
  if (param_2 < 0x201) {
    if (param_2 == 0x200) {
      if (*(int *)(DAT_1003d618 + 0x114) == 0) {
        *(uint *)(DAT_1003d618 + 0x488) = (param_4 & 0xffff) - *(int *)(DAT_1003d618 + 0x490);
        *(uint *)(DAT_1003d618 + 0x48c) = (param_4 >> 0x10) - *(int *)(DAT_1003d618 + 0x494);
        *(uint *)(DAT_1003d618 + 0x490) = param_4 & 0xffff;
        *(uint *)(DAT_1003d618 + 0x494) = param_4 >> 0x10;
        LVar15 = CallWindowProcA(*(WNDPROC *)(DAT_1003d618 + 0xf4),param_1,0x200,param_3,param_4);
        return LVar15;
      }
      bVar16 = false;
      local_18 = 0;
    }
    else {
      if (param_2 != 0x100) {
LAB_1000df11:
        LVar15 = CallWindowProcA(*(WNDPROC *)(DAT_1003d618 + 0xf4),param_1,param_2,param_3,param_4);
        return LVar15;
      }
      if ((*(int *)(DAT_1003d618 + 0x118) != 0) && (param_3 == 0x13)) {
        RtRun(*(undefined4 *)(DAT_1003d618 + 0x4a8),*(undefined4 *)(DAT_1003d618 + 0x118),0,0);
        LVar15 = DefWindowProcA(param_1,0x100,0x13,param_4);
        return LVar15;
      }
      if ((param_4 & 0x40000000) != 0) {
        LVar15 = CallWindowProcA(*(WNDPROC *)(DAT_1003d618 + 0xf4),param_1,0x100,param_3,param_4);
        return LVar15;
      }
      local_18 = param_3;
    }
  }
  else if (param_2 < 0x205) {
    if (param_2 == 0x204) {
      bVar16 = *(int *)(DAT_1003d618 + 0x498) != 0;
      if (bVar16) {
        local_18 = 2;
      }
    }
    else {
      if (param_2 != 0x201) goto LAB_1000df11;
      bVar16 = *(int *)(DAT_1003d618 + 0x498) != 0;
      local_18 = (WPARAM)bVar16;
    }
  }
  else if (param_2 == 0x207) {
    bVar16 = *(int *)(DAT_1003d618 + 0x498) != 0;
    if (bVar16) {
      local_18 = 3;
    }
  }
  else {
    sVar12 = sVar1;
    if (param_2 != 0x3b5) {
      if (param_2 != 0x3b6) goto LAB_1000df11;
      sVar12 = 1;
    }
    sVar1 = sVar12 + 1;
    local_18 = param_3;
    if ((*(uint *)(DAT_1003d618 + 0x110) & 1 << sVar12) == 0) {
      return 0;
    }
  }
  uVar13 = GetKeyState(0x11);
  uVar13 = uVar13 & 0x8000;
  uVar14 = GetKeyState(0x10);
  uVar14 = uVar14 & 0x8000;
  if (*(int *)(DAT_1003d618 + 0x114) == 0) {
    *(undefined4 *)(DAT_1003d618 + 0x10c) = 1;
    iVar2 = (*(int **)(DAT_1003d618 + 0xf8))[0xb];
    iVar3 = **(int **)(DAT_1003d618 + 0xf8);
    uVar4 = *(uint *)(DAT_1003d618 + 0x104);
    iVar5 = *(int *)(DAT_1003d618 + 0x108);
    local_20 = 0;
    while ((local_20 < 2 && (*(int *)(DAT_1003d618 + 0x10c) != 0))) {
      piVar6 = *(int **)(DAT_1003d618 + 0xfc + local_20 * 4);
      iVar7 = piVar6[0xb];
      iVar8 = piVar6[10];
      iVar9 = *piVar6;
      local_48 = 0;
      while (((local_48 < iVar8 * iVar7 && (iVar10 = *(int *)(iVar9 + local_48 * 4), iVar10 != -1))
             && (*(int *)(DAT_1003d618 + 0x10c) != 0))) {
        if ((((*(WPARAM *)(iVar9 + 8 + local_48 * 4) == local_18) &&
             (((((iVar11 = *(int *)(iVar9 + 4 + local_48 * 4), sVar1 == 0 && (!bVar16)) ||
                ((iVar11 == 3 && (sVar1 == 1)))) || ((iVar11 == 6 && (sVar1 == 2)))) ||
              ((iVar11 == 4 && (bVar16)))))) &&
            (((((sVar1 != 0 || (bVar16)) || ((iVar11 == 0 && ((uVar13 == 0 && (uVar14 == 0)))))) ||
              ((iVar11 == 1 && ((uVar13 != 0 && (uVar14 == 0)))))) ||
             (((iVar11 == 2 && ((uVar14 != 0 && (uVar13 == 0)))) ||
              ((iVar11 == 5 && ((uVar13 == 0 && (uVar14 == 0)))))))))) &&
           ((*(int *)(iVar3 + (iVar10 * iVar2 + iVar5) * 4) != 0 &&
            (((uVar4 & *(uint *)(iVar3 + 4 + iVar10 * iVar2 * 4)) != 0 &&
             (iVar11 = *(int *)(iVar3 + iVar10 * iVar2 * 4), iVar11 != 0)))))) {
          RtRun(*(undefined4 *)(DAT_1003d618 + 0x4a8),iVar11,iVar10,0);
        }
        local_48 = local_48 + iVar7;
      }
      local_20 = local_20 + 1;
    }
    *(undefined4 *)(DAT_1003d618 + 0x10c) = 0;
    if (sVar1 == 0) {
      LVar15 = CallWindowProcA(*(WNDPROC *)(DAT_1003d618 + 0xf4),param_1,param_2,param_3,param_4);
    }
    else {
      LVar15 = 0;
    }
  }
  else {
    if (sVar1 == 1) {
      local_40 = FUN_1000dc33(*(undefined4 *)(DAT_1003d618 + 0x4a8),
                              *(undefined4 *)(DAT_1003d618 + 0x114),3,local_18);
    }
    else if (sVar1 == 2) {
      local_40 = FUN_1000dc33(*(undefined4 *)(DAT_1003d618 + 0x4a8),
                              *(undefined4 *)(DAT_1003d618 + 0x114),6,local_18);
    }
    else if (bVar16) {
      local_40 = FUN_1000dc33(*(undefined4 *)(DAT_1003d618 + 0x4a8),
                              *(undefined4 *)(DAT_1003d618 + 0x114),4,local_18);
    }
    else if (uVar13 == 0) {
      if (uVar14 == 0) {
        local_40 = FUN_1000dc33(*(undefined4 *)(DAT_1003d618 + 0x4a8),
                                *(undefined4 *)(DAT_1003d618 + 0x114),0,local_18);
      }
      else {
        local_40 = FUN_1000dc33(*(undefined4 *)(DAT_1003d618 + 0x4a8),
                                *(undefined4 *)(DAT_1003d618 + 0x114),2,local_18);
      }
    }
    else {
      local_40 = FUN_1000dc33(*(undefined4 *)(DAT_1003d618 + 0x4a8),
                              *(undefined4 *)(DAT_1003d618 + 0x114),1,local_18);
    }
    if (local_40 != 0) {
      *(undefined4 *)(DAT_1003d618 + 0x114) = 0;
    }
    if (param_2 == 0x200) {
      LVar15 = CallWindowProcA(*(WNDPROC *)(DAT_1003d618 + 0xf4),param_1,0x200,param_3,param_4);
    }
    else {
      LVar15 = DefWindowProcA(param_1,param_2,param_3,param_4);
    }
  }
  return LVar15;
}

