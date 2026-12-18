// rea decompile_all
// name: FUN_1000cfe3
// address: 0x1000cfe3
// body: available
// range: 0x1000cfe3-0x1000d002 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_1000cfe3(void)

{
  int unaff_EBP;
  
  *(int *)(unaff_EBP + -0x218) = *(int *)(unaff_EBP + -0x218) + -1;
  switch(*(undefined4 *)(unaff_EBP + -0x218)) {
  case 0:
    *(undefined4 *)(unaff_EBP + -0x1f8) = 0;
    if (*(int *)(unaff_EBP + -0x1e8) + 8000 < *(int *)(unaff_EBP + -0x1c8)) {
      FUN_1000d17f();
      return;
    }
    switchD_1000cffc::default();
    return;
  case 1:
    *(undefined4 *)(unaff_EBP + -0x1f8) = 0;
    if (*(int *)(unaff_EBP + -0x1c8) < *(int *)(unaff_EBP + -0x1e8) + -8000) {
      FUN_1000d17f();
      return;
    }
    switchD_1000cffc::default();
    return;
  case 2:
    *(undefined4 *)(unaff_EBP + -0x1f8) = 0;
    if (*(int *)(unaff_EBP + -0x1e4) + 8000 < *(int *)(unaff_EBP + -0x1c4)) {
      FUN_1000d17f();
      return;
    }
    switchD_1000cffc::default();
    return;
  case 3:
    *(undefined4 *)(unaff_EBP + -0x1f8) = 0;
    if (*(int *)(unaff_EBP + -0x1c4) < *(int *)(unaff_EBP + -0x1e4) + -8000) {
      FUN_1000d17f();
      return;
    }
    switchD_1000cffc::default();
    return;
  case 4:
    if (((*(byte *)(unaff_EBP + -0x134) & 1) == 0) ||
       (*(undefined4 *)(unaff_EBP + -0x1f8) = 0,
       *(int *)(unaff_EBP + -0x1c0) <= *(int *)(unaff_EBP + -0x1e0) + 8000)) {
      switchD_1000cffc::default();
      return;
    }
    FUN_1000d17f();
    return;
  case 5:
    if (((*(byte *)(unaff_EBP + -0x134) & 1) == 0) ||
       (*(undefined4 *)(unaff_EBP + -0x1f8) = 0,
       *(int *)(unaff_EBP + -0x1e0) + -8000 <= *(int *)(unaff_EBP + -0x1c0))) {
      switchD_1000cffc::default();
      return;
    }
    FUN_1000d17f();
    return;
  case 6:
    if (((*(byte *)(unaff_EBP + -0x134) & 2) == 0) ||
       (*(undefined4 *)(unaff_EBP + -0x1f8) = 0,
       *(int *)(unaff_EBP + -0x1bc) <= *(int *)(unaff_EBP + -0x1dc) + 8000)) {
      switchD_1000cffc::default();
      return;
    }
    FUN_1000d17f();
    return;
  case 7:
    if (((*(byte *)(unaff_EBP + -0x134) & 2) == 0) ||
       (*(undefined4 *)(unaff_EBP + -0x1f8) = 0,
       *(int *)(unaff_EBP + -0x1dc) + -8000 <= *(int *)(unaff_EBP + -0x1bc))) {
      switchD_1000cffc::default();
      return;
    }
    FUN_1000d17f();
    return;
  case 8:
    break;
  case 9:
    if ((((*(byte *)(unaff_EBP + -0x134) & 4) == 0) &&
        ((*(short *)(unaff_EBP + -0x192) != 0xc || (*(int *)(unaff_EBP + -300) != 5)))) ||
       (*(undefined4 *)(unaff_EBP + -0x1f8) = 0,
       *(int *)(unaff_EBP + -0x1d8) + -1000 <= *(int *)(unaff_EBP + -0x1b8))) {
      switchD_1000cffc::default();
      return;
    }
    FUN_1000d17f();
    return;
  case 10:
    if (((*(byte *)(unaff_EBP + -0x134) & 8) == 0) ||
       (*(undefined4 *)(unaff_EBP + -0x1f8) = 0,
       *(int *)(unaff_EBP + -0x1b4) <= *(int *)(unaff_EBP + -0x1d4) + 8000)) {
      switchD_1000cffc::default();
      return;
    }
    FUN_1000d17f();
    return;
  case 0xb:
    if (((*(byte *)(unaff_EBP + -0x134) & 8) == 0) ||
       (*(undefined4 *)(unaff_EBP + -0x1f8) = 0,
       *(int *)(unaff_EBP + -0x1d4) + -8000 <= *(int *)(unaff_EBP + -0x1b4))) {
      switchD_1000cffc::default();
      return;
    }
    FUN_1000d17f();
    return;
  case 0xc:
    if (((*(byte *)(unaff_EBP + -0x134) & 0x10) == 0) ||
       (*(undefined4 *)(unaff_EBP + -0x1f8) = 0, *(int *)(unaff_EBP + -0x1a8) != 0)) {
      switchD_1000cffc::default();
      return;
    }
    FUN_1000d17f();
    return;
  case 0xd:
    if (((*(byte *)(unaff_EBP + -0x134) & 0x10) == 0) ||
       (*(undefined4 *)(unaff_EBP + -0x1f8) = 0, *(int *)(unaff_EBP + -0x1a8) != 18000)) {
      switchD_1000cffc::default();
      return;
    }
    FUN_1000d17f();
    return;
  case 0xe:
    if (((*(byte *)(unaff_EBP + -0x134) & 0x10) == 0) ||
       (*(undefined4 *)(unaff_EBP + -0x1f8) = 0, *(int *)(unaff_EBP + -0x1a8) != 27000)) {
      switchD_1000cffc::default();
      return;
    }
    FUN_1000d17f();
    return;
  case 0xf:
    if (((*(byte *)(unaff_EBP + -0x134) & 0x10) == 0) ||
       (*(undefined4 *)(unaff_EBP + -0x1f8) = 0, *(int *)(unaff_EBP + -0x1a8) != 9000)) {
      switchD_1000cffc::default();
      return;
    }
    FUN_1000d17f();
    return;
  case 0x10:
    if ((*(byte *)(unaff_EBP + -0x1b0) & 1) == 0) {
      switchD_1000cffc::default();
      return;
    }
    FUN_1000d17f();
    return;
  case 0x11:
    if ((*(byte *)(unaff_EBP + -0x1b0) & 2) == 0) {
      switchD_1000cffc::default();
      return;
    }
    FUN_1000d17f();
    return;
  case 0x12:
    if ((*(byte *)(unaff_EBP + -0x1b0) & 4) == 0) {
      switchD_1000cffc::default();
      return;
    }
    FUN_1000d17f();
    return;
  case 0x13:
    if ((*(byte *)(unaff_EBP + -0x1b0) & 8) == 0) {
      switchD_1000cffc::default();
      return;
    }
    FUN_1000d17f();
    return;
  default:
    FUN_1000c722();
    return;
  }
  if ((((*(byte *)(unaff_EBP + -0x134) & 4) == 0) &&
      ((*(short *)(unaff_EBP + -0x192) != 0xc || (*(int *)(unaff_EBP + -300) != 5)))) ||
     (*(undefined4 *)(unaff_EBP + -0x1f8) = 0,
     *(int *)(unaff_EBP + -0x1b8) <= *(int *)(unaff_EBP + -0x1d8) + 1000)) {
    switchD_1000cffc::default();
    return;
  }
  FUN_1000d17f();
  return;
}

