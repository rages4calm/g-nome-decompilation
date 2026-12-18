// rea decompile_all
// name: FUN_1000df3d
// address: 0x1000df3d
// body: available
// range: 0x1000df3d-0x1000dfb2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000df5d to 0x1000df11 FUN_1000df11 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1000df82 to 0x1000df11 FUN_1000df11 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1000dfae to 0x1000df11 FUN_1000df11 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_1000df3d(void)

{
  int unaff_EBP;
  
  if (*(uint *)(unaff_EBP + -0x5c) < 0x201) {
    if (*(uint *)(unaff_EBP + -0x5c) == 0x200) {
      if (*(int *)(DAT_1003d618 + 0x114) == 0) {
        *(uint *)(unaff_EBP + -0x34) = *(uint *)(unaff_EBP + 0x14) & 0xffff;
        *(uint *)(unaff_EBP + -0x38) = *(uint *)(unaff_EBP + 0x14) >> 0x10;
        *(int *)(DAT_1003d618 + 0x488) =
             *(int *)(unaff_EBP + -0x34) - *(int *)(DAT_1003d618 + 0x490);
        *(int *)(DAT_1003d618 + 0x48c) =
             *(int *)(unaff_EBP + -0x38) - *(int *)(DAT_1003d618 + 0x494);
        *(undefined4 *)(DAT_1003d618 + 0x490) = *(undefined4 *)(unaff_EBP + -0x34);
        *(undefined4 *)(DAT_1003d618 + 0x494) = *(undefined4 *)(unaff_EBP + -0x38);
        CallWindowProcA(*(WNDPROC *)(DAT_1003d618 + 0xf4),*(HWND *)(unaff_EBP + 8),
                        *(UINT *)(unaff_EBP + 0xc),*(WPARAM *)(unaff_EBP + 0x10),
                        *(LPARAM *)(unaff_EBP + 0x14));
        FUN_1000e45d();
        return;
      }
      *(undefined4 *)(unaff_EBP + -0x20) = 0;
      *(undefined4 *)(unaff_EBP + -0x14) = 0;
      FUN_1000dfb3();
      return;
    }
    if (*(int *)(unaff_EBP + -0x5c) != 0x100) {
      FUN_1000df11();
      return;
    }
    if ((*(int *)(DAT_1003d618 + 0x118) != 0) && (*(int *)(unaff_EBP + 0x10) == 0x13)) {
      RtRun(*(undefined4 *)(DAT_1003d618 + 0x4a8),*(undefined4 *)(DAT_1003d618 + 0x118),0,0);
      DefWindowProcA(*(HWND *)(unaff_EBP + 8),*(UINT *)(unaff_EBP + 0xc),
                     *(WPARAM *)(unaff_EBP + 0x10),*(LPARAM *)(unaff_EBP + 0x14));
      FUN_1000e45d();
      return;
    }
    if ((*(byte *)(unaff_EBP + 0x17) & 0x40) == 0) {
      *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + 0x10);
      FUN_1000dfb3();
      return;
    }
    CallWindowProcA(*(WNDPROC *)(DAT_1003d618 + 0xf4),*(HWND *)(unaff_EBP + 8),
                    *(UINT *)(unaff_EBP + 0xc),*(WPARAM *)(unaff_EBP + 0x10),
                    *(LPARAM *)(unaff_EBP + 0x14));
    FUN_1000e45d();
    return;
  }
  if (0x204 < *(uint *)(unaff_EBP + -0x5c)) {
    if (*(int *)(unaff_EBP + -0x5c) == 0x207) {
      if (*(int *)(DAT_1003d618 + 0x498) != 0) {
        *(undefined4 *)(unaff_EBP + -0x20) = 1;
        *(undefined4 *)(unaff_EBP + -0x14) = 3;
      }
      FUN_1000dfb3();
      return;
    }
    if (*(int *)(unaff_EBP + -0x5c) != 0x3b5) {
      if (*(int *)(unaff_EBP + -0x5c) != 0x3b6) {
        FUN_1000df11();
        return;
      }
      *(int *)(unaff_EBP + -0x24) = *(int *)(unaff_EBP + -0x24) + 1;
    }
    *(int *)(unaff_EBP + -0x24) = *(int *)(unaff_EBP + -0x24) + 1;
    *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + 0x10);
    if ((*(uint *)(DAT_1003d618 + 0x110) &
        1 << ((char)*(undefined4 *)(unaff_EBP + -0x24) - 1U & 0x1f)) == 0) {
      FUN_1000e45d();
      return;
    }
    FUN_1000dfb3();
    return;
  }
  if (*(uint *)(unaff_EBP + -0x5c) == 0x204) {
    if (*(int *)(DAT_1003d618 + 0x498) != 0) {
      *(undefined4 *)(unaff_EBP + -0x20) = 1;
      *(undefined4 *)(unaff_EBP + -0x14) = 2;
    }
    FUN_1000dfb3();
    return;
  }
  if (*(int *)(unaff_EBP + -0x5c) != 0x201) {
    FUN_1000df11();
    return;
  }
  if (*(int *)(DAT_1003d618 + 0x498) != 0) {
    *(undefined4 *)(unaff_EBP + -0x20) = 1;
    *(undefined4 *)(unaff_EBP + -0x14) = 1;
  }
  FUN_1000dfb3();
  return;
}

