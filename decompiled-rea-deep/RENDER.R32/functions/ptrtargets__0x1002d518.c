// rea decompile_all
// name: switchD_1002d4f6::switchdataD_1002d518
// address: 0x1002d518
// body: available
// range: 0x1002d518-0x1002d52a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7c4358128241903f56581c58eda94166e3946a1c7cfdc71043deb5b5b1ab1087
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\RENDER.R32.tsv (sha256 baef8944501bc92f69c0de7f237d58dd8a186d665a20db26f8a3600af5cab238: 98 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 98 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void __fastcall switchD_1002d4f6::switchdataD_1002d518(char param_1,undefined4 param_2)

{
  code *pcVar1;
  byte bVar2;
  byte *in_EAX;
  undefined2 uVar4;
  char *pcVar3;
  byte bVar5;
  
  bVar5 = (byte)param_2 + *in_EAX;
  bVar2 = (char)in_EAX + (char)((uint)in_EAX >> 8) * '\x02';
  uVar4 = (undefined2)((uint)in_EAX >> 0x10);
  pcVar3 = (char *)(CONCAT31((int3)((uint)param_2 >> 8),bVar5) * 8 + -0x2aedeffe);
  *pcVar3 = *pcVar3 + param_1 + CARRY1((byte)param_2,*in_EAX);
  pcVar3 = (char *)CONCAT31((int3)(CONCAT22(uVar4,CONCAT11(bVar2 / 2,bVar2)) >> 8),bVar2 % 2);
  *pcVar3 = *pcVar3 + bVar2 % 2 + CARRY1(bVar5,*(byte *)CONCAT22(uVar4,(ushort)bVar2));
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

