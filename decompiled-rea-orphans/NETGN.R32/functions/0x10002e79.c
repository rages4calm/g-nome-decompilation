// rea decompile_all
// name: DPCreateSession
// address: 0x10002e79
// body: available
// range: 0x10002e79-0x10002ffe inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 903b7d53538ed7946bcdf97cdf22e9e0dc9810bd15eb57e7c05426293dd2e152
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10002eb5 to 0x1000304d FUN_1000304d (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10002fef to 0x1000304d FUN_1000304d (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10002ffa to 0x10003027 FUN_10003027 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\NETGN.R32.tsv (sha256 df07d3f15852d2cb469e97ba1f03e45877ea32994be0a771296b8daf3b83c0c7: 30 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 30 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void DPCreateSession(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  
                    /* 0x2e79  5  DPCreateSession */
  DAT_1001e01c = &DAT_1001e028;
  FUN_10004470();
  iVar2 = RtGetString(DAT_1001e01c[5],param_2);
  if (iVar2 == 0) {
    FUN_1000304d();
    return;
  }
  pcVar3 = (char *)RtGetString(DAT_1001e01c[5],param_3);
  uVar4 = winmalloc(0x50,1);
  DAT_1001e01c[10] = uVar4;
  *(undefined4 *)DAT_1001e01c[10] = 0x50;
  iVar1 = DAT_1001e01c[10];
  *(undefined4 *)(iVar1 + 0x18) = DAT_10012030;
  *(undefined4 *)(iVar1 + 0x1c) = DAT_10012034;
  *(undefined4 *)(iVar1 + 0x20) = DAT_10012038;
  *(undefined4 *)(iVar1 + 0x24) = DAT_1001203c;
  *(undefined4 *)(DAT_1001e01c[10] + 0x28) = DAT_1001e01c[0xf];
  *(undefined4 *)(DAT_1001e01c[10] + 4) = 0x44;
  *(int *)(DAT_1001e01c[10] + 0x30) = iVar2;
  if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
    *(char **)(DAT_1001e01c[10] + 0x34) = pcVar3;
  }
  if ((DAT_1001e01c[7] == 0) || (DAT_1001e01c[8] == 0)) {
    FUN_1000304d();
    return;
  }
  iVar2 = (**(code **)(*(int *)DAT_1001e01c[8] + 0x60))(DAT_1001e01c[8],DAT_1001e01c[10],2);
  if (iVar2 == 0) {
    uVar4 = winmalloc(DAT_1001e01c[0xf] * 0x21,1);
    DAT_1001e01c[0x11] = uVar4;
    DAT_1001e01c[0x19] = 1;
    FUN_1000304d();
    return;
  }
  FUN_10003027();
  return;
}

