// rea decompile_all
// name: switchD_100123be::switchdataD_100123c5
// address: 0x100123c5
// body: available
// range: 0x100123c5-0x100123dd inclusive
// range: 0x100123f2-0x10012430 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7c4358128241903f56581c58eda94166e3946a1c7cfdc71043deb5b5b1ab1087
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\RENDER.R32.tsv (sha256 baef8944501bc92f69c0de7f237d58dd8a186d665a20db26f8a3600af5cab238: 98 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 98 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint __fastcall switchD_100123be::switchdataD_100123c5(uint *param_1,int param_2)

{
  uint uVar1;
  uint in_EAX;
  uint *puVar2;
  undefined4 *puVar3;
  char unaff_BL;
  int unaff_EBP;
  int unaff_retaddr;
  undefined4 uStack00000004;
  
  puVar2 = (uint *)(in_EAX & *param_1);
  *(char *)((int)param_1 + 0x23) = *(char *)((int)param_1 + 0x23) + (char)((uint)param_1 >> 8);
  *puVar2 = *puVar2 + param_2;
  if ((POPCOUNT(*puVar2 & 0xff) & 1U) == 0) {
    *puVar2 = *puVar2 + param_2;
    *puVar2 = *puVar2 + param_2;
    uVar1 = *param_1;
    *(char *)(unaff_retaddr + 0x5e) = *(char *)(unaff_retaddr + 0x5e) + unaff_BL;
    return (uint)puVar2 & uVar1;
  }
  *(char *)puVar2 = (char)*puVar2 + (char)puVar2;
  RtLoad();
  uStack00000004 = *(undefined4 *)(unaff_EBP + 0xc);
  puVar3 = (undefined4 *)RtGetResource();
  *(undefined4 *)(unaff_EBP + -4) = *puVar3;
  return *(uint *)(*(int *)(unaff_EBP + -4) + 4);
}

