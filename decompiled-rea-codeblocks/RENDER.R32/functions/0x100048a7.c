// rea decompile_all
// name: FUN_100048a7
// address: 0x100048a7
// body: available
// range: 0x100048a7-0x10004a12 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5d8a70497f50266441d353e10bfd4713ff67a4549afe008f1fec15dc06722b14
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RENDER.R32.tsv (sha256 5aaec2aa149370c2dd524a9bc35d891f1d9680574b4ddc57eb28edf420e9009a: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint * FUN_100048a7(undefined4 param_1,uint param_2,int param_3,int param_4)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint *local_14;
  
  DAT_1003790c = param_3 + 1;
  if ((param_4 == 8) || (param_4 == 10)) {
    iVar2 = RtLoad(param_1,param_3);
    if (iVar2 == 0) {
      local_14 = (uint *)0x0;
    }
    else {
      puVar3 = (undefined4 *)RtGetResource(param_1,param_3);
      puVar1 = (uint *)*puVar3;
      iVar2 = puVar3[1];
      if (*puVar1 == 0x5452504d) {
        *puVar1 = 0x4c444f4d;
        local_14 = FUN_100043f0(puVar1,iVar2,param_2,1);
        *puVar1 = 0x5452504d;
        puVar3 = (undefined4 *)RtGetResource(param_1,param_2);
        *puVar3 = local_14;
        puVar3[1] = iVar2;
      }
      else if (*puVar1 == 0x5452504f) {
        *puVar1 = 0x4433424f;
        local_14 = FUN_100043f0(puVar1,iVar2,param_2,1);
        *puVar1 = 0x5452504f;
        puVar3 = (undefined4 *)RtGetResource(param_1,param_2);
        *puVar3 = local_14;
        puVar3[1] = iVar2;
      }
      else {
        local_14 = (uint *)0x0;
      }
    }
  }
  else {
    DAT_10037910 = 1;
    RtLoad(param_1,param_2);
    DAT_10037910 = 0;
    local_14 = (uint *)0x0;
  }
  return local_14;
}

