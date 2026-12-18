// rea decompile_all
// name: AudioGetWaveSoundInfo
// address: 0x1002d208
// body: available
// range: 0x1002d208-0x1002d2f2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 AudioGetWaveSoundInfo(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
                    /* 0x2d208  18  AudioGetWaveSoundInfo */
  DAT_1005e664 = param_1;
  if (param_3 == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    iVar2 = FUN_1002d144(param_2);
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      puVar4 = param_3;
      for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      *(undefined2 *)puVar4 = 0;
      *param_3 = *(undefined4 *)(iVar2 + 0x54);
      param_3[1] = *(undefined4 *)(iVar2 + 0x58);
      param_3[2] = *(undefined4 *)(iVar2 + 0x5c);
      param_3[3] = *(undefined4 *)(iVar2 + 0x60);
      param_3[4] = *(undefined4 *)(iVar2 + 0x14);
      param_3[5] = param_3[4];
      if (*(char *)(iVar2 + 0x8d) != '\0') {
        if (*(short *)(iVar2 + 0x62) == 0x10) {
          param_3[5] = param_3[5] << 2;
        }
        else {
          param_3[5] = param_3[5] << 1;
        }
      }
      *(undefined1 *)(param_3 + 6) = *(undefined1 *)(iVar2 + 0x8f);
      *(undefined1 *)((int)param_3 + 0x19) = *(undefined1 *)(iVar2 + 0x85);
      uVar1 = 1;
    }
  }
  return uVar1;
}

