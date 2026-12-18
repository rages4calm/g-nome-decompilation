// rea decompile_all
// name: DPEnumProviders
// address: 0x10002359
// body: available
// range: 0x10002359-0x10002457 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 903b7d53538ed7946bcdf97cdf22e9e0dc9810bd15eb57e7c05426293dd2e152
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\NETGN.R32.tsv (sha256 df07d3f15852d2cb469e97ba1f03e45877ea32994be0a771296b8daf3b83c0c7: 30 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 30 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int __cdecl DPEnumProviders(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 local_3c [9];
  undefined1 local_33;
  undefined4 local_32;
  undefined4 local_2e;
  char *local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  char *local_8;
  
                    /* 0x2359  11  DPEnumProviders */
  DAT_1001e01c = &DAT_1001e028;
  local_18 = (char *)RtGetString(DAT_1001e03c,param_2);
  if (local_18 == (char *)0x0) {
    local_10 = 0;
  }
  else {
    local_14 = param_3;
    local_10 = 0;
    local_8 = local_18;
    DirectPlayEnumerateA(FUN_1000178c,&local_18);
    for (local_c = 0; local_c == 0; local_c = local_c + 1) {
      local_8[0xfe] = '\0';
      _strncpy(local_8,s_MPath_MPlayer_10012040,0xfe);
      puVar2 = (undefined4 *)local_3c;
      for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar2 = 0;
        puVar2 = puVar2 + 1;
      }
      *(undefined2 *)puVar2 = 0;
      local_3c._2_4_ = param_3;
      local_32 = 0;
      local_2e = 0;
      local_33 = 2;
      iVar1 = RtRunMsg(DAT_1001e01c[5],local_3c);
      if (iVar1 == 0) {
        return local_c;
      }
      local_10 = local_10 + 1;
    }
  }
  return local_10;
}

