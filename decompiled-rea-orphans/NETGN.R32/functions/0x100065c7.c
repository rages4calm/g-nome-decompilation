// rea decompile_all
// name: FUN_100065c7
// address: 0x100065c7
// body: available
// range: 0x100065c7-0x10006783 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 903b7d53538ed7946bcdf97cdf22e9e0dc9810bd15eb57e7c05426293dd2e152
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000677f to 0x10006784 FUN_10006784 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\NETGN.R32.tsv (sha256 df07d3f15852d2cb469e97ba1f03e45877ea32994be0a771296b8daf3b83c0c7: 30 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 30 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_100065c7(void)

{
  DWORD DVar1;
  int iVar2;
  int unaff_EBP;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar3 = (undefined4 *)(unaff_EBP + -0x38);
  puVar4 = (undefined4 *)((int)&DAT_1001aa10 + (uint)*(byte *)(unaff_EBP + -0x37) * 0x36);
  for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  *(undefined2 *)puVar4 = *(undefined2 *)puVar3;
  DVar1 = timeGetTime();
  *(DWORD *)(&DAT_1001aa42 + (uint)*(byte *)(unaff_EBP + -0x37) * 0x36) = DVar1;
  if (((*(int *)(unaff_EBP + -0x3c) == 0) && (*(float *)(*(int *)(unaff_EBP + -0x40) + 0x80) == 0.0)
      ) && (*(int *)(unaff_EBP + -4) != 0)) {
    if (*(int *)(*(int *)(*(int *)(unaff_EBP + -0x40) + 0xe4) * 0x10 +
                 *(int *)(unaff_EBP + -0x40) + 0xec + *(int *)(unaff_EBP + 0x20) * 4) < 1) {
      *(undefined1 *)(unaff_EBP + -0x50) = 0x13;
    }
    else {
      *(undefined1 *)(unaff_EBP + -0x50) = 0x12;
    }
    *(undefined1 *)(unaff_EBP + -0x4f) = *(undefined1 *)(unaff_EBP + -0x37);
    *(undefined2 *)(unaff_EBP + -0x4e) = *(undefined2 *)(unaff_EBP + -0xe);
    *(undefined2 *)(unaff_EBP + -0x4c) = *(undefined2 *)(unaff_EBP + -0xc);
    FUN_10001dc3((undefined4 *)(unaff_EBP + -0x50),6,0);
  }
  else if (((*(float *)(*(int *)(unaff_EBP + -0x40) + 0x10) == 0.0) &&
           (*(float *)(*(int *)(unaff_EBP + -0x40) + 0x48) == 0.0)) &&
          ((*(float *)(*(int *)(unaff_EBP + -0x40) + 0x4c) == 1.0 &&
           (*(float *)(*(int *)(unaff_EBP + -0x40) + 0x50) == 0.0)))) {
    if (*(int *)(*(int *)(*(int *)(unaff_EBP + -0x40) + 0xe4) * 0x10 +
                 *(int *)(unaff_EBP + -0x40) + 0xec + *(int *)(unaff_EBP + 0x20) * 4) < 1) {
      *(undefined1 *)(unaff_EBP + -0x70) = 0x15;
    }
    else {
      *(undefined1 *)(unaff_EBP + -0x70) = 0x14;
    }
    *(undefined1 *)(unaff_EBP + -0x6f) = *(undefined1 *)(unaff_EBP + -0x37);
    *(undefined4 *)(unaff_EBP + -0x6c) = *(undefined4 *)(unaff_EBP + -0x34);
    *(undefined4 *)(unaff_EBP + -0x68) = *(undefined4 *)(unaff_EBP + -0x2c);
    *(undefined4 *)(unaff_EBP + -100) = *(undefined4 *)(unaff_EBP + -0x28);
    *(undefined4 *)(unaff_EBP + -0x60) = *(undefined4 *)(unaff_EBP + -0x24);
    *(undefined4 *)(unaff_EBP + -0x5c) = *(undefined4 *)(unaff_EBP + -0x20);
    *(undefined2 *)(unaff_EBP + -0x6e) = *(undefined2 *)(unaff_EBP + -0x36);
    *(undefined2 *)(unaff_EBP + -0x58) = *(undefined2 *)(unaff_EBP + -0x10);
    *(undefined2 *)(unaff_EBP + -0x56) = *(undefined2 *)(unaff_EBP + -0xe);
    *(undefined2 *)(unaff_EBP + -0x54) = *(undefined2 *)(unaff_EBP + -0xc);
    FUN_10001dc3((undefined4 *)(unaff_EBP + -0x70),0x1e,0);
  }
  else {
    FUN_10001dc3((undefined4 *)(unaff_EBP + -0x38),0x2e,0);
  }
  FUN_10006784();
  return;
}

