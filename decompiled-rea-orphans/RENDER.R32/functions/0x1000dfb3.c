// rea decompile_all
// name: FUN_1000dfb3
// address: 0x1000dfb3
// body: available
// range: 0x1000dfb3-0x1000e17e inclusive
// range: 0x1000e184-0x1000e19e inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000e17a to 0x1000e45d FUN_1000e45d (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1000e19a to 0x1000e45d FUN_1000e45d (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_1000dfb3(void)

{
  ushort uVar1;
  undefined4 uVar2;
  int unaff_EBP;
  
  uVar1 = GetKeyState(0x11);
  *(ushort *)(unaff_EBP + -0x10) = uVar1 & 0x8000;
  uVar1 = GetKeyState(0x10);
  *(ushort *)(unaff_EBP + -0x30) = uVar1 & 0x8000;
  if (*(int *)(DAT_1003d618 + 0x114) == 0) {
    *(undefined4 *)(DAT_1003d618 + 0x10c) = 1;
    *(undefined4 *)(unaff_EBP + -0xc) = *(undefined4 *)(DAT_1003d618 + 0xf8);
    *(undefined4 *)(unaff_EBP + -0x2c) = *(undefined4 *)(*(int *)(unaff_EBP + -0xc) + 0x2c);
    *(undefined4 *)(unaff_EBP + -8) = **(undefined4 **)(unaff_EBP + -0xc);
    *(undefined4 *)(unaff_EBP + -0x18) = *(undefined4 *)(DAT_1003d618 + 0x104);
    *(undefined4 *)(unaff_EBP + -0x28) = *(undefined4 *)(DAT_1003d618 + 0x108);
    *(undefined4 *)(unaff_EBP + -0x1c) = 0;
    while ((*(int *)(unaff_EBP + -0x1c) < 2 && (*(int *)(DAT_1003d618 + 0x10c) != 0))) {
      *(undefined4 *)(unaff_EBP + -0x40) =
           *(undefined4 *)(DAT_1003d618 + 0xfc + *(int *)(unaff_EBP + -0x1c) * 4);
      *(undefined4 *)(unaff_EBP + -0x4c) = *(undefined4 *)(*(int *)(unaff_EBP + -0x40) + 0x2c);
      *(int *)(unaff_EBP + -0x48) =
           *(int *)(*(int *)(unaff_EBP + -0x40) + 0x28) * *(int *)(unaff_EBP + -0x4c);
      *(undefined4 *)(unaff_EBP + -0x50) = **(undefined4 **)(unaff_EBP + -0x40);
      *(undefined4 *)(unaff_EBP + -0x44) = 0;
      while (((*(int *)(unaff_EBP + -0x44) < *(int *)(unaff_EBP + -0x48) &&
              (*(undefined4 *)(unaff_EBP + -0x54) =
                    *(undefined4 *)(*(int *)(unaff_EBP + -0x50) + *(int *)(unaff_EBP + -0x44) * 4),
              *(int *)(unaff_EBP + -0x54) != -1)) && (*(int *)(DAT_1003d618 + 0x10c) != 0))) {
        if ((((*(int *)(*(int *)(unaff_EBP + -0x50) + 8 + *(int *)(unaff_EBP + -0x44) * 4) ==
               *(int *)(unaff_EBP + -0x14)) &&
             (((((*(undefined4 *)(unaff_EBP + -0x58) =
                       *(undefined4 *)
                        (*(int *)(unaff_EBP + -0x50) + 4 + *(int *)(unaff_EBP + -0x44) * 4),
                 *(int *)(unaff_EBP + -0x24) == 0 && (*(int *)(unaff_EBP + -0x20) == 0)) ||
                ((*(int *)(unaff_EBP + -0x58) == 3 && (*(int *)(unaff_EBP + -0x24) == 1)))) ||
               ((*(int *)(unaff_EBP + -0x58) == 6 && (*(int *)(unaff_EBP + -0x24) == 2)))) ||
              ((*(int *)(unaff_EBP + -0x58) == 4 && (*(int *)(unaff_EBP + -0x20) != 0)))))) &&
            (((((*(int *)(unaff_EBP + -0x24) != 0 || (*(int *)(unaff_EBP + -0x20) != 0)) ||
               ((*(int *)(unaff_EBP + -0x58) == 0 &&
                ((*(short *)(unaff_EBP + -0x10) == 0 && (*(short *)(unaff_EBP + -0x30) == 0)))))) ||
              ((*(int *)(unaff_EBP + -0x58) == 1 &&
               ((*(short *)(unaff_EBP + -0x10) != 0 && (*(short *)(unaff_EBP + -0x30) == 0)))))) ||
             (((*(int *)(unaff_EBP + -0x58) == 2 &&
               ((*(short *)(unaff_EBP + -0x30) != 0 && (*(short *)(unaff_EBP + -0x10) == 0)))) ||
              ((*(int *)(unaff_EBP + -0x58) == 5 &&
               ((*(short *)(unaff_EBP + -0x10) == 0 && (*(short *)(unaff_EBP + -0x30) == 0))))))))))
           && ((*(int *)(*(int *)(unaff_EBP + -8) +
                        (*(int *)(unaff_EBP + -0x54) * *(int *)(unaff_EBP + -0x2c) +
                        *(int *)(unaff_EBP + -0x28)) * 4) != 0 &&
               (((*(uint *)(unaff_EBP + -0x18) &
                 *(uint *)(*(int *)(unaff_EBP + -8) + 4 +
                          *(int *)(unaff_EBP + -0x54) * *(int *)(unaff_EBP + -0x2c) * 4)) != 0 &&
                (*(undefined4 *)(unaff_EBP + -4) =
                      *(undefined4 *)
                       (*(int *)(unaff_EBP + -8) +
                       *(int *)(unaff_EBP + -0x54) * *(int *)(unaff_EBP + -0x2c) * 4),
                *(int *)(unaff_EBP + -4) != 0)))))) {
          RtRun(*(undefined4 *)(DAT_1003d618 + 0x4a8),*(undefined4 *)(unaff_EBP + -4),
                *(undefined4 *)(unaff_EBP + -0x54),0);
        }
        *(int *)(unaff_EBP + -0x44) = *(int *)(unaff_EBP + -0x44) + *(int *)(unaff_EBP + -0x4c);
      }
      *(int *)(unaff_EBP + -0x1c) = *(int *)(unaff_EBP + -0x1c) + 1;
    }
    *(undefined4 *)(DAT_1003d618 + 0x10c) = 0;
    if (*(int *)(unaff_EBP + -0x24) == 0) {
      CallWindowProcA(*(WNDPROC *)(DAT_1003d618 + 0xf4),*(HWND *)(unaff_EBP + 8),
                      *(UINT *)(unaff_EBP + 0xc),*(WPARAM *)(unaff_EBP + 0x10),
                      *(LPARAM *)(unaff_EBP + 0x14));
      FUN_1000e45d();
      return;
    }
    FUN_1000e45d();
    return;
  }
  if (*(int *)(unaff_EBP + -0x24) == 1) {
    uVar2 = FUN_1000dc33(*(undefined4 *)(DAT_1003d618 + 0x4a8),*(undefined4 *)(DAT_1003d618 + 0x114)
                         ,3,*(undefined4 *)(unaff_EBP + -0x14));
    *(undefined4 *)(unaff_EBP + -0x3c) = uVar2;
  }
  else if (*(int *)(unaff_EBP + -0x24) == 2) {
    uVar2 = FUN_1000dc33(*(undefined4 *)(DAT_1003d618 + 0x4a8),*(undefined4 *)(DAT_1003d618 + 0x114)
                         ,6,*(undefined4 *)(unaff_EBP + -0x14));
    *(undefined4 *)(unaff_EBP + -0x3c) = uVar2;
  }
  else if (*(int *)(unaff_EBP + -0x20) == 0) {
    if (*(short *)(unaff_EBP + -0x10) == 0) {
      if (*(short *)(unaff_EBP + -0x30) == 0) {
        uVar2 = FUN_1000dc33(*(undefined4 *)(DAT_1003d618 + 0x4a8),
                             *(undefined4 *)(DAT_1003d618 + 0x114),0,
                             *(undefined4 *)(unaff_EBP + -0x14));
        *(undefined4 *)(unaff_EBP + -0x3c) = uVar2;
      }
      else {
        uVar2 = FUN_1000dc33(*(undefined4 *)(DAT_1003d618 + 0x4a8),
                             *(undefined4 *)(DAT_1003d618 + 0x114),2,
                             *(undefined4 *)(unaff_EBP + -0x14));
        *(undefined4 *)(unaff_EBP + -0x3c) = uVar2;
      }
    }
    else {
      uVar2 = FUN_1000dc33(*(undefined4 *)(DAT_1003d618 + 0x4a8),
                           *(undefined4 *)(DAT_1003d618 + 0x114),1,
                           *(undefined4 *)(unaff_EBP + -0x14));
      *(undefined4 *)(unaff_EBP + -0x3c) = uVar2;
    }
  }
  else {
    uVar2 = FUN_1000dc33(*(undefined4 *)(DAT_1003d618 + 0x4a8),*(undefined4 *)(DAT_1003d618 + 0x114)
                         ,4,*(undefined4 *)(unaff_EBP + -0x14));
    *(undefined4 *)(unaff_EBP + -0x3c) = uVar2;
  }
  if (*(int *)(unaff_EBP + -0x3c) != 0) {
    *(undefined4 *)(DAT_1003d618 + 0x114) = 0;
  }
  if (*(int *)(unaff_EBP + 0xc) == 0x200) {
    CallWindowProcA(*(WNDPROC *)(DAT_1003d618 + 0xf4),*(HWND *)(unaff_EBP + 8),
                    *(UINT *)(unaff_EBP + 0xc),*(WPARAM *)(unaff_EBP + 0x10),
                    *(LPARAM *)(unaff_EBP + 0x14));
    FUN_1000e45d();
    return;
  }
  DefWindowProcA(*(HWND *)(unaff_EBP + 8),*(UINT *)(unaff_EBP + 0xc),*(WPARAM *)(unaff_EBP + 0x10),
                 *(LPARAM *)(unaff_EBP + 0x14));
  FUN_1000e45d();
  return;
}

