// rea decompile_all
// name: FUN_1000ccb4
// address: 0x1000ccb4
// body: available
// range: 0x1000ccb4-0x1000ccef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 81515068713b8b6b16a3067e89775328aa42c7e77f64c534a357ab73d9c7a14e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\NETGN.R32.tsv (sha256 00808fd084e9463d222db8d220322eb8d5901de47acf95b2f9828505cf39d69e: 17 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 17 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int __fastcall FUN_1000ccb4(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char cVar3;
  int in_EAX;
  int *unaff_EBX;
  undefined4 *puVar5;
  undefined4 *puVar4;
  undefined4 *puVar6;
  undefined4 *unaff_EBP;
  undefined4 auStack_30c0 [1043];
  undefined4 auStack_2074 [1043];
  undefined4 auStack_1028 [1032];
  undefined4 uStack_8;
  
  *(char *)(param_1 + in_EAX) = *(char *)(param_1 + in_EAX) + (char)in_EAX;
  cVar1 = *param_2;
  iVar2 = *unaff_EBX;
  puVar4 = auStack_1028 + 0x409;
  puVar5 = auStack_1028 + 0x409;
  cVar3 = '\x06';
  do {
    unaff_EBP = unaff_EBP + -1;
    puVar4 = puVar4 + -1;
    *puVar4 = *unaff_EBP;
    cVar3 = cVar3 + -1;
  } while ('\0' < cVar3);
  puVar4 = auStack_1028 + 1;
  puVar6 = auStack_1028 + 1;
  cVar3 = '\x11';
  do {
    puVar5 = puVar5 + -1;
    puVar4 = puVar4 + -1;
    *puVar4 = *puVar5;
    cVar3 = cVar3 + -1;
  } while ('\0' < cVar3);
  puVar4 = auStack_2074 + 1;
  puVar5 = auStack_2074 + 1;
  cVar3 = '\x11';
  do {
    puVar6 = puVar6 + -1;
    puVar4 = puVar4 + -1;
    *puVar4 = *puVar6;
    cVar3 = cVar3 + -1;
  } while ('\0' < cVar3);
  puVar4 = auStack_30c0 + 1;
  cVar3 = '\x1e';
  do {
    puVar5 = puVar5 + -1;
    puVar4 = puVar4 + -1;
    *puVar4 = *puVar5;
    cVar3 = cVar3 + -1;
  } while ('\0' < cVar3);
  return CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + cVar1 + 'h') + iVar2;
}

