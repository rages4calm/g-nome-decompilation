// rea decompile_all
// name: switchD_10007aa9::switchdataD_10007ab0
// address: 0x10007ab0
// body: available
// range: 0x10007ab0-0x10007ad5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 81515068713b8b6b16a3067e89775328aa42c7e77f64c534a357ab73d9c7a14e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\NETGN.R32.tsv (sha256 00808fd084e9463d222db8d220322eb8d5901de47acf95b2f9828505cf39d69e: 17 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 17 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 __fastcall switchD_10007aa9::switchdataD_10007ab0(undefined4 param_1,undefined2 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined4 in_EAX;
  byte unaff_BL;
  int unaff_EBP;
  int unaff_ESI;
  byte in_CF;
  bool bVar4;
  
  bVar1 = (byte)in_EAX;
  out(param_2,bVar1);
  bVar3 = (byte)((uint)param_1 >> 8);
  bVar2 = bVar1 + bVar3;
  bVar4 = CARRY1(bVar1,bVar3) || CARRY1(bVar2,in_CF);
  bVar2 = bVar2 + in_CF;
  bVar1 = bVar2 + unaff_BL;
  bVar3 = bVar1 + bVar4;
  *(char *)(unaff_ESI + -0x75) =
       *(char *)(unaff_ESI + -0x75) + (char)((uint)in_EAX >> 8) +
       (CARRY1(bVar3,bVar3) || CARRY1(bVar3 * '\x02',CARRY1(bVar2,unaff_BL) || CARRY1(bVar1,bVar4)))
  ;
  return *(undefined4 *)(unaff_EBP + 8);
}

