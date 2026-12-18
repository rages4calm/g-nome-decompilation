// rea decompile_all
// name: FUN_1000c722
// address: 0x1000c722
// body: available
// range: 0x1000c722-0x1000c75a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_1000c722(void)

{
  SHORT SVar1;
  MMRESULT MVar2;
  int iVar3;
  int unaff_EBP;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  *(int *)(unaff_EBP + -0x200) = *(int *)(unaff_EBP + -0x200) + *(int *)(unaff_EBP + -0x208);
  if ((*(int *)(unaff_EBP + -0x204) <= *(int *)(unaff_EBP + -0x200)) ||
     (*(int *)(*(int *)(unaff_EBP + -0x20c) + *(int *)(unaff_EBP + -0x200) * 4) == -1)) {
    FUN_1000d17f();
    return;
  }
  if (*(int *)(*(int *)(unaff_EBP + -0x20c) + *(int *)(unaff_EBP + -0x200) * 4) ==
      *(int *)(unaff_EBP + 0x14)) {
    *(undefined4 *)(unaff_EBP + -0x210) =
         *(undefined4 *)(*(int *)(unaff_EBP + -0x20c) + 4 + *(int *)(unaff_EBP + -0x200) * 4);
    *(undefined4 *)(unaff_EBP + -0x214) =
         *(undefined4 *)(*(int *)(unaff_EBP + -0x20c) + 8 + *(int *)(unaff_EBP + -0x200) * 4);
    if (*(int *)(unaff_EBP + -0x210) == 0) {
      *(undefined4 *)(unaff_EBP + -0x1f8) = 0;
      SVar1 = GetAsyncKeyState(0x11);
      if (((((int)SVar1 & 0x8000U) == 0) &&
          (SVar1 = GetAsyncKeyState(0x10), ((int)SVar1 & 0x8000U) == 0)) &&
         (SVar1 = GetAsyncKeyState(*(int *)(unaff_EBP + -0x214)), ((int)SVar1 & 0x8000U) != 0)) {
        FUN_1000d17f();
        return;
      }
    }
    else if (*(int *)(unaff_EBP + -0x210) == 4) {
      *(undefined4 *)(unaff_EBP + -0x1f8) = 0;
      if (*(int *)(DAT_1003d618 + 0x498) != 0) {
        if ((*(int *)(unaff_EBP + -0x214) == 2) &&
           (SVar1 = GetAsyncKeyState(2), ((int)SVar1 & 0x8000U) != 0)) {
          FUN_1000d17f();
          return;
        }
        if ((*(int *)(unaff_EBP + -0x214) == 3) &&
           (SVar1 = GetAsyncKeyState(4), ((int)SVar1 & 0x8000U) != 0)) {
          FUN_1000d17f();
          return;
        }
        if ((*(int *)(unaff_EBP + -0x214) == 1) &&
           (SVar1 = GetAsyncKeyState(1), ((int)SVar1 & 0x8000U) != 0)) {
          FUN_1000d17f();
          return;
        }
        if ((*(int *)(unaff_EBP + -0x214) == 4) && (*(int *)(DAT_1003d618 + 0x488) < 0)) {
          *(undefined4 *)(DAT_1003d618 + 0x488) = 0;
          *(undefined4 *)(DAT_1003d618 + 0x490) = 0x141;
          *(undefined4 *)(DAT_1003d618 + 0x494) = 0xf1;
          SetCursorPos(0x140,0xf0);
          FUN_1000d17f();
          return;
        }
        if ((*(int *)(unaff_EBP + -0x214) == 5) && (0 < *(int *)(DAT_1003d618 + 0x488))) {
          *(undefined4 *)(DAT_1003d618 + 0x488) = 0;
          *(undefined4 *)(DAT_1003d618 + 0x490) = 0x141;
          *(undefined4 *)(DAT_1003d618 + 0x494) = 0xf1;
          SetCursorPos(0x140,0xf0);
          FUN_1000d17f();
          return;
        }
        if ((*(int *)(unaff_EBP + -0x214) == 6) && (*(int *)(DAT_1003d618 + 0x48c) < 0)) {
          *(undefined4 *)(DAT_1003d618 + 0x48c) = 0;
          *(undefined4 *)(DAT_1003d618 + 0x490) = 0x141;
          *(undefined4 *)(DAT_1003d618 + 0x494) = 0xf1;
          SetCursorPos(0x140,0xf0);
          FUN_1000d17f();
          return;
        }
        if ((*(int *)(unaff_EBP + -0x214) == 7) && (0 < *(int *)(DAT_1003d618 + 0x48c))) {
          *(undefined4 *)(DAT_1003d618 + 0x48c) = 0;
          *(undefined4 *)(DAT_1003d618 + 0x490) = 0x141;
          *(undefined4 *)(DAT_1003d618 + 0x494) = 0xf1;
          SetCursorPos(0x140,0xf0);
          FUN_1000d17f();
          return;
        }
      }
    }
    else {
      if ((*(int *)(unaff_EBP + -0x210) == 3) || (*(int *)(unaff_EBP + -0x210) == 6)) {
        if (*(int *)(unaff_EBP + -0x210) == 3) {
          if ((*(byte *)(DAT_1003d618 + 0x110) & 1) == 0) {
            FUN_1000c722();
            return;
          }
          *(undefined4 *)(unaff_EBP + -0x1ec) = 0;
          puVar4 = (undefined4 *)(DAT_1003d618 + 0x444);
          puVar5 = (undefined4 *)(unaff_EBP + -0x1e8);
          for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar5 = *puVar4;
            puVar4 = puVar4 + 1;
            puVar5 = puVar5 + 1;
          }
          puVar4 = (undefined4 *)(DAT_1003d618 + 0x11c);
          puVar5 = (undefined4 *)(unaff_EBP + -0x194);
          for (iVar3 = 0x65; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar5 = *puVar4;
            puVar4 = puVar4 + 1;
            puVar5 = puVar5 + 1;
          }
        }
        else {
          if ((*(byte *)(DAT_1003d618 + 0x110) & 2) == 0) {
            FUN_1000c722();
            return;
          }
          *(undefined4 *)(unaff_EBP + -0x1ec) = 1;
          puVar4 = (undefined4 *)(DAT_1003d618 + 0x45c);
          puVar5 = (undefined4 *)(unaff_EBP + -0x1e8);
          for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar5 = *puVar4;
            puVar4 = puVar4 + 1;
            puVar5 = puVar5 + 1;
          }
          puVar4 = (undefined4 *)(DAT_1003d618 + 0x2b0);
          puVar5 = (undefined4 *)(unaff_EBP + -0x194);
          for (iVar3 = 0x65; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar5 = *puVar4;
            puVar4 = puVar4 + 1;
            puVar5 = puVar5 + 1;
          }
        }
        *(undefined4 *)(unaff_EBP + -0x1cc) = 0xff;
        *(undefined4 *)(unaff_EBP + -0x1d0) = 0x34;
        MVar2 = joyGetPosEx(*(UINT *)(unaff_EBP + -0x1ec),(LPJOYINFOEX)(unaff_EBP + -0x1d0));
        *(MMRESULT *)(unaff_EBP + -0x1f0) = MVar2;
        if (*(int *)(unaff_EBP + -0x1f0) != 0) {
          *(uint *)(DAT_1003d618 + 0x110) =
               *(uint *)(DAT_1003d618 + 0x110) & ~(1 << (*(byte *)(unaff_EBP + -0x1ec) & 0x1f));
        }
        if ((*(uint *)(DAT_1003d618 + 0x110) & 1 << (*(byte *)(unaff_EBP + -0x1ec) & 0x1f)) == 0) {
          FUN_1000c722();
          return;
        }
        *(undefined4 *)(unaff_EBP + -0x218) = *(undefined4 *)(unaff_EBP + -0x214);
        FUN_1000cfe3();
        return;
      }
      if (*(int *)(unaff_EBP + -0x210) == 1) {
        *(undefined4 *)(unaff_EBP + -0x1f8) = 0;
        SVar1 = GetAsyncKeyState(0x11);
        if ((((int)SVar1 & 0x8000U) != 0) &&
           (SVar1 = GetAsyncKeyState(*(int *)(unaff_EBP + -0x214)), ((int)SVar1 & 0x8000U) != 0)) {
          FUN_1000d17f();
          return;
        }
      }
      else if (*(int *)(unaff_EBP + -0x210) == 2) {
        *(undefined4 *)(unaff_EBP + -0x1f8) = 0;
        SVar1 = GetAsyncKeyState(0x10);
        if ((((int)SVar1 & 0x8000U) != 0) &&
           (SVar1 = GetAsyncKeyState(*(int *)(unaff_EBP + -0x214)), ((int)SVar1 & 0x8000U) != 0)) {
          FUN_1000d17f();
          return;
        }
      }
      else if (*(int *)(unaff_EBP + -0x210) == 5) {
        *(undefined4 *)(unaff_EBP + -0x1f8) = 0;
        SVar1 = GetAsyncKeyState(0x10);
        if (((((int)SVar1 & 0x8000U) == 0) &&
            (SVar1 = GetAsyncKeyState(0x11), ((int)SVar1 & 0x8000U) == 0)) &&
           (SVar1 = GetAsyncKeyState(*(int *)(unaff_EBP + -0x214)), ((int)SVar1 & 0x8000U) != 0)) {
          FUN_1000d17f();
          return;
        }
      }
    }
  }
  FUN_1000c722();
  return;
}

