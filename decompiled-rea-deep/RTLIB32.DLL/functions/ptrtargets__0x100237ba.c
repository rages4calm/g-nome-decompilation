// rea decompile_all
// name: switchD_100237b3::switchdataD_100237ba
// address: 0x100237ba
// body: available
// range: 0x100237ba-0x10023887 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb0e483c4ffb55ec6eb24aae91126d38507464746bba36d2e63ccd36e3ac89ff
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\RTLIB32.DLL.tsv (sha256 487c6a1fa07fe6853ae7522a0373682033ea6677e451e67315a4f6b7fd1e5adf: 53 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 52 functions created, 0 already present, 1 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall switchD_100237b3::switchdataD_100237ba(undefined1 (*param_1) [10])

{
  undefined1 auVar1 [10];
  char cVar2;
  bool bVar3;
  undefined1 uVar4;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  char *in_EAX;
  char cVar5;
  int unaff_EBP;
  int unaff_ESI;
  unkbyte10 in_ST0;
  
  _DAT_df100231 = _DAT_df100231 ^ (uint)in_EAX;
  (&DAT_df100231)[unaff_ESI] = (&DAT_df100231)[unaff_ESI] + (char)param_1;
  cVar5 = *in_EAX + '1';
  if (-0x32 < *in_EAX) {
    cVar2 = *in_EAX;
    auVar1 = (undefined1  [10])to_bcd(in_ST0);
    *param_1 = auVar1;
    cVar5 = cVar5 + cVar2 + *in_EAX + *(char *)((uint)in_EAX | 0x32);
    if (*(uint *)(unaff_EBP + -0x14) < 0x3a2) {
      if (0x39f < *(uint *)(unaff_EBP + -0x14)) goto LAB_10023535;
      if (*(int *)(unaff_EBP + -0x14) == 0x311) {
        if (*(int *)(unaff_EBP + 0x10) == *(int *)(unaff_EBP + 8)) {
          *(undefined4 *)(unaff_EBP + -8) = 0;
        }
        else {
          *(undefined4 *)(unaff_EBP + -8) = 1;
        }
        if (*(int *)(unaff_EBP + -8) == 0) {
          *(undefined1 *)(DAT_10054788 + 0x94cd) = 1;
          FUN_10023969();
          return;
        }
        *(undefined4 *)(unaff_EBP + -4) = 1;
        bVar3 = SpriteRealizePalette(*(int *)(DAT_10054788 + 0xbd4));
        if (CONCAT31(extraout_var,bVar3) != 0) {
          InvalidateRect(*(HWND *)(unaff_EBP + 8),(RECT *)0x0,1);
        }
        FUN_10023969();
        return;
      }
      goto switchD_100237b3_caseD_3;
    }
  }
  if (*(uint *)(unaff_EBP + -0x14) < 0x465) {
    if (*(uint *)(unaff_EBP + -0x14) == 0x464) {
      FUN_10022aa1();
      *(undefined4 *)(DAT_10054788 + 0x3ccf) = *(undefined4 *)(unaff_EBP + 0xc);
      PostMessageA(*(HWND *)(unaff_EBP + 8),0x10,0,0);
      FUN_10023969();
      return;
    }
    if ((0x3b4 < *(uint *)(unaff_EBP + -0x14)) && (*(uint *)(unaff_EBP + -0x14) < 0x3b9)) {
LAB_10023535:
      if (*(char *)(DAT_10054788 + 0x94d0) == '\0') {
        FUN_1000f11f(*(int *)(unaff_EBP + 0xc),*(uint *)(unaff_EBP + 0x10),
                     *(uint *)(unaff_EBP + 0x14));
      }
      FUN_10023969();
      return;
    }
  }
  else if (*(uint *)(unaff_EBP + -0x14) < 0x52d) {
    if (*(uint *)(unaff_EBP + -0x14) == 0x52c) {
      if ((*(uint *)(unaff_EBP + 0x14) & 0xffff) == 0) {
        uVar4 = ResGetType(*(int *)(DAT_10054788 + 0xbcc),*(uint *)(unaff_EBP + 0x10));
        FUN_10010b82(*(uint *)(unaff_EBP + 0x10),CONCAT31(extraout_var_00,uVar4));
      }
      else {
        FUN_10022a0a(*(uint *)(unaff_EBP + 0x14) & 0xffff,*(undefined4 *)(unaff_EBP + 0x10),0);
      }
      FUN_10023969();
      return;
    }
    if (*(int *)(unaff_EBP + -0x14) == 0x4c8) {
      FUN_10023f41();
      FUN_10023969();
      return;
    }
    if (*(int *)(unaff_EBP + -0x14) == 0x4c9) {
      FUN_1001cd8f(param_1,CONCAT31(0xdf1002,cVar5),(uint *)(DAT_10054788 + 0xb86));
      FUN_10023969();
      return;
    }
  }
  else {
    *(int *)(unaff_EBP + -0x14) = *(int *)(unaff_EBP + -0x14) + -0x52d;
    if (*(uint *)(unaff_EBP + -0x14) < 0xc9) {
                    /* WARNING: Jumptable with 0 entries at 0x10023881 */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(FUN_10023888 + (uint)(byte)FUN_100238a0[*(int *)(unaff_EBP + -0x14)] * 4))();
      return;
    }
  }
switchD_100237b3_caseD_3:
  if (((*(int *)(DAT_10054788 + 0x17c3) == 0) || (*(uint *)(unaff_EBP + 0xc) < 0x6bc)) ||
     (0x71f < *(uint *)(unaff_EBP + 0xc))) {
    *(undefined4 *)(unaff_EBP + -8) = 0;
  }
  else {
    (**(code **)(DAT_10054788 + 0x17c3))
              (*(undefined4 *)(DAT_10054788 + 0xba4),*(undefined4 *)(unaff_EBP + 0xc),
               *(undefined4 *)(unaff_EBP + 0x10),*(undefined4 *)(unaff_EBP + 0x14));
  }
  FUN_10023969();
  return;
}

