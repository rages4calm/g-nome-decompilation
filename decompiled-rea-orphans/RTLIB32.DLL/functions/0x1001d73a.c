// rea decompile_all
// name: FUN_1001d73a
// address: 0x1001d73a
// body: available
// range: 0x1001d73a-0x1001da08 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f5d1802ca8771c8f95a0b62fbba6febf21254b2635744d813b3d719a47101d9
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RTLIB32.DLL.tsv (sha256 357a8c329b4f295cd6754d4b230738baa1cf7cb9ab3983652810d2d6f610bb4d: 70 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 70 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_1001d73a(uint *param_1)

{
  undefined1 uVar1;
  int *piVar2;
  uint uVar3;
  UINT UVar4;
  undefined4 uVar5;
  LPVOID pvVar6;
  int iVar7;
  int extraout_EDX;
  int iVar8;
  undefined4 *puVar9;
  CHAR local_164 [4];
  uint local_160;
  uint local_15c;
  undefined1 local_158;
  char local_157 [79];
  undefined4 local_108;
  
  MakeFullPath(&local_108,(uint *)(DAT_10054788 + 0x9754),param_1);
  piVar2 = ResOpenFile((LPCSTR)&local_108,0);
  *(int **)(DAT_10054788 + 0xbcc) = piVar2;
  if (*(int *)(DAT_10054788 + 0xbcc) == 0) {
    uVar3 = FUN_10022b9e(0x66,(int)&local_108);
  }
  else {
    if (local_108._1_1_ == ':') {
      local_164[0] = (CHAR)local_108;
      local_164[1] = 0x3a;
      local_164[2] = 0x5c;
      local_164[3] = 0;
      UVar4 = GetDriveTypeA(local_164);
      *(UINT *)(DAT_10054788 + 0x3ccb) = UVar4;
    }
    ResSetNotify(*(int *)(DAT_10054788 + 0xbcc),*(undefined4 *)(DAT_10054788 + 0xbe4));
    uVar5 = FUN_10046992(*(int *)(DAT_10054788 + 0xbcc));
    *(undefined4 *)(DAT_10054788 + 0x3d5f) = uVar5;
    uVar5 = ResCountResources(*(int *)(DAT_10054788 + 0xbcc),(int *)(DAT_10054788 + 0x3ceb));
    *(undefined4 *)(DAT_10054788 + 0x3d27) = uVar5;
    local_15c = *(uint *)(DAT_10054788 + 0x3d27);
    local_160 = 0;
    iVar8 = extraout_EDX;
    for (; (local_160 < 0xd && (local_15c != 0)); local_15c = local_15c - uVar3) {
      uVar3 = local_15c;
      if (0x1527 < local_15c) {
        uVar3 = 0x1528;
      }
      pvVar6 = winmalloc(uVar3 * 0xc,1);
      iVar8 = DAT_10054788;
      *(LPVOID *)(DAT_10054788 + 0x3167 + local_160 * 4) = pvVar6;
      if (*(int *)(DAT_10054788 + 0x3167 + local_160 * 4) == 0) {
        return 0;
      }
      local_160 = local_160 + 1;
    }
    puVar9 = (undefined4 *)(DAT_10054788 + 0x96f4);
    for (iVar7 = 0x14; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar9 = 0;
      puVar9 = puVar9 + 1;
    }
    local_158 = 0;
    ResGetTitle(0,iVar8,*(int *)(DAT_10054788 + 0xbcc),(undefined4 *)&local_158,0x50);
    if (local_157[0] == '\0') {
      SetWindowTextA(*(HWND *)(DAT_10054788 + 0xbe4),(LPCSTR)(DAT_10054788 + 0x9955));
    }
    else {
      lstrcpyA((LPSTR)(DAT_10054788 + 0x96f4),local_157);
      SetWindowTextA(*(HWND *)(DAT_10054788 + 0xbe4),(LPCSTR)(DAT_10054788 + 0x96f4));
    }
    uVar5 = ResGetMaxFadeColors(*(int *)(DAT_10054788 + 0xbcc));
    *(undefined4 *)(DAT_10054788 + 0x3cdf) = uVar5;
    uVar5 = ResGetMaxTransColors(*(int *)(DAT_10054788 + 0xbcc));
    *(undefined4 *)(DAT_10054788 + 0x3ce7) = uVar5;
    uVar1 = ResGetBuildType(*(int *)(DAT_10054788 + 0xbcc));
    *(undefined1 *)(DAT_10054788 + 0x94d2) = uVar1;
    uVar3 = FUN_100101c6();
  }
  return uVar3;
}

