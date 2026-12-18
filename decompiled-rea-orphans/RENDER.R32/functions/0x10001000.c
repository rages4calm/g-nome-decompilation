// rea decompile_all
// name: FUN_10001000
// address: 0x10001000
// body: available
// range: 0x10001000-0x1000124e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_10001000(undefined4 param_1)

{
  DWORD DVar1;
  uint local_8;
  
  *(undefined4 *)(DAT_1003d618 + 0x68) = 0x3f800000;
  *(undefined4 *)(DAT_1003d618 + 0x114) = 0;
  *(undefined4 *)(DAT_1003d618 + 0xc4) = 1;
  *(undefined4 *)(DAT_1003d618 + 0x110) = 0;
  DVar1 = timeGetTime();
  *(DWORD *)(DAT_1003d618 + 0x47c) = DVar1;
  *(undefined4 *)(DAT_1003d618 + 0x480) = 0;
  *(undefined4 *)(DAT_1003d618 + 0x484) = 0;
  *(undefined4 *)(DAT_1003d618 + 0x474) = 0;
  *(undefined4 *)(DAT_1003d618 + 0x478) = 0;
  *(undefined4 *)(DAT_1003d618 + 0x118) = 0;
  *(undefined4 *)(DAT_1003d618 + 0x70) = 0;
  DSUnloadWave(param_1,0);
  DVar1 = timeGetTime();
  *(DWORD *)(DAT_1003d618 + 0x6da) = DVar1;
  if (*(short *)(DAT_1003d618 + 8) != 0) {
    if (*(int *)(DAT_1003d618 + 0xb8) != 0) {
      winfree(*(undefined4 *)(DAT_1003d618 + 0xb8));
    }
    *(undefined4 *)(DAT_1003d618 + 0xb8) = 0;
    *(undefined4 *)(DAT_1003d618 + 0xc0) = 0;
    *(undefined4 *)(DAT_1003d618 + 0xbc) = 0;
    *(undefined4 *)(DAT_1003d618 + 0x88) = 0;
    if (DAT_10040264 != 0) {
      winfree(DAT_10040264);
    }
    DAT_10040264 = 0;
    DAT_10040268 = 0;
    for (local_8 = 0; local_8 < DAT_10037ac0; local_8 = local_8 + 1) {
      if (*(int *)(&DAT_10040270 + local_8 * 4) != 0) {
        winfree(*(undefined4 *)(&DAT_10040270 + local_8 * 4));
        *(undefined4 *)(&DAT_10040270 + local_8 * 4) = 0;
      }
    }
    DAT_10037ac0 = 0;
    *(undefined4 *)(DAT_1003d618 + 0x6c) = 0;
    *(undefined4 *)(DAT_1003d618 + 0x78) = 0;
    FUN_10001d98();
    *(undefined4 *)(DAT_1003d618 + 0x20) = 0;
    *(undefined4 *)(DAT_1003d618 + 0xec) = 0;
    *(undefined2 *)(DAT_1003d618 + 8) = 0;
    *(undefined4 *)(DAT_1003d618 + 0xa4) = 0;
    *(undefined4 *)(DAT_1003d618 + 0xa0) = 0;
    *(undefined4 *)(DAT_1003d618 + 0x498) = 0;
  }
  return;
}

