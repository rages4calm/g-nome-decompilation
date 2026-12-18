// rea decompile_all
// name: FUN_1000bc3c
// address: 0x1000bc3c
// body: available
// range: 0x1000bc3c-0x1000bd12 inclusive
// range: 0x1000bd18-0x1000bdaf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000bd0e to 0x1000bedc FUN_1000bedc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1000bd6a to 0x1000bdb0 FUN_1000bdb0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1000bd8f to 0x1000bdb0 FUN_1000bdb0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_1000bc3c(void)

{
  uint *puVar1;
  uint uVar2;
  int unaff_EBP;
  longlong lVar3;
  
  if (*(float *)(unaff_EBP + -0x28) < 0.0001) {
    *(undefined4 *)(unaff_EBP + -8) = *(undefined4 *)(unaff_EBP + -0x18);
    *(undefined4 *)(unaff_EBP + -4) = *(undefined4 *)(unaff_EBP + -0x20);
    *(undefined4 *)
     (*(int *)(*(int *)(unaff_EBP + -0x24) + 0xe4) * 0x10 + 0x174 + *(int *)(unaff_EBP + -0x24)) =
         *(undefined4 *)(unaff_EBP + -4);
    FUN_1001a6c5(*(int *)(unaff_EBP + -0x24),*(float *)(unaff_EBP + -8));
    *(undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x80) = *(undefined4 *)(unaff_EBP + -8);
    puVar1 = (uint *)(*(int *)(unaff_EBP + -0x24) + 0x54);
    *puVar1 = *puVar1 & 0xffffffef;
    if (*(float *)(*(int *)(unaff_EBP + -0x24) + 0xb8) != 0.0) {
      *(float *)(*(int *)(unaff_EBP + -0x24) + 0xb4) =
           *(float *)(*(int *)(unaff_EBP + -0x24) + 0x80) /
           *(float *)(*(int *)(unaff_EBP + -0x24) + 0xb8);
    }
    if (*(int *)(unaff_EBP + -0xc) != 0) {
      uVar2 = (int)*(uint *)(unaff_EBP + -0x20) >> 0x1f;
      *(int *)(unaff_EBP + -0x14) =
           (int)(*(int *)(*(int *)(*(int *)(unaff_EBP + -0x24) + 0xe4) * 0x10 + 0x268 +
                         *(int *)(unaff_EBP + -0x24)) *
                 ((*(uint *)(unaff_EBP + -0x20) ^ uVar2) - uVar2) * 5) /
           (*(int *)(unaff_EBP + -0xc) * 10);
    }
    FUN_1000bedc();
    return;
  }
  if (*(float *)(unaff_EBP + -8) < *(float *)(unaff_EBP + -0x18)) {
    if (*(float *)(unaff_EBP + -0x10) <= *(float *)(unaff_EBP + -0x18) - *(float *)(unaff_EBP + -8))
    {
      *(float *)(unaff_EBP + -8) = *(float *)(unaff_EBP + -0x10) + *(float *)(unaff_EBP + -8);
      lVar3 = __ftol();
      *(int *)(unaff_EBP + -4) = (int)lVar3;
    }
    else {
      *(undefined4 *)(unaff_EBP + -8) = *(undefined4 *)(unaff_EBP + -0x18);
      *(undefined4 *)(unaff_EBP + -4) = *(undefined4 *)(unaff_EBP + -0x20);
    }
    FUN_1000bdb0();
    return;
  }
  if (*(float *)(unaff_EBP + -8) - *(float *)(unaff_EBP + -0x18) < *(float *)(unaff_EBP + -0x10)) {
    *(undefined4 *)(unaff_EBP + -8) = *(undefined4 *)(unaff_EBP + -0x18);
    *(undefined4 *)(unaff_EBP + -4) = *(undefined4 *)(unaff_EBP + -0x20);
    FUN_1000bdb0();
    return;
  }
  *(float *)(unaff_EBP + -8) = *(float *)(unaff_EBP + -8) - *(float *)(unaff_EBP + -0x10);
  lVar3 = __ftol();
  *(int *)(unaff_EBP + -4) = (int)lVar3;
  *(undefined4 *)
   (*(int *)(*(int *)(unaff_EBP + -0x24) + 0xe4) * 0x10 + 0x174 + *(int *)(unaff_EBP + -0x24)) =
       *(undefined4 *)(unaff_EBP + -4);
  *(undefined4 *)(unaff_EBP + -0x1c) =
       *(undefined4 *)
        (*(int *)(*(int *)(unaff_EBP + -0x24) + 0xe4) * 0x10 + 0xec + *(int *)(unaff_EBP + -0x24));
  if ((*(int *)(unaff_EBP + -0x1c) == 0xb5) || (*(int *)(unaff_EBP + -0x1c) == 0xb6)) {
    FUN_1001a6c5(*(int *)(unaff_EBP + -0x24),*(float *)(unaff_EBP + -8));
    *(undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x80) = *(undefined4 *)(unaff_EBP + -8);
    puVar1 = (uint *)(*(int *)(unaff_EBP + -0x24) + 0x54);
    *puVar1 = *puVar1 & 0xffffffef;
  }
  else {
    FUN_1001a702(*(int *)(unaff_EBP + -0x24),*(float *)(unaff_EBP + -8));
    *(undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x10) = 0;
    *(undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x28) = 0;
    *(undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x80) = *(undefined4 *)(unaff_EBP + -8);
    puVar1 = (uint *)(*(int *)(unaff_EBP + -0x24) + 0x54);
    *puVar1 = *puVar1 | 0x10;
  }
  if (*(float *)(*(int *)(unaff_EBP + -0x24) + 0xb8) != 0.0) {
    *(float *)(*(int *)(unaff_EBP + -0x24) + 0xb4) =
         *(float *)(*(int *)(unaff_EBP + -0x24) + 0x80) /
         *(float *)(*(int *)(unaff_EBP + -0x24) + 0xb8);
  }
  if (*(int *)(unaff_EBP + -0xc) != 0) {
    uVar2 = (int)*(uint *)(unaff_EBP + -0x20) >> 0x1f;
    *(int *)(unaff_EBP + -0x14) =
         (int)(*(int *)(*(int *)(*(int *)(unaff_EBP + -0x24) + 0xe4) * 0x10 + 0x268 +
                       *(int *)(unaff_EBP + -0x24)) *
               ((*(uint *)(unaff_EBP + -0x20) ^ uVar2) - uVar2) * 7) /
         (*(int *)(unaff_EBP + -0xc) * 10);
  }
  FUN_1000bedc();
  return;
}

