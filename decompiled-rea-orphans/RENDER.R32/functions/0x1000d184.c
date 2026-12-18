// rea decompile_all
// name: RangeJoystickAxis
// address: 0x1000d184
// body: available
// range: 0x1000d184-0x1000d330 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000d1b1 to 0x1000d6e2 FUN_1000d6e2 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1000d225 to 0x1000d6e2 FUN_1000d6e2 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1000d2f2 to 0x1000d6e2 FUN_1000d6e2 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1000d32c to 0x1000d574 FUN_1000d574 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void RangeJoystickAxis(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_20c [101];
  int local_78;
  UINT local_74;
  int local_6c;
  int local_68;
  undefined4 local_64 [8];
  joyinfoex_tag local_44;
  int *local_10;
  undefined4 local_8;
  
                    /* 0xd184  156  RangeJoystickAxis */
  DAT_1003d618 = &DAT_1003cf38;
  if (DAT_1003d048 == 0) {
    FUN_1000d6e2();
    return;
  }
  local_8 = 0;
  local_10 = (int *)RtGetResource(DAT_1003d3e0,param_2);
  local_10 = (int *)*local_10;
  local_78 = local_10[0xb];
  local_6c = local_10[10] * local_78;
  iVar1 = *local_10;
  local_68 = 0;
  while( true ) {
    if (local_6c <= local_68) goto LAB_1000d301;
    if (param_3 == -1) {
      FUN_1000d6e2();
      return;
    }
    if (*(int *)(iVar1 + local_68 * 4) == param_3) break;
    local_68 = local_68 + local_78;
  }
  local_8 = *(undefined4 *)(iVar1 + 8 + local_68 * 4);
  if (*(int *)(iVar1 + 4 + local_68 * 4) == 3) {
    local_74 = 0;
    puVar2 = DAT_1003d618 + 0x47;
    puVar3 = local_20c;
    for (iVar1 = 0x65; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    puVar2 = DAT_1003d618 + 0x111;
    puVar3 = local_64;
    for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  else {
    if (*(int *)(iVar1 + 4 + local_68 * 4) != 6) {
      FUN_1000d6e2();
      return;
    }
    local_74 = 1;
    puVar2 = DAT_1003d618 + 0xac;
    puVar3 = local_20c;
    for (iVar1 = 0x65; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    puVar2 = DAT_1003d618 + 0x117;
    puVar3 = local_64;
    for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
  }
LAB_1000d301:
  local_44.dwFlags = 0xff;
  local_44.dwSize = 0x34;
  joyGetPosEx(local_74,&local_44);
  FUN_1000d574();
  return;
}

