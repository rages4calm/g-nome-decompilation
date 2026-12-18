// rea decompile_all
// name: DSSetFormatPrimary
// address: 0x100209f3
// body: available
// range: 0x100209f3-0x10020ac5 inclusive
// range: 0x10020b0f-0x10020b15 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10020a1a to 0x10020b16 FUN_10020b16 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10020ab6 to 0x10020b16 FUN_10020b16 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10020ac1 to 0x10020ae9 FUN_10020ae9 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10020b11 to 0x10020b16 FUN_10020b16 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void DSSetFormatPrimary(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined1 local_20 [4];
  undefined1 local_1c [2];
  undefined2 local_1a;
  int local_18;
  int local_14;
  undefined4 local_10;
  int local_8;
  
                    /* 0x209f3  34  DSSetFormatPrimary */
  DAT_1003d618 = &DAT_1003cf38;
  if (DAT_1003d3e8 == (int *)0x0) {
    FUN_10020b16();
    return;
  }
  iVar1 = (**(code **)(*DAT_1003d3e8 + 0x14))(DAT_1003d3e8,local_1c,0x12,local_20);
  if (iVar1 != 0) {
    FUN_10020b16();
    return;
  }
  local_1a = (undefined2)param_2;
  local_18 = param_3;
  uVar2 = (int)(param_4 * param_2 + (param_4 * param_2 >> 0x1f & 7U)) >> 3;
  local_10 = uVar2 & 0xffff;
  local_14 = local_10 * param_3;
  local_10 = CONCAT22((short)param_4,(short)uVar2);
  local_8 = (**(code **)(*(int *)DAT_1003d618[300] + 0x38))(DAT_1003d618[300],local_1c);
  if (local_8 == 0) {
    FUN_10020b16();
    return;
  }
  FUN_10020ae9();
  return;
}

