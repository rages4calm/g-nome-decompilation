// rea decompile_all
// name: CODE_10025c6b
// address: 0x10025c6b
// body: available
// range: 0x10025c6b-0x10025cb4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b29168b50f2f709b95fbb13f72d4f1822085a19e70872b0e0cfc74482d6a0d08
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\remcode-seeds\RTLIB32.DLL.tsv (sha256 38f900a3b261912c8a5387349080cd040df858112e76d42e02699ca699f76e44: 10 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 10 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined8 __fastcall
CODE_10025c6b(uint param_1,uint param_2,undefined4 param_3,uint param_4,uint param_5,uint param_6,
             int param_7)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint unaff_EBX;
  bool bVar7;
  
  uVar3 = param_4;
  do {
    uVar4 = param_1 & 1;
    param_1 = param_1 >> 1;
    unaff_EBX = (uint)(CONCAT14(uVar4 != 0,unaff_EBX) >> 1);
    uVar4 = param_2 & 1;
    param_2 = param_2 >> 1;
    uVar3 = (uint)(CONCAT14(uVar4 != 0,uVar3) >> 1);
  } while (param_1 != 0);
  uVar1 = CONCAT44(param_2,uVar3) / (ulonglong)unaff_EBX;
  uVar3 = (int)uVar1 * param_7;
  lVar2 = (uVar1 & 0xffffffff) * (ulonglong)param_6;
  uVar5 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar4 = (uint)lVar2;
  uVar6 = uVar5 + uVar3;
  if (((CARRY4(uVar5,uVar3)) || (param_5 < uVar6)) || ((param_5 <= uVar6 && (param_4 < uVar4)))) {
    bVar7 = uVar4 < param_6;
    uVar4 = uVar4 - param_6;
    uVar6 = (uVar6 - param_7) - (uint)bVar7;
  }
  return CONCAT44(-(uint)(uVar4 - param_4 != 0) - ((uVar6 - param_5) - (uint)(uVar4 < param_4)),
                  -(uVar4 - param_4));
}

