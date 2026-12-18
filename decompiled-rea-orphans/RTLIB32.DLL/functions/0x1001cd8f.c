// rea decompile_all
// name: FUN_1001cd8f
// address: 0x1001cd8f
// body: available
// range: 0x1001cd8f-0x1001d0af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f5d1802ca8771c8f95a0b62fbba6febf21254b2635744d813b3d719a47101d9
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RTLIB32.DLL.tsv (sha256 357a8c329b4f295cd6754d4b230738baa1cf7cb9ab3983652810d2d6f610bb4d: 70 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 70 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void __fastcall FUN_1001cd8f(undefined4 param_1,int param_2,uint *param_3)

{
  bool bVar1;
  uint *puVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_EDX;
  
  FUN_10024a50(DAT_10054788,param_2,
               (undefined4 *)
               (*(int *)(DAT_10054788 + 0x3cc3) * 0x1c + *(int *)(DAT_10054788 + 0x319b)),
               (undefined4 *)(DAT_10054788 + 0x9744),0x10);
  FUN_10024a50(*(int *)(DAT_10054788 + 0x319b),extraout_EDX,
               *(undefined4 **)
                (*(int *)(DAT_10054788 + 0x319b) + 0x10 + *(int *)(DAT_10054788 + 0x3cc3) * 0x1c),
               (undefined4 *)(DAT_10054788 + 0x3e2f),0x4e24);
  *(undefined4 *)(DAT_10054788 + 0x3e1b) = *(undefined4 *)(DAT_10054788 + 0x3cc3);
  if (*(char *)(DAT_10054788 + 0x94b2) != '\0') {
    bVar1 = AudioStopCD(*(undefined4 *)(DAT_10054788 + 0xb9c));
    *(bool *)(DAT_10054788 + 0x94b2) = bVar1;
  }
  puVar2 = SkipPath(param_3);
  SpriteSetTopMost(*(int *)(DAT_10054788 + 0xbd4),*(int **)(DAT_10054788 + 0xbe0));
  SpriteSetClipBox(*(int *)(DAT_10054788 + 0xbd4),(undefined4 *)0x0);
  FUN_1003c1a6(*(int *)(DAT_10054788 + 0xbd4),(undefined4 *)0x0);
  SpriteSetSendMsg(*(int *)(DAT_10054788 + 0xbd4),0);
  if (*(char *)(DAT_10054788 + 0x94cc) == '\0') {
    SpriteSetBkgTransparent(*(int *)(DAT_10054788 + 0xbd4),1);
  }
  FUN_1000c311(100);
  FUN_10011553();
  FUN_1000fda2(2,puVar2);
  FUN_10022b5c(0x52c);
  FUN_10022b5c(0x52d);
  FUN_10022b5c(0x4c9);
  SpriteSetBackground(*(int *)(DAT_10054788 + 0xbd4),0,(undefined4 *)0x0);
  SpriteResetLibrary(*(int *)(DAT_10054788 + 0xbd4));
  AudioResetLibrary(*(int *)(DAT_10054788 + 0xb9c));
  SpriteSetSendMsg(*(int *)(DAT_10054788 + 0xbd4),1);
  if (*(int *)(DAT_10054788 + 0x314f) != 0) {
    uVar3 = winfree(*(LPCVOID *)(DAT_10054788 + 0x314f));
    *(undefined4 *)(DAT_10054788 + 0x314f) = uVar3;
  }
  if (*(char *)(DAT_10054788 + 0x94b2) != '\0') {
    bVar1 = AudioStopCD(*(undefined4 *)(DAT_10054788 + 0xb9c));
    *(bool *)(DAT_10054788 + 0x94b2) = bVar1;
  }
  if (*(int *)(DAT_10054788 + 0xbcc) != 0) {
    ResCloseFile(*(int **)(DAT_10054788 + 0xbcc));
  }
  *(undefined4 *)(DAT_10054788 + 0xbcc) = 0;
  FUN_1000ff2d();
  *(undefined1 *)(DAT_10054788 + 0x94bc) = 1;
  FUN_10022f80(*(HDC *)(DAT_10054788 + 0xbc4));
  iVar4 = FUN_1001d0d4(puVar2,1);
  if (iVar4 != 0) {
    if (*(int *)(DAT_10054788 + 0xbe0) != 0) {
      SpriteBreakLoops(*(int *)(DAT_10054788 + 0xbe0),1);
    }
    if (*(char *)(DAT_10054788 + 0x94bb) != '\0') {
      FUN_1000c119(100);
    }
  }
  FUN_1001d0b0();
  if ((*(char *)(DAT_10054788 + 0x94bb) != '\0') && (*(char *)(DAT_10054788 + 0x94cc) == '\0')) {
    SpriteSetBkgTransparent(*(int *)(DAT_10054788 + 0xbd4),0);
  }
  return;
}

