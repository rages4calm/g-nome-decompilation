// rea decompile_all
// name: FUN_1002b850
// address: 0x1002b850
// body: available
// range: 0x1002b850-0x1002b860 inclusive
// range: 0x1002b8a6-0x1002b8bd inclusive
// range: 0x1002b8c3-0x1002b8c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7c4358128241903f56581c58eda94166e3946a1c7cfdc71043deb5b5b1ab1087
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002b8c3 to 0x1002e646 FUN_1002e646 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\RENDER.R32.tsv (sha256 baef8944501bc92f69c0de7f237d58dd8a186d665a20db26f8a3600af5cab238: 98 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 98 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void __fastcall FUN_1002b850(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  ushort uVar2;
  undefined4 extraout_ECX;
  byte bVar3;
  byte extraout_DL;
  undefined1 extraout_DL_00;
  int unaff_EBP;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 in_ST1;
  unkbyte10 extraout_ST1;
  float10 fVar4;
  unkbyte10 extraout_ST1_00;
  unkbyte10 Var5;
  float10 extraout_ST1_01;
  undefined5 uVar6;
  
  *(undefined1 *)(unaff_EBP + -0x90) = 0xfe;
  if ((char)((uint)param_1 >> 8) != '\0') {
    iVar1 = FUN_1002b9f1();
    if (iVar1 == 0) {
      FUN_1002e646();
      return;
    }
    uVar2 = (ushort)(byte)extraout_ECX;
    if (iVar1 != 2) {
      uVar2 = CONCAT11(0xff,(byte)extraout_ECX);
    }
    param_1 = CONCAT22((short)((uint)extraout_ECX >> 0x10),uVar2);
    in_ST1 = ABS(extraout_ST1_01);
    param_2 = extraout_DL_00;
  }
  log2(in_ST1);
  uVar6 = FUN_1002b9ae(param_1,param_2);
  bVar3 = (byte)((uint5)uVar6 >> 0x20);
  fVar4 = (float10)1 + extraout_ST0;
  Var5 = extraout_ST1;
  if ((*(byte *)(unaff_EBP + -0x9f) & 1) != 0) {
    if (DAT_1003a808 == 1) {
      FUN_1002f251();
      bVar3 = extraout_DL;
      fVar4 = extraout_ST0_00;
      Var5 = extraout_ST1_00;
    }
    else {
      fVar4 = (float10)1 / fVar4;
    }
  }
  if ((bVar3 & 0x40) == 0) {
    fscale(fVar4,Var5);
  }
  FUN_1002e598();
  return;
}

