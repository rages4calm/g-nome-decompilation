// rea decompile_all
// name: FUN_1001d241
// address: 0x1001d241
// body: available
// range: 0x1001d241-0x1001d2f3 inclusive
// range: 0x1001d2f9-0x1001d327 inclusive
// range: 0x1001d32d-0x1001d33c inclusive
// range: 0x1001d346-0x1001d43f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5d8a70497f50266441d353e10bfd4713ff67a4549afe008f1fec15dc06722b14
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RENDER.R32.tsv (sha256 5aaec2aa149370c2dd524a9bc35d891f1d9680574b4ddc57eb28edf420e9009a: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


float10 __cdecl FUN_1001d241(int param_1,int param_2,float param_3)

{
  float10 fVar1;
  float local_64;
  float local_5c;
  float local_54;
  float local_50;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  float local_10;
  undefined4 local_c;
  float local_8;
  
  local_24 = 0.0;
  local_1c = *(undefined4 *)(param_1 + 0x30);
  local_18 = *(undefined4 *)(param_1 + 0x34);
  local_14 = *(undefined4 *)(param_1 + 0x38);
  local_10 = *(float *)(param_1 + 0x3c);
  local_c = *(undefined4 *)(param_1 + 0x40);
  local_8 = *(float *)(param_1 + 0x44);
  local_30 = *(float *)(param_2 + 0xc);
  local_2c = *(float *)(param_2 + 0x10);
  local_28 = *(float *)(param_2 + 0x14);
  local_3c = local_30 - *(float *)(param_1 + 0xc);
  local_38 = local_2c - *(float *)(param_1 + 0x10);
  local_34 = local_28 - *(float *)(param_1 + 0x14);
  if (local_3c <= 0.0) {
    local_64 = -local_3c;
  }
  else {
    local_64 = local_3c;
  }
  local_20 = local_34;
  if (local_34 <= 0.0) {
    local_20 = -local_34;
  }
  local_20 = local_20 + local_64;
  if (0.0001 < local_20) {
    if (local_3c * local_10 + local_8 * local_34 <= 0.0) {
      local_54 = local_3c * -1.0;
      local_5c = local_34;
    }
    else {
      local_5c = local_34 * -1.0;
      local_54 = local_3c;
    }
    if (param_3 <= local_20) {
      local_50 = param_3 / local_20;
    }
    else {
      local_50 = local_20 / param_3;
      local_3c = local_3c * -1.0;
      local_34 = local_34 * -1.0;
    }
    local_3c = local_3c * (1.0 - local_50) + local_5c * local_50;
    local_34 = local_34 * (1.0 - local_50) + local_54 * local_50;
    fVar1 = FUN_1001c7df(&local_30,param_1,&local_3c);
    local_24 = (float)fVar1;
  }
  return (float10)local_24;
}

