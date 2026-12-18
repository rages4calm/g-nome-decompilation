// rea decompile_all
// name: FUN_100067c2
// address: 0x100067c2
// body: available
// range: 0x100067c2-0x10006849 inclusive
// range: 0x1000684f-0x10006864 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10006845 to 0x10006865 FUN_10006865 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10006860 to 0x10006865 FUN_10006865 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_100067c2(void)

{
  int unaff_EBP;
  
  *(int *)(unaff_EBP + -0x2c) = *(int *)(unaff_EBP + -0x2c) + 1;
  if ((*(int *)(unaff_EBP + -4) + 3 < *(int *)(unaff_EBP + -0x2c)) ||
     (DAT_10040268 <= *(int *)(unaff_EBP + -0x2c))) {
    (*DAT_1004176c)(*(undefined4 *)(DAT_1003d618 + 0x28));
    if (*(int *)(unaff_EBP + -4) < 4) {
      *(undefined4 *)(unaff_EBP + -0x2c) = 0;
    }
    else {
      *(int *)(unaff_EBP + -0x2c) = *(int *)(unaff_EBP + -4) + -3;
    }
    while ((*(int *)(unaff_EBP + -0x2c) <= *(int *)(unaff_EBP + -4) + 3 &&
           (*(int *)(unaff_EBP + -0x2c) < DAT_10040268))) {
      *(undefined4 *)(unaff_EBP + -0x28) =
           *(undefined4 *)(DAT_10040264 + *(int *)(unaff_EBP + -0x2c) * 4);
      if ((*(int *)(unaff_EBP + -0x28) != 0) &&
         ((*(byte *)(*(int *)(unaff_EBP + -0x28) + 0x55) & 4) != 0)) {
        FUN_10004df3(*(undefined4 *)(DAT_1003d618 + 0x28),
                     *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + -0x28) + 0x98) + 0x10));
      }
      *(int *)(unaff_EBP + -0x2c) = *(int *)(unaff_EBP + -0x2c) + 1;
    }
    FUN_1000668e();
    return;
  }
  *(undefined4 *)(unaff_EBP + -0x28) =
       *(undefined4 *)(DAT_10040264 + *(int *)(unaff_EBP + -0x2c) * 4);
  if (((*(int *)(unaff_EBP + -0x28) == 0) ||
      ((*(byte *)(*(int *)(unaff_EBP + -0x28) + 0x55) & 1) != 0)) ||
     (*(int *)(*(int *)(unaff_EBP + -0x28) + 0x98) == 0)) {
    FUN_100067c2();
    return;
  }
  if (*(float *)(*(int *)(unaff_EBP + -0x28) + 0xc) - *(float *)(*(int *)(unaff_EBP + -0x24) + 0xc)
      <= 0.0) {
    *(float *)(unaff_EBP + -0x30) =
         -(*(float *)(*(int *)(unaff_EBP + -0x28) + 0xc) -
          *(float *)(*(int *)(unaff_EBP + -0x24) + 0xc));
    FUN_10006865();
    return;
  }
  *(float *)(unaff_EBP + -0x30) =
       *(float *)(*(int *)(unaff_EBP + -0x28) + 0xc) - *(float *)(*(int *)(unaff_EBP + -0x24) + 0xc)
  ;
  FUN_10006865();
  return;
}

