// rea decompile_all
// name: switchD_1001c964::switchdataD_1001c97f
// address: 0x1001c97f
// body: available
// range: 0x1001c97f-0x1001c9c6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb0e483c4ffb55ec6eb24aae91126d38507464746bba36d2e63ccd36e3ac89ff
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\RTLIB32.DLL.tsv (sha256 487c6a1fa07fe6853ae7522a0373682033ea6677e451e67315a4f6b7fd1e5adf: 53 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 52 functions created, 0 already present, 1 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void __fastcall
switchD_1001c964::switchdataD_1001c97f(char *param_1,char param_2,WPARAM param_3,LPARAM param_4)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  undefined4 in_EAX;
  undefined3 uVar5;
  char *pcVar4;
  byte bVar6;
  int unaff_EBX;
  int unaff_EBP;
  UINT unaff_retaddr;
  
  *param_1 = *param_1 + (char)in_EAX;
  uVar5 = (undefined3)((uint)in_EAX >> 8);
  cVar3 = (char)in_EAX + '\x04';
  pcVar4 = (char *)(CONCAT31(uVar5,cVar3 + *(char *)((int)register0x00000010 + CONCAT31(uVar5,cVar3)
                                                    )) + *(int *)(unaff_EBX + 0xf00f87d));
  *pcVar4 = *pcVar4 + (char)pcVar4;
  bVar6 = (byte)param_1;
  *(char *)(unaff_EBX + 0x22e9fc45) = *(char *)(unaff_EBX + 0x22e9fc45) + bVar6;
  *pcVar4 = *pcVar4 + (char)pcVar4;
  pbVar1 = (byte *)(unaff_EBX + -0x74afebbb);
  bVar2 = *pbVar1;
  *pbVar1 = *pbVar1 + bVar6;
  pcVar4[-0x75] = pcVar4[-0x75] + param_2 + CARRY1(bVar2,bVar6);
  CallWindowProcA(*(WNDPROC *)(DAT_10054788 + 0xb98),*(HWND *)(unaff_EBP + 10),unaff_retaddr,param_3
                  ,param_4);
  return;
}

