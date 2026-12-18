// rea decompile_all
// name: FUN_1001d0d4
// address: 0x1001d0d4
// body: available
// range: 0x1001d0d4-0x1001d57d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_1001d0d4(uint *param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)(DAT_10054788 + 0x184f);
  for (iVar3 = 0x640; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined4 *)(DAT_10054788 + 0x3e17) = 0;
  *(undefined4 *)(DAT_10054788 + 0x3e13) = *(undefined4 *)(DAT_10054788 + 0x3e17);
  *(undefined4 *)(DAT_10054788 + 0x3e0f) = *(undefined4 *)(DAT_10054788 + 0x3e13);
  *(undefined4 *)(DAT_10054788 + 0x3dfb) = *(undefined4 *)(DAT_10054788 + 0x3e0f);
  *(undefined4 *)(DAT_10054788 + 0x3deb) = *(undefined4 *)(DAT_10054788 + 0x3dfb);
  *(undefined4 *)(DAT_10054788 + 0x3d53) = *(undefined4 *)(DAT_10054788 + 0x3deb);
  *(undefined4 *)(DAT_10054788 + 0x3d4f) = *(undefined4 *)(DAT_10054788 + 0x3d53);
  *(undefined4 *)(DAT_10054788 + 0x3d4b) = *(undefined4 *)(DAT_10054788 + 0x3d4f);
  *(undefined4 *)(DAT_10054788 + 0x3d47) = *(undefined4 *)(DAT_10054788 + 0x3d4b);
  *(undefined4 *)(DAT_10054788 + 0x3d43) = *(undefined4 *)(DAT_10054788 + 0x3d47);
  *(undefined4 *)(DAT_10054788 + 0x3d3b) = 0;
  *(undefined4 *)(DAT_10054788 + 0x3d37) = *(undefined4 *)(DAT_10054788 + 0x3d3b);
  *(undefined4 *)(DAT_10054788 + 0x3d2b) = *(undefined4 *)(DAT_10054788 + 0x3d37);
  *(undefined4 *)(DAT_10054788 + 0x3d23) = *(undefined4 *)(DAT_10054788 + 0x3d2b);
  *(undefined4 *)(DAT_10054788 + 0x3d1b) = *(undefined4 *)(DAT_10054788 + 0x3d23);
  *(undefined4 *)(DAT_10054788 + 0x3d17) = *(undefined4 *)(DAT_10054788 + 0x3d1b);
  *(undefined4 *)(DAT_10054788 + 0x3d13) = *(undefined4 *)(DAT_10054788 + 0x3d17);
  *(undefined4 *)(DAT_10054788 + 0x3d0b) = *(undefined4 *)(DAT_10054788 + 0x3d13);
  *(undefined4 *)(DAT_10054788 + 0x3cff) = *(undefined4 *)(DAT_10054788 + 0x3d0b);
  *(undefined1 *)(DAT_10054788 + 0x94d9) = *(undefined1 *)(DAT_10054788 + 0x3cff);
  *(undefined1 *)(DAT_10054788 + 0x94d7) = *(undefined1 *)(DAT_10054788 + 0x94d9);
  *(undefined1 *)(DAT_10054788 + 0x94d0) = *(undefined1 *)(DAT_10054788 + 0x94d7);
  *(undefined1 *)(DAT_10054788 + 0x94cf) = *(undefined1 *)(DAT_10054788 + 0x94d0);
  *(undefined1 *)(DAT_10054788 + 0x94cd) = *(undefined1 *)(DAT_10054788 + 0x94cf);
  *(undefined1 *)(DAT_10054788 + 0x94c5) = *(undefined1 *)(DAT_10054788 + 0x94cd);
  *(undefined1 *)(DAT_10054788 + 0x94c1) = *(undefined1 *)(DAT_10054788 + 0x94c5);
  *(undefined1 *)(DAT_10054788 + 0x94c0) = *(undefined1 *)(DAT_10054788 + 0x94c1);
  *(undefined1 *)(DAT_10054788 + 0x94bf) = *(undefined1 *)(DAT_10054788 + 0x94c0);
  *(uint *)(DAT_10054788 + 0x3e23) = (uint)*(byte *)(DAT_10054788 + 0x94bf);
  *(undefined4 *)(DAT_10054788 + 0x3ccb) = *(undefined4 *)(DAT_10054788 + 0x3e23);
  *(int *)(DAT_10054788 + 0x35cf) = DAT_10054788 + 0x94a7;
  FUN_10001f7b((int *)(DAT_10054788 + 0xb54),0x18,0,10);
  FUN_10001f7b((int *)(DAT_10054788 + 0xb40),0x19,0,1);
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
  uVar1 = FUN_1001d73a(param_1);
  if (uVar1 == 0) {
    if (*(int *)(DAT_10054788 + 0xbcc) != 0) {
      ResCloseFile(*(int **)(DAT_10054788 + 0xbcc));
    }
    *(undefined4 *)(DAT_10054788 + 0xbcc) = 0;
    *(undefined4 *)(DAT_10054788 + 0x3d27) = 0;
    uVar2 = 0;
  }
  else {
    iVar3 = FUN_1001da09(param_1);
    if (iVar3 == 0) {
      uVar2 = FUN_10022b9e(100,0);
    }
    else {
      if (*(char *)(DAT_10054788 + 0x94d1) != '\0') {
        FUN_1001d57e();
      }
      if (param_2 != 0) {
        ResSetCallBack(*(int *)(DAT_10054788 + 0xbcc),FUN_10022d62,0x2000);
      }
      FUN_1001cb33();
      *(undefined1 *)(DAT_10054788 + 0x94d8) = 1;
      *(undefined1 *)(DAT_10054788 + 0x94bb) = *(undefined1 *)(DAT_10054788 + 0x94d8);
      FUN_1001fcfe(*(uint *)(DAT_10054788 + 0x3d5f));
      if ((*(int *)(DAT_10054788 + 0x3d17) != 0) && (*(int *)(DAT_10054788 + 0x3163) != 0)) {
        *(undefined4 *)(DAT_10054788 + 0x3d17) = 0;
        *(undefined4 *)(DAT_10054788 + 0x3d13) = *(undefined4 *)(DAT_10054788 + 0x3d17);
        winfree(*(LPCVOID *)(DAT_10054788 + 0x3163));
      }
      *(undefined1 *)(DAT_10054788 + 0x94d8) = 0;
      ResSetCallBack(*(int *)(DAT_10054788 + 0xbcc),0,0);
      uVar2 = 1;
    }
  }
  return uVar2;
}

