// rea decompile_all
// name: FUN_100050d0
// address: 0x100050d0
// body: available
// range: 0x100050d0-0x10005339 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void __cdecl FUN_100050d0(int param_1,float param_2,float param_3,float param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (((param_3 != 0.0) || (param_4 != 0.0)) || (param_2 != 0.0)) {
    (*DAT_100416e4)();
    uVar1 = (*DAT_100417a4)(0,0,*(undefined4 *)(param_1 + 0x3c));
    (*DAT_100418a0)(uVar1);
    uVar1 = (*DAT_100417a4)(0,1,*(undefined4 *)(param_1 + 0x40));
    (*DAT_100418a0)(uVar1);
    uVar1 = (*DAT_100417a4)(0,2,*(undefined4 *)(param_1 + 0x44));
    (*DAT_100418a0)(uVar1);
    uVar1 = (*DAT_100417a4)(1,0,*(undefined4 *)(param_1 + 0x48));
    (*DAT_100418a0)(uVar1);
    uVar1 = (*DAT_100417a4)(1,1,*(undefined4 *)(param_1 + 0x4c));
    (*DAT_100418a0)(uVar1);
    uVar1 = (*DAT_100417a4)(1,2,*(undefined4 *)(param_1 + 0x50));
    (*DAT_100418a0)(uVar1);
    uVar1 = (*DAT_100417a4)(2,0,*(undefined4 *)(param_1 + 0x30));
    (*DAT_100418a0)(uVar1);
    uVar1 = (*DAT_100417a4)(2,1,*(undefined4 *)(param_1 + 0x34));
    (*DAT_100418a0)(uVar1);
    uVar1 = (*DAT_100417a4)(2,2,*(undefined4 *)(param_1 + 0x38));
    (*DAT_100418a0)(uVar1);
    uVar1 = (*DAT_100417a4)(3,0,0);
    (*DAT_100418a0)(uVar1);
    uVar1 = (*DAT_100417a4)(3,1,0);
    (*DAT_100418a0)(uVar1);
    uVar1 = (*DAT_100417a4)(3,2,0);
    (*DAT_100418a0)(uVar1);
    if (param_3 != 0.0) {
      uVar1 = (*DAT_100417a4)(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x40),
                              *(undefined4 *)(param_1 + 0x44),param_3,3);
      (*DAT_1004178c)(uVar1);
    }
    if (param_4 != 0.0) {
      uVar1 = (*DAT_100417a4)(*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x4c),
                              *(undefined4 *)(param_1 + 0x50),param_4,3);
      (*DAT_1004178c)(uVar1);
    }
    if (param_2 != 0.0) {
      uVar1 = (*DAT_100417a4)(*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34),
                              *(undefined4 *)(param_1 + 0x38),param_2,3);
      (*DAT_1004178c)(uVar1);
    }
    uVar2 = 0;
    uVar1 = (*DAT_100417a4)();
    FUN_10005da1((float *)(param_1 + 0x3c),uVar1,uVar2);
    uVar2 = 1;
    uVar1 = (*DAT_100417a4)();
    FUN_10005da1((float *)(param_1 + 0x48),uVar1,uVar2);
    uVar2 = 2;
    uVar1 = (*DAT_100417a4)();
    FUN_10005da1((float *)(param_1 + 0x30),uVar1,uVar2);
    (*DAT_100416cc)();
  }
  return;
}

