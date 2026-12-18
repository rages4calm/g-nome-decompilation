// rea decompile_all
// name: FUN_100041a6
// address: 0x100041a6
// body: available
// range: 0x100041a6-0x10004256 inclusive
// range: 0x1000425c-0x10004275 inclusive
// range: 0x100042e4-0x10004327 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 903b7d53538ed7946bcdf97cdf22e9e0dc9810bd15eb57e7c05426293dd2e152
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100041f2 to 0x100042b4 FUN_100042b4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10004252 to 0x100042d7 FUN_100042d7 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10004271 to 0x100042d7 FUN_100042d7 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\NETGN.R32.tsv (sha256 df07d3f15852d2cb469e97ba1f03e45877ea32994be0a771296b8daf3b83c0c7: 30 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 30 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_100041a6(void)

{
  int iVar1;
  DWORD DVar2;
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x44) == 0xf) {
    *(uint *)(unaff_EBP + -0xc) = *(uint *)(unaff_EBP + -0xc) >> 8;
    iVar1 = FUN_10001d11(**(int **)(unaff_EBP + 0x10));
    *(int *)(unaff_EBP + -0x4c) = iVar1;
    DVar2 = timeGetTime();
    *(DWORD *)((*(int *)(unaff_EBP + -0x4c) + -1) * 0x21 + 0x1d + *(int *)(DAT_1001e01c + 0x44)) =
         DVar2;
    **(undefined4 **)(unaff_EBP + 0xc) = 0;
    *(undefined4 *)(unaff_EBP + -0x5c) = *(undefined4 *)(unaff_EBP + -0xc);
    FUN_100042b4();
    return;
  }
  if (*(int *)(unaff_EBP + -0x44) == 3) {
    *(int *)(unaff_EBP + -0x50) = *(int *)(DAT_1001e01c + 0x68) + 1;
    FUN_10004853((uint)**(ushort **)(unaff_EBP + -0x50),**(int **)(unaff_EBP + 0x10));
    **(undefined4 **)(unaff_EBP + 0x14) = 0;
  }
  else {
    **(undefined4 **)(unaff_EBP + 0x14) = 0;
  }
  FUN_100043c7();
  return;
}

