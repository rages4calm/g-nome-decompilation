// rea decompile_all
// name: GetIntersect
// address: 0x1002bd30
// body: available
// range: 0x1002bd30-0x1002bfee inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined8 __fastcall
GetIntersect(undefined4 param_1,undefined4 param_2,int *param_3,int param_4,int param_5,int param_6,
            int param_7,int param_8,int param_9,int param_10,int param_11)

{
  undefined4 uVar1;
  longlong lVar2;
  longlong lVar3;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  double local_14;
  double local_c;
  
                    /* 0x2bd30  72  GetIntersect */
  if (param_4 == param_6) {
    local_18 = -1;
  }
  else if (param_5 == param_7) {
    local_18 = 1;
  }
  else {
    local_18 = 0;
  }
  if (param_8 == param_10) {
    local_1c = -1;
  }
  else if (param_9 == param_11) {
    local_1c = 1;
  }
  else {
    local_1c = 0;
  }
  if ((local_1c == local_18) && (local_18 != 0)) {
    uVar1 = 0;
  }
  else {
    if (local_18 == 0) {
      local_c = (double)(param_5 - param_7) / (double)(param_4 - param_6);
    }
    else {
      local_c = 0.0;
    }
    if (local_1c == 0) {
      local_14 = (double)(param_9 - param_11) / (double)(param_8 - param_10);
    }
    else {
      local_14 = 0.0;
    }
    if ((local_18 == 1) && (local_1c == -1)) {
      *param_3 = param_8;
      param_3[1] = param_5;
    }
    if ((local_18 == -1) && (local_1c == 1)) {
      *param_3 = param_4;
      param_3[1] = param_9;
    }
    if (local_14 == local_c) {
      uVar1 = 0;
    }
    else {
      if (local_18 == 0) {
        if (local_1c == 0) {
          lVar2 = __ftol();
          local_20 = (int)lVar2;
          lVar2 = __ftol();
        }
        else if (local_1c == -1) {
          local_20 = param_8;
          lVar2 = __ftol();
        }
        else {
          lVar3 = __ftol();
          lVar2 = CONCAT44((int)((ulonglong)lVar3 >> 0x20),param_9);
          local_20 = (int)lVar3;
        }
        param_2 = (undefined4)((ulonglong)lVar2 >> 0x20);
        local_24 = (int)lVar2;
      }
      else if (local_18 == -1) {
        local_20 = param_4;
        if (local_1c == 0) {
          lVar2 = __ftol();
          param_2 = (undefined4)((ulonglong)lVar2 >> 0x20);
          local_24 = (int)lVar2;
        }
        else {
          local_24 = param_9;
        }
      }
      else {
        local_24 = param_5;
        if (local_1c == 0) {
          lVar2 = __ftol();
          param_2 = (undefined4)((ulonglong)lVar2 >> 0x20);
          local_20 = (int)lVar2;
        }
        else {
          local_20 = param_8;
        }
      }
      *param_3 = local_20;
      param_3[1] = local_24;
      uVar1 = 1;
    }
  }
  return CONCAT44(param_2,uVar1);
}

