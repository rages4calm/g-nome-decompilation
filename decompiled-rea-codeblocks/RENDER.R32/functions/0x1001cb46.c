// rea decompile_all
// name: FUN_1001cb46
// address: 0x1001cb46
// body: available
// range: 0x1001cb46-0x1001cbd5 inclusive
// range: 0x1001cbdb-0x1001cc09 inclusive
// range: 0x1001cc0f-0x1001cc1e inclusive
// range: 0x1001cc28-0x1001cc8f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5d8a70497f50266441d353e10bfd4713ff67a4549afe008f1fec15dc06722b14
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RENDER.R32.tsv (sha256 5aaec2aa149370c2dd524a9bc35d891f1d9680574b4ddc57eb28edf420e9009a: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


float10 __cdecl FUN_1001cb46(int param_1,int param_2,float param_3,int param_4,float param_5)

{
  float10 fVar1;
  float local_34;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_c = 0.0;
  local_18 = *(float *)(param_2 + 0xc);
  local_10 = *(float *)(param_2 + 0x14);
  local_14 = param_5 / 2.0 + *(float *)(param_2 + 0x10);
  local_24 = local_18 - *(float *)(param_1 + 0xc);
  local_20 = local_14 - *(float *)(param_1 + 0x10);
  local_1c = local_10 - *(float *)(param_1 + 0x14);
  if (local_24 <= 0.0) {
    local_34 = -local_24;
  }
  else {
    local_34 = local_24;
  }
  local_8 = local_1c;
  if (local_1c <= 0.0) {
    local_8 = -local_1c;
  }
  local_8 = local_8 + local_34;
  if (0.0001 < local_8) {
    if (param_4 == 2) {
      fVar1 = FUN_1001c7df(&local_18,param_1,&local_24);
      local_c = (float)fVar1;
    }
    else if (param_4 == 1) {
      fVar1 = FUN_1001c926(&local_18,param_1,&local_24,param_3);
      local_c = (float)fVar1;
    }
  }
  return (float10)local_c;
}

