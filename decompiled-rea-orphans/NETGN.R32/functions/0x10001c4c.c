// rea decompile_all
// name: FUN_10001c4c
// address: 0x10001c4c
// body: available
// range: 0x10001c4c-0x10001d09 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 903b7d53538ed7946bcdf97cdf22e9e0dc9810bd15eb57e7c05426293dd2e152
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10001d05 to 0x10001d0a FUN_10001d0a (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\NETGN.R32.tsv (sha256 df07d3f15852d2cb469e97ba1f03e45877ea32994be0a771296b8daf3b83c0c7: 30 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 30 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_10001c4c(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_EBP;
  undefined4 *puVar3;
  
  if (*(uint *)(unaff_EBP + -0x40) < 0x3e9) {
    if (*(uint *)(unaff_EBP + -0x40) < 100) {
      *(undefined4 *)(unaff_EBP + -0x40) = 100;
    }
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x40) = 1000;
  }
  if (*(uint *)(DAT_1001e01c + 0x5c) < *(uint *)(unaff_EBP + -0x40)) {
    *(undefined4 *)(DAT_1001e01c + 0x5c) = *(undefined4 *)(unaff_EBP + -0x40);
  }
  *(undefined4 *)
   ((*(int *)(*(int *)(unaff_EBP + -0xc) + 8) + -1) * 0x21 + 0x19 + *(int *)(DAT_1001e01c + 0x44)) =
       *(undefined4 *)(unaff_EBP + -0x40);
  if (*(int *)(*(int *)(unaff_EBP + -0xc) + 0x10) != 0) {
    puVar3 = (undefined4 *)(unaff_EBP + -0x30);
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    *(undefined2 *)puVar3 = 0;
    *(undefined4 *)(unaff_EBP + -0x2e) = *(undefined4 *)(*(int *)(unaff_EBP + -0xc) + 0x10);
    *(undefined4 *)(unaff_EBP + -0x26) = *(undefined4 *)(unaff_EBP + 8);
    *(undefined4 *)(unaff_EBP + -0x22) = *(undefined4 *)(*(int *)(unaff_EBP + -0xc) + 8);
    *(undefined1 *)(unaff_EBP + -0x27) = 2;
    uVar1 = RtRunMsg(*(undefined4 *)(DAT_1001e01c + 0x14),unaff_EBP + -0x30);
    *(undefined4 *)(unaff_EBP + -8) = uVar1;
  }
  FUN_10001d0a();
  return;
}

