// rea decompile_all
// name: FUN_100025e5
// address: 0x100025e5
// body: available
// range: 0x100025e5-0x10003431 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100025e5(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  _DAT_10037050 = DAT_10041220;
  _DAT_10037054 = 1;
  _DAT_10037058 = 0;
  puVar2 = &DAT_1003705c;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  _DAT_10037074 = DAT_10041248;
  _DAT_10037078 = 10;
  _DAT_1003707c = 0;
  puVar2 = &DAT_10037080;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  _DAT_10037098 = DAT_10041918;
  _DAT_1003709c = 3;
  _DAT_100370a0 = 0;
  puVar2 = &DAT_100370a4;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  _DAT_100370bc = DAT_100417ac;
  _DAT_100370c0 = 4;
  _DAT_100370c4 = 0;
  puVar2 = &DAT_100370c8;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  _DAT_100370e0 = DAT_10041268;
  _DAT_100370e4 = 3;
  _DAT_100370e8 = 3;
  _DAT_100370ec = 3;
  _DAT_100370f0 = 0;
  DAT_100370f4 = 0;
  DAT_100370f8 = 0;
  DAT_100370fc = 0;
  DAT_10037100 = 0;
  _DAT_10037104 = DAT_1004128c;
  _DAT_10037108 = 0;
  puVar2 = &DAT_1003710c;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  _DAT_10037128 = DAT_10041294;
  _DAT_1003712c = 0x15;
  _DAT_10037130 = 0;
  puVar2 = &DAT_10037134;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  _DAT_1003714c = DAT_1004191c;
  _DAT_10037150 = 3;
  _DAT_10037154 = 3;
  _DAT_10037158 = 3;
  _DAT_1003715c = 0;
  DAT_10037160 = 0;
  DAT_10037164 = 0;
  DAT_10037168 = 0;
  DAT_1003716c = 0;
  _DAT_10037170 = DAT_10041298;
  _DAT_10037174 = 3;
  _DAT_10037178 = 3;
  _DAT_1003717c = 5;
  _DAT_10037180 = 0;
  DAT_10037184 = 0;
  DAT_10037188 = 0;
  DAT_1003718c = 0;
  DAT_10037190 = 0;
  _DAT_10037194 = DAT_100412e8;
  _DAT_10037198 = 3;
  _DAT_1003719c = 3;
  _DAT_100371a0 = 3;
  _DAT_100371a4 = 5;
  _DAT_100371a8 = 0;
  DAT_100371ac = 0;
  DAT_100371b0 = 0;
  DAT_100371b4 = 0;
  _DAT_100371b8 = DAT_10041920;
  _DAT_100371bc = 3;
  _DAT_100371c0 = 0;
  puVar2 = &DAT_100371c4;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  _DAT_100371dc = DAT_1004132c;
  _DAT_100371e0 = 3;
  _DAT_100371e4 = 3;
  _DAT_100371e8 = 5;
  _DAT_100371ec = 0;
  DAT_100371f0 = 0;
  DAT_100371f4 = 0;
  DAT_100371f8 = 0;
  DAT_100371fc = 0;
  _DAT_10037200 = DAT_10041924;
  _DAT_10037204 = 6;
  _DAT_10037208 = 0;
  puVar2 = &DAT_1003720c;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  _DAT_10037224 = DAT_1004163c;
  _DAT_10037228 = 3;
  _DAT_1003722c = 5;
  _DAT_10037230 = 0;
  DAT_10037234 = 0;
  DAT_10037238 = 0;
  DAT_1003723c = 0;
  DAT_10037240 = 0;
  DAT_10037244 = 0;
  _DAT_10037248 = DAT_10041840;
  _DAT_1003724c = 1;
  _DAT_10037250 = 0;
  puVar2 = &DAT_10037254;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  _DAT_1003726c = DAT_10041640;
  _DAT_10037270 = 0;
  puVar2 = &DAT_10037274;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  _DAT_10037290 = DAT_10041644;
  _DAT_10037294 = 0;
  puVar2 = &DAT_10037298;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  _DAT_100372b4 = DAT_1004165c;
  _DAT_100372b8 = 0xf;
  _DAT_100372bc = 0;
  puVar2 = &DAT_100372c0;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  _DAT_100372d8 = DAT_10041660;
  _DAT_100372dc = 0xf;
  _DAT_100372e0 = 0;
  puVar2 = &DAT_100372e4;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  _DAT_100372fc = DAT_10041670;
  _DAT_10037300 = 0;
  puVar2 = &DAT_10037304;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  _DAT_10037320 = DAT_10041674;
  _DAT_10037324 = 0;
  puVar2 = &DAT_10037328;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  _DAT_10037344 = DAT_10041928;
  _DAT_10037348 = 8;
  _DAT_1003734c = 0;
  puVar2 = &DAT_10037350;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  _DAT_10037368 = DAT_1004167c;
  _DAT_1003736c = 0;
  puVar2 = &DAT_10037370;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  _DAT_1003738c = DAT_10041680;
  _DAT_10037390 = 0;
  puVar2 = &DAT_10037394;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  _DAT_100373b0 = DAT_1004192c;
  _DAT_100373b4 = 2;
  _DAT_100373b8 = 0;
  puVar2 = &DAT_100373bc;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  _DAT_100373d4 = DAT_10041684;
  _DAT_100373d8 = 0;
  puVar2 = &DAT_100373dc;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  _DAT_100373f8 = DAT_10041688;
  _DAT_100373fc = 0;
  puVar2 = &DAT_10037400;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  _DAT_1003741c = DAT_10041930;
  _DAT_10037420 = 3;
  _DAT_10037424 = 0;
  puVar2 = &DAT_10037428;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  _DAT_10037440 = DAT_100416c0;
  _DAT_10037444 = 5;
  _DAT_10037448 = 0xe;
  _DAT_1003744c = 0;
  DAT_10037450 = 0;
  DAT_10037454 = 0;
  DAT_10037458 = 0;
  DAT_1003745c = 0;
  DAT_10037460 = 0;
  _DAT_10037464 = DAT_100416c4;
  _DAT_10037468 = 5;
  _DAT_1003746c = 0xe;
  _DAT_10037470 = 0x10;
  _DAT_10037474 = 0;
  DAT_10037478 = 0;
  DAT_1003747c = 0;
  DAT_10037480 = 0;
  DAT_10037484 = 0;
  _DAT_10037488 = DAT_100416d0;
  _DAT_1003748c = 9;
  _DAT_10037490 = 0;
  puVar2 = &DAT_10037494;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  _DAT_100374ac = DAT_100416d4;
  _DAT_100374b0 = 0;
  puVar2 = &DAT_100374b4;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  _DAT_100374d0 = DAT_100416d8;
  _DAT_100374d4 = 9;
  _DAT_100374d8 = 0;
  puVar2 = &DAT_100374dc;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  _DAT_100374f4 = DAT_100416dc;
  _DAT_100374f8 = 9;
  _DAT_100374fc = 0;
  puVar2 = &DAT_10037500;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  _DAT_10037518 = DAT_100416e8;
  _DAT_1003751c = 5;
  _DAT_10037520 = 5;
  _DAT_10037524 = 5;
  _DAT_10037528 = 5;
  _DAT_1003752c = 0;
  DAT_10037530 = 0;
  DAT_10037534 = 0;
  DAT_10037538 = 0;
  _DAT_1003753c = DAT_100416ec;
  _DAT_10037540 = 5;
  _DAT_10037544 = 5;
  _DAT_10037548 = 5;
  _DAT_1003754c = 5;
  _DAT_10037550 = 0x10;
  _DAT_10037554 = 0;
  DAT_10037558 = 0;
  DAT_1003755c = 0;
  _DAT_10037560 = DAT_10041734;
  _DAT_10037564 = 1;
  _DAT_10037568 = 0;
  puVar2 = &DAT_1003756c;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  _DAT_10037584 = DAT_10041754;
  _DAT_10037588 = 10;
  _DAT_1003758c = 0;
  puVar2 = &DAT_10037590;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  _DAT_100375a8 = DAT_10041784;
  _DAT_100375ac = 3;
  _DAT_100375b0 = 3;
  _DAT_100375b4 = 3;
  _DAT_100375b8 = 3;
  _DAT_100375bc = 0;
  DAT_100375c0 = 0;
  DAT_100375c4 = 0;
  DAT_100375c8 = 0;
  _DAT_100375cc = DAT_10041788;
  _DAT_100375d0 = 3;
  _DAT_100375d4 = 3;
  _DAT_100375d8 = 3;
  _DAT_100375dc = 3;
  _DAT_100375e0 = 0;
  DAT_100375e4 = 0;
  DAT_100375e8 = 0;
  DAT_100375ec = 0;
  _DAT_100375f0 = DAT_10041798;
  _DAT_100375f4 = 3;
  _DAT_100375f8 = 3;
  _DAT_100375fc = 3;
  _DAT_10037600 = 0;
  DAT_10037604 = 0;
  DAT_10037608 = 0;
  DAT_1003760c = 0;
  DAT_10037610 = 0;
  _DAT_10037614 = DAT_10041934;
  _DAT_10037618 = 3;
  _DAT_1003761c = 0;
  puVar2 = &DAT_10037620;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  _DAT_10037638 = DAT_1004199c;
  _DAT_1003763c = 3;
  _DAT_10037640 = 5;
  _DAT_10037644 = 0;
  DAT_10037648 = 0;
  DAT_1003764c = 0;
  DAT_10037650 = 0;
  DAT_10037654 = 0;
  DAT_10037658 = 0;
  _DAT_1003765c = DAT_10041914;
  _DAT_10037660 = 3;
  _DAT_10037664 = 3;
  _DAT_10037668 = 3;
  _DAT_1003766c = 0;
  DAT_10037670 = 0;
  DAT_10037674 = 0;
  DAT_10037678 = 0;
  DAT_1003767c = 0;
  _DAT_10037680 = DAT_10041944;
  _DAT_10037684 = 5;
  _DAT_10037688 = 0;
  puVar2 = &DAT_1003768c;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  _DAT_100376a4 = FUN_10003fcb;
  _DAT_100376a8 = 0x16;
  _DAT_100376ac = 0;
  puVar2 = &DAT_100376b0;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  _DAT_100376c8 = DAT_10041950;
  _DAT_100376cc = 0xb;
  _DAT_100376d0 = 0;
  puVar2 = &DAT_100376d4;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  _DAT_100376ec = FUN_1000411e;
  _DAT_100376f0 = 0x16;
  _DAT_100376f4 = 0x11;
  _DAT_100376f8 = 0;
  DAT_100376fc = 0;
  DAT_10037700 = 0;
  DAT_10037704 = 0;
  DAT_10037708 = 0;
  DAT_1003770c = 0;
  _DAT_10037710 = DAT_1004195c;
  _DAT_10037714 = 0xc;
  _DAT_10037718 = 0;
  puVar2 = &DAT_1003771c;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  _DAT_10037734 = DAT_10041940;
  _DAT_10037738 = 10;
  _DAT_1003773c = 0;
  puVar2 = &DAT_10037740;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  _DAT_10037758 = 0;
  _DAT_1003775c = 0xc;
  _DAT_10037760 = 0;
  puVar2 = &DAT_10037764;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  _DAT_1003777c = DAT_100419d0;
  _DAT_10037780 = 0xd;
  _DAT_10037784 = 0;
  puVar2 = &DAT_10037788;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  _DAT_100377a0 = DAT_100419cc;
  _DAT_100377a4 = 0;
  puVar2 = &DAT_100377a8;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  _DAT_100377c4 = DAT_100419e4;
  _DAT_100377c8 = 0;
  puVar2 = &DAT_100377cc;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  _DAT_100377e8 = DAT_100419e8;
  _DAT_100377ec = 0xd;
  _DAT_100377f0 = 0;
  puVar2 = &DAT_100377f4;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  _DAT_1003780c = DAT_100419fc;
  _DAT_10037810 = 3;
  _DAT_10037814 = 3;
  _DAT_10037818 = 3;
  _DAT_1003781c = 0;
  DAT_10037820 = 0;
  DAT_10037824 = 0;
  DAT_10037828 = 0;
  DAT_1003782c = 0;
  _DAT_10037830 = DAT_10041a04;
  _DAT_10037834 = 5;
  _DAT_10037838 = 5;
  _DAT_1003783c = 5;
  _DAT_10037840 = 0;
  DAT_10037844 = 0;
  DAT_10037848 = 0;
  DAT_1003784c = 0;
  DAT_10037850 = 0;
  _DAT_10037854 = DAT_10041a08;
  _DAT_10037858 = 5;
  _DAT_1003785c = 5;
  _DAT_10037860 = 5;
  _DAT_10037864 = 0x10;
  _DAT_10037868 = 0;
  DAT_1003786c = 0;
  DAT_10037870 = 0;
  DAT_10037874 = 0;
  _DAT_10037878 = DAT_10041a14;
  _DAT_1003787c = 3;
  _DAT_10037880 = 3;
  _DAT_10037884 = 3;
  _DAT_10037888 = 0;
  DAT_1003788c = 0;
  DAT_10037890 = 0;
  DAT_10037894 = 0;
  DAT_10037898 = 0;
  _DAT_1003789c = DAT_10041a18;
  _DAT_100378a0 = 3;
  _DAT_100378a4 = 3;
  _DAT_100378a8 = 3;
  _DAT_100378ac = 0x12;
  _DAT_100378b0 = 0x13;
  _DAT_100378b4 = 0;
  DAT_100378b8 = 0;
  DAT_100378bc = 0;
  _DAT_100378c0 = FUN_10003e81;
  _DAT_100378c4 = 7;
  _DAT_100378c8 = 0x17;
  _DAT_100378cc = 0;
  DAT_100378d0 = 0;
  DAT_100378d4 = 0;
  DAT_100378d8 = 0;
  DAT_100378dc = 0;
  DAT_100378e0 = 0;
  _DAT_100378e4 = FUN_10003ec6;
  _DAT_100378e8 = 7;
  _DAT_100378ec = 0x17;
  _DAT_100378f0 = 0;
  DAT_100378f4 = 0;
  DAT_100378f8 = 0;
  DAT_100378fc = 0;
  DAT_10037900 = 0;
  DAT_10037904 = 0;
  return;
}

