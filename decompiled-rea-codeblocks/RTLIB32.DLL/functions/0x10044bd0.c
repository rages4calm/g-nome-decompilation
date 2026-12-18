// rea decompile_all
// name: FUN_10044bd0
// address: 0x10044bd0
// body: available
// range: 0x10044bd0-0x10044cc0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


byte * FUN_10044bd0(int param_1,byte *param_2,SIZE_T *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  SIZE_T SVar5;
  byte *pbVar6;
  undefined3 extraout_var;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  
  iVar1 = *(int *)param_2;
  iVar2 = *(int *)(param_2 + 8);
  iVar3 = *(int *)(param_2 + 0xc);
  SVar5 = iVar2 * iVar3 + iVar1;
  pbVar6 = winmalloc(SVar5,0);
  if (pbVar6 == (byte *)0x0) {
    pbVar6 = (byte *)0x0;
  }
  else {
    if ((param_2[0x10] & 0x80) == 0) {
      pbVar8 = param_2;
      pbVar9 = pbVar6;
      for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
        *(undefined4 *)pbVar9 = *(undefined4 *)pbVar8;
        pbVar8 = pbVar8 + 4;
        pbVar9 = pbVar9 + 4;
      }
      bVar4 = DecompressBitmapData
                        (*(int *)(param_1 + 0x46c),*(ushort **)(param_2 + 0x20),
                         (undefined4 *)(pbVar6 + iVar1),iVar2 * iVar3);
      if (CONCAT31(extraout_var,bVar4) == 0) {
        FUN_10044cc1(param_1,0x590);
        pbVar6 = (byte *)winfree(pbVar6);
        return pbVar6;
      }
    }
    else {
      FUN_100480d0(pbVar6,param_2);
      *(uint *)(pbVar6 + 0x10) = *(uint *)(pbVar6 + 0x10) & 0xffffff7f;
    }
    if (param_3 != (SIZE_T *)0x0) {
      *param_3 = SVar5;
    }
    *(byte **)(pbVar6 + 0x20) = pbVar6 + iVar1;
  }
  return pbVar6;
}

