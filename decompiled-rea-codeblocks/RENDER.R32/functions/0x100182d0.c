// rea decompile_all
// name: UpdateCollideCheck
// address: 0x100182d0
// body: available
// range: 0x100182d0-0x1001848a inclusive
// range: 0x10018490-0x1001849c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5d8a70497f50266441d353e10bfd4713ff67a4549afe008f1fec15dc06722b14
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RENDER.R32.tsv (sha256 5aaec2aa149370c2dd524a9bc35d891f1d9680574b4ddc57eb28edf420e9009a: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 __cdecl
UpdateCollideCheck(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  float10 fVar6;
  float local_20;
  undefined4 local_18;
  int local_14;
  int local_8;
  
                    /* 0x182d0  222  UpdateCollideCheck */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar4 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar2 = *piVar4;
  local_14 = 0;
  DAT_1003d618 = &DAT_1003cf38;
  piVar4 = *(int **)(&DAT_1004026c + param_3 * 4);
  if (param_5 != 0) {
    RtLoad(DAT_1003d3e0,param_5);
    piVar5 = (int *)RtGetResource(DAT_1003d618[0x12a],param_5);
    local_14 = *piVar5;
  }
  fVar1 = (float)DAT_1003d618[0x2d];
  local_20 = 64000.0;
  for (local_8 = 0; local_8 < *piVar4; local_8 = local_8 + 1) {
    iVar3 = piVar4[local_8 + 1];
    if (iVar3 != 0) {
      RtLoad(DAT_1003d618[0x12a],iVar3);
      piVar5 = (int *)RtGetResource(DAT_1003d618[0x12a],iVar3);
      iVar3 = *piVar5;
      if ((iVar3 != iVar2) && (local_14 != iVar3)) {
        fVar6 = FUN_1001ab5c(iVar2,iVar3,(float)param_4 / fVar1);
        if ((fVar6 != (float10)0.0) && ((float)fVar6 < local_20)) {
          local_18 = *(undefined4 *)(iVar3 + 4);
          local_20 = (float)fVar6;
        }
      }
    }
  }
  if (local_20 == 64000.0) {
    local_18 = 0;
  }
  return local_18;
}

