// rea decompile_all
// name: FUN_1001dd15
// address: 0x1001dd15
// body: available
// range: 0x1001dd15-0x1001df52 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_1001dd15(uint *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  DWORD DVar3;
  uint *puVar4;
  BOOL BVar5;
  undefined4 *puVar6;
  
  iVar1 = FUN_1001df53(param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    *(undefined1 *)(DAT_10054788 + 0x94b9) = 0;
    DVar3 = timeGetTime();
    FUN_10024ce0(DVar3);
    iVar1 = DAT_10054788;
    *(undefined4 *)(DAT_10054788 + 0x95e3) = 0;
    *(undefined4 *)(iVar1 + 0x95e7) = 0;
    *(undefined4 *)(iVar1 + 0x95eb) = 0;
    *(undefined4 *)(iVar1 + 0x95ef) = 0;
    iVar1 = DAT_10054788;
    *(undefined4 *)(DAT_10054788 + 0xb84) = 0;
    *(undefined4 *)(iVar1 + 0xb88) = 0;
    *(undefined4 *)(iVar1 + 0xb8c) = 0;
    *(undefined4 *)(iVar1 + 0xb90) = 0;
    *(undefined4 *)(iVar1 + 0xb94) = 0;
    puVar6 = (undefined4 *)(DAT_10054788 + 0x8c53);
    for (iVar1 = 0x75; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    puVar6 = (undefined4 *)(DAT_10054788 + 0x3d63);
    for (iVar1 = 0x22; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    puVar6 = (undefined4 *)(DAT_10054788 + 0xbe8);
    for (iVar1 = 0x2f5; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    *(undefined2 *)puVar6 = 0;
    *(undefined1 *)((int)puVar6 + 2) = 0;
    *(undefined1 *)(DAT_10054788 + 0x94e2) = 0;
    if ((param_2 != 0) && (iVar1 = FUN_1001b3a0(), iVar1 == 0)) {
      return 0;
    }
    FUN_1001e099();
    puVar4 = SkipPath(param_1);
    if (*(char *)(DAT_10054788 + 0x94cc) == '\0') {
      SpriteSetBkgTransparent(*(int *)(DAT_10054788 + 0xbd4),1);
    }
    DVar3 = timeGetTime();
    *(DWORD *)(DAT_10054788 + 0xb68) = DVar3;
    FUN_10022f80(*(HDC *)(DAT_10054788 + 0xbc4));
    iVar1 = FUN_1001d0d4(puVar4,0);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      FUN_1000fda2(1,puVar4);
      SpriteSetTopMost(*(int *)(DAT_10054788 + 0xbd4),*(int **)(DAT_10054788 + 0xbe0));
      BVar5 = IsWindowVisible(*(HWND *)(DAT_10054788 + 0xbe4));
      if (BVar5 == 0) {
        ShowWindow(*(HWND *)(DAT_10054788 + 0xbe4),5);
        UpdateWindow(*(HWND *)(DAT_10054788 + 0xbe4));
      }
      if ((*(char *)(DAT_10054788 + 0x94bb) != '\0') &&
         (FUN_1000c119((-(uint)(*(char *)(DAT_10054788 + 0x94ca) == '\0') & 99) + 1),
         *(char *)(DAT_10054788 + 0x94cc) == '\0')) {
        SpriteSetBkgTransparent(*(int *)(DAT_10054788 + 0xbd4),0);
      }
      uVar2 = 1;
    }
  }
  return uVar2;
}

