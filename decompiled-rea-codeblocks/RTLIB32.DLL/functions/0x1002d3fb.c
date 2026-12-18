// rea decompile_all
// name: FUN_1002d3fb
// address: 0x1002d3fb
// body: available
// range: 0x1002d3fb-0x1002d71e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_1002d3fb(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  DWORD DVar3;
  uint uVar4;
  
  if ((((*(char *)((int)param_1 + 0x89) == '\0') || ((short)param_1[0x20] != 0)) &&
      (*(short *)(DAT_1005e664 + 0x18) != 0)) &&
     ((int)(short)param_1[0x20] < *(int *)(DAT_1005e664 + 0x52))) {
    uVar1 = 1;
  }
  else {
    *(undefined1 *)(param_1 + 0x23) = 0;
    *(char *)((int)param_1 + 0x8b) = (char)param_1[0x23];
    *(undefined1 *)(param_1 + 0x21) = *(undefined1 *)((int)param_1 + 0x8b);
    if (*(char *)((int)param_2 + 0x1a) != '\0') {
      *(char *)((int)param_1 + 0x8f) = (char)param_2[7];
    }
    *(undefined1 *)(param_1 + 0x24) = *(undefined1 *)((int)param_1 + 0x8f);
    *(short *)((int)param_1 + 0x7e) = (short)param_2[4];
    *(undefined2 *)(param_1 + 0x1f) = *(undefined2 *)((int)param_1 + 0x7e);
    iVar2 = FUN_1002ddf3(param_1 + 0x15);
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_1002d79e((int)param_1);
      *(char *)((int)param_1 + 0x87) = (char)uVar1;
      if (*(char *)((int)param_1 + 0x87) != '\0') {
        FUN_10032624((char *)((int)param_1 + 0x93),DAT_1005e664 + 0x5e,(int)(param_1 + 0x15));
      }
      if (*(int *)(DAT_1005e664 + 0x6e) != 0) {
        *(undefined4 *)(DAT_1005e664 + 0x6e) = 0;
        FUN_1002e5d8(*(undefined4 *)(DAT_1005e664 + 0x3a));
      }
      if ((*param_2 != 0) && (*(char *)((int)param_1 + 0x8f) != '\0')) {
        FUN_1002d71f((int)param_1,*param_2,*(byte *)((int)param_1 + 0x8f));
      }
      if (((param_2[1] != 0) && (*(char *)((int)param_1 + 0x8f) != '\0')) &&
         (-1 < (short)param_1[0x1f])) {
        FUN_1002cff2((int)param_1,param_2[1],*(byte *)((int)param_1 + 0x8f),'\x01');
      }
      FUN_10032c2c(param_1);
      *(undefined1 *)((int)param_1 + 0x8a) = 0;
      if (param_2[2] == 0) {
        if (*(char *)((int)param_1 + 0x89) == '\0') {
          FUN_1002d8c9();
        }
        if ((*(short *)(DAT_1005e664 + 0x18) != 0) && ((char)param_2[6] == '\0')) {
          FUN_1002e64c();
        }
        FUN_1002cce0((int)param_1);
        if (param_1[0x13] == 0) {
          if (*(char *)((int)param_2 + 0x19) == '\0') {
            *(undefined1 *)((int)param_1 + 0x83) = 0;
          }
          else {
            *(undefined1 *)((int)param_1 + 0x83) = 1;
          }
          if (*(char *)((int)param_1 + 0x83) == '\0') {
            param_1[0x1e] = 0;
          }
          else {
            param_1[0x1e] = param_2[5];
          }
          uVar4 = FUN_1002d336((int)param_1);
          DVar3 = timeGetTime();
          param_1[0xf] = uVar4 + DVar3;
        }
        else {
          *(undefined1 *)((int)param_1 + 0x83) = 1;
          param_1[0x1e] = 0;
          DVar3 = timeGetTime();
          param_1[0xf] = param_1[0xf] + DVar3;
        }
        uVar1 = 1;
      }
      else {
        uVar1 = FUN_1002d808((int)param_1,(int)param_2);
      }
    }
  }
  return uVar1;
}

