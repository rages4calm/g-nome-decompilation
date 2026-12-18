// rea decompile_all
// name: FUN_10029586
// address: 0x10029586
// body: available
// range: 0x100291bd-0x10029517 inclusive
// range: 0x10029586-0x1002959c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002938d to 0x100295b5 switchD_10029596::caseD_1 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10029513 to 0x100295b5 switchD_10029596::caseD_1 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

void FUN_10029586(void)

{
  uint *puVar1;
  undefined4 *puVar2;
  DWORD DVar3;
  int unaff_EBP;
  longlong lVar4;
  
  *(int *)(unaff_EBP + -0x30) = *(int *)(unaff_EBP + -0x30) + -1;
  switch(*(undefined4 *)(unaff_EBP + -0x30)) {
  case 0:
    DVar3 = timeGetTime();
    *(DWORD *)(unaff_EBP + -0x24) = DVar3;
    if ((uint)(*(int *)(*(int *)(unaff_EBP + -0x14) * 0x10 + 0xf8 + *(int *)(unaff_EBP + 8)) +
              *(int *)(*(int *)(unaff_EBP + -0x14) * 0x10 + 0xf4 + *(int *)(unaff_EBP + 8))) <
        *(uint *)(unaff_EBP + -0x24)) {
      FUN_10028d40(*(int *)(unaff_EBP + 8),
                   *(undefined4 *)
                    (*(int *)(unaff_EBP + -0x14) * 0x10 + 0xf0 + *(int *)(unaff_EBP + 8)));
      *(undefined4 *)(*(int *)(unaff_EBP + -0x14) * 0x10 + 0xf8 + *(int *)(unaff_EBP + 8)) =
           *(undefined4 *)(unaff_EBP + -0x24);
    }
    switchD_10029596::caseD_1();
    return;
  case 3:
    if (((*(int *)(unaff_EBP + -0x18) == 0) &&
        (*(float *)(*(int *)(unaff_EBP + -0x14) * 0x10 + 0xf4 + *(int *)(unaff_EBP + 8)) <=
         *(float *)(unaff_EBP + -4))) &&
       (*(float *)(unaff_EBP + -4) <=
        *(float *)(*(int *)(unaff_EBP + -0x14) * 0x10 + 0xf8 + *(int *)(unaff_EBP + 8)))) {
      if (*(int *)(*(int *)(unaff_EBP + -0x14) * 0x10 + 0xf0 + *(int *)(unaff_EBP + 8)) == 0) {
        *(undefined4 *)(unaff_EBP + -0x1c) = 0;
      }
      else {
        *(undefined4 *)(unaff_EBP + -0x28) =
             *(undefined4 *)(*(int *)(unaff_EBP + -0x14) * 0x10 + 0xf0 + *(int *)(unaff_EBP + 8));
        RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),*(undefined4 *)(unaff_EBP + -0x28));
        puVar2 = (undefined4 *)
                 RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),
                               *(undefined4 *)(unaff_EBP + -0x28));
        *(undefined4 *)(unaff_EBP + -0x1c) = *puVar2;
      }
      if ((*(int *)(*(int *)(unaff_EBP + 8) + 0x98) != 0) &&
         (*(int *)(*(int *)(unaff_EBP + 8) + 0x98) != *(int *)(unaff_EBP + -0x1c))) {
        FUN_100070c3(*(int *)(*(int *)(unaff_EBP + 8) + 0x98));
      }
      *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x98) = *(undefined4 *)(unaff_EBP + -0x1c);
      if (*(int *)(*(int *)(unaff_EBP + 8) + 0x98) != 0) {
        FUN_10004dd0(*(undefined4 *)(DAT_1003d618 + 0x24),
                     *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + 8) + 0x98) + 0x10));
        if (*(int *)(*(int *)(unaff_EBP + 8) + 0x9c) != 0) {
          lVar4 = __ftol();
          if (*(int *)(*(int *)(*(int *)(unaff_EBP + 8) + 0x9c) + 8) <= (int)lVar4) {
            *(int *)(unaff_EBP + -0x34) =
                 *(int *)(*(int *)(*(int *)(unaff_EBP + 8) + 0x9c) + 8) + -1;
            *(float *)(*(int *)(unaff_EBP + 8) + 0xbc) = (float)*(int *)(unaff_EBP + -0x34);
          }
          lVar4 = __ftol();
          FUN_10006085(*(int *)(*(int *)(unaff_EBP + 8) + 0x98),
                       *(int *)(*(int *)(unaff_EBP + 8) + 0x9c),(int)lVar4);
        }
        FUN_10004f3a(*(int *)(unaff_EBP + 8));
        FUN_10004e10(*(int *)(unaff_EBP + 8));
        puVar1 = (uint *)(*(int *)(unaff_EBP + 8) + 0x54);
        *puVar1 = *puVar1 | 8;
      }
      *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0xe0) = *(undefined4 *)(unaff_EBP + -0x14);
      *(undefined4 *)(unaff_EBP + -0x18) = 1;
    }
    switchD_10029596::caseD_1();
    return;
  case 4:
    if (((*(int *)(unaff_EBP + -0x18) == 0) &&
        (*(float *)(*(int *)(unaff_EBP + -0x14) * 0x10 + 0xf4 + *(int *)(unaff_EBP + 8)) <=
         *(float *)(unaff_EBP + -4))) &&
       (*(float *)(unaff_EBP + -4) <=
        *(float *)(*(int *)(unaff_EBP + -0x14) * 0x10 + 0xf8 + *(int *)(unaff_EBP + 8)))) {
      if (*(int *)(*(int *)(unaff_EBP + 8) + 0x98) == 0) {
        *(undefined4 *)(unaff_EBP + -0x20) = 0;
      }
      else {
        *(undefined4 *)(unaff_EBP + -0x20) =
             *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + 8) + 0x98) + 8);
      }
      FUN_10028da7(*(int *)(unaff_EBP + 8),
                   *(undefined4 *)
                    (*(int *)(unaff_EBP + -0x14) * 0x10 + 0xf0 + *(int *)(unaff_EBP + 8)),
                   *(undefined4 *)(unaff_EBP + -0x20));
      if ((*(int *)(*(int *)(unaff_EBP + 8) + 0x98) != 0) &&
         (*(int *)(*(int *)(*(int *)(unaff_EBP + 8) + 0x98) + 8) != *(int *)(unaff_EBP + -0x20))) {
        FUN_10004dd0(*(undefined4 *)(DAT_1003d618 + 0x24),
                     *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + 8) + 0x98) + 0x10));
        if (*(int *)(*(int *)(unaff_EBP + 8) + 0x9c) != 0) {
          lVar4 = __ftol();
          if (*(int *)(*(int *)(*(int *)(unaff_EBP + 8) + 0x9c) + 8) <= (int)lVar4) {
            *(int *)(unaff_EBP + -0x38) =
                 *(int *)(*(int *)(*(int *)(unaff_EBP + 8) + 0x9c) + 8) + -1;
            *(float *)(*(int *)(unaff_EBP + 8) + 0xbc) = (float)*(int *)(unaff_EBP + -0x38);
          }
          lVar4 = __ftol();
          FUN_10006085(*(int *)(*(int *)(unaff_EBP + 8) + 0x98),
                       *(int *)(*(int *)(unaff_EBP + 8) + 0x9c),(int)lVar4);
        }
        FUN_10004f3a(*(int *)(unaff_EBP + 8));
        FUN_10004e10(*(int *)(unaff_EBP + 8));
        puVar1 = (uint *)(*(int *)(unaff_EBP + 8) + 0x54);
        *puVar1 = *puVar1 | 8;
      }
      *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0xe0) = *(undefined4 *)(unaff_EBP + -0x14);
      *(undefined4 *)(unaff_EBP + -0x18) = 1;
    }
    switchD_10029596::caseD_1();
    return;
  case 5:
    switchD_10029596::caseD_1();
    return;
  }
  *(int *)(unaff_EBP + -0x14) = *(int *)(unaff_EBP + -0x14) + -1;
  if (*(int *)(unaff_EBP + -0x14) < 1) {
    return;
  }
  *(undefined4 *)(unaff_EBP + -0x30) =
       *(undefined4 *)(*(int *)(unaff_EBP + -0x14) * 0x10 + 0xec + *(int *)(unaff_EBP + 8));
  FUN_10029586();
  return;
}

