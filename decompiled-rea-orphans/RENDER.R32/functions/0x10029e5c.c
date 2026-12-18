// rea decompile_all
// name: FUN_10029e5c
// address: 0x10029e5c
// body: available
// range: 0x10029e5c-0x10029e72 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10029e5c(void)

{
  uint *puVar1;
  DWORD DVar2;
  undefined4 *puVar3;
  int iVar4;
  int unaff_EBP;
  longlong lVar5;
  
  *(int *)(unaff_EBP + -0x20) = *(int *)(unaff_EBP + -0x20) + 1;
  switch(*(undefined4 *)(unaff_EBP + -0x20)) {
  case 0:
    FUN_10029e93();
    return;
  default:
    *(undefined2 *)(DAT_1003d618 + 8) = 1;
    FUN_10029e93();
    return;
  case 2:
  case 6:
    *(undefined4 *)(DAT_1003d618 + 0x74) = 0;
    DAT_1003a7f8 = timeGetTime();
    if (*(short *)(DAT_1003d618 + 8) == 1) {
      *(undefined2 *)(DAT_1003d618 + 8) = 2;
    }
    *(undefined4 *)(DAT_1003d618 + 0x10) = 0;
    if (*(int *)(DAT_1003d618 + 0x78) == 0) {
      GetNextWindow(*(HWND__ **)(DAT_1003d618 + 0x20),DAT_1003d618 + 0x94);
      if (*(int *)(DAT_1003d618 + 0x14) != 0) {
        FUN_10005bd1();
      }
    }
    else {
      *(undefined4 *)(unaff_EBP + -0xc) = *(undefined4 *)(DAT_1003d618 + 0x78);
      if ((*(int *)(*(int *)(unaff_EBP + -0xc) + 0xec) == 6) &&
         ((uint)(*(int *)(*(int *)(unaff_EBP + -0xc) + 0xf4) +
                *(int *)(*(int *)(unaff_EBP + -0xc) + 0xf8)) < DAT_1003a7f8)) {
        FUN_10028fb2(*(void **)(unaff_EBP + -0xc));
        *(undefined4 *)(unaff_EBP + -0xc) = *(undefined4 *)(DAT_1003d618 + 0x78);
        if (*(int *)(unaff_EBP + -0xc) != 0) {
          if ((*(byte *)(*(int *)(unaff_EBP + -0xc) + 0x54) & 0x40) == 0) {
            *(uint *)(*(int *)(unaff_EBP + -0xc) + 0xf8) = DAT_1003a7f8;
          }
          puVar1 = (uint *)(*(int *)(unaff_EBP + -0xc) + 0x54);
          *puVar1 = *puVar1 & 0xffffffbf;
          if ((*(int *)(unaff_EBP + -0xc) != 0) &&
             ((*(int *)(DAT_1003d618 + 0x18) == 0 ||
              ((*(byte *)(*(int *)(unaff_EBP + -0xc) + 0x54) & 8) != 0)))) {
            *(undefined4 *)(DAT_1003d618 + 0x10) = 1;
            puVar1 = (uint *)(*(int *)(unaff_EBP + -0xc) + 0x54);
            *puVar1 = *puVar1 & 0xfffffff7;
            _DAT_1003a7f0 = _DAT_1003a7f0 + 1;
            DVar2 = timeGetTime();
            *(DWORD *)(unaff_EBP + -0x10) = DVar2 - _DAT_1003a7f4;
            if (1000 < *(uint *)(unaff_EBP + -0x10)) {
              DAT_1003a7d8 = (uint)(_DAT_1003a7f0 * 1000) / *(uint *)(unaff_EBP + -0x10);
              _DAT_1003a7f4 = timeGetTime();
              _DAT_1003a7f0 = 0;
              DAT_1003a7dc = DAT_1003a7dc + DAT_1003a7d8;
              DAT_1003a7e0 = DAT_1003a7e0 + 1;
            }
            *(undefined4 *)(DAT_1003d618 + 0x30) = 0;
            *(undefined4 *)(DAT_1003d618 + 0x34) = 0;
            *(int *)(DAT_1003d618 + 0x38) =
                 (*(int *)(DAT_1003d618 + 0x48) - *(int *)(DAT_1003d618 + 0x40)) + 1;
            *(int *)(DAT_1003d618 + 0x3c) =
                 (*(int *)(DAT_1003d618 + 0x4c) - *(int *)(DAT_1003d618 + 0x44)) + 1;
            FUN_10006198();
            if (*(int *)(DAT_1003d618 + 0x14) != 0) {
              FUN_10005bd1();
            }
          }
        }
      }
    }
    if (*(short *)(DAT_1003d618 + 8) == 2) {
      *(undefined2 *)(DAT_1003d618 + 8) = 3;
    }
    *(undefined4 *)(unaff_EBP + -8) = 0;
    while (*(int *)(unaff_EBP + -8) < DAT_10040268) {
      *(undefined4 *)(unaff_EBP + -0xc) =
           *(undefined4 *)(DAT_10040264 + *(int *)(unaff_EBP + -8) * 4);
      if (((*(int *)(unaff_EBP + -0xc) != 0) && (*(int *)(*(int *)(unaff_EBP + -0xc) + 0xec) == 6))
         && ((*(int *)(DAT_1003d618 + 0x10) != 0 ||
             ((*(int *)(DAT_1003d618 + 0x18) != 0 &&
              ((uint)(*(int *)(*(int *)(unaff_EBP + -0xc) + 0xf4) +
                     *(int *)(*(int *)(unaff_EBP + -0xc) + 0xf8)) < DAT_1003a7f8)))))) {
        if (*(int *)(DAT_1003d618 + 0x78) != *(int *)(unaff_EBP + -0xc)) {
          FUN_10028fb2(*(void **)(unaff_EBP + -0xc));
          *(undefined4 *)(unaff_EBP + -0xc) =
               *(undefined4 *)(DAT_10040264 + *(int *)(unaff_EBP + -8) * 4);
          if (*(int *)(unaff_EBP + -0xc) != 0) {
            if (((*(byte *)(*(int *)(unaff_EBP + -0xc) + 0x54) & 8) != 0) &&
               (*(int *)(DAT_1003d618 + 0x18) != 0)) {
              *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(*(int *)(unaff_EBP + -0xc) + 8);
              RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),*(undefined4 *)(unaff_EBP + -0x1c));
              puVar3 = (undefined4 *)
                       RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),
                                     *(undefined4 *)(unaff_EBP + -0x1c));
              *(undefined4 *)(unaff_EBP + -0x18) = *puVar3;
              lVar5 = FUN_10006ec8();
              *(int *)(unaff_EBP + -0x14) = (int)lVar5;
              SpriteSetLevel(*(undefined4 *)(DAT_1003d618 + 0x49c),
                             *(undefined4 *)(unaff_EBP + -0x18),*(undefined4 *)(unaff_EBP + -0x14));
            }
            if ((*(byte *)(*(int *)(unaff_EBP + -0xc) + 0x54) & 0x40) == 0) {
              *(uint *)(*(int *)(unaff_EBP + -0xc) + 0xf8) = DAT_1003a7f8;
            }
            puVar1 = (uint *)(*(int *)(unaff_EBP + -0xc) + 0x54);
            *puVar1 = *puVar1 & 0xffffffbf;
          }
        }
        if (*(short *)(DAT_1003d618 + 8) == 0) {
          FUN_10029eaa();
          return;
        }
        if (*(int *)(unaff_EBP + -0xc) != 0) {
          FUN_10029059(*(int *)(unaff_EBP + -0xc));
        }
      }
      *(int *)(unaff_EBP + -8) = *(int *)(unaff_EBP + -8) + 1;
    }
    if (*(int *)(DAT_1003d618 + 0x78) == 0) {
      DVar2 = timeGetTime();
      DAT_1003a7e8 = DVar2 - DAT_1003a7f8;
    }
    else if ((*(int *)(DAT_1003d618 + 0x10) != 0) || (*(int *)(DAT_1003d618 + 0x18) != 0)) {
      DVar2 = timeGetTime();
      DAT_1003a7e8 = DVar2 - DAT_1003a7f8;
    }
    if (*(short *)(DAT_1003d618 + 8) != 5) {
      FUN_10029e93();
      return;
    }
    *(undefined2 *)(DAT_1003d618 + 8) = 3;
switchD_10029e6c_caseD_3:
    if (*(int *)(DAT_1003d618 + 0x18) == 0) {
      if (*(int *)(DAT_1003d618 + 0x30) == 30000) {
        *(undefined2 *)(DAT_1003d618 + 8) = 1;
      }
      else {
        iVar4 = FUN_10029eb1();
        if (iVar4 == 0) {
          *(undefined2 *)(DAT_1003d618 + 8) = 1;
        }
      }
    }
    else {
      *(undefined4 *)(unaff_EBP + -8) = 0;
      while (*(int *)(unaff_EBP + -8) < DAT_10040268) {
        *(undefined4 *)(unaff_EBP + -0xc) =
             *(undefined4 *)(DAT_10040264 + *(int *)(unaff_EBP + -8) * 4);
        if ((*(int *)(unaff_EBP + -0xc) != 0) &&
           ((*(byte *)(*(int *)(unaff_EBP + -0xc) + 0x54) & 8) != 0)) {
          FUN_10029f5c(*(int *)(unaff_EBP + -0xc));
        }
        *(int *)(unaff_EBP + -8) = *(int *)(unaff_EBP + -8) + 1;
      }
      *(undefined2 *)(DAT_1003d618 + 8) = 1;
    }
    FUN_10029e93();
    return;
  case 4:
    goto switchD_10029e6c_caseD_3;
  case 5:
  case 7:
    FUN_10029e93();
    return;
  }
}

