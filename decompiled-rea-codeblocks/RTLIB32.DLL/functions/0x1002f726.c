// rea decompile_all
// name: AudioCreateWaveFileSound
// address: 0x1002f726
// body: available
// range: 0x1002f726-0x1002f7e8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int * AudioCreateWaveFileSound(undefined4 param_1,LPSTR param_2,byte param_3)

{
  int *piVar1;
  int iVar2;
  code **ppcVar3;
  DWORD *pDVar4;
  code *local_40 [5];
  int *local_2c;
  DWORD local_28;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  int *local_8;
  
                    /* 0x2f726  8  AudioCreateWaveFileSound */
  local_8 = FUN_1002f53e(param_2);
  if (local_8 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    ppcVar3 = local_40;
    for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
      *ppcVar3 = (code *)0x0;
      ppcVar3 = ppcVar3 + 1;
    }
    local_40[0] = FUN_1002f61e;
    local_40[1] = FUN_1002f67c;
    local_40[2] = FUN_1002f603;
    local_2c = local_8;
    pDVar4 = &local_28;
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pDVar4 = 0;
      pDVar4 = pDVar4 + 1;
    }
    if ((param_3 & 8) != 0) {
      local_24 = 1;
    }
    if ((param_3 & 4) != 0) {
      local_22 = 1;
    }
    if ((param_3 & 1) != 0) {
      local_23 = 1;
    }
    iVar2 = FUN_1002f7e9(local_8,&local_28);
    if (iVar2 == 0) {
      piVar1 = (int *)FUN_1002f5a1(local_8);
    }
    else {
      piVar1 = AudioCreateWave(param_1,(int *)local_40,(int *)&local_28);
    }
  }
  return piVar1;
}

