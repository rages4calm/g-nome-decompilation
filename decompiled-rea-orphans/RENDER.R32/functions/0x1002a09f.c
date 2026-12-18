// rea decompile_all
// name: FUN_1002a09f
// address: 0x1002a09f
// body: available
// range: 0x1002a09f-0x1002a44c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_1002a09f(void)

{
  int iVar1;
  DWORD DVar2;
  tagRECT local_9c;
  int local_8c;
  int local_88;
  int local_84;
  undefined4 local_80;
  undefined4 local_7c;
  int local_78;
  int local_74;
  undefined4 local_70 [4];
  int local_60;
  int local_4c;
  
  if (DAT_1003a7ec == 0) {
    if (*(int *)(DAT_1003d618 + 0x30) < *(int *)(DAT_1003d618 + 0x50)) {
      *(undefined4 *)(DAT_1003d618 + 0x30) = *(undefined4 *)(DAT_1003d618 + 0x50);
    }
    if (*(int *)(DAT_1003d618 + 0x34) < *(int *)(DAT_1003d618 + 0x54)) {
      *(undefined4 *)(DAT_1003d618 + 0x34) = *(undefined4 *)(DAT_1003d618 + 0x54);
    }
    if (*(int *)(DAT_1003d618 + 0x48) - *(int *)(DAT_1003d618 + 0x38) <
        *(int *)(DAT_1003d618 + 0x58)) {
      *(int *)(DAT_1003d618 + 0x38) = *(int *)(DAT_1003d618 + 0x48) - *(int *)(DAT_1003d618 + 0x58);
    }
    if (*(int *)(DAT_1003d618 + 0x4c) - *(int *)(DAT_1003d618 + 0x3c) <
        *(int *)(DAT_1003d618 + 0x5c)) {
      *(int *)(DAT_1003d618 + 0x3c) = *(int *)(DAT_1003d618 + 0x4c) - *(int *)(DAT_1003d618 + 0x5c);
    }
    local_9c.left = *(LONG *)(DAT_1003d618 + 0x30);
    local_9c.top = *(LONG *)(DAT_1003d618 + 0x34);
    local_9c.right = *(int *)(DAT_1003d618 + 0x38) + 1;
    local_9c.bottom = *(int *)(DAT_1003d618 + 0x3c) + 1;
    DAT_1003a7e4 = timeGetTime();
    iVar1 = *(int *)(*(int *)(DAT_1003d618 + 0x4a0) + 8);
    local_8c = *(int *)(DAT_1003d618 + 0xe8) * iVar1 +
               *(int *)(*(int *)(DAT_1003d618 + 0x4a0) + 0x20) + *(int *)(DAT_1003d618 + 0xe4);
    FUN_10006446(local_8c,iVar1);
    OffsetRect(&local_9c,*(int *)(DAT_1003d618 + 0xe4),*(int *)(DAT_1003d618 + 0xe8));
    SpritePaintRect(*(undefined4 *)(DAT_1003d618 + 0x49c),&local_9c,1);
    DVar2 = timeGetTime();
    DAT_1003a7e4 = DVar2 - DAT_1003a7e4;
  }
  else {
    if (*(int *)(DAT_1003d618 + 0x30) < *(int *)(DAT_1003d618 + 0x50)) {
      *(undefined4 *)(DAT_1003d618 + 0x30) = *(undefined4 *)(DAT_1003d618 + 0x50);
    }
    if (*(int *)(DAT_1003d618 + 0x34) < *(int *)(DAT_1003d618 + 0x54)) {
      *(undefined4 *)(DAT_1003d618 + 0x34) = *(undefined4 *)(DAT_1003d618 + 0x54);
    }
    if (*(int *)(DAT_1003d618 + 0x48) - *(int *)(DAT_1003d618 + 0x38) <
        *(int *)(DAT_1003d618 + 0x58)) {
      *(int *)(DAT_1003d618 + 0x38) = *(int *)(DAT_1003d618 + 0x48) - *(int *)(DAT_1003d618 + 0x58);
    }
    if (*(int *)(DAT_1003d618 + 0x4c) - *(int *)(DAT_1003d618 + 0x3c) <
        *(int *)(DAT_1003d618 + 0x5c)) {
      *(int *)(DAT_1003d618 + 0x3c) = *(int *)(DAT_1003d618 + 0x4c) - *(int *)(DAT_1003d618 + 0x5c);
    }
    local_88 = (*(int *)(DAT_1003d618 + 0x38) - *(int *)(DAT_1003d618 + 0x30)) + 1;
    local_84 = (*(int *)(DAT_1003d618 + 0x3c) - *(int *)(DAT_1003d618 + 0x34)) + 1;
    local_80 = *(undefined4 *)(DAT_1003d618 + 0x30);
    local_7c = *(undefined4 *)(DAT_1003d618 + 0x34);
    local_78 = *(int *)(DAT_1003d618 + 0x38) + 1;
    local_74 = *(int *)(DAT_1003d618 + 0x3c) + 1;
    local_70[0] = 0x6c;
    iVar1 = (**(code **)(**(int **)(DAT_1003d618 + 0x4a4) + 100))
                      (*(undefined4 *)(DAT_1003d618 + 0x4a4),0,local_70,1,0);
    if (iVar1 != 0) {
      return 1;
    }
    DAT_1003a7e4 = timeGetTime();
    FUN_10006446(local_4c,local_60);
    DVar2 = timeGetTime();
    DAT_1003a7e4 = DVar2 - DAT_1003a7e4;
    (**(code **)(**(int **)(DAT_1003d618 + 0x4a4) + 0x80))(*(undefined4 *)(DAT_1003d618 + 0x4a4),0);
    *(undefined4 *)(*(int *)(DAT_1003d618 + 0x4a0) + 0x20) = 0;
    SpritePaintRect(*(undefined4 *)(DAT_1003d618 + 0x49c),&local_80,1);
  }
  return 0;
}

