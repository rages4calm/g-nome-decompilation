// rea decompile_all
// name: FUN_1000d574
// address: 0x1000d574
// body: available
// range: 0x1000d574-0x1000d593 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_1000d574(void)

{
  int unaff_EBP;
  
  *(int *)(unaff_EBP + -0x21c) = *(int *)(unaff_EBP + -0x21c) + -1;
  switch(*(undefined4 *)(unaff_EBP + -0x21c)) {
  case 0:
    *(undefined4 *)(unaff_EBP + -0x214) = *(undefined4 *)(unaff_EBP + -0x38);
    *(undefined4 *)(unaff_EBP + -0x48) = *(undefined4 *)(unaff_EBP + -0x60);
    *(undefined4 *)(unaff_EBP + -0x44) = *(undefined4 *)(unaff_EBP + -0x1e0);
    *(undefined4 *)(unaff_EBP + -0x6c) = *(undefined4 *)(unaff_EBP + -0x1e4);
    *(int *)(unaff_EBP + -0x214) =
         (*(int *)(unaff_EBP + -0x44) - *(int *)(unaff_EBP + -0x214)) + *(int *)(unaff_EBP + -0x6c);
    FUN_1000d5c4();
    return;
  case 1:
    *(undefined4 *)(unaff_EBP + -0x214) = *(undefined4 *)(unaff_EBP + -0x38);
    *(undefined4 *)(unaff_EBP + -0x48) = *(undefined4 *)(unaff_EBP + -0x60);
    *(undefined4 *)(unaff_EBP + -0x44) = *(undefined4 *)(unaff_EBP + -0x1e0);
    *(undefined4 *)(unaff_EBP + -0x6c) = *(undefined4 *)(unaff_EBP + -0x1e4);
    FUN_1000d5c4();
    return;
  case 2:
    *(undefined4 *)(unaff_EBP + -0x214) = *(undefined4 *)(unaff_EBP + -0x34);
    *(undefined4 *)(unaff_EBP + -0x48) = *(undefined4 *)(unaff_EBP + -0x5c);
    *(undefined4 *)(unaff_EBP + -0x44) = *(undefined4 *)(unaff_EBP + -0x1d8);
    *(undefined4 *)(unaff_EBP + -0x6c) = *(undefined4 *)(unaff_EBP + -0x1dc);
    *(int *)(unaff_EBP + -0x214) =
         (*(int *)(unaff_EBP + -0x44) - *(int *)(unaff_EBP + -0x214)) + *(int *)(unaff_EBP + -0x6c);
    FUN_1000d5c4();
    return;
  case 3:
    *(undefined4 *)(unaff_EBP + -0x214) = *(undefined4 *)(unaff_EBP + -0x34);
    *(undefined4 *)(unaff_EBP + -0x48) = *(undefined4 *)(unaff_EBP + -0x5c);
    *(undefined4 *)(unaff_EBP + -0x44) = *(undefined4 *)(unaff_EBP + -0x1d8);
    *(undefined4 *)(unaff_EBP + -0x6c) = *(undefined4 *)(unaff_EBP + -0x1dc);
    FUN_1000d5c4();
    return;
  case 4:
    *(undefined4 *)(unaff_EBP + -0x214) = *(undefined4 *)(unaff_EBP + -0x30);
    *(undefined4 *)(unaff_EBP + -0x48) = *(undefined4 *)(unaff_EBP + -0x58);
    *(undefined4 *)(unaff_EBP + -0x44) = *(undefined4 *)(unaff_EBP + -0x1d0);
    *(undefined4 *)(unaff_EBP + -0x6c) = *(undefined4 *)(unaff_EBP + -0x1d4);
    *(int *)(unaff_EBP + -0x214) =
         (*(int *)(unaff_EBP + -0x44) - *(int *)(unaff_EBP + -0x214)) + *(int *)(unaff_EBP + -0x6c);
    FUN_1000d5c4();
    return;
  case 5:
    *(undefined4 *)(unaff_EBP + -0x214) = *(undefined4 *)(unaff_EBP + -0x30);
    *(undefined4 *)(unaff_EBP + -0x48) = *(undefined4 *)(unaff_EBP + -0x58);
    *(undefined4 *)(unaff_EBP + -0x44) = *(undefined4 *)(unaff_EBP + -0x1d0);
    *(undefined4 *)(unaff_EBP + -0x6c) = *(undefined4 *)(unaff_EBP + -0x1d4);
    FUN_1000d5c4();
    return;
  case 6:
    *(undefined4 *)(unaff_EBP + -0x214) = *(undefined4 *)(unaff_EBP + -0x2c);
    *(undefined4 *)(unaff_EBP + -0x48) = *(undefined4 *)(unaff_EBP + -0x54);
    *(undefined4 *)(unaff_EBP + -0x44) = *(undefined4 *)(unaff_EBP + -0x1bc);
    *(undefined4 *)(unaff_EBP + -0x6c) = *(undefined4 *)(unaff_EBP + -0x1c0);
    *(int *)(unaff_EBP + -0x214) =
         (*(int *)(unaff_EBP + -0x44) - *(int *)(unaff_EBP + -0x214)) + *(int *)(unaff_EBP + -0x6c);
    FUN_1000d5c4();
    return;
  case 7:
    *(undefined4 *)(unaff_EBP + -0x214) = *(undefined4 *)(unaff_EBP + -0x2c);
    *(undefined4 *)(unaff_EBP + -0x48) = *(undefined4 *)(unaff_EBP + -0x54);
    *(undefined4 *)(unaff_EBP + -0x44) = *(undefined4 *)(unaff_EBP + -0x1bc);
    *(undefined4 *)(unaff_EBP + -0x6c) = *(undefined4 *)(unaff_EBP + -0x1c0);
    FUN_1000d5c4();
    return;
  case 8:
    *(undefined4 *)(unaff_EBP + -0x214) = *(undefined4 *)(unaff_EBP + -0x28);
    *(undefined4 *)(unaff_EBP + -0x48) = *(undefined4 *)(unaff_EBP + -0x50);
    *(undefined4 *)(unaff_EBP + -0x44) = *(undefined4 *)(unaff_EBP + -0x1b4);
    *(undefined4 *)(unaff_EBP + -0x6c) = *(undefined4 *)(unaff_EBP + -0x1b8);
    *(int *)(unaff_EBP + -0x214) =
         (*(int *)(unaff_EBP + -0x44) - *(int *)(unaff_EBP + -0x214)) + *(int *)(unaff_EBP + -0x6c);
    FUN_1000d5c4();
    return;
  case 9:
    *(undefined4 *)(unaff_EBP + -0x214) = *(undefined4 *)(unaff_EBP + -0x28);
    *(undefined4 *)(unaff_EBP + -0x48) = *(undefined4 *)(unaff_EBP + -0x50);
    *(undefined4 *)(unaff_EBP + -0x44) = *(undefined4 *)(unaff_EBP + -0x1b4);
    *(undefined4 *)(unaff_EBP + -0x6c) = *(undefined4 *)(unaff_EBP + -0x1b8);
    FUN_1000d5c4();
    return;
  case 10:
    *(undefined4 *)(unaff_EBP + -0x214) = *(undefined4 *)(unaff_EBP + -0x24);
    *(undefined4 *)(unaff_EBP + -0x48) = *(undefined4 *)(unaff_EBP + -0x4c);
    *(undefined4 *)(unaff_EBP + -0x44) = *(undefined4 *)(unaff_EBP + -0x1ac);
    *(undefined4 *)(unaff_EBP + -0x6c) = *(undefined4 *)(unaff_EBP + -0x1b0);
    *(int *)(unaff_EBP + -0x214) =
         (*(int *)(unaff_EBP + -0x44) - *(int *)(unaff_EBP + -0x214)) + *(int *)(unaff_EBP + -0x6c);
    FUN_1000d5c4();
    return;
  case 0xb:
    *(undefined4 *)(unaff_EBP + -0x214) = *(undefined4 *)(unaff_EBP + -0x24);
    *(undefined4 *)(unaff_EBP + -0x48) = *(undefined4 *)(unaff_EBP + -0x4c);
    *(undefined4 *)(unaff_EBP + -0x44) = *(undefined4 *)(unaff_EBP + -0x1ac);
    *(undefined4 *)(unaff_EBP + -0x6c) = *(undefined4 *)(unaff_EBP + -0x1b0);
    FUN_1000d5c4();
    return;
  default:
    FUN_1000d6e2();
    return;
  }
}

