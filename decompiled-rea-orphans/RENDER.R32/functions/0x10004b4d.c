// rea decompile_all
// name: FUN_10004b4d
// address: 0x10004b4d
// body: available
// range: 0x10004b4d-0x10004dcd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10004b4d(void)

{
  _DAT_10037050 = DAT_10041220;
  _DAT_10037074 = DAT_10041248;
  _DAT_10037098 = DAT_10041918;
  _DAT_100370bc = DAT_100417ac;
  _DAT_100370e0 = DAT_10041268;
  _DAT_10037104 = DAT_1004128c;
  _DAT_10037128 = DAT_10041294;
  _DAT_1003714c = DAT_1004191c;
  _DAT_10037170 = DAT_10041298;
  _DAT_10037194 = DAT_100412e8;
  _DAT_100371b8 = DAT_10041920;
  _DAT_100371dc = DAT_1004132c;
  _DAT_10037200 = DAT_10041924;
  _DAT_10037224 = DAT_1004163c;
  _DAT_10037248 = DAT_10041840;
  _DAT_1003726c = DAT_10041640;
  _DAT_10037290 = DAT_10041644;
  _DAT_100372b4 = DAT_1004165c;
  _DAT_100372d8 = DAT_10041660;
  _DAT_100372fc = DAT_10041670;
  _DAT_10037320 = DAT_10041674;
  _DAT_10037344 = DAT_10041928;
  _DAT_10037368 = DAT_1004167c;
  _DAT_1003738c = DAT_10041680;
  _DAT_100373b0 = DAT_1004192c;
  _DAT_100373d4 = DAT_10041684;
  _DAT_100373f8 = DAT_10041688;
  _DAT_1003741c = DAT_10041930;
  _DAT_10037440 = DAT_100416c0;
  _DAT_10037464 = DAT_100416c4;
  _DAT_10037488 = DAT_100416d0;
  _DAT_100374ac = DAT_100416d4;
  _DAT_100374d0 = DAT_100416d8;
  _DAT_100374f4 = DAT_100416dc;
  _DAT_10037518 = DAT_100416e8;
  _DAT_1003753c = DAT_100416ec;
  _DAT_10037560 = DAT_10041734;
  _DAT_10037584 = DAT_10041754;
  _DAT_100375a8 = DAT_10041784;
  _DAT_100375cc = DAT_10041788;
  _DAT_100375f0 = DAT_10041798;
  _DAT_10037614 = DAT_10041934;
  _DAT_10037638 = DAT_1004199c;
  _DAT_1003765c = DAT_10041914;
  _DAT_10037680 = DAT_10041944;
  _DAT_100376a4 = FUN_10003fcb;
  _DAT_100376c8 = DAT_10041950;
  _DAT_100376ec = FUN_1000411e;
  _DAT_10037710 = DAT_1004195c;
  _DAT_10037734 = DAT_10041940;
  _DAT_10037758 = 0;
  _DAT_1003777c = DAT_100419d0;
  _DAT_100377a0 = DAT_100419cc;
  _DAT_100377c4 = DAT_100419e4;
  _DAT_100377e8 = DAT_100419e8;
  _DAT_1003780c = DAT_100419fc;
  _DAT_10037830 = DAT_10041a04;
  _DAT_10037854 = DAT_10041a08;
  _DAT_10037878 = DAT_10041a14;
  _DAT_1003789c = DAT_10041a18;
  _DAT_100378c0 = FUN_10003e81;
  _DAT_100378e4 = FUN_10003ec6;
  return 1;
}

