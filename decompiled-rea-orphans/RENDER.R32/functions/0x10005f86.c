// rea decompile_all
// name: FUN_10005f86
// address: 0x10005f86
// body: available
// range: 0x10005f86-0x10006084 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void __cdecl FUN_10005f86(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined1 local_14 [12];
  int local_8;
  
  uVar1 = *(uint *)(DAT_1003d618 + 0x8c);
  *(int *)(DAT_1003d618 + 0x8c) = *(int *)(DAT_1003d618 + 0x8c) + 1;
  if ((uVar1 & 4) != 0) {
    lVar5 = __ftol();
    local_8 = (int)lVar5;
    if (*(int *)(DAT_1003d618 + 0x6c) == 0) {
      (*DAT_10041434)(*(undefined4 *)(DAT_1003d618 + 0x20),local_14);
    }
    else {
      (*DAT_10041494)(*(undefined4 *)(DAT_1003d618 + 0x6c),local_14);
    }
    uVar6 = __ftol();
    iVar2 = (int)((longlong)((ulonglong)(uint)((int)uVar6 >> 0x1f) << 0x20 | uVar6 & 0xffffffff) /
                 (longlong)local_8) * local_8;
    uVar6 = __ftol();
    iVar3 = (int)((longlong)((ulonglong)(uint)((int)uVar6 >> 0x1f) << 0x20 | uVar6 & 0xffffffff) /
                 (longlong)local_8) * local_8;
    (*DAT_100416e4)();
    uVar4 = (*DAT_100417a4)((float)iVar2,0,(float)iVar3,1);
    (*DAT_10041a00)(uVar4);
    uVar4 = (*DAT_100417a4)(1);
    uVar4 = (*DAT_100414e0)(*param_1,uVar4);
    (*DAT_100419dc)(uVar4);
    (*DAT_100416cc)();
  }
  return;
}

