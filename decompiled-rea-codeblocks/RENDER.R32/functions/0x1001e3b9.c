// rea decompile_all
// name: FUN_1001e3b9
// address: 0x1001e3b9
// body: available
// range: 0x1001e3b9-0x1001e4b8 inclusive
// range: 0x1001e4be-0x1001e4f2 inclusive
// range: 0x1001e4f8-0x1001e530 inclusive
// range: 0x1001e536-0x1001e585 inclusive
// range: 0x1001e58b-0x1001e5b0 inclusive
// range: 0x1001e5ca-0x1001e607 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5d8a70497f50266441d353e10bfd4713ff67a4549afe008f1fec15dc06722b14
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RENDER.R32.tsv (sha256 5aaec2aa149370c2dd524a9bc35d891f1d9680574b4ddc57eb28edf420e9009a: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int __cdecl
FUN_1001e3b9(int param_1,int param_2,float param_3,float param_4,float param_5,float param_6,
            float *param_7)

{
  int iVar1;
  float local_28;
  float local_24;
  float local_20;
  int local_1c;
  int local_18;
  float local_14;
  float local_10;
  float local_c;
  int local_8;
  
  local_8 = 0;
  local_18 = 0;
  local_1c = param_2 + -1;
  do {
    if (param_2 <= local_18) {
      return local_8;
    }
    local_14 = 0.0;
    local_10 = 0.0;
    local_c = 0.0;
    iVar1 = FUN_10018a72(*(float *)(param_1 + local_1c * 0xc),
                         *(float *)(param_1 + 8 + local_1c * 0xc),
                         *(float *)(param_1 + local_18 * 0xc),
                         *(float *)(param_1 + 8 + local_18 * 0xc),param_3,param_4,param_5,param_6,
                         &local_14,&local_c);
    if (iVar1 == 1) {
      if (param_7 == (float *)0x0) {
        return 1;
      }
      if (local_8 == 0) {
        *param_7 = local_14;
        param_7[1] = local_10;
        param_7[2] = local_c;
      }
      else {
        if (local_14 - param_5 <= 0.0) {
          local_20 = -(local_14 - param_5);
        }
        else {
          local_20 = local_14 - param_5;
        }
        if (local_c - param_6 <= 0.0) {
          local_24 = -(local_c - param_6);
        }
        else {
          local_24 = local_c - param_6;
        }
        if (*param_7 - param_5 <= 0.0) {
          local_28 = -(*param_7 - param_5);
        }
        else {
          local_28 = *param_7 - param_5;
        }
        if (param_7[2] - param_6 <= 0.0) {
          if (local_20 + local_24 < -(param_7[2] - param_6) + local_28) goto LAB_1001e5ca;
        }
        else if (local_20 + local_24 < (param_7[2] - param_6) + local_28) {
LAB_1001e5ca:
          *param_7 = local_14;
          param_7[1] = local_10;
          param_7[2] = local_c;
        }
      }
      local_8 = 1;
    }
    local_1c = local_18;
    local_18 = local_18 + 1;
  } while( true );
}

