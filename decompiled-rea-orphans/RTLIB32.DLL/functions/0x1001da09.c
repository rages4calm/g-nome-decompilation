// rea decompile_all
// name: FUN_1001da09
// address: 0x1001da09
// body: available
// range: 0x1001da09-0x1001dd14 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f5d1802ca8771c8f95a0b62fbba6febf21254b2635744d813b3d719a47101d9
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RTLIB32.DLL.tsv (sha256 357a8c329b4f295cd6754d4b230738baa1cf7cb9ab3983652810d2d6f610bb4d: 70 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 70 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_1001da09(uint *param_1)

{
  uint *lpString1;
  int iVar1;
  LPVOID pvVar2;
  LPVOID pvVar3;
  undefined4 uVar4;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int iVar5;
  int extraout_EDX_02;
  
  lpString1 = SkipPath(param_1);
  *(undefined4 *)(DAT_10054788 + 0x3cc3) = 0;
  iVar5 = extraout_EDX;
  while ((*(uint *)(DAT_10054788 + 0x3cc3) < *(uint *)(DAT_10054788 + 0x3d2f) &&
         (iVar1 = lstrcmpiA((LPCSTR)lpString1,
                            (LPCSTR)(*(int *)(DAT_10054788 + 0x3cc3) * 0x1c +
                                    *(int *)(DAT_10054788 + 0x319b))), iVar5 = extraout_EDX_00,
         iVar1 != 0))) {
    *(int *)(DAT_10054788 + 0x3cc3) = *(int *)(DAT_10054788 + 0x3cc3) + 1;
  }
  if (*(uint *)(DAT_10054788 + 0x3d2f) <= *(uint *)(DAT_10054788 + 0x3cc3)) {
    pvVar2 = winrealloc(*(LPCVOID *)(DAT_10054788 + 0x319b),
                        (*(int *)(DAT_10054788 + 0x3d2f) + 1) * 0x1c,0);
    if (pvVar2 == (LPVOID)0x0) {
      return 0;
    }
    *(LPVOID *)(DAT_10054788 + 0x319b) = pvVar2;
    pvVar3 = winmalloc(0x4e24,1);
    if (pvVar3 == (LPVOID)0x0) {
      return 0;
    }
    *(undefined4 *)((int)pvVar2 + *(int *)(DAT_10054788 + 0x3cc3) * 0x1c + 0x18) = 0;
    *(LPVOID *)((int)pvVar2 + *(int *)(DAT_10054788 + 0x3cc3) * 0x1c + 0x10) = pvVar3;
    uVar4 = ResCountStrings(*(int *)(DAT_10054788 + 0xbcc));
    *(undefined4 *)((int)pvVar2 + *(int *)(DAT_10054788 + 0x3cc3) * 0x1c + 0x14) = uVar4;
    if (*(int *)((int)pvVar2 + *(int *)(DAT_10054788 + 0x3cc3) * 0x1c + 0x14) != 0) {
      pvVar3 = winmalloc(*(int *)((int)pvVar2 + *(int *)(DAT_10054788 + 0x3cc3) * 0x1c + 0x14) << 8,
                         1);
      *(LPVOID *)((int)pvVar2 + *(int *)(DAT_10054788 + 0x3cc3) * 0x1c + 0x18) = pvVar3;
      if (*(int *)((int)pvVar2 + *(int *)(DAT_10054788 + 0x3cc3) * 0x1c + 0x18) == 0) {
        return 0;
      }
    }
    lstrcpyA((LPSTR)(*(int *)(DAT_10054788 + 0x3d2f) * 0x1c + *(int *)(DAT_10054788 + 0x319b)),
             (LPCSTR)lpString1);
    ResEnumVariables(*(int *)(DAT_10054788 + 0xbcc),FUN_1001caf0);
    *(undefined4 *)(DAT_10054788 + 0x3cc3) = *(undefined4 *)(DAT_10054788 + 0x3d2f);
    *(int *)(DAT_10054788 + 0x3d2f) = *(int *)(DAT_10054788 + 0x3d2f) + 1;
    iVar5 = extraout_EDX_01;
  }
  FUN_10024a50(DAT_10054788,iVar5,(undefined4 *)(DAT_10054788 + 0x9744),
               (undefined4 *)
               (*(int *)(DAT_10054788 + 0x3cc3) * 0x1c + *(int *)(DAT_10054788 + 0x319b)),0x10);
  FUN_10024a50(*(int *)(DAT_10054788 + 0x319b),extraout_EDX_02,(undefined4 *)(DAT_10054788 + 0x3e2f)
               ,*(undefined4 **)
                 (*(int *)(DAT_10054788 + 0x319b) + 0x10 + *(int *)(DAT_10054788 + 0x3cc3) * 0x1c),
               0x4e24);
  SpriteSetVarTable(*(int *)(DAT_10054788 + 0xbd4),DAT_10054788 + 0x3e2f);
  return 1;
}

