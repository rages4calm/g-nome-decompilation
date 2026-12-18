// rea decompile_all
// name: FUN_10012cf0
// address: 0x10012cf0
// body: available
// range: 0x10012cf0-0x10012f3a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_10012cf0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int *param_8)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_ECX;
  int local_1c;
  int local_14;
  int local_10;
  int local_c;
  
  if (param_1 == 0) {
    *param_8 = param_2;
    param_8[1] = param_7;
  }
  else if (param_1 == 900) {
    *param_8 = param_6;
    param_8[1] = param_3;
  }
  else if (param_1 == 0x708) {
    *param_8 = param_2;
    param_8[1] = param_5;
  }
  else if (param_1 == 0xa8c) {
    *param_8 = param_4;
    param_8[1] = param_3;
  }
  else {
    iVar2 = GetQuadrant(param_1);
    if (iVar2 < 2) {
      local_14 = param_6;
    }
    else {
      local_14 = param_4;
    }
    if ((iVar2 == 1) || (iVar2 == 2)) {
      local_1c = param_5;
    }
    else {
      local_1c = param_7;
    }
    local_c = local_14 - param_2;
    local_10 = local_1c - param_3;
    if ((local_c == 0) && (local_10 == 0)) {
      *param_8 = param_2;
      param_8[1] = param_3;
    }
    else {
      iVar3 = GetAngle(extraout_ECX);
      if (iVar3 == param_1) {
        *param_8 = local_14;
        param_8[1] = local_1c;
      }
      else {
        bVar1 = iVar3 < param_1;
        param_1 = param_1 % 900;
        if ((iVar2 == 1) || (iVar2 == 3)) {
          bVar1 = !bVar1;
          if (!bVar1) {
            param_1 = 900 - param_1;
          }
          local_10 = -local_10;
          local_c = -local_c;
        }
        else if (bVar1) {
          param_1 = 900 - param_1;
        }
        iVar2 = Tangent(param_1);
        if (bVar1) {
          local_1c = FUN_10012f3b(local_c * iVar2);
          local_1c = param_3 + local_1c;
        }
        else {
          local_14 = FUN_10012f3b(local_10 * iVar2);
          local_14 = param_2 + local_14;
        }
        *param_8 = local_14;
        param_8[1] = local_1c;
      }
    }
  }
  return;
}

