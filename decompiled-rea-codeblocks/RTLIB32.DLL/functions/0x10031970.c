// rea decompile_all
// name: AudioService
// address: 0x10031970
// body: available
// range: 0x10031970-0x10031b4a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void AudioService(int param_1)

{
  int *piVar1;
  int iVar2;
  DWORD DVar3;
  undefined4 *local_8;
  
                    /* 0x31970  35  AudioService */
  DAT_1005e664 = param_1;
  if ((*(int *)(param_1 + 0x1e) == 0) ||
     (*(short *)(param_1 + 0x22) == 0 && *(short *)(param_1 + 0x18) == 0)) {
    timeGetTime();
  }
  else {
    if (*(int *)(param_1 + 0x6e) != 0) {
      FUN_10031b4b();
    }
    *(undefined4 *)(DAT_1005e664 + 0x52) = 0;
    iVar2 = FUN_10031cf3();
    if (iVar2 == 0) {
      DVar3 = timeGetTime();
      for (local_8 = (undefined4 *)(DAT_1005e664 + 0xde);
          local_8 < *(undefined4 **)(DAT_1005e664 + 0x1a); local_8 = local_8 + 1) {
        piVar1 = (int *)*local_8;
        if (*(char *)((int)piVar1 + 0x82) != '\0') {
          if ((DVar3 < (uint)piVar1[0xf]) &&
             (*(int *)(DAT_1005e664 + 0x52) < (int)(short)piVar1[0x20])) {
            *(int *)(DAT_1005e664 + 0x52) = (int)(short)piVar1[0x20];
          }
          if (((char)piVar1[0x21] != '\0') && ((uint)piVar1[0xf] < DVar3)) {
            FUN_1003208e((int)piVar1);
          }
          if (DAT_1005e622 == 0) {
            if (((*(char *)((int)piVar1 + 0x86) == '\0') && ((char)piVar1[0x22] == '\0')) &&
               ((uint)piVar1[1] <= (uint)piVar1[4])) {
              FUN_10032d23(piVar1);
            }
            if (((*(char *)((int)piVar1 + 0x8a) != '\0') && (*(char *)((int)piVar1 + 0x85) == '\0'))
               && ((uint)piVar1[0xe] <= DVar3)) {
              FUN_10032c2c(piVar1);
              FUN_1002cce0((int)piVar1);
            }
          }
        }
      }
    }
  }
  return;
}

