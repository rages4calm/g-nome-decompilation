// rea decompile_all
// name: FUN_1003ab4e
// address: 0x1003ab4e
// body: available
// range: 0x1003ab4e-0x1003ab64 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f5d1802ca8771c8f95a0b62fbba6febf21254b2635744d813b3d719a47101d9
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RTLIB32.DLL.tsv (sha256 357a8c329b4f295cd6754d4b230738baa1cf7cb9ab3983652810d2d6f610bb4d: 70 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 70 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 FUN_1003ab4e(void)

{
  uint *puVar1;
  bool bVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined4 uVar3;
  int iVar4;
  int unaff_EBP;
  
  *(int *)(unaff_EBP + -0x20) = *(int *)(unaff_EBP + -0x20) + -1;
  switch(*(undefined4 *)(unaff_EBP + -0x20)) {
  case 0:
    FUN_10036e10(*(int **)(unaff_EBP + 8),1,0);
    uVar3 = FUN_1003c860(*(int *)(unaff_EBP + 8));
    *(undefined4 *)(unaff_EBP + -4) = uVar3;
    uVar3 = switchD_1003ab5e::caseD_2();
    return uVar3;
  case 1:
    if ((*(uint *)(*(int *)(unaff_EBP + 8) + 0x84) >> 0xf & 1) == 0) {
      puVar1 = (uint *)(*(int *)(unaff_EBP + 8) + 0x84);
      *puVar1 = *puVar1 & 0xfffff7ff;
    }
    FUN_10036e10(*(int **)(unaff_EBP + 8),1,0);
    bVar2 = FUN_10042800(*(int *)(unaff_EBP + 8));
    *(uint *)(unaff_EBP + -4) = CONCAT31(extraout_var,bVar2);
    uVar3 = switchD_1003ab5e::caseD_2();
    return uVar3;
  default:
    return *(undefined4 *)(unaff_EBP + -4);
  case 3:
    FUN_10038bb0(*(undefined4 **)(unaff_EBP + 8),0);
    uVar3 = switchD_1003ab5e::caseD_2();
    return uVar3;
  case 4:
    FUN_10036e10(*(int **)(unaff_EBP + 8),1,0);
    bVar2 = FUN_10043fb0(*(int **)(unaff_EBP + 8));
    *(uint *)(unaff_EBP + -4) = CONCAT31(extraout_var_00,bVar2);
    uVar3 = switchD_1003ab5e::caseD_2();
    return uVar3;
  case 6:
    FUN_1003abd0(*(int *)(unaff_EBP + 8));
    FUN_1003a042(*(int *)(unaff_EBP + 8));
    *(undefined4 *)(unaff_EBP + -4) = 0;
    if ((*(uint *)(*(int *)(unaff_EBP + 8) + 0x84) >> 5 & 1) == 0) {
      if (*(int *)(*(int *)(unaff_EBP + 8) + 0x14) != 0) {
        *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x50) = 0;
        uVar3 = FUN_1003a613();
        *(undefined4 *)(unaff_EBP + -4) = uVar3;
      }
    }
    else {
      FUN_1003c9b1(*(int **)(unaff_EBP + 8));
    }
    uVar3 = switchD_1003ab5e::caseD_2();
    return uVar3;
  case 7:
    SpriteHide(DAT_10060428,*(int *)(unaff_EBP + 8),1);
    uVar3 = switchD_1003ab5e::caseD_2();
    return uVar3;
  case 8:
    FUN_10036e10(*(int **)(unaff_EBP + 8),1,0);
    bVar2 = FUN_10043bf0(*(int **)(unaff_EBP + 8));
    *(uint *)(unaff_EBP + -4) = CONCAT31(extraout_var_01,bVar2);
    uVar3 = switchD_1003ab5e::caseD_2();
    return uVar3;
  case 9:
    FUN_10036e10(*(int **)(unaff_EBP + 8),1,0);
    uVar3 = FUN_10043e0a(*(int **)(unaff_EBP + 8));
    *(undefined4 *)(unaff_EBP + -4) = uVar3;
    uVar3 = switchD_1003ab5e::caseD_2();
    return uVar3;
  case 10:
    bVar2 = FUN_10036be7(*(int *)(unaff_EBP + 8));
    *(uint *)(unaff_EBP + -4) = CONCAT31(extraout_var_02,bVar2);
    uVar3 = switchD_1003ab5e::caseD_2();
    return uVar3;
  case 0xb:
    FUN_1003adda(*(int **)(unaff_EBP + 8),*(int *)(*(int *)(unaff_EBP + 8) + 0x14));
    FUN_1003a042(*(int *)(unaff_EBP + 8));
    *(undefined4 *)(unaff_EBP + -4) = 0;
    if ((*(uint *)(*(int *)(unaff_EBP + 8) + 0x84) >> 5 & 1) == 0) {
      if (*(int *)(*(int *)(unaff_EBP + 8) + 0x14) != 0) {
        *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x50) = 0;
        uVar3 = FUN_1003a613();
        *(undefined4 *)(unaff_EBP + -4) = uVar3;
      }
    }
    else {
      FUN_1003c9b1(*(int **)(unaff_EBP + 8));
    }
    uVar3 = switchD_1003ab5e::caseD_2();
    return uVar3;
  case 0xc:
    *(uint *)(*(int *)(unaff_EBP + 8) + 0x84) =
         (*(uint *)(*(int *)(*(int *)(unaff_EBP + 8) + 0x14) + 2) & 1) << 0xd |
         *(uint *)(*(int *)(unaff_EBP + 8) + 0x84) & 0xffffdfff;
    *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x4c) = 0;
    *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x50) =
         *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x4c);
    iVar4 = FUN_1003a042(*(int *)(unaff_EBP + 8));
    if (iVar4 != 0) {
      uVar3 = FUN_1003a613();
      *(undefined4 *)(unaff_EBP + -4) = uVar3;
    }
    uVar3 = switchD_1003ab5e::caseD_2();
    return uVar3;
  case 0xd:
    FUN_10036e10(*(int **)(unaff_EBP + 8),*(uint *)(*(int *)(*(int *)(unaff_EBP + 8) + 0x14) + 2),1)
    ;
    uVar3 = switchD_1003ab5e::caseD_2();
    return uVar3;
  case 0xe:
    if (*(char *)(*(int *)(*(int *)(unaff_EBP + 8) + 0x14) + 6) == '\0') {
      *(undefined4 *)(unaff_EBP + -8) =
           *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + 8) + 0x14) + 2);
    }
    else {
      *(undefined4 *)(unaff_EBP + -8) =
           *(undefined4 *)
            (*(int *)(DAT_10060428 + 0x1420) +
            *(int *)(*(int *)(*(int *)(unaff_EBP + 8) + 0x14) + 2) * 4);
    }
    SpriteSetMotion(*(int *)(unaff_EBP + 8),*(int *)(unaff_EBP + -8));
    iVar4 = FUN_1003a042(*(int *)(unaff_EBP + 8));
    if (iVar4 != 0) {
      uVar3 = FUN_1003a613();
      *(undefined4 *)(unaff_EBP + -4) = uVar3;
    }
    uVar3 = switchD_1003ab5e::caseD_2();
    return uVar3;
  case 0xf:
    if (*(char *)(*(int *)(*(int *)(unaff_EBP + 8) + 0x14) + 0x10) == '\0') {
      *(undefined4 *)(unaff_EBP + -0x14) =
           *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + 8) + 0x14) + 10);
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x14) =
           *(undefined4 *)
            (*(int *)(DAT_10060428 + 0x1420) +
            *(int *)(*(int *)(*(int *)(unaff_EBP + 8) + 0x14) + 10) * 4);
    }
    if (*(char *)(*(int *)(*(int *)(unaff_EBP + 8) + 0x14) + 0xf) == '\0') {
      *(undefined4 *)(unaff_EBP + -0x18) =
           *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + 8) + 0x14) + 6);
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x18) =
           *(undefined4 *)
            (*(int *)(DAT_10060428 + 0x1420) +
            *(int *)(*(int *)(*(int *)(unaff_EBP + 8) + 0x14) + 6) * 4);
    }
    if (*(char *)(*(int *)(*(int *)(unaff_EBP + 8) + 0x14) + 0xe) == '\0') {
      *(undefined4 *)(unaff_EBP + -0x1c) =
           *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + 8) + 0x14) + 2);
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x1c) =
           *(undefined4 *)
            (*(int *)(DAT_10060428 + 0x1420) +
            *(int *)(*(int *)(*(int *)(unaff_EBP + 8) + 0x14) + 2) * 4);
    }
    FUN_10036cc1(*(int *)(unaff_EBP + 8),*(uint *)(unaff_EBP + -0x1c),*(uint *)(unaff_EBP + -0x18),
                 *(uint *)(unaff_EBP + -0x14));
    iVar4 = FUN_1003a042(*(int *)(unaff_EBP + 8));
    if (iVar4 != 0) {
      uVar3 = FUN_1003a613();
      *(undefined4 *)(unaff_EBP + -4) = uVar3;
    }
    uVar3 = switchD_1003ab5e::caseD_2();
    return uVar3;
  case 0x10:
    if (*(char *)(*(int *)(*(int *)(unaff_EBP + 8) + 0x14) + 10) == '\0') {
      *(undefined4 *)(unaff_EBP + -0xc) =
           *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + 8) + 0x14) + 2);
    }
    else {
      *(undefined4 *)(unaff_EBP + -0xc) =
           *(undefined4 *)
            (*(int *)(DAT_10060428 + 0x1420) +
            *(int *)(*(int *)(*(int *)(unaff_EBP + 8) + 0x14) + 2) * 4);
    }
    SpriteSetSpeed(*(int *)(unaff_EBP + 8),*(int *)(unaff_EBP + -0xc));
    if (*(int *)(*(int *)(*(int *)(unaff_EBP + 8) + 0x14) + 6) != 0) {
      if (*(char *)(*(int *)(*(int *)(unaff_EBP + 8) + 0x14) + 0xb) == '\0') {
        *(undefined4 *)(unaff_EBP + -0x10) =
             *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + 8) + 0x14) + 6);
      }
      else {
        *(undefined4 *)(unaff_EBP + -0x10) =
             *(undefined4 *)
              (*(int *)(DAT_10060428 + 0x1420) +
              *(int *)(*(int *)(*(int *)(unaff_EBP + 8) + 0x14) + 6) * 4);
      }
      SpriteSetMotion(*(int *)(unaff_EBP + 8),*(int *)(unaff_EBP + -0x10));
    }
    iVar4 = FUN_1003a042(*(int *)(unaff_EBP + 8));
    if (iVar4 != 0) {
      uVar3 = FUN_1003a613();
      *(undefined4 *)(unaff_EBP + -4) = uVar3;
    }
    uVar3 = switchD_1003ab5e::caseD_2();
    return uVar3;
  case 0x11:
    SpriteShow(DAT_10060428,*(int **)(unaff_EBP + 8),
               *(uint *)(*(int *)(*(int *)(unaff_EBP + 8) + 0x14) + 2),1);
    uVar3 = switchD_1003ab5e::caseD_2();
    return uVar3;
  case 0x13:
  case 0x15:
    if (*(int *)(DAT_10060428 + 0x18d4) == 0) {
      FUN_1003ae96(*(int *)(unaff_EBP + 8),
                   *(uint *)(&DAT_1005e9c0 + (uint)**(ushort **)(*(int *)(unaff_EBP + 8) + 0x14) * 4
                            ));
    }
    *(undefined4 *)(unaff_EBP + -4) = 0;
    uVar3 = switchD_1003ab5e::caseD_2();
    return uVar3;
  case 0x14:
    uVar3 = FUN_1003ae96(*(int *)(unaff_EBP + 8),
                         *(uint *)(*(int *)(*(int *)(unaff_EBP + 8) + 0x14) + 2));
    *(undefined4 *)(unaff_EBP + -4) = uVar3;
    uVar3 = switchD_1003ab5e::caseD_2();
    return uVar3;
  case 0x16:
    FUN_10036e10(*(int **)(unaff_EBP + 8),1,0);
    uVar3 = FUN_1003f6a0(*(int **)(unaff_EBP + 8));
    *(undefined4 *)(unaff_EBP + -4) = uVar3;
    uVar3 = switchD_1003ab5e::caseD_2();
    return uVar3;
  }
}

