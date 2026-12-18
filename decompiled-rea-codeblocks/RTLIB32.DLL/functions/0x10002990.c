// rea decompile_all
// name: FUN_10002990
// address: 0x10002990
// body: available
// range: 0x10002990-0x10002acc inclusive
// range: 0x10002ad2-0x10002ae8 inclusive
// range: 0x10002b11-0x10002b31 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x100029d2) */

void FUN_10002990(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  bool bVar1;
  undefined3 extraout_var;
  
  DAT_10053ea8 = param_1;
  DAT_10053eac = param_2;
  bVar1 = SpriteSetSendMsg(*(int *)(DAT_10054788 + 0xbd4),0);
  switch(*param_3) {
  case 1:
    FUN_10002b32(param_3[1]);
    break;
  case 2:
    FUN_10002c10(0x1e,1);
    break;
  case 3:
    FUN_10002cdd(0x1e,1);
    break;
  case 4:
    FUN_10002c10(0x1e,0);
    break;
  case 5:
    FUN_10002cdd(0x1e,0);
    break;
  case 6:
    FUN_10002f3c(param_3[1],param_3[2]);
    break;
  case 7:
    FUN_100030ba(param_3[1],param_3[2],-1);
    break;
  case 8:
    FUN_100030ba(param_3[1],param_3[2],1);
    break;
  case 9:
    FUN_100031ef(param_3[1],param_3[2],-1);
    break;
  case 10:
    FUN_100031ef(param_3[1],param_3[2],1);
  }
  SpriteSetSendMsg(*(int *)(DAT_10054788 + 0xbd4),CONCAT31(extraout_var,bVar1));
  return;
}

