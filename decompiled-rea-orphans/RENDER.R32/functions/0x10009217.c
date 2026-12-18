// rea decompile_all
// name: FUN_10009217
// address: 0x10009217
// body: available
// range: 0x10009217-0x10009468 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10009464 to 0x10009469 FUN_10009469 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_10009217(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  (*DAT_100416e4)();
  uVar1 = (*DAT_100417a4)();
  (*DAT_10041480)(*(undefined4 *)(unaff_EBP + -0x1f0),uVar1);
  uVar1 = (*DAT_100417a4)(1);
  (*DAT_100419dc)(*(undefined4 *)(unaff_EBP + -500),uVar1);
  uVar1 = (*DAT_100417a4)();
  (*DAT_10041470)(*(undefined4 *)(unaff_EBP + -0x1f0),uVar1);
  uVar1 = (*DAT_100417a4)(1);
  (*DAT_100419e0)(*(undefined4 *)(unaff_EBP + -500),uVar1);
  (*DAT_100416cc)();
  uVar1 = (*DAT_1004149c)(*(undefined4 *)(unaff_EBP + -0x1f0));
  *(undefined4 *)(unaff_EBP + -0x204) = uVar1;
  (*DAT_1004172c)(*(undefined4 *)(unaff_EBP + -0x1f0));
  uVar1 = (*DAT_100414e0)(*(undefined4 *)(unaff_EBP + -0x1f0));
  *(undefined4 *)(unaff_EBP + -0x1e4) = uVar1;
  uVar1 = (*DAT_100414e0)(*(undefined4 *)(unaff_EBP + -500));
  *(undefined4 *)(unaff_EBP + -0x1ec) = uVar1;
  *(undefined4 *)(unaff_EBP + -0x1e8) = 0;
  while ((*(int *)(unaff_EBP + -0x1e4) != 0 || (*(int *)(unaff_EBP + -0x1ec) != 0))) {
    *(undefined4 *)(unaff_EBP + -0x1e0 + *(int *)(unaff_EBP + -0x1e8) * 4) =
         *(undefined4 *)(unaff_EBP + -0x1e4);
    *(undefined4 *)(unaff_EBP + -0xf0 + *(int *)(unaff_EBP + -0x1e8) * 4) =
         *(undefined4 *)(unaff_EBP + -0x1ec);
    *(int *)(unaff_EBP + -0x1e8) = *(int *)(unaff_EBP + -0x1e8) + 1;
    if (*(int *)(unaff_EBP + -0x1e4) != 0) {
      uVar1 = (*DAT_1004154c)(*(undefined4 *)(unaff_EBP + -0x1e4));
      *(undefined4 *)(unaff_EBP + -0x1e4) = uVar1;
    }
    if (*(int *)(unaff_EBP + -0x1ec) != 0) {
      uVar1 = (*DAT_1004154c)(*(undefined4 *)(unaff_EBP + -0x1ec));
      *(undefined4 *)(unaff_EBP + -0x1ec) = uVar1;
    }
  }
  *(undefined4 *)(unaff_EBP + -0x1fc) = 0;
  while (*(int *)(unaff_EBP + -0x1fc) < *(int *)(unaff_EBP + -0x1e8)) {
    *(undefined4 *)(unaff_EBP + -0x1e4) =
         *(undefined4 *)(unaff_EBP + -0x1e0 + *(int *)(unaff_EBP + -0x1fc) * 4);
    *(undefined4 *)(unaff_EBP + -0x1ec) =
         *(undefined4 *)(unaff_EBP + -0xf0 + *(int *)(unaff_EBP + -0x1fc) * 4);
    if (*(int *)(unaff_EBP + -0x1e4) != 0) {
      (*DAT_1004172c)(*(undefined4 *)(unaff_EBP + -0x1e4));
    }
    if (*(int *)(unaff_EBP + -0x1ec) != 0) {
      (*DAT_1004172c)(*(undefined4 *)(unaff_EBP + -0x1ec));
      (*DAT_10041218)(*(undefined4 *)(unaff_EBP + -0x1f0),*(undefined4 *)(unaff_EBP + -0x1ec));
    }
    if (*(int *)(unaff_EBP + -0x1e4) != 0) {
      (*DAT_10041218)(*(undefined4 *)(unaff_EBP + -500),*(undefined4 *)(unaff_EBP + -0x1e4));
    }
    *(int *)(unaff_EBP + -0x1fc) = *(int *)(unaff_EBP + -0x1fc) + 1;
  }
  (*DAT_10041218)(*(undefined4 *)(unaff_EBP + -0x204),*(undefined4 *)(unaff_EBP + -500));
  *(undefined4 *)(*(int *)(unaff_EBP + -0x200) + 0x10 + *(int *)(unaff_EBP + 0x14) * 4) =
       *(undefined4 *)(unaff_EBP + -500);
  if (*(int *)(DAT_1003d618 + 0x6c) == *(int *)(unaff_EBP + -0x1f0)) {
    *(undefined4 *)(DAT_1003d618 + 0x6c) = *(undefined4 *)(unaff_EBP + -500);
  }
  (*DAT_100412f8)(*(undefined4 *)(unaff_EBP + -0x1f0));
  FUN_10009469();
  return;
}

