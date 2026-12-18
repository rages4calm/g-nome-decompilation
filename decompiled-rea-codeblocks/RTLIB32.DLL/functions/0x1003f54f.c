// rea decompile_all
// name: FUN_1003f54f
// address: 0x1003f54f
// body: available
// range: 0x1003f54f-0x1003f671 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined2 * FUN_1003f54f(int param_1,int param_2,int param_3)

{
  undefined2 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  LPVOID pvVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  int local_24;
  
  uVar7 = *(uint *)(param_1 + 0x6c);
  iVar2 = *(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x10);
  if (param_3 == 0) {
    local_24 = *(int *)(&DAT_1005e9c0 + param_2 * 4);
  }
  else {
    local_24 = param_3;
  }
  uVar3 = iVar2 + local_24;
  if (uVar7 < uVar3) {
    uVar4 = uVar3 + 0x7f & 0xffffff80;
    pvVar5 = winrealloc(*(LPCVOID *)(param_1 + 0x10),uVar4,0);
    if (pvVar5 == (LPVOID)0x0) {
      return (undefined2 *)0x0;
    }
    *(uint *)(param_1 + 0x6c) = uVar4;
    if (uVar7 < uVar4) {
      puVar8 = (undefined4 *)(uVar7 + (int)pvVar5);
      for (uVar6 = uVar4 - uVar7 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar8 = 0;
        puVar8 = puVar8 + 1;
      }
      for (uVar7 = uVar4 - uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined1 *)puVar8 = 0;
        puVar8 = (undefined4 *)((int)puVar8 + 1);
      }
    }
    *(int *)(param_1 + 0x14) = (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10)) + (int)pvVar5;
    *(LPVOID *)(param_1 + 0x10) = pvVar5;
    *(int *)(param_1 + 0x18) = iVar2 + (int)pvVar5;
  }
  puVar1 = *(undefined2 **)(param_1 + 0x18);
  *puVar1 = (short)param_2;
  *(uint *)(param_1 + 0x18) = *(int *)(param_1 + 0x10) + uVar3;
  return puVar1;
}

