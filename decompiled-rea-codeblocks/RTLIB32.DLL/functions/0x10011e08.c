// rea decompile_all
// name: FUN_10011e08
// address: 0x10011e08
// body: available
// range: 0x10011e08-0x10011f22 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_10011e08(uint param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  uint *puVar4;
  LPVOID _Dst;
  int iVar5;
  undefined4 *puVar6;
  
  piVar2 = (int *)FUN_1001182d(param_1);
  if (*piVar2 == 0) {
    puVar4 = (uint *)FUN_10012b18(param_1,(SIZE_T *)0x0);
    if (puVar4 == (uint *)0x0) {
      uVar3 = 0;
    }
    else {
      _Dst = winmalloc(0x24,0);
      if (_Dst == (LPVOID)0x0) {
        uVar3 = 0;
      }
      else {
        *piVar2 = (int)_Dst;
        piVar2[1] = 0;
        iVar5 = FUN_10011d9b(*puVar4);
        if (iVar5 == 0) {
          uVar3 = FUN_10010d16(param_1);
        }
        else {
          piVar2[2] = *puVar4;
          puVar6 = (undefined4 *)FUN_1001182d(*puVar4);
          puVar6[1] = puVar6[1] + 1;
          FID_conflict__memcpy(_Dst,(void *)*puVar6,0x24);
          uVar1 = puVar4[1];
          *(uint *)((int)_Dst + 0x10) = *(uint *)((int)_Dst + 0x10) & 0xffffffcf;
          *(uint *)((int)_Dst + 0x10) = *(uint *)((int)_Dst + 0x10) | uVar1 & 0x30;
          *(uint *)((int)_Dst + 0x14) = puVar4[2];
          *(uint *)((int)_Dst + 0x18) = puVar4[3];
          *(uint *)((int)_Dst + 0x1c) = param_1;
          uVar3 = 1;
        }
      }
    }
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}

