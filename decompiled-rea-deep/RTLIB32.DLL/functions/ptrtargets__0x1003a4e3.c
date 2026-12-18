// rea decompile_all
// name: switchD_1003a4dc::switchdataD_1003a4e3
// address: 0x1003a4e3
// body: available
// range: 0x1003a4e3-0x1003a4fe inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb0e483c4ffb55ec6eb24aae91126d38507464746bba36d2e63ccd36e3ac89ff
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\RTLIB32.DLL.tsv (sha256 487c6a1fa07fe6853ae7522a0373682033ea6677e451e67315a4f6b7fd1e5adf: 53 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 52 functions created, 0 already present, 1 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void __fastcall switchD_1003a4dc::switchdataD_1003a4e3(char *param_1,int param_2)

{
  undefined4 uVar1;
  code *pcVar2;
  char cVar3;
  undefined1 *in_EAX;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  char *extraout_ECX;
  undefined4 unaff_ESI;
  undefined1 *unaff_EDI;
  
  piVar4 = (int *)CONCAT31((int3)((uint)unaff_ESI >> 8),DAT_a1711003);
  pcVar2 = (code *)swi(4);
  if (SCARRY4(param_2,*piVar4)) {
    piVar4 = (int *)(*pcVar2)();
    param_1 = extraout_ECX;
  }
  DAT_a1911003 = SUB41(piVar4,0);
  *unaff_EDI = *in_EAX;
  uVar1 = *(undefined4 *)(in_EAX + 1);
  unaff_EDI[1] = in_EAX[5];
  *(undefined4 *)(unaff_EDI + 2) = *(undefined4 *)(in_EAX + 6);
  cVar3 = (char)uVar1;
  *param_1 = *param_1 + cVar3;
  iVar5 = CONCAT31((int3)((uint)uVar1 >> 8),cVar3 + (char)*(int *)(in_EAX + 10)) +
          *(int *)(in_EAX + 10);
  pcVar6 = (char *)(CONCAT31((int3)((uint)iVar5 >> 8),(char)iVar5 + '\x06') + 0x1b8);
  *pcVar6 = *pcVar6 + (char)pcVar6;
  *pcVar6 = *pcVar6 + (char)pcVar6;
  return;
}

