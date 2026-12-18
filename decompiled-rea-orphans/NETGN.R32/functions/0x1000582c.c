// rea decompile_all
// name: FUN_1000582c
// address: 0x1000582c
// body: available
// range: 0x1000582c-0x10005843 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 903b7d53538ed7946bcdf97cdf22e9e0dc9810bd15eb57e7c05426293dd2e152
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\NETGN.R32.tsv (sha256 df07d3f15852d2cb469e97ba1f03e45877ea32994be0a771296b8daf3b83c0c7: 30 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 30 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 FUN_1000582c(void)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined4 uVar2;
  int unaff_EBP;
  longlong lVar3;
  
  *(int *)(unaff_EBP + -0x10) = *(int *)(unaff_EBP + -0x10) + -4;
  switch(*(undefined4 *)(unaff_EBP + -0x10)) {
  case 0:
    lVar3 = FUN_10004e70(*(int *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + 0xc));
    *(int *)(unaff_EBP + -8) = (int)lVar3;
    uVar2 = switchD_1000583d::default();
    return uVar2;
  case 1:
    uVar2 = FUN_10004f21();
    *(undefined4 *)(unaff_EBP + -8) = uVar2;
    uVar2 = switchD_1000583d::default();
    return uVar2;
  case 2:
  case 0x17:
  case 0x18:
  case 0x19:
    uVar2 = FUN_1000550e();
    *(undefined4 *)(unaff_EBP + -8) = uVar2;
    uVar2 = switchD_1000583d::default();
    return uVar2;
  case 3:
    uVar2 = FUN_100054f2();
    *(undefined4 *)(unaff_EBP + -8) = uVar2;
    uVar2 = switchD_1000583d::default();
    return uVar2;
  case 4:
    uVar2 = FUN_10005520(*(undefined4 **)(unaff_EBP + 8),*(int *)(unaff_EBP + 0x10),
                         *(undefined4 *)(unaff_EBP + 0x20));
    *(undefined4 *)(unaff_EBP + -8) = uVar2;
    uVar2 = switchD_1000583d::default();
    return uVar2;
  case 5:
    uVar2 = FUN_10005571(*(int *)(unaff_EBP + 8));
    *(undefined4 *)(unaff_EBP + -8) = uVar2;
    uVar2 = switchD_1000583d::default();
    return uVar2;
  case 6:
    uVar2 = switchD_1000583d::default();
    return uVar2;
  case 7:
    uVar2 = FUN_100055a7();
    *(undefined4 *)(unaff_EBP + -8) = uVar2;
    uVar2 = switchD_1000583d::default();
    return uVar2;
  case 8:
    FUN_10001493(*(int *)(*(int *)(unaff_EBP + 8) + 8));
    *(undefined4 *)(unaff_EBP + -8) = *(undefined4 *)(*(int *)(unaff_EBP + 8) + 8);
    uVar2 = switchD_1000583d::default();
    return uVar2;
  case 9:
    break;
  case 10:
    uVar2 = switchD_1000583d::default();
    return uVar2;
  case 0xb:
  case 0x13:
    uVar2 = switchD_1000583d::default();
    return uVar2;
  case 0xc:
  case 0xd:
  case 0x16:
    bVar1 = FUN_1000504a(*(int *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + 0xc),
                         *(int *)(unaff_EBP + 0x10),*(int *)(unaff_EBP + 0x14),
                         *(int *)(unaff_EBP + 0x18),*(int *)(unaff_EBP + 0x1c),
                         *(undefined4 *)(unaff_EBP + 0x20),(int)*(char *)(unaff_EBP + -0xc));
    *(uint *)(unaff_EBP + -8) = CONCAT31(extraout_var,bVar1);
    uVar2 = switchD_1000583d::default();
    return uVar2;
  case 0xe:
  case 0xf:
  case 0x15:
    bVar1 = FUN_100053da(*(int *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + 0xc),
                         *(int *)(unaff_EBP + 0x10),*(int *)(unaff_EBP + 0x14),
                         *(int *)(unaff_EBP + 0x18),*(int *)(unaff_EBP + 0x1c),
                         *(undefined4 *)(unaff_EBP + 0x20),(int)*(char *)(unaff_EBP + -0xc));
    *(uint *)(unaff_EBP + -8) = CONCAT31(extraout_var_01,bVar1);
    uVar2 = switchD_1000583d::default();
    return uVar2;
  case 0x10:
  case 0x11:
    bVar1 = FUN_1000520e(*(int *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + 0xc),
                         *(int *)(unaff_EBP + 0x10),*(int *)(unaff_EBP + 0x14),
                         *(int *)(unaff_EBP + 0x18),*(int *)(unaff_EBP + 0x1c),
                         *(undefined4 *)(unaff_EBP + 0x20),(int)*(char *)(unaff_EBP + -0xc));
    *(uint *)(unaff_EBP + -8) = CONCAT31(extraout_var_00,bVar1);
    uVar2 = switchD_1000583d::default();
    return uVar2;
  case 0x12:
    FUN_100055bf(*(int *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + 0xc),*(int *)(unaff_EBP + 0x10)
                );
    uVar2 = switchD_1000583d::default();
    return uVar2;
  case 0x14:
    lVar3 = FUN_10004f36(*(int *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + 0xc));
    *(int *)(unaff_EBP + -8) = (int)lVar3;
    uVar2 = switchD_1000583d::default();
    return uVar2;
  default:
    return *(undefined4 *)(unaff_EBP + -8);
  }
  *(undefined4 *)(unaff_EBP + -4) = *(undefined4 *)(*(int *)(unaff_EBP + 8) + 8);
  if (*(int *)(DAT_1001e01c + 100) != 0) {
    *(undefined4 *)(unaff_EBP + -8) = 0;
  }
  FUN_100015b8(*(int *)(unaff_EBP + -4));
  uVar2 = switchD_1000583d::default();
  return uVar2;
}

