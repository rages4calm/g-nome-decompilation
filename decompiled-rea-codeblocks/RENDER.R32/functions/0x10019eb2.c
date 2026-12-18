// rea decompile_all
// name: FUN_10019eb2
// address: 0x10019eb2
// body: available
// range: 0x10019eb2-0x10019ffd inclusive
// range: 0x1001a003-0x1001a011 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5d8a70497f50266441d353e10bfd4713ff67a4549afe008f1fec15dc06722b14
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RENDER.R32.tsv (sha256 5aaec2aa149370c2dd524a9bc35d891f1d9680574b4ddc57eb28edf420e9009a: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int __cdecl FUN_10019eb2(float param_1,float param_2)

{
  int iVar1;
  int local_10;
  int local_c;
  int local_8;
  
  local_10 = 0;
  if ((((param_1 <= *(float *)(DAT_10037ae4 + 0x10)) || (*(float *)(DAT_10037ae4 + 0x14) <= param_1)
       ) || (param_2 <= *(float *)(DAT_10037ae4 + 0x18))) ||
     (*(float *)(DAT_10037ae4 + 0x1c) <= param_2)) {
    iVar1 = DAT_10037ae4;
  }
  else {
    for (local_8 = 0; local_8 < *(int *)(DAT_10037ae4 + 0x20); local_8 = local_8 + 1) {
      for (local_c = 0; local_c < *(int *)(DAT_10037ae4 + 0x24); local_c = local_c + 1) {
        iVar1 = FUN_10019d9b(param_1,param_2,
                             *(int **)(*(int *)(DAT_10037ae4 + 0x28 +
                                               (*(int *)(DAT_10037ae4 + 0x24) * local_8 + local_c) *
                                               4) + 8));
        if (iVar1 != 0) {
          local_10 = FUN_10019e24(param_1,param_2,
                                  *(int *)(*(int *)(DAT_10037ae4 + 0x28 +
                                                   (*(int *)(DAT_10037ae4 + 0x24) * local_8 +
                                                   local_c) * 4) + 8));
          local_8 = *(int *)(DAT_10037ae4 + 0x20);
          local_c = *(int *)(DAT_10037ae4 + 0x24);
        }
      }
    }
    if (local_10 == 0) {
      iVar1 = DAT_10037ae4;
    }
    else {
      iVar1 = local_10 + 0x34;
    }
  }
  return iVar1;
}

