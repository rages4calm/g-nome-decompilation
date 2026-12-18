// rea decompile_all
// name: NetDPSendCreDO
// address: 0x10005b27
// body: available
// range: 0x10005b27-0x10005cd5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 903b7d53538ed7946bcdf97cdf22e9e0dc9810bd15eb57e7c05426293dd2e152
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\NETGN.R32.tsv (sha256 df07d3f15852d2cb469e97ba1f03e45877ea32994be0a771296b8daf3b83c0c7: 30 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 30 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void __cdecl
NetDPSendCreDO(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
              undefined2 param_5,undefined1 param_6,int param_7,int param_8)

{
  int iVar1;
  int *piVar2;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined2 local_3a;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14;
  undefined1 local_13;
  undefined2 local_12;
  undefined4 local_10;
  int local_c;
  int local_8;
  
                    /* 0x5b27  44  NetDPSendCreDO */
  local_10 = 0;
  RtLoad(*(undefined4 *)((int)DAT_1001e01c + 0x14),param_2);
  piVar2 = (int *)RtGetResource(*(undefined4 *)((int)DAT_1001e01c + 0x14),param_2);
  local_c = *piVar2;
  RtLoad(*(undefined4 *)((int)DAT_1001e01c + 0x14),param_3);
  piVar2 = (int *)RtGetResource(*(undefined4 *)((int)DAT_1001e01c + 0x14),param_3);
  iVar1 = *piVar2;
  if (param_4 != 0) {
    RtLoad(*(undefined4 *)((int)DAT_1001e01c + 0x14),param_4);
    piVar2 = (int *)RtGetResource(*(undefined4 *)((int)DAT_1001e01c + 0x14),param_4);
    local_8 = *piVar2;
  }
  DAT_1001e01c = &DAT_1001e028;
  local_3c = 4;
  local_3b = *(undefined1 *)(*(int *)(iVar1 + 0xe4) * 0x10 + iVar1 + 0xec + param_8 * 4);
  local_3a = (undefined2)local_10;
  local_38 = *(undefined4 *)(local_c + 0xc);
  local_34 = *(undefined4 *)(local_c + 0x10);
  local_30 = *(undefined4 *)(local_c + 0x14);
  local_2c = *(undefined4 *)(local_c + 0x30);
  local_28 = *(undefined4 *)(local_c + 0x34);
  local_24 = *(undefined4 *)(local_c + 0x38);
  local_20 = *(undefined4 *)(local_c + 0x3c);
  local_1c = *(undefined4 *)(local_c + 0x40);
  local_18 = *(undefined4 *)(local_c + 0x44);
  local_13 = param_6;
  local_12 = param_5;
  if (param_4 == 0) {
    local_14 = 0;
  }
  else {
    local_14 = *(undefined1 *)(*(int *)(local_8 + 0xe4) * 0x10 + local_8 + 0xec + param_8 * 4);
  }
  if (param_7 == 0) {
    FUN_10001dc3((undefined4 *)&local_3c,0x2c,0);
  }
  else {
    FUN_10001dc3((undefined4 *)&local_3c,0x2c,1);
  }
  return;
}

