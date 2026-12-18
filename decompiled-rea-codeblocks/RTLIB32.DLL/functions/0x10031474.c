// rea decompile_all
// name: FUN_10031474
// address: 0x10031474
// body: available
// range: 0x10031474-0x100314c0 inclusive
// range: 0x100314c6-0x100314e8 inclusive
// range: 0x1003156a-0x100315f9 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


bool FUN_10031474(int param_1,byte param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 local_c;
  
  switch(param_2 & 0xf0) {
  case 0x80:
  case 0x90:
  case 0xa0:
  case 0xb0:
  case 0xe0:
    uVar1 = 2;
    break;
  case 0xc0:
  case 0xd0:
    uVar1 = 1;
    break;
  default:
    param_2 = DAT_1005e9b0;
    DAT_1005e980 = DAT_1005e980 + -1;
    uVar1 = (ushort)DAT_1005e9ac;
  }
  DAT_1005e9ac = (uint)uVar1;
  DAT_1005e9b0 = param_2;
  local_c = (uint)param_2;
  if (uVar1 != 0) {
    local_c._0_2_ = CONCAT11(*DAT_1005e980,param_2);
    local_c = (uint)(ushort)local_c;
  }
  if (1 < uVar1) {
    local_c = (uint)CONCAT12(DAT_1005e980[1],(ushort)local_c);
  }
  iVar2 = FUN_100315fa(param_1,local_c);
  if (iVar2 != 0) {
    DAT_1005e980 = DAT_1005e980 + uVar1;
  }
  return iVar2 != 0;
}

