// rea decompile_all
// name: FUN_1000180c
// address: 0x1000180c
// body: available
// range: 0x1000180c-0x10001941 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 903b7d53538ed7946bcdf97cdf22e9e0dc9810bd15eb57e7c05426293dd2e152
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\NETGN.R32.tsv (sha256 df07d3f15852d2cb469e97ba1f03e45877ea32994be0a771296b8daf3b83c0c7: 30 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 30 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_1000180c(undefined4 *param_1,byte *param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  byte bVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 uVar5;
  bool bVar6;
  
  if ((*param_5 == 0) || (*(char *)*param_5 == '\0')) {
    if (param_5[1] == 0) {
      if (*(int *)(DAT_1001e01c + 0x1c) == 0) {
        uVar5 = winmalloc(0x10,0);
        *(undefined4 *)(DAT_1001e01c + 0x1c) = uVar5;
      }
      puVar2 = *(undefined4 **)(DAT_1001e01c + 0x1c);
      *puVar2 = *param_1;
      puVar2[1] = param_1[1];
      puVar2[2] = param_1[2];
      puVar2[3] = param_1[3];
      return 0;
    }
    param_5[1] = param_5[1] + -1;
  }
  else {
    pbVar3 = (byte *)*param_5;
    do {
      bVar1 = *pbVar3;
      bVar6 = bVar1 < *param_2;
      if (bVar1 != *param_2) {
LAB_10001872:
        iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_10001877;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar3[1];
      bVar6 = bVar1 < param_2[1];
      if (bVar1 != param_2[1]) goto LAB_10001872;
      pbVar3 = pbVar3 + 2;
      param_2 = param_2 + 2;
    } while (bVar1 != 0);
    iVar4 = 0;
LAB_10001877:
    if (iVar4 == 0) {
      if (*(int *)(DAT_1001e01c + 0x1c) == 0) {
        uVar5 = winmalloc(0x10,0);
        *(undefined4 *)(DAT_1001e01c + 0x1c) = uVar5;
      }
      puVar2 = *(undefined4 **)(DAT_1001e01c + 0x1c);
      *puVar2 = *param_1;
      puVar2[1] = param_1[1];
      puVar2[2] = param_1[2];
      puVar2[3] = param_1[3];
      return 0;
    }
  }
  param_5[2] = param_5[2] + 1;
  return 1;
}

