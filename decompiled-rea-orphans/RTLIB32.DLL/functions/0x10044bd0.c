// rea decompile_all
// name: FUN_10044bd0
// address: 0x10044bd0
// body: available
// range: 0x10044bd0-0x10044cc0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f5d1802ca8771c8f95a0b62fbba6febf21254b2635744d813b3d719a47101d9
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RTLIB32.DLL.tsv (sha256 357a8c329b4f295cd6754d4b230738baa1cf7cb9ab3983652810d2d6f610bb4d: 70 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 70 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


byte * FUN_10044bd0(int param_1,byte *param_2,SIZE_T *param_3)

{
  int iVar1;
  int iVar2;
  SIZE_T SVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  
  iVar1 = *(int *)param_2;
  iVar5 = *(int *)(param_2 + 8);
  iVar2 = *(int *)(param_2 + 0xc);
  SVar3 = iVar5 * iVar2 + iVar1;
  pbVar4 = winmalloc(SVar3,0);
  if (pbVar4 == (byte *)0x0) {
    pbVar4 = (byte *)0x0;
  }
  else {
    if ((param_2[0x10] & 0x80) == 0) {
      pbVar7 = param_2;
      pbVar8 = pbVar4;
      for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
        *(undefined4 *)pbVar8 = *(undefined4 *)pbVar7;
        pbVar7 = pbVar7 + 4;
        pbVar8 = pbVar8 + 4;
      }
      iVar5 = DecompressBitmapData
                        (*(undefined4 *)(param_1 + 0x46c),*(ushort **)(param_2 + 0x20),
                         (undefined4 *)(pbVar4 + iVar1),iVar5 * iVar2);
      if (iVar5 == 0) {
        FUN_10044cc1(param_1,0x590);
        pbVar4 = (byte *)winfree(pbVar4);
        return pbVar4;
      }
    }
    else {
      FUN_100480d0(pbVar4,param_2);
      *(uint *)(pbVar4 + 0x10) = *(uint *)(pbVar4 + 0x10) & 0xffffff7f;
    }
    if (param_3 != (SIZE_T *)0x0) {
      *param_3 = SVar3;
    }
    *(byte **)(pbVar4 + 0x20) = pbVar4 + iVar1;
  }
  return pbVar4;
}

