// rea decompile_all
// name: FUN_10009771
// address: 0x10009771
// body: available
// range: 0x10003fc7-0x100071c2 inclusive
// range: 0x10009771-0x1000979c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f5d1802ca8771c8f95a0b62fbba6febf21254b2635744d813b3d719a47101d9
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10003fea to 0x10009b60 switchD_10009796::default (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10004012 to 0x10009b60 switchD_10009796::default (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x100040b1 to 0x10009b60 switchD_10009796::default (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10004108 to 0x10009b60 switchD_10009796::default (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1000415f to 0x10009b60 switchD_10009796::default (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1000419f to 0x10009b60 switchD_10009796::default (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1000422e to 0x10009b60 switchD_10009796::default (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1000426f to 0x10009b60 switchD_10009796::default (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x100042b0 to 0x10009b60 switchD_10009796::default (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10004315 to 0x10009b65 switchD_10009796::default (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1000433b to 0x10009b60 switchD_10009796::default (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

void __fastcall FUN_10009771(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  bool bVar2;
  SHORT SVar3;
  ATOM AVar4;
  undefined3 extraout_var;
  uint *puVar5;
  uint uVar6;
  undefined3 extraout_var_00;
  int iVar7;
  int iVar8;
  DWORD DVar9;
  BOOL BVar10;
  UINT UVar11;
  undefined4 *puVar12;
  int *piVar13;
  LPCSTR lpString2;
  undefined3 extraout_var_01;
  int iVar14;
  undefined4 uVar15;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  void *this;
  undefined4 extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int extraout_EDX_02;
  int unaff_EBP;
  longlong lVar16;
  undefined8 uVar17;
  char unaff_retaddr;
  int iVar18;
  char *pcVar19;
  
  *(int *)(unaff_EBP + -0xa68) = *(int *)(unaff_EBP + -0xa68) + -2;
  if (0xf6 < *(uint *)(unaff_EBP + -0xa68)) {
    return;
  }
  this = (void *)(uint)(&switchD_10009796::switchdataD_10009a69)[*(int *)(unaff_EBP + -0xa68)];
  switch(*(int *)(unaff_EBP + -0xa68)) {
  case 0:
    switchD_10009796::default();
    return;
  case 1:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x18) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    uVar6 = (int)*(uint *)(unaff_EBP + -0x18) >> 0x1f;
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] =
         (*(uint *)(unaff_EBP + -0x18) ^ uVar6) - uVar6;
    switchD_10009796::default();
    return;
  default:
    switchD_10009796::default();
    return;
  case 3:
    *(undefined4 *)(DAT_10054788 + 0x3d43) = (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)];
    switchD_10009796::default();
    return;
  case 4:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x2b4) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -700) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x2b0) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(int *)(unaff_EBP + -0x2b8) =
         *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) * 10000;
    *(int *)(unaff_EBP + -0x2ac) =
         **(int **)(unaff_EBP + -700) * 10000 + **(int **)(unaff_EBP + -0x2b4) +
         *(int *)(unaff_EBP + -0x2b8) + *(int *)(unaff_EBP + -0x2b0);
    **(int **)(unaff_EBP + -700) = *(int *)(unaff_EBP + -0x2ac) / 10000;
    **(int **)(unaff_EBP + -0x2b4) = *(int *)(unaff_EBP + -0x2ac) % 10000;
    switchD_10009796::default();
    return;
  case 5:
    *(undefined4 *)(unaff_EBP + -0xa18) = 0;
    *(undefined4 *)(unaff_EBP + -0xa14) = 0;
    *(undefined1 *)(unaff_EBP + -0xa10) = 0;
    *(undefined2 *)(unaff_EBP + -0xa18) = 0xc6;
    *(undefined1 *)(unaff_EBP + -0xa15) = 1;
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    if (*(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) < 0) {
      *(undefined1 *)(unaff_EBP + -0xa16) = 1;
    }
    else {
      *(undefined1 *)(unaff_EBP + -0xa16) = 0;
    }
    FUN_10018b8d(unaff_EBP + -0xa18);
    switchD_10009796::default();
    return;
  case 6:
    *(undefined4 *)(unaff_EBP + -0xa24) = 0;
    *(undefined4 *)(unaff_EBP + -0xa20) = 0;
    *(undefined1 *)(unaff_EBP + -0xa1c) = 0;
    *(undefined2 *)(unaff_EBP + -0xa24) = 0xc6;
    *(undefined1 *)(unaff_EBP + -0xa21) = 2;
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    if (*(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) < 0) {
      *(undefined1 *)(unaff_EBP + -0xa22) = 1;
    }
    else {
      *(undefined1 *)(unaff_EBP + -0xa22) = 0;
    }
    FUN_10018b8d(unaff_EBP + -0xa24);
    switchD_10009796::default();
    return;
  case 7:
    *(undefined4 *)(unaff_EBP + -0xa0c) = 0;
    *(undefined4 *)(unaff_EBP + -0xa08) = 0;
    *(undefined1 *)(unaff_EBP + -0xa04) = 0;
    *(undefined2 *)(unaff_EBP + -0xa0c) = 0xc6;
    *(undefined1 *)(unaff_EBP + -0xa09) = 0;
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    if (*(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) < 0) {
      *(undefined1 *)(unaff_EBP + -0xa0a) = 1;
    }
    else {
      *(undefined1 *)(unaff_EBP + -0xa0a) = 0;
    }
    FUN_10018b8d(unaff_EBP + -0xa0c);
    switchD_10009796::default();
    return;
  case 8:
    *(undefined4 *)(unaff_EBP + -0xa30) = 0;
    *(undefined4 *)(unaff_EBP + -0xa2c) = 0;
    *(undefined1 *)(unaff_EBP + -0xa28) = 0;
    *(undefined2 *)(unaff_EBP + -0xa30) = 0xc6;
    *(undefined1 *)(unaff_EBP + -0xa2d) = 0;
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    if (*(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) < 0) {
      *(undefined1 *)(unaff_EBP + -0xa2e) = 1;
    }
    else {
      *(undefined1 *)(unaff_EBP + -0xa2e) = 0;
    }
    FUN_10018b8d(unaff_EBP + -0xa30);
    switchD_10009796::default();
    return;
  case 9:
    *(int *)(unaff_EBP + -0x8c) =
         (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] -
         *(int *)(&DAT_10053ea4 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    iVar14 = *(int *)(DAT_10054788 + 0x3d33);
    *(int *)(unaff_EBP + -0x88) =
         (&DAT_10053ea8)[*(int *)(DAT_10054788 + 0x3d33)] - *(int *)(&DAT_10053ea0 + iVar14 * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -4;
    iVar14 = GetAngle(iVar14);
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = iVar14;
    switchD_10009796::default();
    return;
  case 10:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    iVar14 = FUN_100227ee(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4));
    *(int *)(unaff_EBP + -0x1a0) = iVar14;
    *(undefined4 *)(unaff_EBP + -0x19c) = 0;
    if (*(int *)(unaff_EBP + -0x1a0) != 0) {
      lstrcpyA((LPSTR)(unaff_EBP + -0x2a0),*(LPCSTR *)(unaff_EBP + -0x1a0));
      iVar14 = _atoi((char *)(unaff_EBP + -0x2a0));
      *(int *)(unaff_EBP + -0x19c) = iVar14;
    }
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = *(undefined4 *)(unaff_EBP + -0x19c);
    switchD_10009796::default();
    return;
  case 0xb:
    *(undefined4 *)(unaff_EBP + -0x81c) = 0;
    *(undefined4 *)(unaff_EBP + -0x818) = 0;
    *(undefined2 *)(unaff_EBP + -0x81c) = 0xd;
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined *)(unaff_EBP + -0x816) = (&DAT_10053eb0)[*(int *)(DAT_10054788 + 0x3d33) * 4];
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x81a) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    FUN_10017500(unaff_EBP + -0x81c);
    switchD_10009796::default();
    return;
  case 0xd:
    *(undefined4 *)(unaff_EBP + -0x180) = *(undefined4 *)(DAT_10054788 + 0x3d4b);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    FUN_1000bf15(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4));
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = *(undefined4 *)(unaff_EBP + -0x180);
    switchD_10009796::default();
    return;
  case 0x10:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x2e8) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x300) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x304) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x2fc) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x2f8) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x2f0) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x2f4) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x2ec) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    Collide(this,*(int *)(unaff_EBP + -0x2ec),*(int *)(unaff_EBP + -0x2f4),
            *(undefined4 *)(unaff_EBP + -0x2f0),*(undefined4 *)(unaff_EBP + -0x2f8),
            *(int **)(unaff_EBP + -0x2fc),*(int **)(unaff_EBP + -0x304),
            *(int **)(unaff_EBP + -0x300),*(int **)(unaff_EBP + -0x2e8));
    switchD_10009796::default();
    return;
  case 0x13:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x9fc) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x9f8) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x9f0) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x9f4) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    uVar15 = FUN_10010783(*(uint *)(unaff_EBP + -0x9f4),*(uint *)(unaff_EBP + -0x9f0),
                          *(int *)(unaff_EBP + -0x9f8),*(int *)(unaff_EBP + -0x9fc));
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = uVar15;
    switchD_10009796::default();
    return;
  case 0x14:
    if (*(int *)(unaff_EBP + 0xc) == 4) {
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      *(undefined4 *)(unaff_EBP + -0x314) =
           *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x314) = 0;
    }
    if (*(uint *)(unaff_EBP + 0xc) < 3) {
      *(undefined4 *)(unaff_EBP + -0x310) = 0;
    }
    else {
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      *(undefined4 *)(unaff_EBP + -0x310) =
           *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    }
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x308) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x30c) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    uVar15 = FUN_10010783(*(uint *)(unaff_EBP + -0x30c),*(uint *)(unaff_EBP + -0x308),
                          *(int *)(unaff_EBP + -0x310),*(int *)(unaff_EBP + -0x314));
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = uVar15;
    switchD_10009796::default();
    return;
  case 0x16:
    break;
  case 0x17:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x164) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    uVar6 = FUN_100108a6(*(uint *)(unaff_EBP + -0x164));
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = uVar6;
    switchD_10009796::default();
    return;
  case 0x18:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x2c) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    uVar6 = Cosine(*(int *)(unaff_EBP + -0x2c));
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = uVar6;
    switchD_10009796::default();
    return;
  case 0x19:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    FUN_100226c8(*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4));
    switchD_10009796::default();
    return;
  case 0x1b:
    FUN_1000d8f0();
    switchD_10009796::default();
    return;
  case 0x1c:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) - *(int *)(unaff_EBP + 0xc);
    iVar14 = FUN_100227ee(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4));
    *(int *)(unaff_EBP + -0x158) = iVar14;
    if (*(int *)(unaff_EBP + -0x158) == 0) {
      switchD_10009796::default();
      return;
    }
    wvsprintfA((LPSTR)(unaff_EBP + -0x154),*(LPCSTR *)(unaff_EBP + -0x158),
               &DAT_10053eb4 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    if (*(char *)(DAT_10054788 + 0x94b8) != '\0') {
      DebugStr((LPCSTR)(unaff_EBP + -0x154),unaff_retaddr);
    }
    switchD_10009796::default();
    return;
  case 0x1d:
    puVar12 = (undefined4 *)(unaff_EBP + -0x67c);
    for (iVar14 = 0xb; iVar14 != 0; iVar14 = iVar14 + -1) {
      *puVar12 = 0;
      puVar12 = puVar12 + 1;
    }
    *(undefined2 *)puVar12 = 0;
    *(undefined2 *)(unaff_EBP + -0x67c) = 0xe;
    *(undefined1 *)(unaff_EBP + -0x656) = 1;
    FUN_1000b9d8(unaff_EBP + -0x67c);
    switchD_10009796::default();
    return;
  case 0x1e:
    puVar12 = (undefined4 *)(unaff_EBP + -0x64c);
    for (iVar14 = 0xb; iVar14 != 0; iVar14 = iVar14 + -1) {
      *puVar12 = 0;
      puVar12 = puVar12 + 1;
    }
    *(undefined2 *)puVar12 = 0;
    *(undefined2 *)(unaff_EBP + -0x64c) = 0xe;
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x63e) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x642) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x646) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x64a) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    FUN_1000b9d8(unaff_EBP + -0x64c);
    switchD_10009796::default();
    return;
  case 0x1f:
    puVar12 = (undefined4 *)(unaff_EBP + -0x6f4);
    for (iVar14 = 9; iVar14 != 0; iVar14 = iVar14 + -1) {
      *puVar12 = 0;
      puVar12 = puVar12 + 1;
    }
    *(undefined2 *)puVar12 = 0;
    *(undefined2 *)(unaff_EBP + -0x6f4) = 0x10;
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x6da) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x6de) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x6e2) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x6e6) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    FUN_1000a5f0(unaff_EBP + -0x6f4);
    switchD_10009796::default();
    return;
  case 0x20:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x168) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    uVar15 = FUN_100109f1(*(uint *)(unaff_EBP + -0x168));
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = uVar15;
    switchD_10009796::default();
    return;
  case 0x22:
    puVar12 = (undefined4 *)(unaff_EBP + -0x76c);
    for (iVar14 = 9; iVar14 != 0; iVar14 = iVar14 + -1) {
      *puVar12 = 0;
      puVar12 = puVar12 + 1;
    }
    *(undefined2 *)puVar12 = 0;
    *(undefined2 *)(unaff_EBP + -0x76c) = 0x10;
    *(undefined1 *)(unaff_EBP + -0x74e) = 1;
    FUN_1000a5f0(unaff_EBP + -0x76c);
    switchD_10009796::default();
    return;
  case 0x23:
    *(undefined4 *)(unaff_EBP + -0x7a8) = 0;
    *(undefined4 *)(unaff_EBP + -0x7a4) = 0;
    *(undefined4 *)(unaff_EBP + -0x7a0) = 0;
    *(undefined4 *)(unaff_EBP + -0x79c) = 0;
    *(undefined2 *)(unaff_EBP + -0x798) = 0;
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x7a6) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    FUN_1000b38c(unaff_EBP + -0x7a8);
    switchD_10009796::default();
    return;
  case 0x24:
    *(undefined4 *)(unaff_EBP + -0x7bc) = 0;
    *(undefined4 *)(unaff_EBP + -0x7b8) = 0;
    *(undefined4 *)(unaff_EBP + -0x7b4) = 0;
    *(undefined4 *)(unaff_EBP + -0x7b0) = 0;
    *(undefined2 *)(unaff_EBP + -0x7ac) = 0;
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined *)(unaff_EBP + -0x7b0) = (&DAT_10053eb0)[*(int *)(DAT_10054788 + 0x3d33) * 4];
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined *)(unaff_EBP + -0x7af) = (&DAT_10053eb0)[*(int *)(DAT_10054788 + 0x3d33) * 4];
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x7ba) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    FUN_1000b38c(unaff_EBP + -0x7bc);
    switchD_10009796::default();
    return;
  case 0x25:
    puVar12 = (undefined4 *)(unaff_EBP + -0x894);
    for (iVar14 = 9; iVar14 != 0; iVar14 = iVar14 + -1) {
      *puVar12 = 0;
      puVar12 = puVar12 + 1;
    }
    *(undefined2 *)puVar12 = 0;
    *(undefined2 *)(unaff_EBP + -0x894) = 0x10;
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x892) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    FUN_1000a5f0(unaff_EBP + -0x894);
    switchD_10009796::default();
    return;
  case 0x26:
    FUN_1000da7c();
    switchD_10009796::default();
    return;
  case 0x27:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x324) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x31c) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -800) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x318) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    lVar16 = Distance(this);
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = (int)lVar16;
    switchD_10009796::default();
    return;
  case 0x28:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x2dc) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x2e4) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x2d8) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(int *)(unaff_EBP + -0x2e0) =
         *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) * 10000;
    *(int *)(unaff_EBP + -0x2d4) =
         (**(int **)(unaff_EBP + -0x2e4) * 10000 + **(int **)(unaff_EBP + -0x2dc)) /
         (*(int *)(unaff_EBP + -0x2e0) + *(int *)(unaff_EBP + -0x2d8));
    **(int **)(unaff_EBP + -0x2e4) = *(int *)(unaff_EBP + -0x2d4) / 10000;
    **(int **)(unaff_EBP + -0x2dc) = *(int *)(unaff_EBP + -0x2d4) % 10000;
    switchD_10009796::default();
    return;
  case 0x2b:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x994) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x990) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    uVar15 = FUN_10018f65(*(uint *)(unaff_EBP + -0x990),0,*(int *)(unaff_EBP + -0x994));
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = uVar15;
    switchD_10009796::default();
    return;
  case 0x2c:
    puVar12 = (undefined4 *)(unaff_EBP + -0x744);
    for (iVar14 = 9; iVar14 != 0; iVar14 = iVar14 + -1) {
      *puVar12 = 0;
      puVar12 = puVar12 + 1;
    }
    *(undefined2 *)puVar12 = 0;
    *(undefined2 *)(unaff_EBP + -0x744) = 0x10;
    *(undefined1 *)(unaff_EBP + -0x726) = 1;
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    if (*(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) == 0) {
      *(undefined1 *)(unaff_EBP + -0x724) = 1;
    }
    else {
      *(undefined1 *)(unaff_EBP + -0x725) = 1;
    }
    FUN_1000a5f0(unaff_EBP + -0x744);
    switchD_10009796::default();
    return;
  case 0x2d:
    puVar12 = (undefined4 *)(unaff_EBP + -0x6cc);
    for (iVar14 = 9; iVar14 != 0; iVar14 = iVar14 + -1) {
      *puVar12 = 0;
      puVar12 = puVar12 + 1;
    }
    *(undefined2 *)puVar12 = 0;
    *(undefined2 *)(unaff_EBP + -0x6cc) = 0x10;
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    if (*(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) == 0) {
      *(undefined1 *)(unaff_EBP + -0x6ac) = 1;
    }
    else {
      *(undefined1 *)(unaff_EBP + -0x6ad) = 1;
    }
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x6b2) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x6b6) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x6ba) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x6be) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    FUN_1000a5f0(unaff_EBP + -0x6cc);
    switchD_10009796::default();
    return;
  case 0x2e:
    *(undefined4 *)(unaff_EBP + -0x808) = 0;
    *(undefined4 *)(unaff_EBP + -0x804) = 0;
    *(undefined4 *)(unaff_EBP + -0x800) = 0;
    *(undefined4 *)(unaff_EBP + -0x7fc) = 0;
    *(undefined2 *)(unaff_EBP + -0x808) = 0x60;
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    if (*(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) == 0) {
      *(undefined1 *)(unaff_EBP + -0x7fc) = 1;
    }
    else {
      *(undefined1 *)(unaff_EBP + -0x7fd) = 1;
    }
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x806) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    FUN_1000d1f7(unaff_EBP + -0x808);
    switchD_10009796::default();
    return;
  case 0x30:
    *(undefined4 *)(unaff_EBP + -2000) = 0;
    *(undefined4 *)(unaff_EBP + -0x7cc) = 0;
    *(undefined4 *)(unaff_EBP + -0x7c8) = 0;
    *(undefined4 *)(unaff_EBP + -0x7c4) = 0;
    *(undefined2 *)(unaff_EBP + -0x7c0) = 0;
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    if (*(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) == 0) {
      *(undefined1 *)(unaff_EBP + -0x7c1) = 1;
    }
    else {
      *(undefined1 *)(unaff_EBP + -0x7c2) = 1;
    }
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x7ce) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    FUN_1000b38c(unaff_EBP + -2000);
    switchD_10009796::default();
    return;
  case 0x31:
    *(undefined4 *)(unaff_EBP + -0x7e4) = 0;
    *(undefined4 *)(unaff_EBP + -0x7e0) = 0;
    *(undefined4 *)(unaff_EBP + -0x7dc) = 0;
    *(undefined4 *)(unaff_EBP + -0x7d8) = 0;
    *(undefined2 *)(unaff_EBP + -0x7d4) = 0;
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    if (*(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) == 0) {
      *(undefined1 *)(unaff_EBP + -0x7d5) = 1;
    }
    else {
      *(undefined1 *)(unaff_EBP + -0x7d6) = 1;
    }
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined *)(unaff_EBP + -0x7d8) = (&DAT_10053eb0)[*(int *)(DAT_10054788 + 0x3d33) * 4];
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined *)(unaff_EBP + -0x7d7) = (&DAT_10053eb0)[*(int *)(DAT_10054788 + 0x3d33) * 4];
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x7e2) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    FUN_1000b38c(unaff_EBP + -0x7e4);
    switchD_10009796::default();
    return;
  case 0x32:
    puVar12 = (undefined4 *)(unaff_EBP + -0x86c);
    for (iVar14 = 9; iVar14 != 0; iVar14 = iVar14 + -1) {
      *puVar12 = 0;
      puVar12 = puVar12 + 1;
    }
    *(undefined2 *)puVar12 = 0;
    *(undefined2 *)(unaff_EBP + -0x86c) = 0x10;
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    if (*(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) == 0) {
      *(undefined1 *)(unaff_EBP + -0x84c) = 1;
    }
    else {
      *(undefined1 *)(unaff_EBP + -0x84d) = 1;
    }
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x86a) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    FUN_1000a5f0(unaff_EBP + -0x86c);
    switchD_10009796::default();
    return;
  case 0x33:
    *(undefined4 *)(unaff_EBP + -0x8b4) = 0;
    *(undefined4 *)(unaff_EBP + -0x8b0) = 0;
    *(undefined4 *)(unaff_EBP + -0x8ac) = 0;
    *(undefined4 *)(unaff_EBP + -0x8a8) = 0;
    *(undefined2 *)(unaff_EBP + -0x8a4) = 0;
    *(undefined2 *)(unaff_EBP + -0x8b4) = 0x2b;
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined *)(unaff_EBP + -0x8a6) = (&DAT_10053eb0)[*(int *)(DAT_10054788 + 0x3d33) * 4];
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x8b2) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    FUN_1000a8ab(unaff_EBP + -0x8b4);
    switchD_10009796::default();
    return;
  case 0x35:
    *(undefined4 *)(unaff_EBP + -0x500) = 0;
    *(undefined4 *)(unaff_EBP + -0x4fc) = 0;
    *(undefined4 *)(unaff_EBP + -0x4f8) = 0;
    *(undefined4 *)(unaff_EBP + -0x4f4) = 0;
    *(undefined4 *)(unaff_EBP + -0x4f0) = 0;
    *(undefined2 *)(unaff_EBP + -0x500) = 0x36;
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined *)(unaff_EBP + -0x4ee) = (&DAT_10053eb0)[*(int *)(DAT_10054788 + 0x3d33) * 4];
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    lpString2 = (LPCSTR)FUN_100227ee(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4))
    ;
    lstrcpyA((LPSTR)(unaff_EBP + -0x4fe),lpString2);
    *(undefined1 *)(unaff_EBP + -0x4ed) = 0;
    FUN_10017611(extraout_ECX_00,extraout_EDX_00,(undefined4 *)(unaff_EBP + -0x500));
    switchD_10009796::default();
    return;
  case 0x36:
    *(undefined4 *)(unaff_EBP + -0x514) = 0;
    *(undefined4 *)(unaff_EBP + -0x510) = 0;
    *(undefined4 *)(unaff_EBP + -0x50c) = 0;
    *(undefined4 *)(unaff_EBP + -0x508) = 0;
    *(undefined4 *)(unaff_EBP + -0x504) = 0;
    *(undefined2 *)(unaff_EBP + -0x514) = 0x36;
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined *)(unaff_EBP + -0x502) = (&DAT_10053eb0)[*(int *)(DAT_10054788 + 0x3d33) * 4];
    lstrcpyA((LPSTR)(unaff_EBP + -0x512),&DAT_1004e0d0);
    *(undefined1 *)(unaff_EBP + -0x501) = 1;
    FUN_10017611(extraout_ECX_01,extraout_EDX_01,(undefined4 *)(unaff_EBP + -0x514));
    switchD_10009796::default();
    return;
  case 0x37:
    if (*(char *)(DAT_10054788 + 0x95e3) == '\0') {
      PostMessageA(*(HWND *)(DAT_10054788 + 0xbe4),0x10,1,0);
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x528) = 0;
      *(undefined4 *)(unaff_EBP + -0x524) = 0;
      *(undefined4 *)(unaff_EBP + -0x520) = 0;
      *(undefined4 *)(unaff_EBP + -0x51c) = 0;
      *(undefined4 *)(unaff_EBP + -0x518) = 0;
      *(undefined2 *)(unaff_EBP + -0x528) = 0x36;
      *(undefined1 *)(unaff_EBP + -0x516) = 1;
      lstrcpyA((LPSTR)(unaff_EBP + -0x526),(LPCSTR)(DAT_10054788 + 0x95e3));
      FUN_10017611(extraout_ECX_02,extraout_EDX_02,(undefined4 *)(unaff_EBP + -0x528));
    }
    switchD_10009796::default();
    return;
  case 0x39:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x38c) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    iVar14 = FUN_100227ee(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4));
    *(int *)(unaff_EBP + -0x394) = iVar14;
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x390) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    if ((*(int *)(unaff_EBP + -0x394) == 0) ||
       (iVar14 = FUN_1001291c(*(uint *)(unaff_EBP + -0x390),1), iVar14 == 0)) {
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 0;
    }
    else {
      UVar11 = *(UINT *)(unaff_EBP + -0x38c);
      pcVar19 = *(char **)(unaff_EBP + -0x394);
      piVar13 = (int *)FUN_1001182d(*(uint *)(unaff_EBP + -0x390));
      uVar15 = FUN_1001691d(*piVar13,pcVar19,UVar11);
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = uVar15;
    }
    switchD_10009796::default();
    return;
  case 0x3a:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    FUN_1000c5a7(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4));
    switchD_10009796::default();
    return;
  case 0x3b:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    FUN_1000c62d(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4));
    switchD_10009796::default();
    return;
  case 0x3d:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x8dc) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x8d8) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x8e0) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x8cc) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x8d4) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    iVar14 = FUN_10010740(*(uint *)(unaff_EBP + -0x8d4),0x14);
    if (iVar14 == 0) {
      switchD_10009796::default();
      return;
    }
    iVar14 = FUN_1001182d(*(uint *)(unaff_EBP + -0x8d4));
    *(undefined4 *)(unaff_EBP + -0x8d0) = *(undefined4 *)(iVar14 + 4);
    if (*(int *)(unaff_EBP + -0x8d0) != 0) {
      SpriteGetBounds(*(int *)(unaff_EBP + -0x8d0),(LPRECT)(unaff_EBP + -0x8f0));
      **(undefined4 **)(unaff_EBP + -0x8cc) = *(undefined4 *)(unaff_EBP + -0x8f0);
      **(undefined4 **)(unaff_EBP + -0x8e0) = *(undefined4 *)(unaff_EBP + -0x8ec);
      **(undefined4 **)(unaff_EBP + -0x8d8) = *(undefined4 *)(unaff_EBP + -0x8e8);
      **(undefined4 **)(unaff_EBP + -0x8dc) = *(undefined4 *)(unaff_EBP + -0x8e4);
    }
    switchD_10009796::default();
    return;
  case 0x3f:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x184) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    iVar14 = FUN_100227ee(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4));
    *(int *)(unaff_EBP + -0x188) = iVar14;
    if ((*(int *)(unaff_EBP + -0x188) == 0) ||
       (iVar14 = lstrlenA(*(LPCSTR *)(unaff_EBP + -0x188)), iVar14 < *(int *)(unaff_EBP + -0x184)))
    {
      *(undefined4 *)(unaff_EBP + -0xa60) = 0;
    }
    else {
      *(int *)(unaff_EBP + -0xa60) =
           (int)*(char *)(*(int *)(unaff_EBP + -0x184) + *(int *)(unaff_EBP + -0x188));
    }
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = (int)*(char *)(unaff_EBP + -0xa60);
    switchD_10009796::default();
    return;
  case 0x41:
    FUN_1000db02();
    switchD_10009796::default();
    return;
  case 0x42:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x474) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x47c) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    iVar14 = FUN_1001186a(*(uint *)(unaff_EBP + -0x47c),0xb);
    if (iVar14 == 0) {
      switchD_10009796::default();
      return;
    }
    puVar12 = (undefined4 *)FUN_1001182d(*(uint *)(unaff_EBP + -0x47c));
    *(undefined4 *)(unaff_EBP + -0x478) = *puVar12;
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] =
         *(undefined4 *)(*(int *)(unaff_EBP + -0x478) + 0x28 + *(int *)(unaff_EBP + -0x474) * 4);
    switchD_10009796::default();
    return;
  case 0x43:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x480) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x488) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    iVar14 = FUN_1001186a(*(uint *)(unaff_EBP + -0x488),0xb);
    if (iVar14 == 0) {
      switchD_10009796::default();
      return;
    }
    puVar12 = (undefined4 *)FUN_1001182d(*(uint *)(unaff_EBP + -0x488));
    *(undefined4 *)(unaff_EBP + -0x484) = *puVar12;
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] =
         *(undefined4 *)(*(int *)(unaff_EBP + -0x484) + 0x28 + *(int *)(unaff_EBP + -0x480) * 4);
    switchD_10009796::default();
    return;
  case 0x44:
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = *(undefined4 *)(DAT_10054788 + 0x3ccb);
    switchD_10009796::default();
    return;
  case 0x45:
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = *(uint *)(DAT_10054788 + 0xb70) >> 0x10;
    switchD_10009796::default();
    return;
  case 0x46:
    FUN_1000df54(this,param_2);
    switchD_10009796::default();
    return;
  case 0x47:
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = *(undefined4 *)(DAT_10054788 + 0x3dfb);
    switchD_10009796::default();
    return;
  case 0x48:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x48c) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    iVar14 = FUN_1001186a(*(uint *)(unaff_EBP + -0x48c),0x14);
    if (iVar14 == 0) {
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 0;
    }
    else {
      iVar14 = FUN_1001182d(*(uint *)(unaff_EBP + -0x48c));
      uVar15 = SpriteGetNumCels(*(int *)(iVar14 + 4));
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = uVar15;
    }
    switchD_10009796::default();
    return;
  case 0x49:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x470) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    iVar14 = FUN_1001186a(*(uint *)(unaff_EBP + -0x470),0xb);
    if (iVar14 == 0) {
      switchD_10009796::default();
      return;
    }
    puVar12 = (undefined4 *)FUN_1001182d(*(uint *)(unaff_EBP + -0x470));
    *(undefined4 *)(unaff_EBP + -0x46c) = *puVar12;
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] =
         *(undefined4 *)(*(int *)(unaff_EBP + -0x46c) + 0x10);
    switchD_10009796::default();
    return;
  case 0x4a:
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 0;
    switchD_10009796::default();
    return;
  case 0x4b:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x970) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x978) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x974) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    iVar14 = FUN_10010740(*(uint *)(unaff_EBP + -0x974),0x14);
    if (iVar14 != 0) {
      iVar14 = FUN_1001182d(*(uint *)(unaff_EBP + -0x974));
      *(undefined4 *)(unaff_EBP + -0x97c) = *(undefined4 *)(iVar14 + 4);
      *(undefined4 *)(unaff_EBP + -0x984) = 0;
      *(undefined4 *)(unaff_EBP + -0x980) = 0;
      if (*(int *)(unaff_EBP + -0x97c) != 0) {
        SpriteGetPosition(*(int *)(unaff_EBP + -0x97c),(undefined4 *)(unaff_EBP + -0x984));
      }
      if (*(int *)(unaff_EBP + -0x978) != 0) {
        **(undefined4 **)(unaff_EBP + -0x978) = *(undefined4 *)(unaff_EBP + -0x984);
      }
      if (*(int *)(unaff_EBP + -0x970) != 0) {
        **(undefined4 **)(unaff_EBP + -0x970) = *(undefined4 *)(unaff_EBP + -0x980);
      }
    }
    switchD_10009796::default();
    return;
  case 0x4c:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x340) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    uVar15 = GetQuadrant(*(int *)(unaff_EBP + -0x340));
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = uVar15;
    switchD_10009796::default();
    return;
  case 0x4d:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x4c8) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x4c0) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x4dc) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x4c4) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    FUN_1003bf40(*(int *)(DAT_10054788 + 0xbd4),(undefined4 *)(unaff_EBP + -0x4d8));
    **(undefined4 **)(unaff_EBP + -0x4c4) = *(undefined4 *)(unaff_EBP + -0x4d8);
    **(undefined4 **)(unaff_EBP + -0x4dc) = *(undefined4 *)(unaff_EBP + -0x4d4);
    **(undefined4 **)(unaff_EBP + -0x4c0) = *(undefined4 *)(unaff_EBP + -0x4d0);
    **(undefined4 **)(unaff_EBP + -0x4c8) = *(undefined4 *)(unaff_EBP + -0x4cc);
    switchD_10009796::default();
    return;
  case 0x4e:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x4e0) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x4ec) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    SpriteGetScrollPos(*(int *)(DAT_10054788 + 0xbd4),(undefined4 *)(unaff_EBP + -0x4e8));
    **(undefined4 **)(unaff_EBP + -0x4ec) = *(undefined4 *)(unaff_EBP + -0x4e8);
    **(undefined4 **)(unaff_EBP + -0x4e0) = *(undefined4 *)(unaff_EBP + -0x4e4);
    switchD_10009796::default();
    return;
  case 0x4f:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x8f8) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x8fc) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x900) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x904) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x8f4) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    iVar14 = FUN_10010740(*(uint *)(unaff_EBP + -0x8f4),0x14);
    if (iVar14 != 0) {
      *(undefined4 *)(unaff_EBP + -0x908) = 0;
      while (*(int *)(unaff_EBP + -0x908) < 4) {
        **(undefined4 **)(unaff_EBP + -0x904 + *(int *)(unaff_EBP + -0x908) * 4) = 0;
        *(int *)(unaff_EBP + -0x908) = *(int *)(unaff_EBP + -0x908) + 1;
      }
      iVar14 = FUN_1001291c(*(uint *)(unaff_EBP + -0x8f4),0x14);
      if (iVar14 != 0) {
        iVar14 = FUN_1001182d(*(uint *)(unaff_EBP + -0x8f4));
        *(undefined4 *)(unaff_EBP + -0x90c) = *(undefined4 *)(iVar14 + 4);
        SpriteGetInfo(*(int **)(unaff_EBP + -0x90c),(int *)(unaff_EBP + -0x968));
        *(undefined4 *)(unaff_EBP + -0x96c) = 0;
        while (*(uint *)(unaff_EBP + -0x96c) < *(uint *)(unaff_EBP + -0x93c)) {
          if (*(int *)(unaff_EBP + -0x964 + *(int *)(unaff_EBP + -0x96c) * 4) != 0) {
            **(undefined4 **)(unaff_EBP + -0x904 + *(int *)(unaff_EBP + -0x96c) * 4) =
                 *(undefined4 *)
                  (*(int *)(unaff_EBP + -0x964 + *(int *)(unaff_EBP + -0x96c) * 4) + 0x1c);
          }
          *(int *)(unaff_EBP + -0x96c) = *(int *)(unaff_EBP + -0x96c) + 1;
        }
      }
    }
    switchD_10009796::default();
    return;
  case 0x50:
    *(int *)(unaff_EBP + -0x460) = *(int *)(unaff_EBP + 0xc) + -1;
    *(int *)(unaff_EBP + -0x45c) = *(int *)(unaff_EBP + -0x460) + -1;
    while (-1 < *(int *)(unaff_EBP + -0x45c)) {
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      *(undefined4 *)(unaff_EBP + -0x44c + *(int *)(unaff_EBP + -0x45c) * 4) =
           *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(unaff_EBP + -0x45c) = *(int *)(unaff_EBP + -0x45c) + -1;
    }
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x454) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    iVar14 = FUN_1001186a(*(uint *)(unaff_EBP + -0x454),0xb);
    if (iVar14 == 0) {
      switchD_10009796::default();
      return;
    }
    puVar12 = (undefined4 *)FUN_1001182d(*(uint *)(unaff_EBP + -0x454));
    *(undefined4 *)(unaff_EBP + -0x450) = *puVar12;
    if (*(int *)(*(int *)(unaff_EBP + -0x450) + 0x10) != *(int *)(unaff_EBP + -0x460)) {
      *(undefined4 *)(unaff_EBP + -0x464) = 1;
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 0;
      switchD_10009796::default();
      return;
    }
    *(undefined4 *)(unaff_EBP + -0x458) = **(undefined4 **)(unaff_EBP + -0x450);
    *(undefined4 *)(unaff_EBP + -0x45c) = 0;
    while (*(int *)(unaff_EBP + -0x45c) < *(int *)(unaff_EBP + -0x460)) {
      *(int *)(unaff_EBP + -0x458) =
           *(int *)(unaff_EBP + -0x458) +
           *(int *)(*(int *)(unaff_EBP + -0x450) + 0x14 + *(int *)(unaff_EBP + -0x45c) * 4) *
           *(int *)(unaff_EBP + -0x44c + *(int *)(unaff_EBP + -0x45c) * 4) * 4;
      *(int *)(unaff_EBP + -0x45c) = *(int *)(unaff_EBP + -0x45c) + 1;
    }
    if ((*(uint *)(unaff_EBP + -0x458) < **(uint **)(unaff_EBP + -0x450)) ||
       ((uint)(*(int *)(*(int *)(unaff_EBP + -0x450) + 4) * 4 + **(int **)(unaff_EBP + -0x450)) <=
        *(uint *)(unaff_EBP + -0x458))) {
      *(undefined4 *)(unaff_EBP + -0x468) = 1;
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 0;
      switchD_10009796::default();
      return;
    }
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = **(undefined4 **)(unaff_EBP + -0x458);
    switchD_10009796::default();
    return;
  case 0x51:
    FUN_1000dbf7();
    switchD_10009796::default();
    return;
  case 0x53:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    iVar14 = FUN_100227ee(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4));
    *(int *)(unaff_EBP + -0x404) = iVar14;
    AVar4 = AddAtomA(*(LPCSTR *)(unaff_EBP + -0x404));
    *(ATOM *)(unaff_EBP + -0x400) = AVar4;
    PostMessageA(*(HWND *)(DAT_10054788 + 0xbe4),0xf000,0,*(uint *)(unaff_EBP + -0x400) & 0xffff);
    switchD_10009796::default();
    return;
  case 0x54:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    iVar14 = FUN_100228a2(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4));
    *(int *)(unaff_EBP + -0x39c) = iVar14;
    if (*(int *)(unaff_EBP + -0x39c) == 0) {
      switchD_10009796::default();
      return;
    }
    *(undefined4 *)(unaff_EBP + -0x398) = 0xff;
    BVar10 = GetUserNameA(*(LPSTR *)(unaff_EBP + -0x39c),(LPDWORD)(unaff_EBP + -0x398));
    if (BVar10 == 0) {
      lstrcpyA(*(LPSTR *)(unaff_EBP + -0x39c),s_guest_1004e0c8);
    }
    switchD_10009796::default();
    return;
  case 0x55:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x490) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    iVar14 = FUN_1001186a(*(uint *)(unaff_EBP + -0x490),0xc);
    if (iVar14 == 0) {
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 0;
    }
    else {
      piVar13 = (int *)FUN_1001182d(*(uint *)(unaff_EBP + -0x490));
      uVar6 = AudioGetWaveSoundTime(*(undefined4 *)(DAT_10054788 + 0xb9c),*piVar13);
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = uVar6;
    }
    switchD_10009796::default();
    return;
  case 0x5b:
    FUN_1000e231();
    switchD_10009796::default();
    return;
  case 0x5d:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x78) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x7c) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x74) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    FUN_1000faef();
    switchD_10009796::default();
    return;
  case 0x60:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x368) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x36c) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    FUN_1000d7a9(*(int *)(unaff_EBP + -0x36c),*(int *)(unaff_EBP + -0x368));
    switchD_10009796::default();
    return;
  case 0x62:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x52c) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    uVar1 = ResGetType(*(int *)(DAT_10054788 + 0xbcc),*(uint *)(unaff_EBP + -0x52c));
    uVar15 = FUN_1001291c(*(uint *)(unaff_EBP + -0x52c),CONCAT31(extraout_var_01,uVar1));
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = uVar15;
    switchD_10009796::default();
    return;
  case 100:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    if (*(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) == 0) {
      *(undefined1 *)(DAT_10054788 + 0x94c4) = 0;
    }
    else {
      *(undefined1 *)(DAT_10054788 + 0x94c4) = 1;
    }
    switchD_10009796::default();
    return;
  case 0x65:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    if (*(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) == 0) {
      *(undefined1 *)(DAT_10054788 + 0x94c5) = 0;
    }
    else {
      *(undefined1 *)(DAT_10054788 + 0x94c5) = 1;
    }
    switchD_10009796::default();
    return;
  case 0x67:
  case 0x69:
    *(undefined4 *)(unaff_EBP + -0x84) = *(undefined4 *)(DAT_10054788 + 0x3deb);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x80) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    if (*(int *)(unaff_EBP + -0x80) == 0) {
      *(undefined4 *)(DAT_10054788 + 0x3deb) = 0;
    }
    else {
      *(undefined4 *)(DAT_10054788 + 0x3deb) = *(undefined4 *)(unaff_EBP + -0x80);
    }
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = *(undefined4 *)(unaff_EBP + -0x84);
    switchD_10009796::default();
    return;
  case 0x68:
    SVar3 = GetKeyState((&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)]);
    if (SVar3 < 0) {
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 1;
    }
    else {
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 0;
    }
    switchD_10009796::default();
    return;
  case 0x6c:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x9dc) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    FUN_10021894(this,param_2,*(int *)(unaff_EBP + -0x9dc),
                 (uint)(*(int *)(unaff_EBP + -0x9dc) == -1));
    switchD_10009796::default();
    return;
  case 0x6d:
    if (*(uint *)(unaff_EBP + 0xc) < 3) {
      *(undefined4 *)(unaff_EBP + -0x3a4) = 0;
    }
    else {
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      *(undefined4 *)(unaff_EBP + -0x3a4) =
           *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    }
    if (*(uint *)(unaff_EBP + 0xc) < 2) {
      *(undefined4 *)(unaff_EBP + -0x3ac) = 0;
    }
    else {
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      iVar14 = FUN_100227ee(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4));
      *(int *)(unaff_EBP + -0x3ac) = iVar14;
    }
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    iVar14 = FUN_100227ee(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4));
    *(int *)(unaff_EBP + -0x3a0) = iVar14;
    if (*(int *)(unaff_EBP + -0x3a0) == 0) {
      *(undefined4 *)(unaff_EBP + -0x3a8) = 0;
    }
    else if (*(int *)(unaff_EBP + -0x3a4) == 0) {
      UVar11 = WinExec(*(LPCSTR *)(unaff_EBP + -0x3a0),1);
      if (UVar11 < 0x20) {
        *(undefined4 *)(unaff_EBP + -0x3a8) = 0;
      }
      else {
        *(undefined4 *)(unaff_EBP + -0x3a8) = 1;
      }
    }
    else {
      uVar15 = FUN_1002034e(*(CHAR **)(unaff_EBP + -0x3a0),*(LPCSTR *)(unaff_EBP + -0x3ac),
                            *(undefined4 *)(unaff_EBP + -0x3a4));
      *(undefined4 *)(unaff_EBP + -0x3a8) = uVar15;
    }
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = *(undefined4 *)(unaff_EBP + -0x3a8);
    switchD_10009796::default();
    return;
  case 0x6f:
    *(undefined4 *)(unaff_EBP + -0x9a0) = 0;
    *(undefined4 *)(unaff_EBP + -0x99c) = 0;
    *(undefined4 *)(unaff_EBP + -0x998) = 0;
    *(undefined2 *)(unaff_EBP + -0x9a0) = 0x71;
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x99a) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x99e) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    FUN_100181b4(unaff_EBP + -0x9a0);
    switchD_10009796::default();
    return;
  case 0x71:
    FUN_1000e0ed();
    switchD_10009796::default();
    return;
  case 0x72:
    if (*(char *)(DAT_10054788 + 0xb96) != '\0') {
      PostMessageA(*(HWND *)(DAT_10054788 + 0xbe4),0x4c8,0,0);
    }
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(DAT_10054788 + 0x3df3) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    switchD_10009796::default();
    return;
  case 0x73:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x10) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    uVar1 = ResGetType(*(int *)(DAT_10054788 + 0xbcc),*(uint *)(unaff_EBP + -0x10));
    uVar15 = FUN_1001186a(*(uint *)(unaff_EBP + -0x10),CONCAT31(extraout_var,uVar1));
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = uVar15;
    switchD_10009796::default();
    return;
  case 0x74:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x360) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x364) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    iVar14 = *(int *)(unaff_EBP + -0x364);
    if (*(int *)(unaff_EBP + -0x364) <= *(int *)(unaff_EBP + -0x360)) {
      iVar14 = *(int *)(unaff_EBP + -0x360);
    }
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = iVar14;
    switchD_10009796::default();
    return;
  case 0x75:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x358) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x35c) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    iVar14 = *(int *)(unaff_EBP + -0x35c);
    if (*(int *)(unaff_EBP + -0x358) <= *(int *)(unaff_EBP + -0x35c)) {
      iVar14 = *(int *)(unaff_EBP + -0x358);
    }
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = iVar14;
    switchD_10009796::default();
    return;
  case 0x77:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x2c8) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x2d0) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x2c4) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(int *)(unaff_EBP + -0x2cc) =
         *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) * 10000;
    *(int *)(unaff_EBP + -0x2c0) =
         (**(int **)(unaff_EBP + -0x2d0) * 10000 + **(int **)(unaff_EBP + -0x2c8)) *
         (*(int *)(unaff_EBP + -0x2cc) + *(int *)(unaff_EBP + -0x2c4));
    **(int **)(unaff_EBP + -0x2d0) = *(int *)(unaff_EBP + -0x2c0) / 10000;
    **(int **)(unaff_EBP + -0x2c8) = *(int *)(unaff_EBP + -0x2c0) % 10000;
    switchD_10009796::default();
    return;
  case 0x79:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0xa00) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    AudioMute(*(int *)(DAT_10054788 + 0xb9c),(short)(*(int *)(unaff_EBP + -0xa00) != 0));
    switchD_10009796::default();
    return;
  case 0x7a:
    *(undefined4 *)(unaff_EBP + -0x9b4) = 0;
    *(undefined4 *)(unaff_EBP + -0x9b0) = 0;
    *(undefined4 *)(unaff_EBP + -0x9ac) = 0;
    *(undefined4 *)(unaff_EBP + -0x9a8) = 0;
    *(undefined2 *)(unaff_EBP + -0x9a4) = 0;
    *(undefined2 *)(unaff_EBP + -0x9b4) = 0x7c;
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x9aa) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x9ae) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x9b2) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    FUN_10018212(unaff_EBP + -0x9b4);
    switchD_10009796::default();
    return;
  case 0x7b:
    puVar12 = (undefined4 *)(unaff_EBP + -0x71c);
    for (iVar14 = 9; iVar14 != 0; iVar14 = iVar14 + -1) {
      *puVar12 = 0;
      puVar12 = puVar12 + 1;
    }
    *(undefined2 *)puVar12 = 0;
    *(undefined2 *)(unaff_EBP + -0x71c) = 0x10;
    *(undefined1 *)(unaff_EBP + -0x6fe) = 1;
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x716) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    FUN_1000a5f0(unaff_EBP + -0x71c);
    switchD_10009796::default();
    return;
  case 0x7c:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    FUN_1000a4f5(*(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4));
    switchD_10009796::default();
    return;
  case 0x7d:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    FUN_1000a573(*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4));
    switchD_10009796::default();
    return;
  case 0x7e:
    *(undefined4 *)(unaff_EBP + -0x814) = 0;
    *(undefined4 *)(unaff_EBP + -0x810) = 0;
    *(undefined4 *)(unaff_EBP + -0x80c) = 0;
    *(undefined2 *)(unaff_EBP + -0x814) = 0x61;
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x80e) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x812) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    uVar15 = FUN_1000d6bd(unaff_EBP + -0x814);
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = uVar15;
    switchD_10009796::default();
    return;
  case 0x7f:
    *(undefined4 *)(unaff_EBP + -0x780) = 0;
    *(undefined4 *)(unaff_EBP + -0x77c) = 0;
    *(undefined4 *)(unaff_EBP + -0x778) = 0;
    *(undefined4 *)(unaff_EBP + -0x774) = 0;
    *(undefined2 *)(unaff_EBP + -0x770) = 0;
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x77a) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x77e) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    FUN_1000b38c(unaff_EBP + -0x780);
    switchD_10009796::default();
    return;
  case 0x80:
    *(undefined4 *)(unaff_EBP + -0x794) = 0;
    *(undefined4 *)(unaff_EBP + -0x790) = 0;
    *(undefined4 *)(unaff_EBP + -0x78c) = 0;
    *(undefined4 *)(unaff_EBP + -0x788) = 0;
    *(undefined2 *)(unaff_EBP + -0x784) = 0;
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x78e) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined *)(unaff_EBP + -0x788) = (&DAT_10053eb0)[*(int *)(DAT_10054788 + 0x3d33) * 4];
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined *)(unaff_EBP + -0x787) = (&DAT_10053eb0)[*(int *)(DAT_10054788 + 0x3d33) * 4];
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x792) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    FUN_1000b38c(unaff_EBP + -0x794);
    switchD_10009796::default();
    return;
  case 0x81:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0xa3c) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = *(undefined4 *)(DAT_10054788 + 0x3dfb);
    *(undefined4 *)(DAT_10054788 + 0x3dfb) = *(undefined4 *)(unaff_EBP + -0xa3c);
    switchD_10009796::default();
    return;
  case 0x82:
    puVar12 = (undefined4 *)(unaff_EBP + -0x61c);
    for (iVar14 = 0xb; iVar14 != 0; iVar14 = iVar14 + -1) {
      *puVar12 = 0;
      puVar12 = puVar12 + 1;
    }
    *(undefined2 *)puVar12 = 0;
    *(undefined2 *)(unaff_EBP + -0x61c) = 0xe;
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x606) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x60a) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x60e) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x612) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x616) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x61a) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    FUN_1000b9d8(unaff_EBP + -0x61c);
    switchD_10009796::default();
    return;
  case 0x83:
    puVar12 = (undefined4 *)(unaff_EBP + -0x6a4);
    for (iVar14 = 9; iVar14 != 0; iVar14 = iVar14 + -1) {
      *puVar12 = 0;
      puVar12 = puVar12 + 1;
    }
    *(undefined2 *)puVar12 = 0;
    *(undefined2 *)(unaff_EBP + -0x6a4) = 0x10;
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x69a) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x69e) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x68a) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x68e) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x692) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x696) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    FUN_1000a5f0(unaff_EBP + -0x6a4);
    switchD_10009796::default();
    return;
  case 0x84:
    puVar12 = (undefined4 *)(unaff_EBP + -0x844);
    for (iVar14 = 9; iVar14 != 0; iVar14 = iVar14 + -1) {
      *puVar12 = 0;
      puVar12 = puVar12 + 1;
    }
    *(undefined2 *)puVar12 = 0;
    *(undefined2 *)(unaff_EBP + -0x844) = 0x10;
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x83a) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x83e) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x842) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    FUN_1000a5f0(unaff_EBP + -0x844);
    switchD_10009796::default();
    return;
  case 0x85:
    FUN_1000e69a();
    switchD_10009796::default();
    return;
  case 0x86:
    *(undefined4 *)(unaff_EBP + -0x8c8) = 0;
    *(undefined4 *)(unaff_EBP + -0x8c4) = 0;
    *(undefined4 *)(unaff_EBP + -0x8c0) = 0;
    *(undefined4 *)(unaff_EBP + -0x8bc) = 0;
    *(undefined2 *)(unaff_EBP + -0x8b8) = 0;
    *(undefined2 *)(unaff_EBP + -0x8c8) = 0x2b;
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x8be) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x8c2) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x8c6) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    FUN_1000a8ab(unaff_EBP + -0x8c8);
    switchD_10009796::default();
    return;
  case 0x87:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    AudioPause(*(int *)(DAT_10054788 + 0xb9c),
               *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4));
    switchD_10009796::default();
    return;
  case 0x89:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    AudioPauseMidi(*(int *)(DAT_10054788 + 0xb9c),
                   *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4));
    switchD_10009796::default();
    return;
  case 0x8a:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x17c) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x178) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    if ((*(int *)(unaff_EBP + -0x178) != 0) &&
       (iVar14 = FUN_1001291c(*(uint *)(unaff_EBP + -0x178),0x14), iVar14 == 0)) {
      switchD_10009796::default();
      return;
    }
    if (*(int *)(unaff_EBP + -0x178) == 0) {
      *(undefined4 *)(unaff_EBP + -0x174) = 0;
    }
    else {
      iVar14 = FUN_1001182d(*(uint *)(unaff_EBP + -0x178));
      *(undefined4 *)(unaff_EBP + -0x174) = *(undefined4 *)(iVar14 + 4);
    }
    SpritePause(*(int *)(DAT_10054788 + 0xbd4),*(int *)(unaff_EBP + -0x174),
                *(int *)(unaff_EBP + -0x17c));
    FUN_10014cf5((char)*(undefined4 *)(unaff_EBP + -0x17c));
    switchD_10009796::default();
    return;
  case 0x8b:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    FUN_10021e7b((char)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4));
    switchD_10009796::default();
    return;
  case 0x8c:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    FUN_1001826e((byte)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4));
    switchD_10009796::default();
    return;
  case 0x8e:
    FUN_1000e7e8();
    switchD_10009796::default();
    return;
  case 0x90:
    FUN_1000e8e1();
    switchD_10009796::default();
    return;
  case 0x91:
    FUN_1000e960();
    switchD_10009796::default();
    return;
  case 0x92:
    *(undefined4 *)(unaff_EBP + -0x3b0) = (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)];
    if (*(int *)(unaff_EBP + -0x3b0) == 0) {
      *(undefined4 *)(DAT_10054788 + 0x3e13) = 0;
    }
    else {
      *(undefined4 *)(DAT_10054788 + 0x3e13) = *(undefined4 *)(unaff_EBP + -0x3b0);
    }
    switchD_10009796::default();
    return;
  case 0x94:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x538) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x534) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x530) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    FUN_10022a0a(*(undefined4 *)(unaff_EBP + -0x530),*(undefined4 *)(unaff_EBP + -0x534),
                 *(undefined4 *)(unaff_EBP + -0x538));
    switchD_10009796::default();
    return;
  case 0x95:
    if (*(uint *)(unaff_EBP + 0xc) < 2) {
      *(undefined4 *)(unaff_EBP + -0x16c) = 0;
    }
    else {
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      *(undefined4 *)(unaff_EBP + -0x16c) =
           *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    }
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    uVar15 = FUN_10016ea9(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4),
                          *(int *)(unaff_EBP + -0x16c));
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = uVar15;
    switchD_10009796::default();
    return;
  case 0x96:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x378) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x374) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x370) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    iVar14 = FUN_1001291c(*(uint *)(unaff_EBP + -0x370),0x14);
    if (iVar14 == 0) {
      switchD_10009796::default();
      return;
    }
    iVar14 = *(int *)(unaff_EBP + -0x378);
    iVar18 = *(int *)(unaff_EBP + -0x374);
    iVar8 = FUN_1001182d(*(uint *)(unaff_EBP + -0x370));
    uVar17 = SpriteIsPicked(extraout_ECX,extraout_EDX,*(undefined4 *)(DAT_10054788 + 0xbd4),
                            *(int **)(iVar8 + 4),iVar18,iVar14);
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = (int)uVar17;
    switchD_10009796::default();
    return;
  case 0x97:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x20) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x1c) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    if (*(int *)(unaff_EBP + -0x1c) < *(int *)(unaff_EBP + -0x20)) {
      *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) ^ *(uint *)(unaff_EBP + -0x1c);
      *(uint *)(unaff_EBP + -0x1c) = *(uint *)(unaff_EBP + -0x1c) ^ *(uint *)(unaff_EBP + -0x20);
      *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) ^ *(uint *)(unaff_EBP + -0x1c);
    }
    *(int *)(unaff_EBP + -0x24) = (*(int *)(unaff_EBP + -0x1c) - *(int *)(unaff_EBP + -0x20)) + 1;
    uVar6 = _rand();
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] =
         *(int *)(unaff_EBP + -0x20) + uVar6 % *(uint *)(unaff_EBP + -0x24);
    switchD_10009796::default();
    return;
  case 0x99:
    FUN_1000e31f();
    switchD_10009796::default();
    return;
  case 0x9b:
  case 0xf3:
    if (*(uint *)(unaff_EBP + 0xc) < 4) {
      *(undefined4 *)(unaff_EBP + -0x3bc) = 0;
    }
    else {
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      *(undefined4 *)(unaff_EBP + -0x3bc) =
           *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    }
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    iVar14 = FUN_100228a2(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4));
    *(int *)(unaff_EBP + -0x3c8) = iVar14;
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    iVar14 = FUN_100227ee(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4));
    *(int *)(unaff_EBP + -0x3c0) = iVar14;
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    iVar14 = FUN_100227ee(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4));
    *(int *)(unaff_EBP + -0x3c4) = iVar14;
    FUN_1001a24e(*(LPCSTR *)(unaff_EBP + -0x3c4),*(LPCSTR *)(unaff_EBP + -0x3c0),
                 *(LPBYTE *)(unaff_EBP + -0x3c8),*(int *)(unaff_EBP + -0x3bc));
    switchD_10009796::default();
    return;
  case 0x9c:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x32c) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x330) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    uVar15 = ReflectAngle(*(int *)(unaff_EBP + -0x330),*(int *)(unaff_EBP + -0x32c));
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = uVar15;
    switchD_10009796::default();
    return;
  case 0x9e:
    *(undefined4 *)(unaff_EBP + -0x5dc) = 0;
    *(undefined4 *)(unaff_EBP + -0x5d8) = 0;
    *(undefined4 *)(unaff_EBP + -0x5d4) = 0;
    *(undefined4 *)(unaff_EBP + -0x5d0) = 0;
    *(undefined2 *)(unaff_EBP + -0x5cc) = 0;
    *(undefined2 *)(unaff_EBP + -0x5dc) = 0xb3;
    *(undefined1 *)(unaff_EBP + -0x5d2) = 1;
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x5d6) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x5da) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    FUN_10001a21(unaff_EBP + -0x5dc);
    switchD_10009796::default();
    return;
  case 0xa3:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x380) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x37c) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    if (*(int *)(unaff_EBP + -0x37c) == 0) {
      *(undefined4 *)(DAT_10054788 + 0x3e23) = 0;
    }
    else {
      *(undefined4 *)(DAT_10054788 + 0x3e23) = *(undefined4 *)(unaff_EBP + -0x37c);
    }
    if (*(int *)(DAT_10054788 + 0x3e23) != 0) {
      *(int *)(DAT_10054788 + 0xb7c) = *(int *)(unaff_EBP + -0x380) * 1000;
      DVar9 = timeGetTime();
      *(DWORD *)(DAT_10054788 + 0xb80) = *(int *)(DAT_10054788 + 0xb7c) + DVar9;
    }
    switchD_10009796::default();
    return;
  case 0xa4:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x3b8) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x3b4) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    SpriteScroll(*(int *)(DAT_10054788 + 0xbd4),*(uint *)(unaff_EBP + -0x3b4),
                 *(int *)(unaff_EBP + -0x3b8),1);
    switchD_10009796::default();
    return;
  case 0xa6:
    FUN_1000e621();
    switchD_10009796::default();
    return;
  case 0xa8:
  case 0xa9:
    puVar12 = (undefined4 *)(unaff_EBP + -0x5a8);
    for (iVar14 = 7; iVar14 != 0; iVar14 = iVar14 + -1) {
      *puVar12 = 0;
      puVar12 = puVar12 + 1;
    }
    *(undefined2 *)puVar12 = 0;
    *(undefined2 *)(unaff_EBP + -0x5a8) = 0xa4;
    if (*(int *)(unaff_EBP + 8) == 0xab) {
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      *(undefined4 *)(unaff_EBP + -0x58e) =
           *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      *(undefined4 *)(unaff_EBP + -0x592) =
           *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      *(undefined4 *)(unaff_EBP + -0x596) =
           *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    }
    *(undefined4 *)(unaff_EBP + -0x5a6) = 0;
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x59e) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(undefined4 *)(unaff_EBP + -0x5a2) = *(undefined4 *)(unaff_EBP + -0x59e);
    FUN_10001000(unaff_EBP + -0x5a8);
    switchD_10009796::default();
    return;
  case 0xaa:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x194) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x18c) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -400) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    if ((*(byte *)(unaff_EBP + -399) & 0x80) != 0) {
      switchD_10009796::default();
      return;
    }
    iVar14 = FUN_100227ee(*(uint *)(unaff_EBP + -400));
    *(int *)(unaff_EBP + -0x198) = iVar14;
    if ((*(int *)(unaff_EBP + -0x198) != 0) && (*(uint *)(unaff_EBP + -0x18c) < 0xff)) {
      *(undefined1 *)(*(int *)(unaff_EBP + -0x18c) + *(int *)(unaff_EBP + -0x198)) =
           *(undefined1 *)(unaff_EBP + -0x194);
    }
    switchD_10009796::default();
    return;
  case 0xab:
  case 0xbb:
  case 0xbd:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x4b0) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x494) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x4a8) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x4ac) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(undefined4 *)(unaff_EBP + -0x4a4) = *(undefined4 *)(unaff_EBP + -0x4ac);
    *(undefined4 *)(unaff_EBP + -0x4a0) = *(undefined4 *)(unaff_EBP + -0x4a8);
    *(undefined4 *)(unaff_EBP + -0x49c) = *(undefined4 *)(unaff_EBP + -0x494);
    *(undefined4 *)(unaff_EBP + -0x498) = *(undefined4 *)(unaff_EBP + -0x4b0);
    if (*(int *)(unaff_EBP + 8) == 0xbd) {
      RtSetScrollBox(DAT_10054788,(int *)(unaff_EBP + -0x4a4));
    }
    else if (*(int *)(unaff_EBP + 8) == 0xad) {
      SpriteSetClipBox(*(int *)(DAT_10054788 + 0xbd4),(undefined4 *)(unaff_EBP + -0x4a4));
    }
    else if (*(int *)(unaff_EBP + 8) == 0xbf) {
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      *(undefined4 *)(unaff_EBP + -0x4b4) =
           *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      iVar14 = FUN_1001186a(*(uint *)(unaff_EBP + -0x4b4),0x14);
      if (iVar14 == 0) {
        switchD_10009796::default();
        return;
      }
      piVar13 = (int *)(unaff_EBP + -0x4a4);
      iVar14 = FUN_1001182d(*(uint *)(unaff_EBP + -0x4b4));
      FUN_10037df3(*(int *)(iVar14 + 4),piVar13);
    }
    switchD_10009796::default();
    return;
  case 0xac:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x170) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    bVar2 = FUN_1000bfd4(*(uint *)(unaff_EBP + -0x170));
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = CONCAT31(extraout_var_00,bVar2);
    switchD_10009796::default();
    return;
  case 0xae:
    *(undefined4 *)(unaff_EBP + -0x7f4) = 0;
    *(undefined4 *)(unaff_EBP + -0x7f0) = 0;
    *(undefined4 *)(unaff_EBP + -0x7ec) = 0;
    *(undefined4 *)(unaff_EBP + -0x7e8) = 0;
    *(undefined2 *)(unaff_EBP + -0x7f4) = 0x60;
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x7ee) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x7f8) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    if (*(uint *)(unaff_EBP + -0x7f8) < 6) {
      *(undefined1 *)(unaff_EBP + -0x7ea) = *(undefined1 *)(unaff_EBP + -0x7f8);
    }
    else {
      *(undefined1 *)(unaff_EBP + -0x7ea) = 2;
    }
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x7f2) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    FUN_1000d1f7(unaff_EBP + -0x7f4);
    switchD_10009796::default();
    return;
  case 0xb0:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x388) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -900) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    iVar14 = FUN_1001291c(*(uint *)(unaff_EBP + -900),0xd);
    if (iVar14 == 0) {
      switchD_10009796::default();
      return;
    }
    uVar15 = *(undefined4 *)(unaff_EBP + -0x388);
    iVar14 = FUN_1001182d(*(uint *)(unaff_EBP + -900));
    FUN_10014db5(*(int *)(iVar14 + 8),uVar15);
    switchD_10009796::default();
    return;
  case 0xb1:
    *(undefined4 *)(unaff_EBP + -0x5c8) = 0;
    *(undefined4 *)(unaff_EBP + -0x5c4) = 0;
    *(undefined4 *)(unaff_EBP + -0x5c0) = 0;
    *(undefined4 *)(unaff_EBP + -0x5bc) = 0;
    *(undefined2 *)(unaff_EBP + -0x5b8) = 0;
    *(undefined2 *)(unaff_EBP + -0x5c8) = 0xb3;
    *(undefined1 *)(unaff_EBP + -0x5be) = 0;
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x5b4) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(undefined1 *)(unaff_EBP + -0x5b8) = *(undefined1 *)(unaff_EBP + -0x5b4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x5b4) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(undefined1 *)(unaff_EBP + -0x5b9) = *(undefined1 *)(unaff_EBP + -0x5b4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x5b4) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(undefined1 *)(unaff_EBP + -0x5ba) = *(undefined1 *)(unaff_EBP + -0x5b4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x5c2) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x5c6) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    FUN_10001a21(unaff_EBP + -0x5c8);
    switchD_10009796::default();
    return;
  case 0xb2:
    *(undefined4 *)(unaff_EBP + -0x5b0) = 0;
    *(undefined4 *)(unaff_EBP + -0x5ac) = 0;
    *(undefined2 *)(unaff_EBP + -0x5b0) = 0xb4;
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x5ae) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    FUN_10001b2e(unaff_EBP + -0x5b0);
    switchD_10009796::default();
    return;
  case 0xb3:
  case 0xb4:
    puVar12 = (undefined4 *)(unaff_EBP + -0x588);
    for (iVar14 = 7; iVar14 != 0; iVar14 = iVar14 + -1) {
      *puVar12 = 0;
      puVar12 = puVar12 + 1;
    }
    *(undefined2 *)puVar12 = 0;
    *(undefined2 *)(unaff_EBP + -0x588) = 0xa4;
    *(undefined4 *)(unaff_EBP + -0x586) = 1;
    if (*(int *)(unaff_EBP + 8) == 0xb6) {
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      *(undefined4 *)(unaff_EBP + -0x56e) =
           *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      *(undefined4 *)(unaff_EBP + -0x572) =
           *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      *(undefined4 *)(unaff_EBP + -0x576) =
           *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    }
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined *)(unaff_EBP + -0x578) = (&DAT_10053eb0)[*(int *)(DAT_10054788 + 0x3d33) * 4];
    FUN_10001000(unaff_EBP + -0x588);
    switchD_10009796::default();
    return;
  case 0xb6:
    *(undefined4 *)(unaff_EBP + -0x9c8) = 0;
    *(undefined4 *)(unaff_EBP + -0x9c4) = 0;
    *(undefined4 *)(unaff_EBP + -0x9c0) = 0;
    *(undefined4 *)(unaff_EBP + -0x9bc) = 0;
    *(undefined2 *)(unaff_EBP + -0x9b8) = 0;
    *(undefined2 *)(unaff_EBP + -0x9c8) = 0xb8;
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x9be) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x9c2) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x9c6) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    FUN_1001866a(unaff_EBP + -0x9c8);
    switchD_10009796::default();
    return;
  case 0xb7:
    if (*(uint *)(unaff_EBP + 0xc) < 3) {
      *(undefined4 *)(unaff_EBP + -0xc) = 0;
    }
    else {
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      *(undefined4 *)(unaff_EBP + -0xc) =
           *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    }
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -8) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -4) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    uVar15 = FUN_10018f65(*(uint *)(unaff_EBP + -4),*(uint *)(unaff_EBP + -8),
                          *(int *)(unaff_EBP + -0xc));
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = uVar15;
    switchD_10009796::default();
    return;
  case 0xb8:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x988) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x98c) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    if (*(int *)(unaff_EBP + -0x988) == 0) {
      *(undefined4 *)(unaff_EBP + -0xa64) = 0;
    }
    else {
      *(undefined4 *)(unaff_EBP + -0xa64) = *(undefined4 *)(unaff_EBP + -0x988);
    }
    uVar15 = FUN_10018f65(*(uint *)(unaff_EBP + -0x98c),*(uint *)(unaff_EBP + -0xa64),0);
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = uVar15;
    switchD_10009796::default();
    return;
  case 0xb9:
  case 0xba:
    puVar12 = (undefined4 *)(unaff_EBP + -0x568);
    for (iVar14 = 7; iVar14 != 0; iVar14 = iVar14 + -1) {
      *puVar12 = 0;
      puVar12 = puVar12 + 1;
    }
    *(undefined2 *)puVar12 = 0;
    *(undefined2 *)(unaff_EBP + -0x568) = 0xa4;
    *(undefined4 *)(unaff_EBP + -0x566) = 1;
    if (*(int *)(unaff_EBP + 8) == 0xbc) {
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      *(undefined4 *)(unaff_EBP + -0x54e) =
           *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      *(undefined4 *)(unaff_EBP + -0x552) =
           *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      *(undefined4 *)(unaff_EBP + -0x556) =
           *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    }
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(short *)(unaff_EBP + -0x544) =
         (short)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(short *)(unaff_EBP + -0x53c) =
         (short)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(short *)(unaff_EBP + -0x540) =
         (short)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(uint *)(unaff_EBP + -0x548) =
         (uint)CONCAT11((char)*(undefined2 *)(unaff_EBP + -0x53c),
                        *(undefined1 *)(unaff_EBP + -0x540)) | *(int *)(unaff_EBP + -0x544) << 0x10;
    uVar6 = FUN_10016c36((int3)*(undefined4 *)(unaff_EBP + -0x548));
    *(char *)(unaff_EBP + -0x558) = (char)uVar6;
    FUN_10001000(unaff_EBP + -0x568);
    switchD_10009796::default();
    return;
  case 0xbc:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x4bc) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x4b8) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    SpriteSetScrollPos(*(int *)(DAT_10054788 + 0xbd4),*(int *)(unaff_EBP + -0x4b8),
                       *(int *)(unaff_EBP + -0x4bc));
    switchD_10009796::default();
    return;
  case 0xbf:
    *(int *)(unaff_EBP + -0x430) = *(int *)(unaff_EBP + 0xc) + -2;
    *(int *)(unaff_EBP + -0x42c) = *(int *)(unaff_EBP + -0x430) + -1;
    while (-1 < *(int *)(unaff_EBP + -0x42c)) {
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      *(undefined4 *)(unaff_EBP + -0x418 + *(int *)(unaff_EBP + -0x42c) * 4) =
           *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(unaff_EBP + -0x42c) = *(int *)(unaff_EBP + -0x42c) + -1;
    }
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x41c) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x424) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    iVar14 = FUN_1001186a(*(uint *)(unaff_EBP + -0x424),0xb);
    if (iVar14 == 0) {
      switchD_10009796::default();
      return;
    }
    puVar12 = (undefined4 *)FUN_1001182d(*(uint *)(unaff_EBP + -0x424));
    *(undefined4 *)(unaff_EBP + -0x420) = *puVar12;
    if (*(int *)(*(int *)(unaff_EBP + -0x420) + 0x10) != *(int *)(unaff_EBP + -0x430)) {
      *(undefined4 *)(unaff_EBP + -0x434) = 1;
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 0;
      switchD_10009796::default();
      return;
    }
    *(undefined4 *)(unaff_EBP + -0x428) = **(undefined4 **)(unaff_EBP + -0x420);
    *(undefined4 *)(unaff_EBP + -0x42c) = 0;
    while (*(int *)(unaff_EBP + -0x42c) < *(int *)(unaff_EBP + -0x430)) {
      *(int *)(unaff_EBP + -0x428) =
           *(int *)(unaff_EBP + -0x428) +
           *(int *)(*(int *)(unaff_EBP + -0x420) + 0x14 + *(int *)(unaff_EBP + -0x42c) * 4) *
           *(int *)(unaff_EBP + -0x418 + *(int *)(unaff_EBP + -0x42c) * 4) * 4;
      *(int *)(unaff_EBP + -0x42c) = *(int *)(unaff_EBP + -0x42c) + 1;
    }
    if ((*(uint *)(unaff_EBP + -0x428) < **(uint **)(unaff_EBP + -0x420)) ||
       ((uint)(*(int *)(*(int *)(unaff_EBP + -0x420) + 4) * 4 + **(int **)(unaff_EBP + -0x420)) <=
        *(uint *)(unaff_EBP + -0x428))) {
      *(undefined4 *)(unaff_EBP + -0x438) = 1;
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 0;
      switchD_10009796::default();
      return;
    }
    **(undefined4 **)(unaff_EBP + -0x428) = *(undefined4 *)(unaff_EBP + -0x41c);
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 1;
    switchD_10009796::default();
    return;
  case 0xc3:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    if (*(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) == 0) {
      *(undefined4 *)(unaff_EBP + -0x9e4) = 0;
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x9e4) = 1;
    }
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x9e0) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x9ec) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x9e8) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    FUN_100219bc(*(int *)(unaff_EBP + -0x9e8),*(undefined4 *)(unaff_EBP + -0x9e0),
                 *(int *)(unaff_EBP + -0x9ec),(char)*(undefined4 *)(unaff_EBP + -0x9e4));
    switchD_10009796::default();
    return;
  case 0xc5:
    *(undefined4 *)(unaff_EBP + -0x5ec) = 0;
    *(undefined4 *)(unaff_EBP + -0x5e8) = 0;
    *(undefined4 *)(unaff_EBP + -0x5e4) = 0;
    *(undefined2 *)(unaff_EBP + -0x5ec) = 0xb7;
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x5e0) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(undefined1 *)(unaff_EBP + -0x5e2) = *(undefined1 *)(unaff_EBP + -0x5e0);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x5e6) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x5ea) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    FUN_10018535(unaff_EBP + -0x5ec);
    switchD_10009796::default();
    return;
  case 0xc6:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x2a8) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x2a4) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    SpriteScreenShake(*(int *)(DAT_10054788 + 0xbd4),*(int *)(unaff_EBP + -0x2a4),
                      *(int *)(unaff_EBP + -0x2a8));
    switchD_10009796::default();
    return;
  case 200:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x28) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    uVar6 = Sine(*(int *)(unaff_EBP + -0x28));
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = uVar6;
    switchD_10009796::default();
    return;
  case 0xc9:
    *(undefined4 *)(unaff_EBP + -0x8a0) = 0;
    *(undefined4 *)(unaff_EBP + -0x89c) = 0;
    *(undefined2 *)(unaff_EBP + -0x8a0) = 0x14;
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    if (*(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) == 0) {
      *(undefined1 *)(unaff_EBP + -0x89a) = 0;
    }
    else {
      *(undefined1 *)(unaff_EBP + -0x89a) = 1;
    }
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x898) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    if (*(int *)(unaff_EBP + -0x898) == 0) {
      *(undefined4 *)(unaff_EBP + -0x89e) = 0;
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x89e) = *(undefined4 *)(unaff_EBP + -0x898);
    }
    FUN_10017543(unaff_EBP + -0x8a0);
    switchD_10009796::default();
    return;
  case 0xca:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x334) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    iVar14 = FUN_1001291c(*(uint *)(unaff_EBP + -0x334),0x14);
    if (iVar14 == 0) {
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 0;
    }
    else {
      iVar14 = FUN_1001182d(*(uint *)(unaff_EBP + -0x334));
      uVar15 = SpriteGetExtraId(*(int *)(iVar14 + 4));
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = uVar15;
    }
    switchD_10009796::default();
    return;
  case 0xcb:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) - *(int *)(unaff_EBP + 0xc);
    iVar14 = FUN_1001186a(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4),0x14);
    if (iVar14 == 0) {
      switchD_10009796::default();
      return;
    }
    iVar14 = FUN_1001182d(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4));
    *(undefined4 *)(unaff_EBP + -0x160) = *(undefined4 *)(iVar14 + 4);
    SpritePostMessage(*(undefined4 *)(DAT_10054788 + 0xbd4),*(int **)(unaff_EBP + -0x160),
                      *(uint *)(unaff_EBP + 0xc),
                      (undefined4 *)(&DAT_10053eb4 + *(int *)(DAT_10054788 + 0x3d33) * 4));
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    switchD_10009796::default();
    return;
  case 0xcc:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) - *(int *)(unaff_EBP + 0xc);
    iVar14 = FUN_1001186a(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4),0x14);
    if (iVar14 == 0) {
      switchD_10009796::default();
      return;
    }
    iVar14 = FUN_1001182d(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4));
    *(undefined4 *)(unaff_EBP + -0x15c) = *(undefined4 *)(iVar14 + 4);
    SpriteSendMessage(*(undefined4 *)(DAT_10054788 + 0xbd4),*(int **)(unaff_EBP + -0x15c),
                      *(uint *)(unaff_EBP + 0xc),
                      (undefined4 *)(&DAT_10053eb4 + *(int *)(DAT_10054788 + 0x3d33) * 4));
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    switchD_10009796::default();
    return;
  case 0xcd:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x33c) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x338) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    iVar14 = FUN_1001186a(*(uint *)(unaff_EBP + -0x338),0x14);
    if (iVar14 != 0) {
      uVar15 = *(undefined4 *)(unaff_EBP + -0x33c);
      iVar14 = FUN_1001182d(*(uint *)(unaff_EBP + -0x338));
      SpriteSetExtraId(*(int *)(iVar14 + 4),uVar15);
    }
    switchD_10009796::default();
    return;
  case 0xce:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x9d8) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x9cc) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x9d4) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x9d0) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    FUN_1002208b(*(uint *)(unaff_EBP + -0x9d0),*(uint *)(unaff_EBP + -0x9d4),
                 *(uint *)(unaff_EBP + -0x9cc),*(int *)(unaff_EBP + -0x9d8));
    switchD_10009796::default();
    return;
  case 0xcf:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x328) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    lVar16 = SquareRoot(this);
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = (int)lVar16;
    switchD_10009796::default();
    return;
  case 0xd0:
    FUN_100196b9();
    switchD_10009796::default();
    return;
  case 0xd1:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    FUN_1001906b(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4));
    switchD_10009796::default();
    return;
  case 0xd2:
    *(undefined4 *)(unaff_EBP + -0xa38) = 0;
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0xa38) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0xa34) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    FUN_100196fb(*(uint *)(unaff_EBP + -0xa34),(int *)(unaff_EBP + -0xa38));
    switchD_10009796::default();
    return;
  case 0xd3:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    iVar14 = FUN_100227ee(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4));
    *(int *)(unaff_EBP + -0x38) = iVar14;
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    iVar14 = FUN_100227ee(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4));
    *(int *)(unaff_EBP + -0x3c) = iVar14;
    if ((*(int *)(unaff_EBP + -0x3c) == 0) || (*(int *)(unaff_EBP + -0x38) == 0)) {
      switchD_10009796::default();
      return;
    }
    iVar14 = lstrcmpA(*(LPCSTR *)(unaff_EBP + -0x3c),*(LPCSTR *)(unaff_EBP + -0x38));
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = iVar14;
    switchD_10009796::default();
    return;
  case 0xd4:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    iVar14 = FUN_100227ee(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4));
    *(int *)(unaff_EBP + -0x30) = iVar14;
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    iVar14 = FUN_100227ee(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4));
    *(int *)(unaff_EBP + -0x34) = iVar14;
    if ((*(int *)(unaff_EBP + -0x34) == 0) || (*(int *)(unaff_EBP + -0x30) == 0)) {
      switchD_10009796::default();
      return;
    }
    iVar14 = lstrcmpiA(*(LPCSTR *)(unaff_EBP + -0x34),*(LPCSTR *)(unaff_EBP + -0x30));
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = iVar14;
    switchD_10009796::default();
    return;
  case 0xd5:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    iVar14 = FUN_100227ee(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4));
    *(int *)(unaff_EBP + -0x40) = iVar14;
    if (*(int *)(unaff_EBP + -0x40) == 0) {
      switchD_10009796::default();
      return;
    }
    iVar14 = lstrlenA(*(LPCSTR *)(unaff_EBP + -0x40));
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = iVar14;
    switchD_10009796::default();
    return;
  case 0xd6:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x44) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    iVar14 = FUN_100227ee(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4));
    *(int *)(unaff_EBP + -0x48) = iVar14;
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    iVar14 = FUN_100227ee(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4));
    *(int *)(unaff_EBP + -0x4c) = iVar14;
    *(undefined4 *)(unaff_EBP + -0x50) = 0;
    if (((*(int *)(unaff_EBP + -0x4c) != 0) && (*(int *)(unaff_EBP + -0x48) != 0)) &&
       (iVar14 = lstrlenA(*(LPCSTR *)(unaff_EBP + -0x4c)), *(int *)(unaff_EBP + -0x44) < iVar14)) {
      puVar5 = FUN_10024c60((uint *)(*(int *)(unaff_EBP + -0x44) + *(int *)(unaff_EBP + -0x4c)),
                            *(char **)(unaff_EBP + -0x48));
      *(uint **)(unaff_EBP + -0x50) = puVar5;
    }
    if (*(int *)(unaff_EBP + -0x50) == 0) {
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 0xffffffff;
    }
    else {
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] =
           *(int *)(unaff_EBP + -0x50) - *(int *)(unaff_EBP + -0x4c);
    }
    switchD_10009796::default();
    return;
  case 0xdb:
    AudioMute(*(int *)(DAT_10054788 + 0xb9c),-1);
    switchD_10009796::default();
    return;
  case 0xdd:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x14) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    ResGetType(*(int *)(DAT_10054788 + 0xbcc),*(uint *)(unaff_EBP + -0x14));
    uVar15 = FUN_10010b82();
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = uVar15;
    switchD_10009796::default();
    return;
  case 0xde:
    FUN_1000dcf4();
    switchD_10009796::default();
    return;
  case 0xdf:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x70) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    iVar14 = FUN_1001291c(*(uint *)(unaff_EBP + -0x70),0x14);
    if (iVar14 != 0) {
      iVar14 = FUN_1001182d(*(uint *)(unaff_EBP + -0x70));
      uVar6 = SpriteIsVisible(*(int *)(iVar14 + 4));
      if (uVar6 != 0) {
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 1;
        goto LAB_10004729;
      }
    }
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 0;
LAB_10004729:
    switchD_10009796::default();
    return;
  case 0xe0:
    *(undefined1 *)(DAT_10054788 + 0x94dd) =
         *(undefined1 *)(&DAT_10053eac + *(int *)(DAT_10054788 + 0x3d33));
    switchD_10009796::default();
    return;
  case 0xe3:
  case 0xf5:
    if (*(uint *)(unaff_EBP + 0xc) < 4) {
      *(undefined4 *)(unaff_EBP + -0x3dc) = 0;
    }
    else {
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      *(undefined4 *)(unaff_EBP + -0x3dc) =
           *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    }
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    iVar14 = FUN_100227ee(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4));
    *(int *)(unaff_EBP + -1000) = iVar14;
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    iVar14 = FUN_100227ee(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4));
    *(int *)(unaff_EBP + -0x3e0) = iVar14;
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    iVar14 = FUN_100227ee(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4));
    *(int *)(unaff_EBP + -0x3e4) = iVar14;
    FUN_1001a500(*(LPCSTR *)(unaff_EBP + -0x3e4),*(LPCSTR *)(unaff_EBP + -0x3e0),
                 *(BYTE **)(unaff_EBP + -1000),*(int *)(unaff_EBP + -0x3dc));
    switchD_10009796::default();
    return;
  case 0xe5:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined *)(DAT_10054788 + 0x94d9) = (&DAT_10053eb0)[*(int *)(DAT_10054788 + 0x3d33) * 4];
    SpriteSetSync(*(int *)(DAT_10054788 + 0xbd4),(uint)*(byte *)(DAT_10054788 + 0x94d9));
    switchD_10009796::default();
    return;
  case 0xe6:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0xa40) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0xa44) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    FUN_1004776f(*(int *)(DAT_10054788 + 0xbcc),*(int *)(unaff_EBP + -0xa44));
    switchD_10009796::default();
    return;
  case 0xe7:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(DAT_10054788 + 0x3d53) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    switchD_10009796::default();
    return;
  case 0xe8:
    FUN_1001cc43();
    switchD_10009796::default();
    return;
  case 0xe9:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0xa50) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0xa54) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0xa4c) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    uVar15 = RtSetScreenRes(DAT_10054788,*(int *)(unaff_EBP + -0xa4c),*(int *)(unaff_EBP + -0xa54),
                            *(int *)(unaff_EBP + -0xa50));
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = uVar15;
    switchD_10009796::default();
    return;
  case 0xea:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(DAT_10054788 + 0x3e0f) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    switchD_10009796::default();
    return;
  case 0xeb:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    iVar14 = FUN_100227ee(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4));
    *(int *)(unaff_EBP + -0x54) = iVar14;
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    iVar14 = FUN_100227ee(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4));
    *(int *)(unaff_EBP + -0x58) = iVar14;
    if ((*(int *)(unaff_EBP + -0x58) == 0) || (*(int *)(unaff_EBP + -0x54) == 0)) {
      switchD_10009796::default();
      return;
    }
    lstrcatA(*(LPSTR *)(unaff_EBP + -0x58),*(LPCSTR *)(unaff_EBP + -0x54));
    switchD_10009796::default();
    return;
  case 0xec:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    iVar14 = FUN_100227ee(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4));
    *(int *)(unaff_EBP + -0x5c) = iVar14;
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    iVar14 = FUN_100227ee(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4));
    *(int *)(unaff_EBP + -0x60) = iVar14;
    if ((*(int *)(unaff_EBP + -0x60) == 0) || (*(int *)(unaff_EBP + -0x5c) == 0)) {
      switchD_10009796::default();
      return;
    }
    lstrcpyA(*(LPSTR *)(unaff_EBP + -0x60),*(LPCSTR *)(unaff_EBP + -0x5c));
    switchD_10009796::default();
    return;
  case 0xed:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x6c) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    iVar14 = FUN_100227ee(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4));
    *(int *)(unaff_EBP + -100) = iVar14;
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    iVar14 = FUN_100227ee(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4));
    *(int *)(unaff_EBP + -0x68) = iVar14;
    if (((*(int *)(unaff_EBP + -0x6c) == 0) || (*(int *)(unaff_EBP + -0x68) == 0)) ||
       (*(int *)(unaff_EBP + -100) == 0)) {
      switchD_10009796::default();
      return;
    }
    lstrcpynA(*(LPSTR *)(unaff_EBP + -0x68),*(LPCSTR *)(unaff_EBP + -100),
              *(int *)(unaff_EBP + -0x6c));
    switchD_10009796::default();
    return;
  case 0xee:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    iVar14 = FUN_100228a2(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4));
    *(int *)(unaff_EBP + -0xa58) = iVar14;
    if (*(int *)(unaff_EBP + -0xa58) != 0) {
      MakeFullPath(*(uint **)(unaff_EBP + -0xa58),(uint *)(DAT_10054788 + 0x9754),
                   *(uint **)(DAT_10054788 + 0x319b));
    }
    switchD_10009796::default();
    return;
  case 0xf0:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0xa48) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    FUN_100479d0(*(int *)(DAT_10054788 + 0xbcc),*(int *)(unaff_EBP + -0xa48));
    switchD_10009796::default();
    return;
  case 0xf1:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(DAT_10054788 + 0x8c67) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(DAT_10054788 + 0x8c63) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    SetCursorPos(*(int *)(DAT_10054788 + 0x8c63) + *(int *)(DAT_10054788 + 0x35c7),
                 *(int *)(DAT_10054788 + 0x8c67) + *(int *)(DAT_10054788 + 0x35cb));
    switchD_10009796::default();
    return;
  case 0xf2:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x3d0) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x3cc) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    iVar14 = FUN_100227ee(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4));
    *(int *)(unaff_EBP + -0x3d4) = iVar14;
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    iVar14 = FUN_100227ee(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4));
    *(int *)(unaff_EBP + -0x3d8) = iVar14;
    FUN_1001a351(*(LPCSTR *)(unaff_EBP + -0x3d8),*(LPCSTR *)(unaff_EBP + -0x3d4),
                 *(int **)(unaff_EBP + -0x3cc),*(int *)(unaff_EBP + -0x3d0));
    switchD_10009796::default();
    return;
  case 0xf4:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x3ec) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x3f0) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(unaff_EBP + -0x3fc) =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    iVar14 = FUN_100227ee(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4));
    *(int *)(unaff_EBP + -0x3f4) = iVar14;
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    iVar14 = FUN_100227ee(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4));
    *(int *)(unaff_EBP + -0x3f8) = iVar14;
    FUN_1001a64a(*(LPCSTR *)(unaff_EBP + -0x3f8),*(LPCSTR *)(unaff_EBP + -0x3f4),
                 *(uint *)(unaff_EBP + -0x3fc),*(int *)(unaff_EBP + -0x3f0),
                 *(int *)(unaff_EBP + -0x3ec));
    switchD_10009796::default();
    return;
  case 0xf6:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    iVar14 = FUN_100227ee(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4));
    *(int *)(unaff_EBP + -0xa5c) = iVar14;
    uVar15 = RtFileExistsOnCD(DAT_10054788,*(LPCSTR *)(unaff_EBP + -0xa5c));
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = uVar15;
    switchD_10009796::default();
    return;
  }
  *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
  *(undefined4 *)(unaff_EBP + -0x34c) =
       *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
  *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
  *(undefined4 *)(unaff_EBP + -0x344) =
       *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
  *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
  *(undefined4 *)(unaff_EBP + -0x348) =
       *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
  *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
  *(undefined4 *)(unaff_EBP + -0x350) =
       *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
  *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
  *(undefined4 *)(unaff_EBP + -0x354) =
       *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
  iVar14 = FUN_1001291c(*(uint *)(unaff_EBP + -0x350),0x14);
  if ((iVar14 != 0) && (iVar14 = FUN_1001291c(*(uint *)(unaff_EBP + -0x354),0x14), iVar14 != 0)) {
    iVar14 = *(int *)(unaff_EBP + -0x34c);
    iVar18 = *(int *)(unaff_EBP + -0x344);
    iVar8 = *(int *)(unaff_EBP + -0x348);
    iVar7 = FUN_1001182d(*(uint *)(unaff_EBP + -0x350));
    piVar13 = *(int **)(iVar7 + 4);
    iVar7 = FUN_1001182d(*(uint *)(unaff_EBP + -0x354));
    iVar14 = SpriteHitDetect(*(int **)(iVar7 + 4),piVar13,iVar8,iVar18,iVar14);
    if (iVar14 != 0) {
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 1;
      goto LAB_10005a35;
    }
  }
  (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 0;
LAB_10005a35:
  switchD_10009796::default();
  return;
}

