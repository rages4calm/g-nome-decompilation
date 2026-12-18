// rea decompile_all
// name: SpriteAppendBitmaps
// address: 0x10035f66
// body: available
// range: 0x10035f66-0x10036137 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 SpriteAppendBitmaps(undefined4 param_1,int *param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  char unaff_DI;
  int *local_c;
  uint local_8;
  
                    /* 0x35f66  220  SpriteAppendBitmaps */
  DAT_10060428 = param_1;
  if (param_2[3] == 0) {
    local_c = LocalAlloc(0x40,param_4 << 2);
  }
  else {
    local_c = LocalReAlloc((HLOCAL)param_2[3],(param_2[0x1d] + param_4) * 4,0x42);
  }
  if (local_c == (int *)0x0) {
    DebugStr(s_SpriteAppendBitmaps__out_of_memo_10053628,unaff_DI);
    uVar1 = 0;
  }
  else {
    param_2[3] = (int)local_c;
    *param_2 = *local_c;
    local_c = local_c + param_2[0x1d];
    for (local_8 = 0; local_8 < param_4; local_8 = local_8 + 1) {
      *local_c = *(int *)(param_3 + local_8 * 4);
      local_c = local_c + 1;
    }
    if (param_2[0x1d] == 0) {
      iVar2 = FUN_10035e86(param_2);
      if (iVar2 == 0) {
        return 0;
      }
      param_2[0x18] = param_4 - 1;
      param_2[0x21] = param_2[0x21] | 0x100;
    }
    else if ((((uint)param_2[0x21] >> 8 & 1) == 0) || (param_2[0x1d] + -1 != param_2[0x18])) {
      if ((((uint)param_2[0x21] >> 8 & 1) == 0) && (param_2[0x1d] + -1 == param_2[0x1c])) {
        param_2[0x1c] = param_2[0x1c] + param_4;
      }
    }
    else {
      param_2[0x18] = param_2[0x18] + param_4;
    }
    param_2[0x1d] = param_2[0x1d] + param_4;
    if (param_2[0x1c] == param_2[0x18]) {
      param_2[0x21] = param_2[0x21] & 0xffffbfff;
    }
    else {
      param_2[0x21] = param_2[0x21] | 0x4000;
    }
    uVar1 = 1;
  }
  return uVar1;
}

