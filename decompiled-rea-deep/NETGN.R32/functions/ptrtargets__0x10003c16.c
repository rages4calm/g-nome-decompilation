// rea decompile_all
// name: switchD_10003c0f::switchdataD_10003c16
// address: 0x10003c16
// body: available
// range: 0x10003c16-0x10003c24 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 81515068713b8b6b16a3067e89775328aa42c7e77f64c534a357ab73d9c7a14e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\NETGN.R32.tsv (sha256 00808fd084e9463d222db8d220322eb8d5901de47acf95b2f9828505cf39d69e: 17 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 17 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 __fastcall switchD_10003c0f::switchdataD_10003c16(int param_1,undefined4 param_2)

{
  char *in_EAX;
  uint *puVar1;
  char cVar2;
  int unaff_EBX;
  int unaff_EDI;
  
  cVar2 = (char)param_2;
  *in_EAX = *in_EAX + cVar2;
  if (param_1 == 1 || *in_EAX != '\0') {
    *in_EAX = *in_EAX + cVar2;
    out(0x3b,(char)in_EAX);
    *in_EAX = *in_EAX + cVar2;
    puVar1 = (uint *)CONCAT31((int3)((uint)in_EAX >> 8),
                              *(undefined1 *)(unaff_EBX + ((uint)in_EAX & 0xff)));
    *(char *)(unaff_EDI + 0x10003c) =
         *(char *)(unaff_EDI + 0x10003c) + (char)((uint)param_2 >> 8) + (puVar1 < (uint *)*puVar1);
  }
  return 0;
}

