// rea decompile_all
// name: FUN_1001048e
// address: 0x1001048e
// body: available
// range: 0x10010273-0x100103b9 inclusive
// range: 0x1001048e-0x100104a4 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001034e to 0x100104c5 switchD_1001049e::caseD_1 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x100103b5 to 0x100104c5 switchD_1001049e::caseD_1 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING (jumptable): Unable to track spacebase fully for stack */

uint FUN_1001048e(void)

{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  int unaff_EBP;
  longlong lVar4;
  
  *(int *)(unaff_EBP + -0x34) = *(int *)(unaff_EBP + -0x34) + -1;
  switch(*(undefined4 *)(unaff_EBP + -0x34)) {
  case 0:
    *(undefined4 *)(*(int *)(unaff_EBP + -0x14) * 0x10 + 0xf8 + *(int *)(unaff_EBP + -0x18)) =
         DAT_1003a7f8;
    uVar2 = switchD_1001049e::caseD_1();
    return uVar2;
  case 3:
    if ((*(float *)(*(int *)(unaff_EBP + -0x14) * 0x10 + 0xf4 + *(int *)(unaff_EBP + -0x18)) <=
         *(float *)(unaff_EBP + -4)) &&
       (*(float *)(unaff_EBP + -4) <=
        *(float *)(*(int *)(unaff_EBP + -0x14) * 0x10 + 0xf8 + *(int *)(unaff_EBP + -0x18)))) {
      *(undefined4 *)(unaff_EBP + -0x28) =
           *(undefined4 *)(*(int *)(unaff_EBP + -0x14) * 0x10 + 0xf0 + *(int *)(unaff_EBP + -0x18));
      RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),*(undefined4 *)(unaff_EBP + -0x28));
      puVar3 = (undefined4 *)
               RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),
                             *(undefined4 *)(unaff_EBP + -0x28));
      *(undefined4 *)(unaff_EBP + -0x20) = *puVar3;
      if ((*(int *)(*(int *)(unaff_EBP + -0x18) + 0x98) != 0) &&
         (*(int *)(*(int *)(unaff_EBP + -0x18) + 0x98) != *(int *)(unaff_EBP + -0x20))) {
        FUN_100070c3(*(int *)(*(int *)(unaff_EBP + -0x18) + 0x98));
      }
      *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + 0x98) = *(undefined4 *)(unaff_EBP + -0x20);
      *(undefined4 *)(*(int *)(unaff_EBP + -0x20) + 0xc) = *(undefined4 *)(unaff_EBP + -0x18);
      *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + 0xe0) = *(undefined4 *)(unaff_EBP + -0x14);
    }
    uVar2 = switchD_1001049e::caseD_1();
    return uVar2;
  case 4:
    if ((*(float *)(*(int *)(unaff_EBP + -0x14) * 0x10 + 0xf4 + *(int *)(unaff_EBP + -0x18)) <=
         *(float *)(unaff_EBP + -4)) &&
       (*(float *)(unaff_EBP + -4) <=
        *(float *)(*(int *)(unaff_EBP + -0x14) * 0x10 + 0xf8 + *(int *)(unaff_EBP + -0x18)))) {
      FUN_10028d40(*(int *)(unaff_EBP + -0x18),
                   *(undefined4 *)
                    (*(int *)(unaff_EBP + -0x14) * 0x10 + 0xf0 + *(int *)(unaff_EBP + -0x18)));
      *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + 0xe0) = *(undefined4 *)(unaff_EBP + -0x14);
    }
    uVar2 = switchD_1001049e::caseD_1();
    return uVar2;
  case 5:
    *(undefined4 *)(*(int *)(unaff_EBP + -0x14) * 0x10 + 0xf8 + *(int *)(unaff_EBP + -0x18)) =
         DAT_1003a7f8;
    uVar2 = switchD_1001049e::caseD_1();
    return uVar2;
  case 7:
    *(undefined4 *)(unaff_EBP + -0x2c) =
         *(undefined4 *)(*(int *)(unaff_EBP + -0x14) * 0x10 + 0xf0 + *(int *)(unaff_EBP + -0x18));
    RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),*(undefined4 *)(unaff_EBP + -0x2c));
    puVar3 = (undefined4 *)
             RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),*(undefined4 *)(unaff_EBP + -0x2c))
    ;
    *(undefined4 *)(unaff_EBP + -0x1c) = *puVar3;
    if ((*(int *)(*(int *)(unaff_EBP + -0x18) + 0x98) != 0) &&
       (*(int *)(*(int *)(unaff_EBP + -0x18) + 0x98) != *(int *)(unaff_EBP + -0x1c))) {
      FUN_100070c3(*(int *)(*(int *)(unaff_EBP + -0x18) + 0x98));
    }
    *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + 0x98) = *(undefined4 *)(unaff_EBP + -0x1c);
    *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + 0xe0) = *(undefined4 *)(unaff_EBP + -0x14);
    uVar2 = switchD_1001049e::caseD_1();
    return uVar2;
  }
  *(int *)(unaff_EBP + -0x14) = *(int *)(unaff_EBP + -0x14) + -1;
  if (-1 < *(int *)(unaff_EBP + -0x14)) {
    *(undefined4 *)(unaff_EBP + -0x34) =
         *(undefined4 *)(*(int *)(unaff_EBP + -0x14) * 0x10 + 0xec + *(int *)(unaff_EBP + -0x18));
    uVar2 = FUN_1001048e();
    return uVar2;
  }
  if (*(int *)(*(int *)(unaff_EBP + -0x18) + 0x98) != 0) {
    if (*(int *)(DAT_1003d618 + 0x18) == 0) {
      FUN_10004dd0(*(undefined4 *)(DAT_1003d618 + 0x24),
                   *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + -0x18) + 0x98) + 0x10));
    }
    else if (*(int *)(unaff_EBP + 0x10) == -1) {
      *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + 8) = 0;
    }
    if (*(int *)(*(int *)(unaff_EBP + -0x18) + 0x9c) != 0) {
      if (0.0 <= *(float *)(*(int *)(unaff_EBP + -0x18) + 0xbc)) {
        lVar4 = __ftol();
        FUN_10006085(*(int *)(*(int *)(unaff_EBP + -0x18) + 0x98),
                     *(int *)(*(int *)(unaff_EBP + -0x18) + 0x9c),(int)lVar4);
      }
      else {
        lVar4 = __ftol();
        FUN_10006085(*(int *)(*(int *)(unaff_EBP + -0x18) + 0x98),
                     *(int *)(*(int *)(unaff_EBP + -0x18) + 0x9c),(int)lVar4);
      }
    }
    FUN_10004e10(*(int *)(unaff_EBP + -0x18));
    FUN_10004f3a(*(int *)(unaff_EBP + -0x18));
    puVar1 = (uint *)(*(int *)(unaff_EBP + -0x18) + 0x54);
    *puVar1 = *puVar1 | 8;
  }
  return (uint)(*(int *)(unaff_EBP + -0x18) != 0);
}

