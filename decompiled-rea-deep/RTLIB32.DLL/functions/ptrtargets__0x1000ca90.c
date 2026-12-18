// rea decompile_all
// name: switchD_1000ca69::switchdataD_1000ca90
// address: 0x1000ca90
// body: available
// range: 0x1000ca90-0x1000caaa inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb0e483c4ffb55ec6eb24aae91126d38507464746bba36d2e63ccd36e3ac89ff
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\RTLIB32.DLL.tsv (sha256 487c6a1fa07fe6853ae7522a0373682033ea6677e451e67315a4f6b7fd1e5adf: 53 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 52 functions created, 0 already present, 1 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 __fastcall switchD_1000ca69::switchdataD_1000ca90(char *param_1)

{
  char cVar1;
  int in_EAX;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int unaff_EBX;
  int unaff_EBP;
  int *unaff_EDI;
  
  *param_1 = *param_1 + (char)in_EAX;
  *unaff_EDI = *unaff_EDI + in_EAX;
  iVar2 = CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + (char)*unaff_EDI) + *unaff_EDI;
  uVar3 = CONCAT31((int3)((uint)iVar2 >> 8),(char)iVar2 + '\a');
  pcVar4 = (char *)(uVar3 + 0xa1060607);
  cVar1 = (char)pcVar4;
  *(char *)((int)unaff_EDI + 5) = cVar1;
  *(char *)(unaff_EBX + 0x3d5bb8) = *(char *)(unaff_EBX + 0x3d5bb8) + cVar1 + (0x5ef9f9f8 < uVar3);
  *pcVar4 = *pcVar4 + cVar1;
  if (*pcVar4 == '\0') {
    if (*(int *)(*(int *)(unaff_EBP + -8) + 0xc) != 0) {
      FUN_10022a0a(*(undefined4 *)(*(int *)(unaff_EBP + -8) + 0xc),(uint)*(byte *)(unaff_EBP + -4),
                   (uint)*(byte *)(unaff_EBP + 0xc));
    }
    if (**(int **)(unaff_EBP + -8) == 0) {
      FUN_10021ad3(*(byte *)(unaff_EBP + -4) + 2,*(int *)(DAT_10054788 + 0x3cdb),FUN_1000c6c0,0);
    }
    **(uint **)(unaff_EBP + -8) = **(uint **)(unaff_EBP + -8) & 0xff;
    **(int **)(unaff_EBP + -8) =
         **(int **)(unaff_EBP + -8) * 0x10 + (uint)*(byte *)(unaff_EBP + 0xc);
  }
  return 1;
}

