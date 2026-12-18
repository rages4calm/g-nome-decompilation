// rea decompile_all
// name: FUN_1002fa4c
// address: 0x1002fa4c
// body: available
// range: 0x1002fa4c-0x1002fba7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


HPSTR FUN_1002fa4c(HMMIO param_1,int param_2,short *param_3)

{
  bool bVar1;
  int iVar2;
  HPSTR pch;
  DWORD DVar3;
  LONG LVar4;
  undefined3 extraout_var;
  int local_8;
  
  iVar2 = FUN_1002f89c(param_1,param_3);
  if (iVar2 == 0) {
    pch = (HPSTR)0x0;
  }
  else {
    DVar3 = FUN_1002f924(param_1);
    *(DWORD *)(param_3 + 8) = DVar3;
    if (*(int *)(param_3 + 8) == 0) {
      pch = (HPSTR)0x0;
    }
    else {
      *(undefined4 *)(param_3 + 10) = *(undefined4 *)(param_3 + 8);
      if (param_2 != 0) {
        if (*(uint *)(param_3 + 8) < 10) {
          return (HPSTR)0x0;
        }
        LVar4 = mmioSeek(param_1,10,1);
        if (LVar4 == -1) {
          return (HPSTR)0x0;
        }
        *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + -10;
        if (param_3[7] == 0x10) {
          *(int *)(param_3 + 10) = *(int *)(param_3 + 10) << 2;
        }
        else {
          *(int *)(param_3 + 10) = *(int *)(param_3 + 10) << 1;
        }
      }
      pch = winmalloc(*(SIZE_T *)(param_3 + 10),0);
      if (param_2 == 0) {
        LVar4 = mmioRead(param_1,pch,*(LONG *)(param_3 + 10));
        if (LVar4 == *(int *)(param_3 + 10)) {
          local_8 = 1;
        }
        else {
          local_8 = 0;
        }
      }
      else {
        bVar1 = FUN_1002fba8(param_1,(undefined2 *)pch,(int)param_3);
        local_8 = CONCAT31(extraout_var,bVar1);
      }
      if (local_8 == 0) {
        pch = (HPSTR)winfree(pch);
      }
    }
  }
  return pch;
}

