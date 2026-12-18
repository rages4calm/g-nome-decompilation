// rea decompile_all
// name: switchD_1000390a::switchdataD_10003941
// address: 0x10003941
// body: available
// range: 0x10003941-0x10003980 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7c4358128241903f56581c58eda94166e3946a1c7cfdc71043deb5b5b1ab1087
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000397c to 0x10003981 FUN_10003981 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\RENDER.R32.tsv (sha256 baef8944501bc92f69c0de7f237d58dd8a186d665a20db26f8a3600af5cab238: 98 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 98 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void __fastcall switchD_1000390a::switchdataD_10003941(uint param_1,uint *param_2)

{
  int iVar1;
  uint in_EAX;
  uint uVar2;
  uint *puVar3;
  uint *unaff_EBX;
  int unaff_EBP;
  uint *unaff_ESI;
  undefined4 uStack00000004;
  
  *(char *)unaff_EBX = (char)*unaff_EBX + (char)param_1;
  puVar3 = (uint *)(param_1 | *unaff_EBX | *unaff_EBX);
  uVar2 = in_EAX | *puVar3 | *param_2 | *unaff_EBX;
  *param_2 = *param_2 |
             (uint)puVar3 | *unaff_EBX |
             *(uint *)(CONCAT31((int3)(uVar2 >> 8),(char)uVar2 + '\x05') | *unaff_ESI);
  if (*(int *)(unaff_EBP + -0x50) != 0) {
    if (*(int *)(unaff_EBP + 8) <= *(int *)(unaff_EBP + -0xc)) {
      uStack00000004 = *(undefined4 *)(unaff_EBP + -0x70);
      (*DAT_10041308)();
      FUN_10003981();
      return;
    }
    *(int *)(unaff_EBP + -0x84) =
         *(int *)(*(int *)(unaff_EBP + 0xc) + *(int *)(unaff_EBP + -0xc) * 4) + -1;
    *(int *)(unaff_EBP + -0xc) = *(int *)(unaff_EBP + -0xc) + 1;
    *(undefined4 *)(unaff_EBP + -0x88) =
         *(undefined4 *)(&DAT_10037050 + *(int *)(unaff_EBP + -0x84) * 0x24);
    *(undefined4 *)(unaff_EBP + -0x50) = 0;
    *(undefined4 *)(unaff_EBP + -8) = 0;
  }
  iVar1 = *(int *)(unaff_EBP + -0x84) * 0x24;
  *(undefined4 *)(unaff_EBP + -4) =
       *(undefined4 *)(&DAT_10037054 + *(int *)(unaff_EBP + -8) * 4 + iVar1);
  *(undefined4 *)(unaff_EBP + -0xcc) = *(undefined4 *)(unaff_EBP + -4);
  FUN_100038ef(iVar1,(int)param_2);
  return;
}

