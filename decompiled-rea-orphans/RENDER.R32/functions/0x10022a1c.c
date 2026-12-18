// rea decompile_all
// name: FUN_10022a1c
// address: 0x10022a1c
// body: available
// range: 0x10022a1c-0x10022a99 inclusive
// range: 0x10022a9f-0x10022ab1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10022a95 to 0x10022ab2 FUN_10022ab2 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10022aad to 0x10022ab2 FUN_10022ab2 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_10022a1c(void)

{
  uint *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int unaff_EBP;
  float10 fVar4;
  
  *(undefined4 *)(unaff_EBP + -0xc) = *(undefined4 *)(unaff_EBP + -8);
  *(int *)(unaff_EBP + -8) = *(int *)(unaff_EBP + -8) + 1;
  if (*(int *)(unaff_EBP + -0x6c) <= *(int *)(unaff_EBP + -8)) {
    *(undefined4 *)(unaff_EBP + -8) = 0;
    *(int *)(unaff_EBP + -0xc) = *(int *)(unaff_EBP + -0x6c) + -1;
    while (*(int *)(unaff_EBP + -8) < *(int *)(unaff_EBP + -0x6c)) {
      puVar2 = (undefined4 *)(*(int *)(unaff_EBP + -0xc) * 0xc + *(int *)(unaff_EBP + -0x68));
      *(undefined4 *)(unaff_EBP + -100) = *puVar2;
      *(undefined4 *)(unaff_EBP + -0x60) = puVar2[1];
      *(undefined4 *)(unaff_EBP + -0x5c) = puVar2[2];
      puVar2 = (undefined4 *)(*(int *)(unaff_EBP + -8) * 0xc + *(int *)(unaff_EBP + -0x68));
      *(undefined4 *)(unaff_EBP + -0x58) = *puVar2;
      *(undefined4 *)(unaff_EBP + -0x54) = puVar2[1];
      *(undefined4 *)(unaff_EBP + -0x50) = puVar2[2];
      *(undefined4 *)(unaff_EBP + -0x88) =
           *(undefined4 *)
            (*(int *)(DAT_10037bf8 + 0x30 + DAT_10037bfc * 0x44) + *(int *)(unaff_EBP + -8) * 4);
      if ((*(byte *)(unaff_EBP + -0x88) & 1) != 0) {
        fVar4 = (float10)FUN_10018f95(*(float *)(unaff_EBP + -100) - *(float *)(unaff_EBP + -0x58));
        *(float *)(unaff_EBP + -100) =
             (float)(fVar4 * (float10)0.2 + (float10)*(float *)(unaff_EBP + -100));
      }
      if ((*(byte *)(unaff_EBP + -0x88) & 2) != 0) {
        fVar4 = (float10)FUN_10018f95(*(float *)(unaff_EBP + -0x58) -
                                      *(float *)(*(int *)(unaff_EBP + -0x68) +
                                                *(int *)(unaff_EBP + -0xc) * 0xc));
        *(float *)(unaff_EBP + -0x58) =
             (float)(fVar4 * (float10)0.2 + (float10)*(float *)(unaff_EBP + -0x58));
      }
      if ((*(byte *)(unaff_EBP + -0x88) & 4) != 0) {
        fVar4 = (float10)FUN_10018f95(*(float *)(unaff_EBP + -0x5c) - *(float *)(unaff_EBP + -0x50))
        ;
        *(float *)(unaff_EBP + -0x5c) =
             (float)(fVar4 * (float10)0.2 + (float10)*(float *)(unaff_EBP + -0x5c));
      }
      if ((*(byte *)(unaff_EBP + -0x88) & 8) != 0) {
        fVar4 = (float10)FUN_10018f95(*(float *)(unaff_EBP + -0x50) -
                                      *(float *)(*(int *)(unaff_EBP + -0x68) + 8 +
                                                *(int *)(unaff_EBP + -0xc) * 0xc));
        *(float *)(unaff_EBP + -0x50) =
             (float)(fVar4 * (float10)0.2 + (float10)*(float *)(unaff_EBP + -0x50));
      }
      puVar1 = (uint *)(*(int *)(DAT_10037bf8 + 0x30 + DAT_10037bfc * 0x44) +
                       *(int *)(unaff_EBP + -8) * 4);
      *puVar1 = *puVar1 & 0x10;
      puVar2 = (undefined4 *)(*(int *)(unaff_EBP + -0xc) * 0xc + *(int *)(unaff_EBP + -0x68));
      *puVar2 = *(undefined4 *)(unaff_EBP + -100);
      puVar2[1] = *(undefined4 *)(unaff_EBP + -0x60);
      puVar2[2] = *(undefined4 *)(unaff_EBP + -0x5c);
      puVar2 = (undefined4 *)(*(int *)(unaff_EBP + -8) * 0xc + *(int *)(unaff_EBP + -0x68));
      *puVar2 = *(undefined4 *)(unaff_EBP + -0x58);
      puVar2[1] = *(undefined4 *)(unaff_EBP + -0x54);
      puVar2[2] = *(undefined4 *)(unaff_EBP + -0x50);
      *(undefined4 *)(unaff_EBP + -0xc) = *(undefined4 *)(unaff_EBP + -8);
      *(int *)(unaff_EBP + -8) = *(int *)(unaff_EBP + -8) + 1;
    }
    if (*(int *)(unaff_EBP + 0x44) != 0) {
      (*DAT_100416cc)();
    }
    DAT_10037bfc = DAT_10037bfc + 1;
    return DAT_10037bfc;
  }
  puVar2 = (undefined4 *)(*(int *)(unaff_EBP + -0xc) * 0xc + *(int *)(unaff_EBP + -0x68));
  *(undefined4 *)(unaff_EBP + -100) = *puVar2;
  *(undefined4 *)(unaff_EBP + -0x60) = puVar2[1];
  *(undefined4 *)(unaff_EBP + -0x5c) = puVar2[2];
  puVar2 = (undefined4 *)(*(int *)(unaff_EBP + -8) * 0xc + *(int *)(unaff_EBP + -0x68));
  *(undefined4 *)(unaff_EBP + -0x58) = *puVar2;
  *(undefined4 *)(unaff_EBP + -0x54) = puVar2[1];
  *(undefined4 *)(unaff_EBP + -0x50) = puVar2[2];
  if (0.0 < *(float *)(unaff_EBP + -100) / 12.0) {
    *(float *)(unaff_EBP + -0x78) = *(float *)(unaff_EBP + -100) / 12.0;
    iVar3 = FUN_10022ab2();
    return iVar3;
  }
  *(float *)(unaff_EBP + -0x78) = -(*(float *)(unaff_EBP + -100) / 12.0);
  iVar3 = FUN_10022ab2();
  return iVar3;
}

