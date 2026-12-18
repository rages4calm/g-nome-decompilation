// rea decompile_all
// name: FUN_1002de25
// address: 0x1002de25
// body: available
// range: 0x1002de25-0x1002e0f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_1002de25(undefined4 *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined3 extraout_var;
  MMRESULT MVar3;
  int iVar4;
  DWORD local_8;
  
  if (DAT_1005e5a0 == 0) {
    if (param_1 == (undefined4 *)0x0) {
      param_1 = (undefined4 *)&DAT_10052820;
    }
    if ((*(int *)(DAT_1005e664 + 0x1e) == 0) || (*(short *)(DAT_1005e664 + 0x24) == 0)) {
      if ((*(int *)(DAT_1005e664 + 0x1e) == 0) ||
         (((*(short *)(DAT_1005e664 + 0x60) != *(short *)((int)param_1 + 2) ||
           (*(short *)(DAT_1005e664 + 0x6c) != *(short *)((int)param_1 + 0xe))) ||
          (*(int *)(DAT_1005e664 + 0x62) != param_1[1])))) {
        if (*(int *)(DAT_1005e664 + 0x1e) != 0) {
          FUN_1002dac0();
        }
        if ((*(short *)(DAT_1005e664 + 0x24) == 0) &&
           (bVar1 = FUN_1002e254(param_1), CONCAT31(extraout_var,bVar1) == 0)) {
          return 0;
        }
        local_8 = 0;
        if (DAT_1005e5ac != 0) {
          local_8 = 2;
        }
        MVar3 = waveOutOpen((LPHWAVEOUT)(DAT_1005e664 + 0x1e),0xffffffff,
                            (LPCWAVEFORMATEX)(DAT_1005e664 + 0x5e),0,0,local_8);
        *(short *)(DAT_1005e664 + 0x5c) = (short)MVar3;
        if ((*(short *)(DAT_1005e664 + 0x5c) == 0) && (*(int *)(DAT_1005e664 + 0x1e) != 0)) {
          iVar4 = FUN_1002e0f4();
          if (iVar4 == 0) {
            uVar2 = 0;
          }
          else {
            if (*(short *)(DAT_1005e664 + 0x6c) == 8) {
              *(undefined4 *)(DAT_1005e664 + 0x72) = 1;
            }
            else {
              *(undefined4 *)(DAT_1005e664 + 0x72) = 0;
            }
            *(int *)(DAT_1005e664 + 0xc) = DAT_1005e664 + 0x7e;
            *(undefined4 *)(DAT_1005e664 + 0x10) = *(undefined4 *)(DAT_1005e664 + 0xc);
            MVar3 = waveOutGetID(*(HWAVEOUT *)(DAT_1005e664 + 0x1e),(LPUINT)(DAT_1005e664 + 0x4a));
            *(short *)(DAT_1005e664 + 0x5c) = (short)MVar3;
            if (*(short *)(DAT_1005e664 + 0x4a) < 0) {
              *(undefined4 *)(DAT_1005e664 + 0x4a) = 0;
            }
            if (DAT_1005e59c == 0) {
              MVar3 = waveOutGetVolume(*(HWAVEOUT *)(DAT_1005e664 + 0x4a),
                                       (LPDWORD)(DAT_1005e664 + 0x46));
              *(short *)(DAT_1005e664 + 0x5c) = (short)MVar3;
              if (*(short *)(DAT_1005e664 + 0x5c) != 0) {
                DAT_1005e59c = 1;
              }
            }
            *(undefined4 *)(DAT_1005e664 + 0x36) = *(undefined4 *)(DAT_1005e664 + 0x46);
            *(uint *)(DAT_1005e664 + 0x7a) = CONCAT22(DAT_1005e5b8,DAT_1005e5b8);
            FUN_1002e5d8(*(undefined4 *)(DAT_1005e664 + 0x7a));
            if (*(int *)(DAT_1005e664 + 4) != 0) {
              FUN_1002dda9();
            }
            uVar2 = 1;
          }
        }
        else {
          uVar2 = 0;
        }
      }
      else {
        uVar2 = 1;
      }
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

