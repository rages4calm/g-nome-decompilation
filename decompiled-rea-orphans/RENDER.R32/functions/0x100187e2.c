// rea decompile_all
// name: FUN_100187e2
// address: 0x100187e2
// body: available
// range: 0x100187e2-0x1001881c inclusive
// range: 0x10018822-0x10018839 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_100187e2(void)

{
  float fVar1;
  int unaff_EBP;
  float10 fVar2;
  
  if (*(float *)(unaff_EBP + -0x30) < *(float *)(unaff_EBP + -0x48)) {
    if (*(float *)(unaff_EBP + -0x1c) <= 0.0) {
      if (*(float *)(unaff_EBP + -0x30) < -*(float *)(unaff_EBP + -0x1c)) goto LAB_1001884b;
    }
    else if (*(float *)(unaff_EBP + -0x30) < *(float *)(unaff_EBP + -0x1c)) {
LAB_1001884b:
      fVar2 = (float10)FUN_10018f95(*(float *)(unaff_EBP + -0x1c));
      *(float *)(unaff_EBP + -0x5c) = (float)fVar2;
      fVar2 = (float10)FUN_10018f95(*(float *)(unaff_EBP + -0x10));
      if (fVar2 == (float10)*(float *)(unaff_EBP + -0x5c)) {
        FUN_10018a6d();
        return;
      }
    }
  }
  *(float *)(unaff_EBP + -0x38) = *(float *)(unaff_EBP + 0x24) - *(float *)(unaff_EBP + 0x1c);
  *(float *)(unaff_EBP + -8) = *(float *)(unaff_EBP + 0x18) - *(float *)(unaff_EBP + 0x20);
  *(float *)(unaff_EBP + -0x24) =
       *(float *)(unaff_EBP + 0x20) * *(float *)(unaff_EBP + 0x1c) -
       *(float *)(unaff_EBP + 0x24) * *(float *)(unaff_EBP + 0x18);
  *(float *)(unaff_EBP + -4) =
       *(float *)(unaff_EBP + 8) * *(float *)(unaff_EBP + -0x38) +
       *(float *)(unaff_EBP + -8) * *(float *)(unaff_EBP + 0xc) + *(float *)(unaff_EBP + -0x24);
  *(float *)(unaff_EBP + -0x18) = *(float *)(unaff_EBP + 0x10) * *(float *)(unaff_EBP + -0x38);
  fVar1 = *(float *)(unaff_EBP + 0x14) * *(float *)(unaff_EBP + -8);
  *(float *)(unaff_EBP + -0x40) = fVar1;
  *(float *)(unaff_EBP + -0xc) =
       fVar1 + *(float *)(unaff_EBP + -0x24) + *(float *)(unaff_EBP + -0x18);
  if (*(float *)(unaff_EBP + -4) <= 0.0) {
    if (*(float *)(unaff_EBP + -0x30) < -*(float *)(unaff_EBP + -4)) goto LAB_10018929;
  }
  else if (*(float *)(unaff_EBP + -0x30) < *(float *)(unaff_EBP + -4)) {
LAB_10018929:
    if (*(float *)(unaff_EBP + -0xc) <= 0.0) {
      if (*(float *)(unaff_EBP + -0x30) < -*(float *)(unaff_EBP + -0xc)) goto LAB_10018981;
    }
    else if (*(float *)(unaff_EBP + -0x30) < *(float *)(unaff_EBP + -0xc)) {
LAB_10018981:
      fVar2 = (float10)FUN_10018f95(*(float *)(unaff_EBP + -0xc));
      *(float *)(unaff_EBP + -0x60) = (float)fVar2;
      fVar2 = (float10)FUN_10018f95(*(float *)(unaff_EBP + -4));
      if (fVar2 == (float10)*(float *)(unaff_EBP + -0x60)) {
        FUN_10018a6d();
        return;
      }
    }
  }
  fVar1 = *(float *)(unaff_EBP + -8) * *(float *)(unaff_EBP + -0x34) -
          *(float *)(unaff_EBP + -0x38) * *(float *)(unaff_EBP + -0x44);
  *(float *)(unaff_EBP + -0x14) = fVar1;
  if (fVar1 <= 0.0) {
    if (*(float *)(unaff_EBP + -0x30) <= -*(float *)(unaff_EBP + -0x14)) goto LAB_10018a25;
  }
  else if (*(float *)(unaff_EBP + -0x30) <= *(float *)(unaff_EBP + -0x14)) {
LAB_10018a25:
    fVar1 = *(float *)(unaff_EBP + -0x24) * *(float *)(unaff_EBP + -0x44) -
            *(float *)(unaff_EBP + -0x20) * *(float *)(unaff_EBP + -8);
    *(float *)(unaff_EBP + -0x3c) = fVar1;
    *(float *)(unaff_EBP + -0x28) = fVar1 / *(float *)(unaff_EBP + -0x14);
    fVar1 = *(float *)(unaff_EBP + -0x20) * *(float *)(unaff_EBP + -0x38) -
            *(float *)(unaff_EBP + -0x24) * *(float *)(unaff_EBP + -0x34);
    *(float *)(unaff_EBP + -0x3c) = fVar1;
    *(float *)(unaff_EBP + -0x2c) = fVar1 / *(float *)(unaff_EBP + -0x14);
    **(undefined4 **)(unaff_EBP + 0x28) = *(undefined4 *)(unaff_EBP + -0x28);
    **(undefined4 **)(unaff_EBP + 0x2c) = *(undefined4 *)(unaff_EBP + -0x2c);
    FUN_10018a6d();
    return;
  }
  FUN_10018a6d();
  return;
}

