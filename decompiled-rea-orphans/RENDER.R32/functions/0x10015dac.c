// rea decompile_all
// name: FUN_10015dac
// address: 0x10015dac
// body: available
// range: 0x10015af2-0x10015da6 inclusive
// range: 0x10015dac-0x10015dc5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10015b11 to 0x10015dda FUN_10015dda (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10015c50 to 0x10015dda FUN_10015dda (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10015cfc to 0x10015dda FUN_10015dda (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10015da2 to 0x10015dda FUN_10015dda (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING (jumptable): Unable to track spacebase fully for stack */

void FUN_10015dac(void)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_EBP;
  longlong lVar3;
  
  switch(*(undefined4 *)(unaff_EBP + -0x160)) {
  case 1:
    *(undefined1 *)
     (*(int *)(unaff_EBP + -0xbc) * *(int *)(unaff_EBP + -0x120) + *(int *)(unaff_EBP + -0xa8) +
     *(int *)(unaff_EBP + -0x7c)) = *(undefined1 *)(unaff_EBP + -0xd0);
    FUN_10015dda();
    return;
  case 2:
    *(undefined1 *)
     (*(int *)(unaff_EBP + -0xbc) * *(int *)(unaff_EBP + -0x120) + *(int *)(unaff_EBP + -0xa8) + -1
     + *(int *)(unaff_EBP + -0x7c)) = *(undefined1 *)(unaff_EBP + -0xd0);
    *(undefined1 *)
     ((*(int *)(unaff_EBP + -0xbc) + -1) * *(int *)(unaff_EBP + -0x120) +
      *(int *)(unaff_EBP + -0xa8) + *(int *)(unaff_EBP + -0x7c)) =
         *(undefined1 *)(unaff_EBP + -0xd0);
    *(undefined1 *)
     (*(int *)(unaff_EBP + -0xbc) * *(int *)(unaff_EBP + -0x120) + *(int *)(unaff_EBP + -0xa8) +
     *(int *)(unaff_EBP + -0x7c)) = *(undefined1 *)(unaff_EBP + -0xd0);
    *(undefined1 *)
     ((*(int *)(unaff_EBP + -0xbc) + 1) * *(int *)(unaff_EBP + -0x120) + *(int *)(unaff_EBP + -0xa8)
     + *(int *)(unaff_EBP + -0x7c)) = *(undefined1 *)(unaff_EBP + -0xd0);
    *(undefined1 *)
     (*(int *)(unaff_EBP + -0xbc) * *(int *)(unaff_EBP + -0x120) + *(int *)(unaff_EBP + -0xa8) + 1 +
     *(int *)(unaff_EBP + -0x7c)) = *(undefined1 *)(unaff_EBP + -0xd0);
    FUN_10015dda();
    return;
  case 3:
    *(undefined1 *)
     ((*(int *)(unaff_EBP + -0xbc) + -1) * *(int *)(unaff_EBP + -0x120) +
      *(int *)(unaff_EBP + -0xa8) + -1 + *(int *)(unaff_EBP + -0x7c)) =
         *(undefined1 *)(unaff_EBP + -0xd0);
    *(undefined1 *)
     ((*(int *)(unaff_EBP + -0xbc) + 1) * *(int *)(unaff_EBP + -0x120) +
      *(int *)(unaff_EBP + -0xa8) + -1 + *(int *)(unaff_EBP + -0x7c)) =
         *(undefined1 *)(unaff_EBP + -0xd0);
    *(undefined1 *)
     (*(int *)(unaff_EBP + -0xbc) * *(int *)(unaff_EBP + -0x120) + *(int *)(unaff_EBP + -0xa8) +
     *(int *)(unaff_EBP + -0x7c)) = *(undefined1 *)(unaff_EBP + -0xd0);
    *(undefined1 *)
     ((*(int *)(unaff_EBP + -0xbc) + -1) * *(int *)(unaff_EBP + -0x120) +
      *(int *)(unaff_EBP + -0xa8) + 1 + *(int *)(unaff_EBP + -0x7c)) =
         *(undefined1 *)(unaff_EBP + -0xd0);
    *(undefined1 *)
     ((*(int *)(unaff_EBP + -0xbc) + 1) * *(int *)(unaff_EBP + -0x120) + *(int *)(unaff_EBP + -0xa8)
      + 1 + *(int *)(unaff_EBP + -0x7c)) = *(undefined1 *)(unaff_EBP + -0xd0);
    FUN_10015dda();
    return;
  case 4:
    *(undefined1 *)
     (*(int *)(unaff_EBP + -0xbc) * *(int *)(unaff_EBP + -0x120) + *(int *)(unaff_EBP + -0xa8) +
     *(int *)(unaff_EBP + -0x7c)) = *(undefined1 *)(unaff_EBP + -0xd0);
    *(undefined4 *)(unaff_EBP + -0xd0) = *(undefined4 *)(DAT_1003d618 + 0xd4);
  case 0:
    *(undefined1 *)
     ((*(int *)(unaff_EBP + -0xbc) + -1) * *(int *)(unaff_EBP + -0x120) +
      *(int *)(unaff_EBP + -0xa8) + -1 + *(int *)(unaff_EBP + -0x7c)) =
         *(undefined1 *)(unaff_EBP + -0xd0);
    *(undefined1 *)
     (*(int *)(unaff_EBP + -0xbc) * *(int *)(unaff_EBP + -0x120) + *(int *)(unaff_EBP + -0xa8) + -1
     + *(int *)(unaff_EBP + -0x7c)) = *(undefined1 *)(unaff_EBP + -0xd0);
    *(undefined1 *)
     ((*(int *)(unaff_EBP + -0xbc) + 1) * *(int *)(unaff_EBP + -0x120) +
      *(int *)(unaff_EBP + -0xa8) + -1 + *(int *)(unaff_EBP + -0x7c)) =
         *(undefined1 *)(unaff_EBP + -0xd0);
    *(undefined1 *)
     ((*(int *)(unaff_EBP + -0xbc) + -1) * *(int *)(unaff_EBP + -0x120) +
      *(int *)(unaff_EBP + -0xa8) + *(int *)(unaff_EBP + -0x7c)) =
         *(undefined1 *)(unaff_EBP + -0xd0);
    *(undefined1 *)
     ((*(int *)(unaff_EBP + -0xbc) + 1) * *(int *)(unaff_EBP + -0x120) + *(int *)(unaff_EBP + -0xa8)
     + *(int *)(unaff_EBP + -0x7c)) = *(undefined1 *)(unaff_EBP + -0xd0);
    *(undefined1 *)
     ((*(int *)(unaff_EBP + -0xbc) + -1) * *(int *)(unaff_EBP + -0x120) +
      *(int *)(unaff_EBP + -0xa8) + 1 + *(int *)(unaff_EBP + -0x7c)) =
         *(undefined1 *)(unaff_EBP + -0xd0);
    *(undefined1 *)
     (*(int *)(unaff_EBP + -0xbc) * *(int *)(unaff_EBP + -0x120) + *(int *)(unaff_EBP + -0xa8) + 1 +
     *(int *)(unaff_EBP + -0x7c)) = *(undefined1 *)(unaff_EBP + -0xd0);
    *(undefined1 *)
     ((*(int *)(unaff_EBP + -0xbc) + 1) * *(int *)(unaff_EBP + -0x120) + *(int *)(unaff_EBP + -0xa8)
      + 1 + *(int *)(unaff_EBP + -0x7c)) = *(undefined1 *)(unaff_EBP + -0xd0);
    FUN_10015dda();
    return;
  }
code_r0x10015395:
  do {
    *(int *)(unaff_EBP + -0x104) = *(int *)(unaff_EBP + -0x104) + 1;
    if (**(int **)(unaff_EBP + -0xe8) <= *(int *)(unaff_EBP + -0x104)) {
      *(undefined4 *)(unaff_EBP + -0xc0) = *(undefined4 *)(unaff_EBP + 0x38);
      if (*(int *)(unaff_EBP + -0xc0) != 0) {
        RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),*(undefined4 *)(unaff_EBP + -0xc0));
        puVar2 = (undefined4 *)
                 RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),
                               *(undefined4 *)(unaff_EBP + -0xc0));
        *(undefined4 *)(unaff_EBP + -0x148) = *puVar2;
        iVar1 = *(int *)(unaff_EBP + -0x148);
        *(undefined4 *)(unaff_EBP + -0xb4) = *(undefined4 *)(iVar1 + 0xc);
        *(undefined4 *)(unaff_EBP + -0xb0) = *(undefined4 *)(iVar1 + 0x10);
        *(undefined4 *)(unaff_EBP + -0xac) = *(undefined4 *)(iVar1 + 0x14);
        *(undefined4 *)(unaff_EBP + -0xd4) =
             *(undefined4 *)
              (*(int *)(*(int *)(unaff_EBP + -0x148) + 0xe4) * 0x10 +
               *(int *)(unaff_EBP + -0x148) + 0xec + *(int *)(unaff_EBP + 0x20) * 4);
        *(float *)(unaff_EBP + -0xe0) =
             *(float *)(unaff_EBP + -0xb4) - *(float *)(unaff_EBP + -0x114);
        *(float *)(unaff_EBP + -0xdc) =
             *(float *)(unaff_EBP + -0xb0) - *(float *)(unaff_EBP + -0x110);
        *(float *)(unaff_EBP + -0xd8) =
             *(float *)(unaff_EBP + -0xac) - *(float *)(unaff_EBP + -0x10c);
        if (*(float *)(unaff_EBP + -0xe0) <= 0.0) {
          if (*(float *)(unaff_EBP + -0x128) <= -*(float *)(unaff_EBP + -0xe0)) goto LAB_100162c6;
        }
        else if (*(float *)(unaff_EBP + -0x128) <= *(float *)(unaff_EBP + -0xe0)) goto LAB_100162c6;
        if (*(float *)(unaff_EBP + -0xd8) <= 0.0) {
          if (*(float *)(unaff_EBP + -0x128) <= -*(float *)(unaff_EBP + -0xd8)) goto LAB_100162c6;
        }
        else if (*(float *)(unaff_EBP + -0x128) <= *(float *)(unaff_EBP + -0xd8)) goto LAB_100162c6;
        *(undefined4 *)(unaff_EBP + -0xd0) = *(undefined4 *)(DAT_1003d618 + 0xd8);
        *(float *)(unaff_EBP + -0xec) =
             (*(float *)(unaff_EBP + -0x90) * *(float *)(unaff_EBP + -0xe0) +
             *(float *)(unaff_EBP + -0x8c) * *(float *)(unaff_EBP + -0xdc) +
             *(float *)(unaff_EBP + -0x88) * *(float *)(unaff_EBP + -0xd8)) /
             *(float *)(unaff_EBP + -0x128);
        *(float *)(unaff_EBP + -0x108) =
             (*(float *)(unaff_EBP + -0x9c) * *(float *)(unaff_EBP + -0xe0) +
             *(float *)(unaff_EBP + -0x98) * *(float *)(unaff_EBP + -0xdc) +
             *(float *)(unaff_EBP + -0x94) * *(float *)(unaff_EBP + -0xd8)) /
             *(float *)(unaff_EBP + -0x128);
        *(int *)(unaff_EBP + -0x19c) = *(int *)(unaff_EBP + -0xa4) / 2;
        *(float *)(unaff_EBP + -0xec) =
             -*(float *)(unaff_EBP + -0xec) * (float)*(int *)(unaff_EBP + -0x19c);
        *(int *)(unaff_EBP + -0x1a0) = *(int *)(unaff_EBP + -0x134) / 2;
        *(float *)(unaff_EBP + -0x108) =
             -*(float *)(unaff_EBP + -0x108) * (float)*(int *)(unaff_EBP + -0x1a0);
        *(int *)(unaff_EBP + -0x1a4) = *(int *)(unaff_EBP + -0xa4) / 2;
        *(float *)(unaff_EBP + -0xec) =
             (float)*(int *)(unaff_EBP + -0x1a4) + *(float *)(unaff_EBP + -0xec);
        *(int *)(unaff_EBP + -0x1a8) = *(int *)(unaff_EBP + -0x134) / 2;
        *(float *)(unaff_EBP + -0x108) =
             (float)*(int *)(unaff_EBP + -0x1a8) + *(float *)(unaff_EBP + -0x108);
        lVar3 = __ftol();
        *(int *)(unaff_EBP + -0xa8) = (int)lVar3;
        lVar3 = __ftol();
        *(int *)(unaff_EBP + -0xbc) = (int)lVar3;
        if ((((0 < *(int *)(unaff_EBP + -0xa8)) &&
             (*(int *)(unaff_EBP + -0xa8) < *(int *)(unaff_EBP + -0xa4) + -1)) &&
            (0 < *(int *)(unaff_EBP + -0xbc))) &&
           (*(int *)(unaff_EBP + -0xbc) < *(int *)(unaff_EBP + -0x134) + -1)) {
          *(int *)(unaff_EBP + -0xa8) =
               *(int *)(unaff_EBP + -0xa8) + *(int *)(unaff_EBP + -0x100) + 0x13f;
          *(int *)(unaff_EBP + -0xbc) =
               *(int *)(unaff_EBP + -0xbc) + *(int *)(unaff_EBP + -0xfc) + 0xef;
          if (DAT_1003a7ec == 0) {
            *(undefined1 *)
             ((*(int *)(unaff_EBP + -0xbc) + -1) * *(int *)(unaff_EBP + -0x120) +
              *(int *)(unaff_EBP + -0xa8) + -1 + *(int *)(unaff_EBP + -0x7c)) =
                 *(undefined1 *)(unaff_EBP + -0xd0);
            *(undefined1 *)
             ((*(int *)(unaff_EBP + -0xbc) + 1) * *(int *)(unaff_EBP + -0x120) +
              *(int *)(unaff_EBP + -0xa8) + -1 + *(int *)(unaff_EBP + -0x7c)) =
                 *(undefined1 *)(unaff_EBP + -0xd0);
            *(undefined1 *)
             ((*(int *)(unaff_EBP + -0xbc) + -1) * *(int *)(unaff_EBP + -0x120) +
              *(int *)(unaff_EBP + -0xa8) + *(int *)(unaff_EBP + -0x7c)) =
                 *(undefined1 *)(unaff_EBP + -0xd0);
            *(undefined1 *)
             ((*(int *)(unaff_EBP + -0xbc) + 1) * *(int *)(unaff_EBP + -0x120) +
              *(int *)(unaff_EBP + -0xa8) + *(int *)(unaff_EBP + -0x7c)) =
                 *(undefined1 *)(unaff_EBP + -0xd0);
            *(undefined1 *)
             ((*(int *)(unaff_EBP + -0xbc) + -1) * *(int *)(unaff_EBP + -0x120) +
              *(int *)(unaff_EBP + -0xa8) + 1 + *(int *)(unaff_EBP + -0x7c)) =
                 *(undefined1 *)(unaff_EBP + -0xd0);
            *(undefined1 *)
             ((*(int *)(unaff_EBP + -0xbc) + 1) * *(int *)(unaff_EBP + -0x120) +
              *(int *)(unaff_EBP + -0xa8) + 1 + *(int *)(unaff_EBP + -0x7c)) =
                 *(undefined1 *)(unaff_EBP + -0xd0);
          }
          else {
            *(undefined1 *)
             (*(int *)(unaff_EBP + -0x5c) * (*(int *)(unaff_EBP + -0xbc) + -1) +
              *(int *)(unaff_EBP + -0xa8) + -1 + *(int *)(unaff_EBP + -0x48)) =
                 *(undefined1 *)(unaff_EBP + -0xd0);
            *(undefined1 *)
             (*(int *)(unaff_EBP + -0x5c) * (*(int *)(unaff_EBP + -0xbc) + 1) +
              *(int *)(unaff_EBP + -0xa8) + -1 + *(int *)(unaff_EBP + -0x48)) =
                 *(undefined1 *)(unaff_EBP + -0xd0);
            *(undefined1 *)
             (*(int *)(unaff_EBP + -0x5c) * (*(int *)(unaff_EBP + -0xbc) + -1) +
              *(int *)(unaff_EBP + -0xa8) + *(int *)(unaff_EBP + -0x48)) =
                 *(undefined1 *)(unaff_EBP + -0xd0);
            *(undefined1 *)
             (*(int *)(unaff_EBP + -0x5c) * (*(int *)(unaff_EBP + -0xbc) + 1) +
              *(int *)(unaff_EBP + -0xa8) + *(int *)(unaff_EBP + -0x48)) =
                 *(undefined1 *)(unaff_EBP + -0xd0);
            *(undefined1 *)
             (*(int *)(unaff_EBP + -0x5c) * (*(int *)(unaff_EBP + -0xbc) + -1) +
              *(int *)(unaff_EBP + -0xa8) + 1 + *(int *)(unaff_EBP + -0x48)) =
                 *(undefined1 *)(unaff_EBP + -0xd0);
            *(undefined1 *)
             (*(int *)(unaff_EBP + -0x5c) * (*(int *)(unaff_EBP + -0xbc) + 1) +
              *(int *)(unaff_EBP + -0xa8) + 1 + *(int *)(unaff_EBP + -0x48)) =
                 *(undefined1 *)(unaff_EBP + -0xd0);
          }
        }
      }
LAB_100162c6:
      if (DAT_1003a7ec != 0) {
        (**(code **)(**(int **)(DAT_1003d618 + 0x4a4) + 0x80))
                  (*(undefined4 *)(DAT_1003d618 + 0x4a4),0);
      }
      return;
    }
    *(undefined4 *)(unaff_EBP + -0x140) =
         *(undefined4 *)(*(int *)(unaff_EBP + -0xe8) + 4 + *(int *)(unaff_EBP + -0x104) * 4);
  } while (*(int *)(unaff_EBP + -0x140) == 0);
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),*(undefined4 *)(unaff_EBP + -0x140));
  puVar2 = (undefined4 *)
           RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),*(undefined4 *)(unaff_EBP + -0x140));
  *(undefined4 *)(unaff_EBP + -0x144) = *puVar2;
  iVar1 = *(int *)(unaff_EBP + -0x144);
  *(undefined4 *)(unaff_EBP + -0xb4) = *(undefined4 *)(iVar1 + 0xc);
  *(undefined4 *)(unaff_EBP + -0xb0) = *(undefined4 *)(iVar1 + 0x10);
  *(undefined4 *)(unaff_EBP + -0xac) = *(undefined4 *)(iVar1 + 0x14);
  *(undefined4 *)(unaff_EBP + -0xd4) =
       *(undefined4 *)
        (*(int *)(*(int *)(unaff_EBP + -0x144) + 0xe4) * 0x10 + *(int *)(unaff_EBP + -0x144) + 0xec
        + *(int *)(unaff_EBP + 0x20) * 4);
  *(float *)(unaff_EBP + -0xe0) = *(float *)(unaff_EBP + -0xb4) - *(float *)(unaff_EBP + -0x114);
  *(float *)(unaff_EBP + -0xdc) = *(float *)(unaff_EBP + -0xb0) - *(float *)(unaff_EBP + -0x110);
  *(float *)(unaff_EBP + -0xd8) = *(float *)(unaff_EBP + -0xac) - *(float *)(unaff_EBP + -0x10c);
  if (*(float *)(unaff_EBP + -0xe0) <= 0.0) {
    if (*(float *)(unaff_EBP + -0x128) <= -*(float *)(unaff_EBP + -0xe0)) goto code_r0x10015395;
  }
  else if (*(float *)(unaff_EBP + -0x128) <= *(float *)(unaff_EBP + -0xe0)) goto code_r0x10015395;
  if (*(float *)(unaff_EBP + -0xd8) <= 0.0) {
    if (-*(float *)(unaff_EBP + -0xd8) < *(float *)(unaff_EBP + -0x128)) {
LAB_10015572:
      *(undefined4 *)(unaff_EBP + -300) =
           *(undefined4 *)
            (*(int *)(*(int *)(unaff_EBP + -0x144) + 0xe4) * 0x10 +
             *(int *)(unaff_EBP + -0x144) + 0xec + *(int *)(unaff_EBP + 0x1c) * 4);
      if (*(int *)(unaff_EBP + -0x140) == *(int *)(unaff_EBP + 0x28)) {
        *(undefined4 *)(unaff_EBP + -300) = 4;
      }
      if (*(int *)(unaff_EBP + -300) == 5) {
        switchD_10015dbf::default();
        return;
      }
      if (*(int *)(*(int *)(*(int *)(unaff_EBP + -0x144) + 0xe4) * 0x10 +
                   *(int *)(unaff_EBP + -0x144) + 0xec + *(int *)(unaff_EBP + 0x24) * 4) == 0) {
        *(undefined4 *)(unaff_EBP + -0xd0) = *(undefined4 *)(DAT_1003d618 + 0xd0);
      }
      else if (*(int *)(unaff_EBP + -0xd4) == 0) {
        *(undefined4 *)(unaff_EBP + -0xd0) = *(undefined4 *)(DAT_1003d618 + 0xd8);
      }
      else if (*(int *)(unaff_EBP + -0xcc) == *(int *)(unaff_EBP + -0xd4)) {
        *(undefined4 *)(unaff_EBP + -0xd0) = *(undefined4 *)(DAT_1003d618 + 200);
      }
      else {
        *(undefined4 *)(unaff_EBP + -0xd0) = *(undefined4 *)(DAT_1003d618 + 0xcc);
      }
      *(float *)(unaff_EBP + -0xec) =
           (*(float *)(unaff_EBP + -0x90) * *(float *)(unaff_EBP + -0xe0) +
           *(float *)(unaff_EBP + -0x8c) * *(float *)(unaff_EBP + -0xdc) +
           *(float *)(unaff_EBP + -0x88) * *(float *)(unaff_EBP + -0xd8)) /
           *(float *)(unaff_EBP + -0x128);
      *(float *)(unaff_EBP + -0x108) =
           (*(float *)(unaff_EBP + -0x9c) * *(float *)(unaff_EBP + -0xe0) +
           *(float *)(unaff_EBP + -0x98) * *(float *)(unaff_EBP + -0xdc) +
           *(float *)(unaff_EBP + -0x94) * *(float *)(unaff_EBP + -0xd8)) /
           *(float *)(unaff_EBP + -0x128);
      *(int *)(unaff_EBP + -0x18c) = *(int *)(unaff_EBP + -0xa4) / 2;
      *(float *)(unaff_EBP + -0xec) =
           -*(float *)(unaff_EBP + -0xec) * (float)*(int *)(unaff_EBP + -0x18c);
      *(int *)(unaff_EBP + -400) = *(int *)(unaff_EBP + -0x134) / 2;
      *(float *)(unaff_EBP + -0x108) =
           -*(float *)(unaff_EBP + -0x108) * (float)*(int *)(unaff_EBP + -400);
      *(int *)(unaff_EBP + -0x194) = *(int *)(unaff_EBP + -0xa4) / 2;
      *(float *)(unaff_EBP + -0xec) =
           (float)*(int *)(unaff_EBP + -0x194) + *(float *)(unaff_EBP + -0xec);
      *(int *)(unaff_EBP + -0x198) = *(int *)(unaff_EBP + -0x134) / 2;
      *(float *)(unaff_EBP + -0x108) =
           (float)*(int *)(unaff_EBP + -0x198) + *(float *)(unaff_EBP + -0x108);
      lVar3 = __ftol();
      *(int *)(unaff_EBP + -0xa8) = (int)lVar3;
      lVar3 = __ftol();
      *(int *)(unaff_EBP + -0xbc) = (int)lVar3;
      if ((*(int *)(unaff_EBP + -0xa8) < 1) ||
         (*(int *)(unaff_EBP + -0xa4) + -1 <= *(int *)(unaff_EBP + -0xa8))) {
        switchD_10015dbf::default();
        return;
      }
      if ((*(int *)(unaff_EBP + -0xbc) < 1) ||
         (*(int *)(unaff_EBP + -0x134) + -1 <= *(int *)(unaff_EBP + -0xbc))) {
        switchD_10015dbf::default();
        return;
      }
      *(int *)(unaff_EBP + -0xa8) =
           *(int *)(unaff_EBP + -0xa8) + *(int *)(unaff_EBP + -0x100) + 0x13f;
      *(int *)(unaff_EBP + -0xbc) = *(int *)(unaff_EBP + -0xbc) + *(int *)(unaff_EBP + -0xfc) + 0xef
      ;
      if (DAT_1003a7ec == 0) {
        *(undefined4 *)(unaff_EBP + -0x160) = *(undefined4 *)(unaff_EBP + -300);
        FUN_10015dac();
        return;
      }
      *(undefined4 *)(unaff_EBP + -0x15c) = *(undefined4 *)(unaff_EBP + -300);
      FUN_10015aa9();
      return;
    }
  }
  else if (*(float *)(unaff_EBP + -0xd8) < *(float *)(unaff_EBP + -0x128)) goto LAB_10015572;
  goto code_r0x10015395;
}

