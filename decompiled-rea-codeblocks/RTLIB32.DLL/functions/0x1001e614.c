// rea decompile_all
// name: FUN_1001e614
// address: 0x1001e614
// body: available
// range: 0x1001e614-0x1001e9a0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_1001e614(void)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint local_2c;
  undefined1 local_28 [36];
  
  if (*(int *)(DAT_10054788 + 0x3d53) != 0) {
    puVar4 = (undefined4 *)local_28;
    for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    *(undefined2 *)puVar4 = 0;
    local_28._2_4_ = *(undefined4 *)(DAT_10054788 + 0x3d53);
    *(undefined4 *)(DAT_10054788 + 0x3d53) = 0;
    FUN_1001f12d((int)local_28);
  }
  FUN_10022f80(*(HDC *)(DAT_10054788 + 0xbc4));
  if (*(char *)(DAT_10054788 + 0x94b9) != '\0') {
    iVar3 = FUN_1003b6da(*(int *)(DAT_10054788 + 0xbd4),0);
    *(char *)(DAT_10054788 + 0x94b9) = (char)iVar3;
  }
  if (*(char *)(DAT_10054788 + 0x94d3) != '\0') {
    RtSetScreenRes(DAT_10054788,0,0,0);
  }
  FUN_10011733((uint)*(byte *)(DAT_10054788 + 0x94bc));
  FUN_10011553();
  FUN_1000fda2(3,0);
  FUN_1000ff2d();
  FUN_10001ef9((int *)(DAT_10054788 + 0xb40));
  FUN_10001ef9((int *)(DAT_10054788 + 0xb54));
  puVar4 = (undefined4 *)(DAT_10054788 + 0x3d63);
  for (iVar3 = 0x22; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  puVar4 = (undefined4 *)(DAT_10054788 + 0xbe8);
  for (iVar3 = 0x2f5; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined2 *)puVar4 = 0;
  *(undefined1 *)((int)puVar4 + 2) = 0;
  if (*(char *)(DAT_10054788 + 0x94b2) != '\0') {
    bVar1 = AudioStopCD(*(undefined4 *)(DAT_10054788 + 0xb9c));
    *(bool *)(DAT_10054788 + 0x94b2) = bVar1;
  }
  if (*(int *)(DAT_10054788 + 0x3153) != 0) {
    uVar2 = winfree(*(LPCVOID *)(DAT_10054788 + 0x3153));
    *(undefined4 *)(DAT_10054788 + 0x3153) = uVar2;
  }
  if (*(int *)(DAT_10054788 + 0x314f) != 0) {
    uVar2 = winfree(*(LPCVOID *)(DAT_10054788 + 0x314f));
    *(undefined4 *)(DAT_10054788 + 0x314f) = uVar2;
  }
  if (*(int *)(DAT_10054788 + 0x319b) != 0) {
    for (local_2c = 0; local_2c < *(uint *)(DAT_10054788 + 0x3d2f); local_2c = local_2c + 1) {
      if (*(int *)(*(int *)(DAT_10054788 + 0x319b) + 0x18 + local_2c * 0x1c) != 0) {
        winfree(*(LPCVOID *)(*(int *)(DAT_10054788 + 0x319b) + 0x18 + local_2c * 0x1c));
      }
      if (*(int *)(*(int *)(DAT_10054788 + 0x319b) + 0x10 + local_2c * 0x1c) != 0) {
        winfree(*(LPCVOID *)(*(int *)(DAT_10054788 + 0x319b) + 0x10 + local_2c * 0x1c));
      }
    }
    uVar2 = winfree(*(LPCVOID *)(DAT_10054788 + 0x319b));
    *(undefined4 *)(DAT_10054788 + 0x319b) = uVar2;
  }
  if (*(int *)(DAT_10054788 + 0xbcc) != 0) {
    ResCloseFile(*(int **)(DAT_10054788 + 0xbcc));
  }
  *(undefined4 *)(DAT_10054788 + 0xbcc) = 0;
  *(undefined1 *)(DAT_10054788 + 0x94c9) = 0;
  *(undefined1 *)(DAT_10054788 + 0x94c1) = *(undefined1 *)(DAT_10054788 + 0x94c9);
  *(undefined1 *)(DAT_10054788 + 0x94c0) = *(undefined1 *)(DAT_10054788 + 0x94c1);
  *(undefined1 *)(DAT_10054788 + 0x94bf) = *(undefined1 *)(DAT_10054788 + 0x94c0);
  *(undefined1 *)(DAT_10054788 + 0x94d9) = *(undefined1 *)(DAT_10054788 + 0x94bf);
  *(undefined1 *)(DAT_10054788 + 0x94d5) = *(undefined1 *)(DAT_10054788 + 0x94d9);
  *(undefined1 *)(DAT_10054788 + 0x94d3) = *(undefined1 *)(DAT_10054788 + 0x94d5);
  *(undefined4 *)(DAT_10054788 + 0x17bf) = 0;
  *(undefined4 *)(DAT_10054788 + 0x17c3) = 0;
  return;
}

