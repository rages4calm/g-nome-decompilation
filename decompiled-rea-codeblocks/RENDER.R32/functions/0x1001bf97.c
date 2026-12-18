// rea decompile_all
// name: activateGoal
// address: 0x1001bf97
// body: available
// range: 0x1001bf97-0x1001c0eb inclusive
// range: 0x1001c0f1-0x1001c108 inclusive
// range: 0x1001c119-0x1001c161 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5d8a70497f50266441d353e10bfd4713ff67a4549afe008f1fec15dc06722b14
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RENDER.R32.tsv (sha256 5aaec2aa149370c2dd524a9bc35d891f1d9680574b4ddc57eb28edf420e9009a: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int __cdecl activateGoal(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
                    /* 0x1bf97  234  activateGoal */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar1 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar3 = *(int *)(*(int *)(*piVar1 + 0xe4) * 0x10 + *piVar1 + 0xec + DAT_10041210 * 4);
  if (iVar3 == 0) {
    param_4 = 0;
  }
  else {
    RtLoad(DAT_1003d618[0x12a],iVar3);
    puVar2 = (undefined4 *)RtGetResource(DAT_1003d618[0x12a],iVar3);
    piVar1 = (int *)*puVar2;
    if ((piVar1 == (int *)0x0) || (param_3 == -1)) {
      param_4 = 0;
    }
    else {
      *(undefined4 *)(param_3 * 0x24 + 4 + *piVar1) = 1;
      switch(param_4) {
      case -4:
        param_4 = FUN_1001bf13(piVar1);
        break;
      case -3:
        param_4 = FUN_1001be93(piVar1);
        break;
      case -2:
        iVar3 = FUN_1001be93(piVar1);
        param_4 = iVar3 + 1;
        break;
      case -1:
        return 0;
      default:
        param_4 = *(int *)(param_3 * 0x24 + 0x20 + *piVar1);
      }
      if (param_4 < 0) {
        param_4 = 0;
      }
      *(int *)(param_3 * 0x24 + 0x20 + *piVar1) = param_4;
      *(undefined4 *)(param_3 * 0x24 + 4 + *piVar1) = 1;
    }
  }
  return param_4;
}

