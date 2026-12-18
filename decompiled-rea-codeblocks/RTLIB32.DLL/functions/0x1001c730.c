// rea decompile_all
// name: FUN_1001c730
// address: 0x1001c730
// body: available
// range: 0x1001c730-0x1001c96a inclusive
// range: 0x1001c987-0x1001c9c6 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


LRESULT FUN_1001c730(HWND param_1,UINT param_2,WPARAM param_3,int param_4)

{
  LRESULT LVar1;
  int iVar2;
  uint local_c;
  LRESULT local_8;
  
  local_8 = 0;
  local_c = DAT_1004e3a4;
  if (DAT_1004e3a4 == 0) goto LAB_1001c987;
  if (param_2 < 0x11) {
    if (param_2 == 0x10) {
      if ((param_3 == 0) || (iVar2 = FUN_1001ca73(), iVar2 != 0)) {
        local_c = 0;
      }
      else {
        local_c = 1;
      }
      goto LAB_1001c987;
    }
    if (param_2 == 6) {
LAB_1001c771:
      if (param_3 == 0) {
        FUN_1001c9c7();
      }
      LVar1 = DefWindowProcA(param_1,param_2,param_3,param_4);
      return LVar1;
    }
  }
  else if (param_2 < 0x21) {
    if (param_2 == 0x20) {
      local_c = (uint)(*(char *)(DAT_10054788 + 0x94c2) == '\0');
      if (local_c != 0) {
        SetCursor((HCURSOR)0x0);
      }
      goto LAB_1001c987;
    }
    if (param_2 == 0x1c) goto LAB_1001c771;
  }
  else if (param_2 < 0x101) {
    if (param_2 == 0x100) {
switchD_1001c964_caseD_201:
      local_c = (uint)(*(char *)(DAT_10054788 + 0x94c2) == '\0');
      if (local_c != 0) {
        FUN_1001c9c7();
      }
      goto LAB_1001c987;
    }
    if (param_2 == 0x86) goto LAB_1001c771;
  }
  else if (param_2 < 0x113) {
    if (param_2 == 0x112) {
      local_c = (uint)(param_3 == 0xf140);
      if (local_c == 0) {
        if (param_3 == 0xf060) {
          local_c = 1;
        }
        else {
          local_c = 0;
        }
      }
      else {
        local_8 = 1;
      }
      goto LAB_1001c987;
    }
    if (param_2 == 0x104) {
      if (param_3 != 0x79) {
        FUN_1001c9c7();
        goto LAB_1001c987;
      }
      goto switchD_1001c964_caseD_201;
    }
  }
  else {
    switch(param_2) {
    case 0x200:
      local_c = FUN_1001c9fc(param_4);
      goto LAB_1001c987;
    case 0x201:
    case 0x204:
    case 0x207:
      goto switchD_1001c964_caseD_201;
    }
  }
  local_c = 0;
LAB_1001c987:
  if (local_c == 0) {
    local_8 = CallWindowProcA(*(WNDPROC *)(DAT_10054788 + 0xb98),param_1,param_2,param_3,param_4);
  }
  return local_8;
}

