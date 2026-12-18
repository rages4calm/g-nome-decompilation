// rea decompile_all
// name: FUN_100480d0
// address: 0x100480d0
// body: available
// range: 0x100480d0-0x1004813e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_100480d0(byte *param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  
  iVar2 = *(int *)(param_2 + 8);
  iVar3 = *(int *)(param_2 + 4);
  iVar4 = *(int *)(param_2 + 0xc);
  pbVar9 = param_2;
  for (iVar6 = *(int *)param_2; iVar6 != 0; iVar6 = iVar6 + -1) {
    *param_1 = *pbVar9;
    pbVar9 = pbVar9 + 1;
    param_1 = param_1 + 1;
  }
  pbVar9 = (byte *)(*(int *)(param_2 + 0x20) + iVar4 * 2);
  do {
    while( true ) {
      bVar1 = *pbVar9;
      pbVar8 = pbVar9 + 1;
      if (bVar1 == 0) break;
      if (bVar1 < 0x80) {
        bVar5 = *pbVar8;
        pbVar9 = pbVar9 + 2;
        uVar7 = (uint)(bVar1 >> 1);
        if ((bool)(bVar1 & 1)) {
          *param_1 = bVar5;
          param_1 = param_1 + 1;
        }
        for (; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(ushort *)param_1 = CONCAT11(bVar5,bVar5);
          param_1 = param_1 + 2;
        }
      }
      else {
        bVar5 = bVar1 ^ 0xff;
        if (bVar1 == 0xff) {
          bVar5 = *pbVar8;
          pbVar8 = pbVar9 + 2;
        }
        uVar7 = (uint)(bVar5 >> 1);
        pbVar9 = pbVar8;
        if ((bool)(bVar5 & 1)) {
          *param_1 = *pbVar8;
          pbVar9 = pbVar8 + 1;
          param_1 = param_1 + 1;
        }
        for (; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined2 *)param_1 = *(undefined2 *)pbVar9;
          pbVar9 = pbVar9 + 2;
          param_1 = param_1 + 2;
        }
      }
    }
    param_1 = param_1 + (iVar2 - iVar3);
    pbVar9 = pbVar8;
  } while (*pbVar8 != 0);
  return;
}

