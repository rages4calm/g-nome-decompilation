// rea decompile_all
// name: FUN_1000477a
// address: 0x1000477a
// body: available
// range: 0x1000454f-0x1000469a inclusive
// range: 0x1000477a-0x10004790 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100045dd to 0x100047b1 switchD_1000478a::caseD_2 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10004637 to 0x100047b1 switchD_1000478a::caseD_2 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10004696 to 0x100047b1 switchD_1000478a::caseD_2 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_1000477a(void)

{
  int unaff_EBP;
  
  *(int *)(unaff_EBP + -0x3c) = *(int *)(unaff_EBP + -0x3c) + -1;
  switch(*(undefined4 *)(unaff_EBP + -0x3c)) {
  case 0:
    *(undefined4 *)(*(int *)(unaff_EBP + -0x1c) * 0x10 + 0xf8 + *(int *)(unaff_EBP + -0x24)) = 0;
    *(undefined4 *)(*(int *)(unaff_EBP + -0x1c) * 0x10 + 0xec + *(int *)(unaff_EBP + -0x24)) = 1;
    *(undefined4 *)(*(int *)(unaff_EBP + -0x1c) * 0x10 + 0xf4 + *(int *)(unaff_EBP + -0x24)) =
         **(undefined4 **)(unaff_EBP + -0x18);
    *(int *)(unaff_EBP + -0x18) = *(int *)(unaff_EBP + -0x18) + 4;
    *(undefined4 *)(*(int *)(unaff_EBP + -0x1c) * 0x10 + 0xf0 + *(int *)(unaff_EBP + -0x24)) =
         **(undefined4 **)(unaff_EBP + -0x18);
    *(int *)(unaff_EBP + -0x18) = *(int *)(unaff_EBP + -0x18) + 4;
    switchD_1000478a::caseD_2();
    return;
  case 1:
    *(undefined4 *)(*(int *)(unaff_EBP + -0x1c) * 0x10 + 0xf4 + *(int *)(unaff_EBP + -0x24)) =
         **(undefined4 **)(unaff_EBP + -0x18);
    *(int *)(unaff_EBP + -0x18) = *(int *)(unaff_EBP + -0x18) + 4;
    *(undefined4 *)(*(int *)(unaff_EBP + -0x1c) * 0x10 + 0xf8 + *(int *)(unaff_EBP + -0x24)) =
         **(undefined4 **)(unaff_EBP + -0x18);
    *(int *)(unaff_EBP + -0x18) = *(int *)(unaff_EBP + -0x18) + 4;
    *(undefined4 *)(unaff_EBP + -0x34) = *(undefined4 *)(unaff_EBP + -0x18);
    *(int *)(unaff_EBP + -0x18) = *(int *)(unaff_EBP + -0x18) + 4;
    if (**(int **)(unaff_EBP + -0x34) == 7) {
      *(undefined4 *)(*(int *)(unaff_EBP + -0x1c) * 0x10 + 0xec + *(int *)(unaff_EBP + -0x24)) = 4;
    }
    else {
      *(undefined4 *)(*(int *)(unaff_EBP + -0x1c) * 0x10 + 0xec + *(int *)(unaff_EBP + -0x24)) = 5;
    }
    *(undefined4 *)(*(int *)(unaff_EBP + -0x1c) * 0x10 + 0xf0 + *(int *)(unaff_EBP + -0x24)) =
         **(undefined4 **)(unaff_EBP + -0x18);
    *(int *)(unaff_EBP + -0x18) = *(int *)(unaff_EBP + -0x18) + 4;
    switchD_1000478a::caseD_2();
    return;
  case 5:
    *(undefined4 *)(*(int *)(unaff_EBP + -0x1c) * 0x10 + 0xf8 + *(int *)(unaff_EBP + -0x24)) = 0;
    *(undefined4 *)(*(int *)(unaff_EBP + -0x1c) * 0x10 + 0xec + *(int *)(unaff_EBP + -0x24)) = 6;
    *(undefined4 *)(*(int *)(unaff_EBP + -0x1c) * 0x10 + 0xf4 + *(int *)(unaff_EBP + -0x24)) =
         **(undefined4 **)(unaff_EBP + -0x18);
    *(int *)(unaff_EBP + -0x18) = *(int *)(unaff_EBP + -0x18) + 4;
    *(undefined4 *)(*(int *)(unaff_EBP + -0x1c) * 0x10 + 0xf0 + *(int *)(unaff_EBP + -0x24)) =
         **(undefined4 **)(unaff_EBP + -0x18);
    *(int *)(unaff_EBP + -0x18) = *(int *)(unaff_EBP + -0x18) + 4;
    switchD_1000478a::caseD_2();
    return;
  case 6:
    *(undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0xe8) = **(undefined4 **)(unaff_EBP + -0x18);
    *(int *)(unaff_EBP + -0x18) = *(int *)(unaff_EBP + -0x18) + 4;
    *(undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0xe4) = *(undefined4 *)(unaff_EBP + -0x1c);
    *(undefined4 *)(unaff_EBP + -0x2c) = **(undefined4 **)(unaff_EBP + -0x18);
    *(int *)(unaff_EBP + -0x18) = *(int *)(unaff_EBP + -0x18) + 4;
    *(undefined4 *)(unaff_EBP + -0x28) = 0;
    while (*(uint *)(unaff_EBP + -0x28) < *(uint *)(unaff_EBP + -0x2c)) {
      *(undefined4 *)
       (*(int *)(*(int *)(unaff_EBP + -0x24) + 0xe4) * 0x10 + *(int *)(unaff_EBP + -0x24) + 0xec +
       *(int *)(unaff_EBP + -0x28) * 4) = **(undefined4 **)(unaff_EBP + -0x18);
      *(int *)(unaff_EBP + -0x18) = *(int *)(unaff_EBP + -0x18) + 4;
      *(int *)(unaff_EBP + -0x28) = *(int *)(unaff_EBP + -0x28) + 1;
    }
    *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x20);
    switchD_1000478a::caseD_2();
    return;
  case 7:
    *(undefined4 *)(*(int *)(unaff_EBP + -0x1c) * 0x10 + 0xf4 + *(int *)(unaff_EBP + -0x24)) = 0;
    *(undefined4 *)(*(int *)(unaff_EBP + -0x1c) * 0x10 + 0xf8 + *(int *)(unaff_EBP + -0x24)) =
         0x7cf08021;
    *(undefined4 *)(*(int *)(unaff_EBP + -0x1c) * 0x10 + 0xec + *(int *)(unaff_EBP + -0x24)) = 8;
    *(undefined4 *)(*(int *)(unaff_EBP + -0x1c) * 0x10 + 0xf0 + *(int *)(unaff_EBP + -0x24)) =
         **(undefined4 **)(unaff_EBP + -0x18);
    *(int *)(unaff_EBP + -0x18) = *(int *)(unaff_EBP + -0x18) + 4;
    switchD_1000478a::caseD_2();
    return;
  }
  *(int *)(unaff_EBP + -0x1c) = *(int *)(unaff_EBP + -0x1c) + 1;
  if (*(uint *)(unaff_EBP + -0x1c) < *(uint *)(unaff_EBP + -0x20)) {
    *(undefined4 *)(unaff_EBP + -0x30) = *(undefined4 *)(unaff_EBP + -0x18);
    *(int *)(unaff_EBP + -0x18) = *(int *)(unaff_EBP + -0x18) + 4;
    *(undefined4 *)(unaff_EBP + -0x3c) = **(undefined4 **)(unaff_EBP + -0x30);
    FUN_1000477a();
    return;
  }
  *(undefined4 *)(unaff_EBP + -8) = *(undefined4 *)(unaff_EBP + -0x24);
  if (*(int *)(unaff_EBP + 0x14) == 0) {
    winfree(*(undefined4 *)(unaff_EBP + 8));
  }
  FUN_1000485d();
  return;
}

