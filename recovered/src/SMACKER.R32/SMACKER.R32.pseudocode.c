/*
 * G-NOME module: SMACKER.R32
 * Role: Smacker video plugin bridging the Rt script VM to SMACKW32.DLL (8 exports; 6 exposed to scripts).
 * Source: REA decompile-all -> Ghidra 12.2 C pseudocode (aggregated in address order).
 * This is decompiler pseudocode, not original C, and is not guaranteed to compile as-is.
 * Canonical per-function output: decompiled/SMACKER.R32/functions/ (index: decompiled/SMACKER.R32/decompile-index.json).
 * REA evidence manifest: analysis/rea/SMACKER.R32.decompile-all.json
 */

/* ============================================================================
 * RtLibFree @ 0x10001000 (file functions/0x10001000.c) | exports: RtLibFree (#2)
 * ============================================================================ */
void __cdecl RtLibFree(undefined4 param_1)

{
                    /* 0x1000  2  RtLibFree */
  DAT_10007174 = param_1;
  FUN_1000101d();
  return;
}

/* ============================================================================
 * FUN_1000101d @ 0x1000101d (file functions/0x1000101d.c)
 * ============================================================================ */
undefined4 FUN_1000101d(void)

{
  if (DAT_10007174 != (HLOCAL)0x0) {
    if (*(int *)((int)DAT_10007174 + 0x44) != 0) {
      SetWindowLongA(*(HWND *)((int)DAT_10007174 + 0x10),-4,*(LONG *)((int)DAT_10007174 + 0x44));
    }
    LocalFree(DAT_10007174);
    DAT_10007174 = (HLOCAL)0x0;
  }
  return 0;
}

/* ============================================================================
 * RtLibInit @ 0x10001085 (file functions/0x10001085.c) | exports: RtLibInit (#3)
 * ============================================================================ */
undefined4 * __cdecl RtLibInit(undefined4 param_1,int param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined3 extraout_var;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *local_8;
  
                    /* 0x1085  3  RtLibInit */
  puVar2 = LocalAlloc(0x40,0x54);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar4 = puVar2;
    DAT_10007174 = puVar2;
    for (iVar3 = 0x15; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    bVar1 = FUN_100010ed(param_1,param_2);
    if (CONCAT31(extraout_var,bVar1) == 0) {
      puVar2 = (undefined4 *)FUN_1000101d();
    }
  }
  return puVar2;
}

/* ============================================================================
 * FUN_100010ed @ 0x100010ed (file functions/0x100010ed.c)
 * ============================================================================ */
bool FUN_100010ed(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  LONG LVar2;
  
  *(code **)(param_2 + 0x14) = FUN_1000171d;
  *(undefined4 *)(DAT_10007174 + 8) = param_1;
  uVar1 = RtGetWindow(param_1);
  *(undefined4 *)(DAT_10007174 + 0x10) = uVar1;
  uVar1 = RtGetDC(param_1);
  *(undefined4 *)(DAT_10007174 + 0xc) = uVar1;
  uVar1 = RtGetHSL(param_1);
  *(undefined4 *)(DAT_10007174 + 0x14) = uVar1;
  *(code **)(param_2 + 0xc) = FUN_10001743;
  *(undefined4 *)(DAT_10007174 + 0x48) = 0;
  LVar2 = SetWindowLongA(*(HWND *)(DAT_10007174 + 0x10),-4,0x100011e0);
  *(LONG *)(DAT_10007174 + 0x44) = LVar2;
  return *(int *)(DAT_10007174 + 0x44) != 0;
}

/* ============================================================================
 * FUN_100011a4 @ 0x100011a4 (file functions/0x100011a4.c)
 * ============================================================================ */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_100011a4(undefined4 param_1)

{
  _DAT_10007170 = param_1;
  return 1;
}

/* ============================================================================
 * FUN_100011c3 @ 0x100011c3 (file functions/0x100011c3.c)
 * ============================================================================ */
undefined4 FUN_100011c3(void)

{
  return 1;
}

/* ============================================================================
 * FUN_100011e0 @ 0x100011e0 (file functions/0x100011e0.c)
 * ============================================================================ */
uint FUN_100011e0(HWND param_1,UINT param_2,HWND param_3,LPARAM param_4)

{
  uint uVar1;
  
  if (DAT_10007174[6] == 0) {
LAB_1000126a:
    uVar1 = CallWindowProcA((WNDPROC)DAT_10007174[0x11],param_1,param_2,(WPARAM)param_3,param_4);
  }
  else {
    if (param_2 != 0x30f) {
      if (param_2 != 0x311) goto LAB_1000126a;
      if (param_3 == param_1) {
        return 0;
      }
    }
    if (*DAT_10007174 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = Ordinal_7(*DAT_10007174);
      uVar1 = uVar1 & 0xffff;
    }
  }
  return uVar1;
}

/* ============================================================================
 * SmackerActive @ 0x10001295 (file functions/0x10001295.c) | exports: SmackerActive (#4)
 * ============================================================================ */
void SmackerActive(int param_1,int param_2)

{
                    /* 0x1295  4  SmackerActive */
  DAT_10007174 = param_1;
  if ((param_2 == 0) && (*(int *)(param_1 + 4) != 0)) {
    Ordinal_18(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(DAT_10007174 + 4) = 0;
  }
  *(int *)(DAT_10007174 + 0x18) = param_2;
  return;
}

/* ============================================================================
 * SmackerSetupView @ 0x100012ef (file functions/0x100012ef.c) | exports: SmackerSetupView (#7)
 * ============================================================================ */
void SmackerSetupView(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                     undefined4 param_6,byte param_7)

{
  int local_8;
  
                    /* 0x12ef  7  SmackerSetupView */
  DAT_10007174 = param_1;
  if (param_2 != 0) {
    if (param_3 == 0) {
      local_8 = 0;
    }
    else {
      local_8 = param_3;
    }
    Ordinal_38(local_8);
  }
  *(undefined4 *)(DAT_10007174 + 0x28) = param_4;
  *(undefined4 *)(DAT_10007174 + 0x34) = param_5;
  *(undefined4 *)(DAT_10007174 + 0x38) = param_6;
  *(undefined4 *)(DAT_10007174 + 0x3c) = 0;
  if ((param_7 & 1) == 0) {
    if ((param_7 & 2) != 0) {
      *(uint *)(DAT_10007174 + 0x3c) = *(uint *)(DAT_10007174 + 0x3c) | 0x200000;
    }
  }
  else {
    *(uint *)(DAT_10007174 + 0x3c) = *(uint *)(DAT_10007174 + 0x3c) | 0x100000;
  }
  return;
}

/* ============================================================================
 * SmackerPlayAnimation @ 0x1000139d (file functions/0x1000139d.c) | exports: SmackerPlayAnimation (#5)
 * ============================================================================ */
undefined4
SmackerPlayAnimation
          (int *param_1,undefined4 param_2,undefined4 param_3,uint param_4,uint param_5,int param_6,
          int param_7,int param_8,int param_9)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  LPSTR pCVar7;
  char *pcVar8;
  char *pcVar9;
  int local_118;
  char local_114 [260];
  uint local_10;
  LPSTR local_c;
  char *local_8;
  
                    /* 0x139d  5  SmackerPlayAnimation */
  DAT_10007174 = param_1;
  param_1[8] = param_7;
  DAT_10007174[9] = param_8;
  DAT_10007174[0x10] = param_9;
  local_8 = (char *)RtGetString(DAT_10007174[2],param_2);
  local_c = (LPSTR)RtGetString(DAT_10007174[2],param_3);
  DebugStr(s_SmackerPlayAnimation_10006030);
  if (*local_c == '\0') {
    GetPrivateProfileStringA
              (s_G_Nome_Setup_10006070,s_Source_Directory_1000605c,&DAT_10006058,local_c,0x100,
               s_7thlevel_ini_10006048);
  }
  if (*local_c == '\0') {
    pcVar2 = (char *)RtGetSignonPath(DAT_10007174[2]);
    uVar4 = 0xffffffff;
    do {
      pcVar9 = pcVar2;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar2 = pcVar9 + -uVar4;
    pcVar9 = local_114;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar9 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar9 = pcVar9 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar9 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar9 = pcVar9 + 1;
    }
  }
  else {
    uVar4 = 0xffffffff;
    pCVar7 = local_c;
    do {
      pcVar2 = pCVar7;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar2 = pCVar7 + 1;
      cVar1 = *pCVar7;
      pCVar7 = pcVar2;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar2 = pcVar2 + -uVar4;
    pcVar9 = local_114;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar9 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar9 = pcVar9 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar9 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar9 = pcVar9 + 1;
    }
    iVar6 = -1;
    pCVar7 = local_c;
    do {
      pcVar2 = pCVar7;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      pcVar2 = pCVar7 + 1;
      cVar1 = *pCVar7;
      pCVar7 = pcVar2;
    } while (cVar1 != '\0');
    *(undefined2 *)(pcVar2 + -1) = DAT_10006080;
  }
  uVar4 = 0xffffffff;
  pcVar2 = local_8;
  do {
    pcVar9 = pcVar2;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar9 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar9;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  iVar6 = -1;
  pcVar2 = local_114;
  do {
    pcVar8 = pcVar2;
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    pcVar8 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar8;
  } while (cVar1 != '\0');
  pcVar2 = pcVar9 + -uVar4;
  pcVar9 = pcVar8 + -1;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar2;
    pcVar2 = pcVar2 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar9 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    pcVar9 = pcVar9 + 1;
  }
  local_10 = 0;
  if (((param_4 & 1) == 0) && (param_4 != 0)) {
    if ((param_4 & 2) != 0) {
      local_10 = 0x2000;
    }
    if ((param_4 & 4) != 0) {
      local_10 = local_10 | 0x4000;
    }
    if ((param_4 & 8) != 0) {
      local_10 = local_10 | 0x8000;
    }
    if ((param_4 & 0x10) != 0) {
      local_10 = local_10 | 0x10000;
    }
    if ((param_4 & 0x20) != 0) {
      local_10 = local_10 | 0x20000;
    }
    if ((param_4 & 0x40) != 0) {
      local_10 = local_10 | 0x40000;
    }
    if ((param_4 & 0x80) != 0) {
      local_10 = local_10 | 0x80000;
    }
  }
  else {
    local_10 = 0xfe000;
  }
  if (param_6 == 0) {
    local_118 = -1;
  }
  else {
    local_118 = param_6;
  }
  iVar6 = Ordinal_14(local_114,DAT_10007174[0xf] | local_10 | param_5,local_118);
  DAT_10007174[1] = iVar6;
  if (DAT_10007174[1] == 0) {
    DAT_10007174[6] = 0;
    uVar3 = 0;
  }
  else {
    iVar6 = Ordinal_2(DAT_10007174[4],DAT_10007174[10],*(undefined4 *)(DAT_10007174[1] + 4),
                      *(undefined4 *)(DAT_10007174[1] + 8),DAT_10007174[0xd],DAT_10007174[0xe]);
    *DAT_10007174 = iVar6;
    if (*DAT_10007174 == 0) {
      Ordinal_18(DAT_10007174[1]);
      DAT_10007174[6] = 0;
      uVar3 = 0;
    }
    else {
      Ordinal_23(DAT_10007174[1],
                 (uint)(*(int *)(*DAT_10007174 + 0x10) - *(int *)(DAT_10007174[1] + 4)) >> 1,
                 (uint)(*(int *)(*DAT_10007174 + 0x14) - *(int *)(DAT_10007174[1] + 8)) >> 1,
                 *(undefined4 *)(*DAT_10007174 + 0x18),*(undefined4 *)(*DAT_10007174 + 0x14),
                 *(undefined4 *)(*DAT_10007174 + 0x448),*(undefined1 *)*DAT_10007174);
      DAT_10007174[6] = 1;
      uVar3 = 1;
    }
  }
  return uVar3;
}

/* ============================================================================
 * FUN_1000171d @ 0x1000171d (file functions/0x1000171d.c)
 * ============================================================================ */
void FUN_1000171d(int param_1,undefined4 param_2)

{
  DAT_10007174 = param_1;
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  return;
}

/* ============================================================================
 * FUN_10001743 @ 0x10001743 (file functions/0x10001743.c)
 * ============================================================================ */
void FUN_10001743(int param_1)

{
  int iVar1;
  
  DAT_10007174 = param_1;
  if (*(int *)(param_1 + 0x18) != 0) {
    iVar1 = Ordinal_32(*(undefined4 *)(param_1 + 4));
    if (iVar1 == 0) {
      FUN_10001793();
    }
    else {
      Ordinal_31();
    }
  }
  return;
}

/* ============================================================================
 * FUN_10001793 @ 0x10001793 (file functions/0x10001793.c)
 * ============================================================================ */
void FUN_10001793(void)

{
  short sVar1;
  int iVar2;
  
  sVar1 = Ordinal_4(*DAT_10007174);
  if (sVar1 != 0) {
    if (*(int *)(DAT_10007174[1] + 0x68) != 0) {
      Ordinal_5(*DAT_10007174,DAT_10007174[1] + 0x6c,*(undefined4 *)(DAT_10007174[1] + 0x370));
      Ordinal_25(DAT_10007174[1],*DAT_10007174 + 0x3c,*(undefined4 *)(*DAT_10007174 + 0x2c),
                 *(undefined2 *)(*DAT_10007174 + 0x43c));
    }
    Ordinal_19(DAT_10007174[1]);
    do {
      iVar2 = Ordinal_28(DAT_10007174[1],*(undefined4 *)(*DAT_10007174 + 4));
      if (iVar2 == 0) break;
      sVar1 = Ordinal_3(*DAT_10007174,DAT_10007174[3],
                        -(int)(short)(*(uint *)(*DAT_10007174 + 0x20) >> 1),
                        -(int)(short)(*(uint *)(*DAT_10007174 + 0x24) >> 1),
                        *(undefined4 *)(DAT_10007174[1] + 0x380),
                        *(undefined4 *)(DAT_10007174[1] + 900),
                        *(undefined4 *)(DAT_10007174[1] + 0x388),
                        *(undefined4 *)(DAT_10007174[1] + 0x38c));
    } while (sVar1 == 0);
    if ((*(int *)(DAT_10007174[1] + 0xc) + -1 == *(int *)(DAT_10007174[1] + 0x374)) &&
       (DAT_10007174[0x10] == 0)) {
      FUN_10001935();
    }
    else {
      Ordinal_21(DAT_10007174[1]);
    }
  }
  return;
}

/* ============================================================================
 * FUN_10001935 @ 0x10001935 (file functions/0x10001935.c)
 * ============================================================================ */
void FUN_10001935(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 local_28 [9];
  undefined1 local_1f;
  int local_1e;
  
  DebugStr(s_LastSmackerFrame_10006084);
  if (*DAT_10007174 != 0) {
    Ordinal_6(*DAT_10007174);
  }
  *DAT_10007174 = 0;
  Ordinal_18(DAT_10007174[1]);
  DAT_10007174[1] = 0;
  DAT_10007174[6] = 0;
  if (DAT_10007174[8] != 0) {
    puVar2 = (undefined4 *)local_28;
    for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    *(undefined2 *)puVar2 = 0;
    local_28._2_4_ = DAT_10007174[8];
    local_1e = DAT_10007174[9];
    local_1f = 1;
    DAT_10007174[8] = 0;
    DAT_10007174[9] = 0;
    RtRunMsg(DAT_10007174[2],local_28);
  }
  return;
}

/* ============================================================================
 * SmackerSetScreenRes @ 0x10001a07 (file functions/0x10001a07.c) | exports: SmackerSetScreenRes (#6)
 * ============================================================================ */
undefined4 SmackerSetScreenRes(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 local_8;
  
                    /* 0x1a07  6  SmackerSetScreenRes */
  DAT_10007174 = param_1;
  if (param_4 == 0) {
    *(undefined4 *)(param_1 + 0x2c) = param_2;
    *(undefined4 *)(DAT_10007174 + 0x30) = param_3;
    local_8 = RtSetScreenRes(*(undefined4 *)(DAT_10007174 + 8),param_2,param_3,8);
  }
  else {
    local_8 = RtSetScreenRes(*(undefined4 *)(param_1 + 8),0,0,8);
  }
  return local_8;
}

/* ============================================================================
 * SmackerUnload @ 0x10001a86 (file functions/0x10001a86.c) | exports: SmackerUnload (#8)
 * ============================================================================ */
void SmackerUnload(int param_1)

{
                    /* 0x1a86  8  SmackerUnload */
  DAT_10007174 = param_1;
  DebugStr(s_SmackerUnload_10006098);
  if (*(int *)(DAT_10007174 + 0x18) != 0) {
    FUN_10001935();
  }
  return;
}

/* ============================================================================
 * SmackerMessageBox @ 0x10001ac1 (file functions/0x10001ac1.c) | exports: SmackerMessageBox (#1)
 * ============================================================================ */
void SmackerMessageBox(int param_1,undefined4 param_2,undefined4 param_3,UINT param_4)

{
  LPCSTR lpCaption;
  LPCSTR lpText;
  
                    /* 0x1ac1  1  SmackerMessageBox */
  DAT_10007174 = param_1;
  lpCaption = (LPCSTR)RtGetString(*(undefined4 *)(param_1 + 8),param_2);
  lpText = (LPCSTR)RtGetString(*(undefined4 *)(DAT_10007174 + 8),param_3);
  MessageBoxA((HWND)0x0,lpText,lpCaption,param_4);
  return;
}

/* ============================================================================
 * RTLIB32.DLL::RtGetHSL @ 0x10001b22 (file functions/0x10001b22.c)
 * ============================================================================ */
void RtGetHSL(void)

{
                    /* WARNING: Could not recover jumptable at 0x10001b22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtGetHSL();
  return;
}

/* ============================================================================
 * RTLIB32.DLL::RtGetDC @ 0x10001b28 (file functions/0x10001b28.c)
 * ============================================================================ */
void RtGetDC(void)

{
                    /* WARNING: Could not recover jumptable at 0x10001b28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtGetDC();
  return;
}

/* ============================================================================
 * RTLIB32.DLL::RtGetWindow @ 0x10001b2e (file functions/0x10001b2e.c)
 * ============================================================================ */
void RtGetWindow(void)

{
                    /* WARNING: Could not recover jumptable at 0x10001b2e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtGetWindow();
  return;
}

/* ============================================================================
 * RTLIB32.DLL::RtGetSignonPath @ 0x10001b34 (file functions/0x10001b34.c)
 * ============================================================================ */
void RtGetSignonPath(void)

{
                    /* WARNING: Could not recover jumptable at 0x10001b34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtGetSignonPath();
  return;
}

/* ============================================================================
 * RTLIB32.DLL::DebugStr @ 0x10001b3a (file functions/0x10001b3a.c)
 * ============================================================================ */
void DebugStr(void)

{
                    /* WARNING: Could not recover jumptable at 0x10001b3a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DebugStr();
  return;
}

/* ============================================================================
 * RTLIB32.DLL::RtGetString @ 0x10001b40 (file functions/0x10001b40.c)
 * ============================================================================ */
void RtGetString(void)

{
                    /* WARNING: Could not recover jumptable at 0x10001b40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtGetString();
  return;
}

/* ============================================================================
 * RTLIB32.DLL::RtRunMsg @ 0x10001b46 (file functions/0x10001b46.c)
 * ============================================================================ */
void RtRunMsg(void)

{
                    /* WARNING: Could not recover jumptable at 0x10001b46. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtRunMsg();
  return;
}

/* ============================================================================
 * RTLIB32.DLL::RtSetScreenRes @ 0x10001b4c (file functions/0x10001b4c.c)
 * ============================================================================ */
void RtSetScreenRes(void)

{
                    /* WARNING: Could not recover jumptable at 0x10001b4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtSetScreenRes();
  return;
}

/* ============================================================================
 * __CRT_INIT@12 @ 0x10001b60 (file functions/0x10001b60.c)
 * ============================================================================ */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __CRT_INIT@12
   
   Library: Visual Studio 1998 Release */

undefined4 __CRT_INIT_12(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 != 1) {
    if (param_2 != 0) {
      if (param_2 == 3) {
        __freeptd((_ptiddata)0x0);
      }
      return 1;
    }
    if (DAT_100060a8 < 1) {
      return 0;
    }
    DAT_100060a8 = DAT_100060a8 + -1;
    if (DAT_100060fc == 0) {
      __cexit();
    }
    __ioterm();
    __mtterm();
    __heap_term();
    return 1;
  }
  DAT_100060c4 = GetVersion();
  if (DAT_100060bc == 0) {
    if (((char)DAT_100060c4 == '\x03') && ((DAT_100060c4 & 0x80000000) != 0)) {
      FUN_10002bc0(2);
    }
    hModule = GetModuleHandleA("kernel32.dll");
    if (hModule != (HMODULE)0x0) {
      pFVar1 = GetProcAddress(hModule,"IsTNT");
      if (pFVar1 != (FARPROC)0x0) {
        FUN_10002bc0(1);
      }
    }
  }
  iVar2 = __heap_init();
  if (iVar2 == 0) {
    return 0;
  }
  _DAT_100060d0 = DAT_100060c4 >> 8 & 0xff;
  _DAT_100060cc = DAT_100060c4 & 0xff;
  _DAT_100060c8 = _DAT_100060cc * 0x100 + _DAT_100060d0;
  DAT_100060c4 = DAT_100060c4 >> 0x10;
  iVar2 = __mtinit();
  if (iVar2 == 0) {
    __heap_term();
    return 0;
  }
  DAT_10008414 = GetCommandLineA();
  DAT_100060ac = ___crtGetEnvironmentStringsA();
  if ((DAT_10008414 == (LPSTR)0x0) || (DAT_100060ac == (LPVOID)0x0)) {
    __mtterm();
    __heap_term();
    return 0;
  }
  __ioinit();
  ___initmbctable();
  __setargv();
  __setenvp();
  __cinit(unaff_retaddr);
  DAT_100060a8 = DAT_100060a8 + 1;
  return 1;
}

/* ============================================================================
 * entry @ 0x10001cc0 (file functions/0x10001cc0.c)
 * ============================================================================ */
int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 1;
  if ((param_2 == 0) && (DAT_100060a8 == 0)) {
    return 0;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_10008418 != (code *)0x0) {
      iVar1 = (*DAT_10008418)(param_1,param_2,param_3);
    }
    if ((iVar1 == 0) || (iVar1 = __CRT_INIT_12(param_1,param_2), iVar1 == 0)) {
      return 0;
    }
  }
  iVar1 = FUN_100011a4(param_1);
  if ((param_2 == 1) && (iVar1 == 0)) {
    __CRT_INIT_12(param_1,0);
  }
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = __CRT_INIT_12(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_10008418 != (code *)0x0)) {
      iVar1 = (*DAT_10008418)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}

/* ============================================================================
 * __amsg_exit @ 0x10001d80 (file functions/0x10001d80.c)
 * ============================================================================ */
/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_100060b8 == 1) || ((DAT_100060b8 == 0 && (DAT_100060bc == 1)))) {
    __FF_MSGBANNER();
  }
  __NMSG_WRITE(param_1);
  (*(code *)PTR___exit_100060b4)(0xff);
  return;
}

/* ============================================================================
 * __cinit @ 0x10001dc0 (file functions/0x10001dc0.c)
 * ============================================================================ */
/* Library Function - Single Match
    __cinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __cinit(int param_1)

{
  int iVar1;
  
  if (DAT_10008410 != (code *)0x0) {
    (*DAT_10008410)();
  }
  __initterm((undefined4 *)&DAT_10006008,(undefined4 *)&DAT_10006010);
  iVar1 = __initterm((undefined4 *)&DAT_10006000,(undefined4 *)&DAT_10006004);
  return iVar1;
}

/* ============================================================================
 * __exit @ 0x10001df0 (file functions/0x10001df0.c)
 * ============================================================================ */
/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __exit(int _Code)

{
  doexit(_Code,1,0);
  return;
}

/* ============================================================================
 * __cexit @ 0x10001e10 (file functions/0x10001e10.c)
 * ============================================================================ */
/* Library Function - Single Match
    __cexit
   
   Library: Visual Studio 1998 Release */

void __cdecl __cexit(void)

{
  doexit(0,0,1);
  return;
}

/* ============================================================================
 * doexit @ 0x10001e20 (file functions/0x10001e20.c)
 * ============================================================================ */
/* Library Function - Single Match
    _doexit
   
   Library: Visual Studio 1998 Release */

void __cdecl doexit(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  FID_conflict___lockexit();
  if (DAT_10006100 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_100060fc = 1;
  DAT_100060f8 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_1000840c != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_10008408 + -4), DAT_1000840c <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_1000840c <= puVar1);
    }
    __initterm((undefined4 *)&DAT_10006014,(undefined4 *)&DAT_1000601c);
  }
  __initterm((undefined4 *)&DAT_10006020,(undefined4 *)&DAT_10006024);
  if (param_3 == 0) {
    DAT_10006100 = 1;
                    /* WARNING: Subroutine does not return */
    ExitProcess(param_1);
  }
  FID_conflict___lockexit();
  return;
}

/* ============================================================================
 * FID_conflict:__lockexit @ 0x10001ee0 (file functions/0x10001ee0.c)
 * ============================================================================ */
/* Library Function - Multiple Matches With Different Base Names
    __lockexit
    __unlockexit
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lockexit(void)

{
  __lock(0xd);
  return;
}

/* ============================================================================
 * FID_conflict:__lockexit @ 0x10001ef0 (file functions/0x10001ef0.c)
 * ============================================================================ */
/* Library Function - Multiple Matches With Different Base Names
    __lockexit
    __unlockexit
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lockexit(void)

{
  FUN_10002f20(0xd);
  return;
}

/* ============================================================================
 * __initterm @ 0x10001f00 (file functions/0x10001f00.c)
 * ============================================================================ */
/* Library Function - Single Match
    __initterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __initterm(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}

/* ============================================================================
 * __mtinit @ 0x10001f20 (file functions/0x10001f20.c)
 * ============================================================================ */
/* Library Function - Single Match
    __mtinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinit(void)

{
  _ptiddata _Ptd;
  BOOL BVar1;
  DWORD DVar2;
  pthreadlocinfo unaff_ESI;
  
  __mtinitlocks();
  DAT_10006104 = TlsAlloc();
  if (DAT_10006104 == 0xffffffff) {
    return 0;
  }
  _Ptd = _calloc(1,0x74);
  if (_Ptd != (_ptiddata)0x0) {
    BVar1 = TlsSetValue(DAT_10006104,_Ptd);
    if (BVar1 != 0) {
      __initptd(_Ptd,unaff_ESI);
      DVar2 = GetCurrentThreadId();
      _Ptd->_tid = DVar2;
      _Ptd->_thandle = 0xffffffff;
      return 1;
    }
  }
  return 0;
}

/* ============================================================================
 * __mtterm @ 0x10001f80 (file functions/0x10001f80.c)
 * ============================================================================ */
/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_10006104 != 0xffffffff) {
    TlsFree(DAT_10006104);
    DAT_10006104 = 0xffffffff;
  }
  return;
}

/* ============================================================================
 * __initptd @ 0x10001fb0 (file functions/0x10001fb0.c)
 * ============================================================================ */
/* Library Function - Single Match
    __initptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __initptd(_ptiddata _Ptd,pthreadlocinfo _Locale)

{
  *(undefined **)(_Ptd->_con_ch_buf + 4) = &DAT_100064b0;
  _Ptd->_holdrand = 1;
  return;
}

/* ============================================================================
 * __getptd @ 0x10001fd0 (file functions/0x10001fd0.c)
 * ============================================================================ */
/* Library Function - Single Match
    __getptd
   
   Library: Visual Studio 1998 Release */

_ptiddata __cdecl __getptd(void)

{
  DWORD dwErrCode;
  _ptiddata _Ptd;
  BOOL BVar1;
  DWORD DVar2;
  pthreadlocinfo unaff_EDI;
  
  dwErrCode = GetLastError();
  _Ptd = TlsGetValue(DAT_10006104);
  if (_Ptd == (_ptiddata)0x0) {
    _Ptd = _calloc(1,0x74);
    if (_Ptd != (_ptiddata)0x0) {
      BVar1 = TlsSetValue(DAT_10006104,_Ptd);
      if (BVar1 != 0) {
        __initptd(_Ptd,unaff_EDI);
        DVar2 = GetCurrentThreadId();
        _Ptd->_tid = DVar2;
        _Ptd->_thandle = 0xffffffff;
        goto LAB_10002033;
      }
    }
    __amsg_exit(0x10);
  }
LAB_10002033:
  SetLastError(dwErrCode);
  return _Ptd;
}

/* ============================================================================
 * __freeptd @ 0x10002040 (file functions/0x10002040.c)
 * ============================================================================ */
/* Library Function - Single Match
    __freeptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __freeptd(_ptiddata _Ptd)

{
  if (DAT_10006104 == 0xffffffff) {
    return;
  }
  if ((_Ptd != (_ptiddata)0x0) || (_Ptd = TlsGetValue(DAT_10006104), _Ptd != (_ptiddata)0x0)) {
    if (_Ptd->_errmsg != (char *)0x0) {
      _free(_Ptd->_errmsg);
    }
    if (_Ptd->_werrmsg != (wchar_t *)0x0) {
      _free(_Ptd->_werrmsg);
    }
    if (_Ptd->_wnamebuf0 != (wchar_t *)0x0) {
      _free(_Ptd->_wnamebuf0);
    }
    if (_Ptd->_wnamebuf1 != (wchar_t *)0x0) {
      _free(_Ptd->_wnamebuf1);
    }
    if (_Ptd->_wasctimebuf != (wchar_t *)0x0) {
      _free(_Ptd->_wasctimebuf);
    }
    if (_Ptd->_gmtimebuf != (void *)0x0) {
      _free(_Ptd->_gmtimebuf);
    }
    _free(_Ptd);
  }
  TlsSetValue(DAT_10006104,(LPVOID)0x0);
  return;
}

/* ============================================================================
 * __heap_init @ 0x100020f0 (file functions/0x100020f0.c)
 * ============================================================================ */
/* Library Function - Single Match
    __heap_init
   
   Library: Visual Studio 1998 Release */

int __cdecl __heap_init(void)

{
  undefined **ppuVar1;
  
  DAT_10008404 = HeapCreate(0,0x1000,0);
  if (DAT_10008404 == (HANDLE)0x0) {
    return 0;
  }
  ppuVar1 = ___sbh_new_region();
  if (ppuVar1 == (undefined **)0x0) {
    HeapDestroy(DAT_10008404);
    return 0;
  }
  return 1;
}

/* ============================================================================
 * __heap_term @ 0x10002130 (file functions/0x10002130.c)
 * ============================================================================ */
/* Library Function - Single Match
    __heap_term
   
   Library: Visual Studio 1998 Release */

void __cdecl __heap_term(void)

{
  undefined **ppuVar1;
  
  ppuVar1 = &PTR_LOOP_10006538;
  do {
    if (ppuVar1[0x204] != (undefined *)0x0) {
      VirtualFree(ppuVar1[0x204],0,0x8000);
    }
    ppuVar1 = (undefined **)*ppuVar1;
  } while (ppuVar1 != &PTR_LOOP_10006538);
  HeapDestroy(DAT_10008404);
  return;
}

/* ============================================================================
 * __ioinit @ 0x10002170 (file functions/0x10002170.c)
 * ============================================================================ */
/* Library Function - Single Match
    __ioinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __ioinit(void)

{
  undefined4 *puVar1;
  DWORD DVar2;
  HANDLE hFile;
  UINT *pUVar3;
  UINT UVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  _STARTUPINFOA local_44;
  
  puVar1 = _malloc(0x480);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_10008400 = 0x20;
  DAT_10008300 = puVar1;
  if (puVar1 < puVar1 + 0x120) {
    do {
      *(undefined1 *)(puVar1 + 1) = 0;
      puVar5 = puVar1 + 9;
      *puVar1 = 0xffffffff;
      *(undefined1 *)((int)puVar1 + 5) = 10;
      puVar1[2] = 0;
      puVar1 = puVar5;
    } while (puVar5 < DAT_10008300 + 0x120);
  }
  GetStartupInfoA(&local_44);
  if ((local_44.cbReserved2 != 0) && ((UINT *)local_44.lpReserved2 != (UINT *)0x0)) {
    UVar4 = *(UINT *)local_44.lpReserved2;
    pUVar3 = (UINT *)((int)local_44.lpReserved2 + 4);
    pbVar6 = (byte *)(UVar4 + (int)pUVar3);
    if (0x7ff < (int)UVar4) {
      UVar4 = 0x800;
    }
    if ((int)DAT_10008400 < (int)UVar4) {
      piVar8 = &DAT_10008304;
      do {
        puVar1 = _malloc(0x480);
        if (puVar1 == (undefined4 *)0x0) {
          UVar4 = DAT_10008400;
          break;
        }
        *piVar8 = (int)puVar1;
        DAT_10008400 = DAT_10008400 + 0x20;
        if (puVar1 < puVar1 + 0x120) {
          do {
            *(undefined1 *)(puVar1 + 1) = 0;
            puVar5 = puVar1 + 9;
            *puVar1 = 0xffffffff;
            *(undefined1 *)((int)puVar1 + 5) = 10;
            puVar1[2] = 0;
            puVar1 = puVar5;
          } while (puVar5 < (undefined4 *)(*piVar8 + 0x480));
        }
        piVar8 = piVar8 + 1;
      } while ((int)DAT_10008400 < (int)UVar4);
    }
    uVar9 = 0;
    if (0 < (int)UVar4) {
      do {
        if (((*(HANDLE *)pbVar6 != (HANDLE)0xffffffff) && ((*pUVar3 & 1) != 0)) &&
           (((*pUVar3 & 8) != 0 || (DVar2 = GetFileType(*(HANDLE *)pbVar6), DVar2 != 0)))) {
          puVar1 = (undefined4 *)
                   ((uVar9 & 0x1f) * 0x24 +
                   *(int *)((int)&DAT_10008300 + ((int)(uVar9 & 0xffffffe7) >> 3)));
          *puVar1 = *(undefined4 *)pbVar6;
          *(byte *)(puVar1 + 1) = (byte)*pUVar3;
        }
        uVar9 = uVar9 + 1;
        pUVar3 = (UINT *)((int)pUVar3 + 1);
        pbVar6 = pbVar6 + 4;
      } while ((int)uVar9 < (int)UVar4);
    }
  }
  iVar7 = 0;
  iVar10 = 0;
  do {
    piVar8 = (int *)((int)DAT_10008300 + iVar7);
    if (*piVar8 == -1) {
      DVar2 = 0xfffffff6;
      *(undefined1 *)(piVar8 + 1) = 0x81;
      if (iVar7 != 0) {
        DVar2 = (iVar10 == 1) - 0xc;
      }
      hFile = GetStdHandle(DVar2);
      if ((hFile == (HANDLE)0xffffffff) || (DVar2 = GetFileType(hFile), DVar2 == 0)) {
        *(byte *)(piVar8 + 1) = *(byte *)(piVar8 + 1) | 0x40;
      }
      else {
        *piVar8 = (int)hFile;
        if ((DVar2 & 0xff) == 2) {
          *(byte *)(piVar8 + 1) = *(byte *)(piVar8 + 1) | 0x40;
        }
        else if ((DVar2 & 0xff) == 3) {
          *(byte *)(piVar8 + 1) = *(byte *)(piVar8 + 1) | 8;
        }
      }
    }
    else {
      *(byte *)(piVar8 + 1) = *(byte *)(piVar8 + 1) | 0x80;
    }
    iVar7 = iVar7 + 0x24;
    iVar10 = iVar10 + 1;
  } while (iVar7 < 0x6c);
  UVar4 = SetHandleCount(DAT_10008400);
  return UVar4;
}

/* ============================================================================
 * __ioterm @ 0x10002350 (file functions/0x10002350.c)
 * ============================================================================ */
/* Library Function - Single Match
    __ioterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __ioterm(void)

{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = &DAT_10008300;
  do {
    uVar1 = *puVar2;
    if (uVar1 != 0) {
      if (uVar1 < uVar1 + 0x480) {
        do {
          if (*(int *)(uVar1 + 8) != 0) {
            DeleteCriticalSection((LPCRITICAL_SECTION)(uVar1 + 0xc));
          }
          uVar1 = uVar1 + 0x24;
        } while (uVar1 < *puVar2 + 0x480);
      }
      _free((void *)*puVar2);
    }
    puVar2 = puVar2 + 1;
  } while (puVar2 < &DAT_10008400);
  return;
}

/* ============================================================================
 * __setenvp @ 0x100023b0 (file functions/0x100023b0.c)
 * ============================================================================ */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setenvp
   
   Library: Visual Studio 1998 Release */

int __cdecl __setenvp(void)

{
  char cVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int extraout_EAX;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  
  iVar8 = 0;
  cVar1 = *DAT_100060ac;
  pcVar7 = DAT_100060ac;
  while (cVar1 != '\0') {
    if (*pcVar7 != '=') {
      iVar8 = iVar8 + 1;
    }
    uVar4 = 0xffffffff;
    pcVar10 = pcVar7;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    pcVar7 = pcVar7 + ~uVar4;
    cVar1 = *pcVar7;
  }
  puVar2 = _malloc(iVar8 * 4 + 4);
  _DAT_100060e0 = puVar2;
  if (puVar2 == (undefined4 *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = *DAT_100060ac;
  pcVar7 = DAT_100060ac;
  do {
    if (cVar1 == '\0') {
      _free(DAT_100060ac);
      DAT_100060ac = (char *)0x0;
      *puVar2 = 0;
      return extraout_EAX;
    }
    uVar4 = 0xffffffff;
    pcVar10 = pcVar7;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    if (*pcVar7 != '=') {
      pvVar3 = _malloc(~uVar4);
      *puVar2 = pvVar3;
      if (pvVar3 == (void *)0x0) {
        __amsg_exit(9);
      }
      uVar5 = 0xffffffff;
      pcVar10 = pcVar7;
      do {
        pcVar9 = pcVar10;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar9 = pcVar10 + 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar9;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      pcVar10 = (char *)*puVar2;
      puVar2 = puVar2 + 1;
      pcVar9 = pcVar9 + -uVar5;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar10 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        pcVar10 = pcVar10 + 1;
      }
    }
    pcVar7 = pcVar7 + ~uVar4;
    cVar1 = *pcVar7;
  } while( true );
}

/* ============================================================================
 * __setargv @ 0x100024a0 (file functions/0x100024a0.c)
 * ============================================================================ */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setargv
   
   Library: Visual Studio 1998 Release */

int __cdecl __setargv(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_8;
  int local_4;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_10007178,0x104);
  _DAT_100060f0 = &DAT_10007178;
  pbVar2 = &DAT_10007178;
  if (*DAT_10008414 != 0) {
    pbVar2 = DAT_10008414;
  }
  parse_cmdline(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = _malloc(local_8 * 4 + local_4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  parse_cmdline(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_100060d8 = puVar1;
  _DAT_100060d4 = local_8 + -1;
  return local_8 + -1;
}

/* ============================================================================
 * parse_cmdline @ 0x10002540 (file functions/0x10002540.c)
 * ============================================================================ */
/* Library Function - Single Match
    _parse_cmdline
   
   Library: Visual Studio 1998 Release */

void __cdecl
parse_cmdline(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  
  *param_5 = 0;
  *param_4 = 1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_3;
    param_2 = param_2 + 1;
  }
  if (*param_1 == 0x22) {
    pbVar6 = param_1 + 1;
    bVar1 = *pbVar6;
    while ((bVar1 != 0x22 && (*pbVar6 != 0))) {
      if (((*(byte *)((int)&DAT_10006138 + *pbVar6 + 1) & 4) != 0) &&
         (*param_5 = *param_5 + 1, param_3 != (byte *)0x0)) {
        bVar1 = *pbVar6;
        pbVar6 = pbVar6 + 1;
        *param_3 = bVar1;
        param_3 = param_3 + 1;
      }
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *pbVar6;
        param_3 = param_3 + 1;
      }
      pbVar6 = pbVar6 + 1;
      bVar1 = *pbVar6;
    }
    *param_5 = *param_5 + 1;
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    if (*pbVar6 == 0x22) {
      pbVar6 = pbVar6 + 1;
    }
  }
  else {
    do {
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *param_1;
        param_3 = param_3 + 1;
      }
      bVar1 = *param_1;
      pbVar6 = param_1 + 1;
      if ((*(byte *)((int)&DAT_10006138 + bVar1 + 1) & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar6;
          param_3 = param_3 + 1;
        }
        pbVar6 = param_1 + 2;
      }
      if (bVar1 == 0x20) break;
      if (bVar1 == 0) goto LAB_100025b0;
      param_1 = pbVar6;
    } while (bVar1 != 9);
    if (bVar1 == 0) {
LAB_100025b0:
      pbVar6 = pbVar6 + -1;
    }
    else if (param_3 != (byte *)0x0) {
      param_3[-1] = 0;
    }
  }
  bVar3 = false;
  while (*pbVar6 != 0) {
    for (; (*pbVar6 == 0x20 || (*pbVar6 == 9)); pbVar6 = pbVar6 + 1) {
    }
    if (*pbVar6 == 0) break;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_3;
      param_2 = param_2 + 1;
    }
    *param_4 = *param_4 + 1;
    while( true ) {
      bVar2 = true;
      uVar5 = 0;
      bVar1 = *pbVar6;
      while (bVar1 == 0x5c) {
        pbVar6 = pbVar6 + 1;
        uVar5 = uVar5 + 1;
        bVar1 = *pbVar6;
      }
      if (*pbVar6 == 0x22) {
        if ((uVar5 & 1) == 0) {
          if ((bVar3) && (pbVar6[1] == 0x22)) {
            pbVar6 = pbVar6 + 1;
          }
          else {
            bVar2 = false;
          }
          bVar3 = !bVar3;
        }
        uVar5 = uVar5 >> 1;
      }
      while (uVar5 != 0) {
        uVar5 = uVar5 - 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = 0x5c;
          param_3 = param_3 + 1;
        }
        *param_5 = *param_5 + 1;
      }
      bVar1 = *pbVar6;
      if ((bVar1 == 0) || ((!bVar3 && ((bVar1 == 0x20 || (bVar1 == 9)))))) break;
      if (bVar2) {
        if (param_3 == (byte *)0x0) {
          if ((*(byte *)((int)&DAT_10006138 + bVar1 + 1) & 4) != 0) {
            pbVar6 = pbVar6 + 1;
            *param_5 = *param_5 + 1;
          }
          *param_5 = *param_5 + 1;
          goto LAB_100026df;
        }
        pbVar4 = param_3;
        if ((*(byte *)((int)&DAT_10006138 + bVar1 + 1) & 4) != 0) {
          *param_3 = bVar1;
          pbVar6 = pbVar6 + 1;
          pbVar4 = param_3 + 1;
          *param_5 = *param_5 + 1;
        }
        bVar1 = *pbVar6;
        param_3 = pbVar4 + 1;
        pbVar6 = pbVar6 + 1;
        *pbVar4 = bVar1;
        *param_5 = *param_5 + 1;
      }
      else {
LAB_100026df:
        pbVar6 = pbVar6 + 1;
      }
    }
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    *param_5 = *param_5 + 1;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  *param_4 = *param_4 + 1;
  return;
}

/* ============================================================================
 * __setmbcp @ 0x10002710 (file functions/0x10002710.c)
 * ============================================================================ */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setmbcp
   
   Library: Visual Studio 1998 Release */

int __cdecl __setmbcp(int _CodePage)

{
  byte *pbVar1;
  byte bVar2;
  UINT CodePage;
  UINT *pUVar3;
  BOOL BVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  BYTE *pBVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  int local_18;
  _cpinfo local_14;
  
  __lock(0x19);
  CodePage = getSystemCP(_CodePage);
  if (DAT_1000623c == CodePage) {
    FUN_10002f20(0x19);
    return 0;
  }
  if (CodePage == 0) {
    setSBCS();
    FUN_10002f20(0x19);
    return 0;
  }
  local_18 = 0;
  pUVar3 = &DAT_10006260;
  do {
    if (*pUVar3 == CodePage) {
      uVar5 = 0;
      puVar10 = &DAT_10006138;
      for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = 0;
      do {
        pbVar9 = &DAT_10006270 + (local_18 * 6 + uVar5) * 8;
        bVar2 = *pbVar9;
        while ((bVar2 != 0 && (pbVar9[1] != 0))) {
          uVar7 = (uint)*pbVar9;
          if (uVar7 <= pbVar9[1]) {
            bVar2 = (&DAT_10006258)[uVar5];
            do {
              pbVar1 = (byte *)((int)&DAT_10006138 + uVar7 + 1);
              *pbVar1 = *pbVar1 | bVar2;
              uVar7 = uVar7 + 1;
            } while (uVar7 <= pbVar9[1]);
          }
          pbVar9 = pbVar9 + 2;
          bVar2 = *pbVar9;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < 4);
      DAT_1000623c = CodePage;
      _DAT_10006240 = _CPtoLCID(CodePage);
      DAT_1000624c = *(undefined4 *)(&DAT_10006268 + local_18 * 0x30);
      DAT_10006248 = *(undefined4 *)(&DAT_10006264 + local_18 * 0x30);
      DAT_10006250 = *(undefined4 *)(local_18 * 0x30 + 0x1000626c);
      FUN_10002f20(0x19);
      return 0;
    }
    pUVar3 = pUVar3 + 0xc;
    local_18 = local_18 + 1;
  } while (pUVar3 < &DAT_10006350);
  BVar4 = GetCPInfo(CodePage,&local_14);
  if (BVar4 != 1) {
    if (DAT_10006254 == 0) {
      FUN_10002f20(0x19);
      return -1;
    }
    setSBCS();
    FUN_10002f20(0x19);
    return 0;
  }
  puVar10 = &DAT_10006138;
  for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar10 = 0;
    puVar10 = puVar10 + 1;
  }
  *(undefined1 *)puVar10 = 0;
  if (local_14.MaxCharSize < 2) {
    _DAT_10006240 = 0;
    DAT_1000623c = 0;
  }
  else {
    pBVar8 = local_14.LeadByte;
    while ((local_14.LeadByte[0] != 0 && (pBVar8[1] != 0))) {
      uVar5 = (uint)*pBVar8;
      if (uVar5 <= pBVar8[1]) {
        do {
          pbVar9 = (byte *)((int)&DAT_10006138 + uVar5 + 1);
          *pbVar9 = *pbVar9 | 4;
          uVar5 = uVar5 + 1;
        } while (uVar5 <= pBVar8[1]);
      }
      pBVar8 = pBVar8 + 2;
      local_14.LeadByte[0] = *pBVar8;
    }
    uVar5 = 1;
    do {
      pbVar9 = (byte *)((int)&DAT_10006138 + uVar5 + 1);
      *pbVar9 = *pbVar9 | 8;
      uVar5 = uVar5 + 1;
    } while (uVar5 < 0xff);
    DAT_1000623c = CodePage;
    _DAT_10006240 = _CPtoLCID(CodePage);
  }
  DAT_10006248 = 0;
  DAT_1000624c = 0;
  DAT_10006250 = 0;
  FUN_10002f20(0x19);
  return 0;
}

/* ============================================================================
 * getSystemCP @ 0x10002940 (file functions/0x10002940.c)
 * ============================================================================ */
/* Library Function - Single Match
    _getSystemCP
   
   Library: Visual Studio 1998 Release */

int __cdecl getSystemCP(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_10006254 = 1;
                    /* WARNING: Could not recover jumptable at 0x1000295d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_10006254 = 1;
                    /* WARNING: Could not recover jumptable at 0x10002972. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_10006d70;
  }
  DAT_10006254 = (uint)bVar2;
  return param_1;
}

/* ============================================================================
 * _CPtoLCID @ 0x10002990 (file functions/0x10002990.c)
 * ============================================================================ */
/* Library Function - Single Match
    _CPtoLCID
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl _CPtoLCID(undefined4 param_1)

{
  switch(param_1) {
  case 0x3a4:
    return 0x411;
  default:
    return 0;
  case 0x3a8:
    return 0x804;
  case 0x3b5:
    return 0x412;
  case 0x3b6:
    return 0x404;
  }
}

/* ============================================================================
 * setSBCS @ 0x100029f0 (file functions/0x100029f0.c)
 * ============================================================================ */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _setSBCS
   
   Library: Visual Studio 1998 Release */

void __cdecl setSBCS(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_10006138;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_10006248 = 0;
  DAT_1000623c = 0;
  _DAT_10006240 = 0;
  DAT_1000624c = 0;
  DAT_10006250 = 0;
  return;
}

/* ============================================================================
 * ___initmbctable @ 0x10002a20 (file functions/0x10002a20.c)
 * ============================================================================ */
/* Library Function - Single Match
    ___initmbctable
   
   Library: Visual Studio 1998 Release */

void ___initmbctable(void)

{
  __setmbcp(-3);
  return;
}

/* ============================================================================
 * ___crtGetEnvironmentStringsA @ 0x10002a30 (file functions/0x10002a30.c)
 * ============================================================================ */
/* Library Function - Single Match
    ___crtGetEnvironmentStringsA
   
   Library: Visual Studio 1998 Release */

LPVOID __cdecl ___crtGetEnvironmentStringsA(void)

{
  char cVar1;
  WCHAR WVar2;
  size_t _Size;
  LPSTR lpMultiByteStr;
  CHAR *pCVar3;
  uint uVar4;
  LPCH pCVar5;
  char *pcVar7;
  char *pcVar6;
  WCHAR *pWVar9;
  WCHAR *pWVar8;
  int iVar10;
  LPCH pCVar11;
  LPWCH lpWideCharStr;
  CHAR *pCVar12;
  
  pCVar5 = (LPCH)0x0;
  lpWideCharStr = (LPWCH)0x0;
  if (DAT_10006354 == 0) {
    lpWideCharStr = GetEnvironmentStringsW();
    if (lpWideCharStr == (LPWCH)0x0) {
      pCVar5 = GetEnvironmentStrings();
      if (pCVar5 == (LPCH)0x0) {
        return (LPVOID)0x0;
      }
      DAT_10006354 = 2;
    }
    else {
      DAT_10006354 = 1;
    }
  }
  if (DAT_10006354 != 1) {
    if (DAT_10006354 != 2) {
      return (LPVOID)0x0;
    }
    if ((pCVar5 == (LPCH)0x0) && (pCVar5 = GetEnvironmentStrings(), pCVar5 == (LPCH)0x0)) {
      return (LPVOID)0x0;
    }
    cVar1 = *pCVar5;
    pcVar6 = pCVar5;
    while (cVar1 != '\0') {
      do {
        pcVar7 = pcVar6;
        pcVar6 = pcVar7 + 1;
      } while (*pcVar6 != '\0');
      pcVar6 = pcVar7 + 2;
      cVar1 = *pcVar6;
    }
    pcVar6 = pcVar6 + (1 - (int)pCVar5);
    pCVar3 = _malloc((size_t)pcVar6);
    if (pCVar3 == (CHAR *)0x0) {
      FreeEnvironmentStringsA(pCVar5);
      return (LPVOID)0x0;
    }
    pCVar11 = pCVar5;
    pCVar12 = pCVar3;
    for (uVar4 = (uint)pcVar6 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pCVar12 = *(undefined4 *)pCVar11;
      pCVar11 = pCVar11 + 4;
      pCVar12 = pCVar12 + 4;
    }
    for (uVar4 = (uint)pcVar6 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pCVar12 = *pCVar11;
      pCVar11 = pCVar11 + 1;
      pCVar12 = pCVar12 + 1;
    }
    FreeEnvironmentStringsA(pCVar5);
    return pCVar3;
  }
  if ((lpWideCharStr == (LPWCH)0x0) &&
     (lpWideCharStr = GetEnvironmentStringsW(), lpWideCharStr == (LPWCH)0x0)) {
    return (LPVOID)0x0;
  }
  WVar2 = *lpWideCharStr;
  pWVar8 = lpWideCharStr;
  while (WVar2 != L'\0') {
    do {
      pWVar9 = pWVar8;
      pWVar8 = pWVar9 + 1;
    } while (*pWVar8 != L'\0');
    pWVar8 = pWVar9 + 2;
    WVar2 = *pWVar8;
  }
  iVar10 = ((int)pWVar8 - (int)lpWideCharStr >> 1) + 1;
  _Size = WideCharToMultiByte(0,0,lpWideCharStr,iVar10,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
  if ((_Size == 0) || (lpMultiByteStr = _malloc(_Size), lpMultiByteStr == (LPSTR)0x0)) {
    FreeEnvironmentStringsW(lpWideCharStr);
    return (LPVOID)0x0;
  }
  iVar10 = WideCharToMultiByte(0,0,lpWideCharStr,iVar10,lpMultiByteStr,_Size,(LPCSTR)0x0,(LPBOOL)0x0
                              );
  if (iVar10 == 0) {
    _free(lpMultiByteStr);
    lpMultiByteStr = (LPSTR)0x0;
  }
  FreeEnvironmentStringsW(lpWideCharStr);
  return lpMultiByteStr;
}

/* ============================================================================
 * FUN_10002bc0 @ 0x10002bc0 (file functions/0x10002bc0.c)
 * ============================================================================ */
void __cdecl FUN_10002bc0(undefined4 param_1)

{
  DAT_100060bc = param_1;
  return;
}

/* ============================================================================
 * __FF_MSGBANNER @ 0x10002bd0 (file functions/0x10002bd0.c)
 * ============================================================================ */
/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_100060b8 == 1) || ((DAT_100060b8 == 0 && (DAT_100060bc == 1)))) {
    __NMSG_WRITE(0xfc);
    if (DAT_100063e8 != (code *)0x0) {
      (*DAT_100063e8)();
    }
    __NMSG_WRITE(0xff);
  }
  return;
}

/* ============================================================================
 * __NMSG_WRITE @ 0x10002c10 (file functions/0x10002c10.c)
 * ============================================================================ */
/* Library Function - Single Match
    __NMSG_WRITE
   
   Library: Visual Studio 1998 Release */

void __cdecl __NMSG_WRITE(int param_1)

{
  char cVar1;
  int *piVar2;
  DWORD DVar3;
  HANDLE hFile;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  CHAR *pCVar10;
  char *pcVar11;
  DWORD local_1a8;
  char local_1a4 [100];
  char acStack_140 [60];
  CHAR local_104 [260];
  
  iVar4 = 0;
  piVar2 = &DAT_10006358;
  do {
    if (*piVar2 == param_1) break;
    piVar2 = piVar2 + 2;
    iVar4 = iVar4 + 1;
  } while (piVar2 < &DAT_100063e8);
  if ((&DAT_10006358)[iVar4 * 2] == param_1) {
    if ((DAT_100060b8 == 1) || ((DAT_100060b8 == 0 && (DAT_100060bc == 1)))) {
      if ((DAT_10008300 == 0) ||
         (hFile = *(HANDLE *)(DAT_10008300 + 0x48), hFile == (HANDLE)0xffffffff)) {
        hFile = GetStdHandle(0xfffffff4);
      }
      pcVar8 = *(char **)(iVar4 * 8 + 0x1000635c);
      uVar6 = 0xffffffff;
      pcVar9 = pcVar8;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      WriteFile(hFile,pcVar8,~uVar6 - 1,&local_1a8,(LPOVERLAPPED)0x0);
    }
    else if (param_1 != 0xfc) {
      DVar3 = GetModuleFileNameA((HMODULE)0x0,local_104,0x104);
      if (DVar3 == 0) {
        pcVar8 = "<program name unknown>";
        pCVar10 = local_104;
        for (iVar5 = 5; iVar5 != 0; iVar5 = iVar5 + -1) {
          *(undefined4 *)pCVar10 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pCVar10 = pCVar10 + 4;
        }
        *(undefined2 *)pCVar10 = *(undefined2 *)pcVar8;
        pCVar10[2] = pcVar8[2];
      }
      pcVar8 = local_104;
      uVar6 = 0xffffffff;
      pcVar9 = local_104;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      if (0x3c < ~uVar6) {
        uVar6 = 0xffffffff;
        pcVar8 = local_104;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        pcVar8 = acStack_140 + ~uVar6;
        _strncpy(pcVar8,"...",3);
      }
      pcVar9 = "Runtime Error!\n\nProgram: ";
      pcVar11 = local_1a4;
      for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar11 = pcVar11 + 4;
      }
      *(undefined2 *)pcVar11 = *(undefined2 *)pcVar9;
      uVar6 = 0xffffffff;
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar5 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar8 = "\n\n";
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar5 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar8 = *(char **)(iVar4 * 8 + 0x1000635c);
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar4 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      ___crtMessageBoxA(local_1a4,"Microsoft Visual C++ Runtime Library",0x12010);
      return;
    }
  }
  return;
}

/* ============================================================================
 * __mtinitlocks @ 0x10002e10 (file functions/0x10002e10.c)
 * ============================================================================ */
/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10006434);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10006424);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10006414);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100063f4);
  return extraout_EAX;
}

/* ============================================================================
 * __mtdeletelocks @ 0x10002e40 (file functions/0x10002e40.c)
 * ============================================================================ */
/* Library Function - Single Match
    __mtdeletelocks
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtdeletelocks(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  
  iVar1 = 0;
  do {
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_100063f0)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       ((iVar1 != 9 && (iVar1 != 1)))) {
      DeleteCriticalSection(lpCriticalSection);
      _free((void *)(&DAT_100063f0)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10006414);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10006424);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10006434);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100063f4);
  return;
}

/* ============================================================================
 * __lock @ 0x10002eb0 (file functions/0x10002eb0.c)
 * ============================================================================ */
/* Library Function - Single Match
    __lock
   
   Library: Visual Studio 1998 Release */

void __cdecl __lock(int _File)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  piVar1 = &DAT_100063f0 + _File;
  if (*piVar1 == 0) {
    lpCriticalSection = _malloc(0x18);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      __amsg_exit(0x11);
    }
    __lock(0x11);
    if (*piVar1 == 0) {
      InitializeCriticalSection(lpCriticalSection);
      *piVar1 = (int)lpCriticalSection;
    }
    else {
      _free(lpCriticalSection);
    }
    FUN_10002f20(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)*piVar1);
  return;
}

/* ============================================================================
 * FUN_10002f20 @ 0x10002f20 (file functions/0x10002f20.c)
 * ============================================================================ */
void __cdecl FUN_10002f20(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_100063f0)[param_1]);
  return;
}

/* ============================================================================
 * FID_conflict:__lock_file @ 0x10002f40 (file functions/0x10002f40.c)
 * ============================================================================ */
/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)((int)&DAT_10006d7c + 3U) < _File) && (_File < (FILE *)0x10006fe1)) {
    __lock(((int)(_File + -0x80036c) >> 5) + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}

/* ============================================================================
 * FID_conflict:__lock_file2 @ 0x10002f80 (file functions/0x10002f80.c)
 * ============================================================================ */
/* Library Function - Multiple Matches With Different Base Names
    __lock_file2
    __unlock_file2
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file2(int _Index,void *_File)

{
  if (_Index < 0x14) {
    __lock(_Index + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((int)_File + 0x20));
  return;
}

/* ============================================================================
 * FID_conflict:__lock_file @ 0x10002fb0 (file functions/0x10002fb0.c)
 * ============================================================================ */
/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)((int)&DAT_10006d7c + 3U) < _File) && (_File < (FILE *)0x10006fe1)) {
    FUN_10002f20(((int)(_File + -0x80036c) >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}

/* ============================================================================
 * FID_conflict:__lock_file2 @ 0x10002ff0 (file functions/0x10002ff0.c)
 * ============================================================================ */
/* Library Function - Multiple Matches With Different Base Names
    __lock_file2
    __unlock_file2
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file2(int _Index,void *_File)

{
  if (_Index < 0x14) {
    FUN_10002f20(_Index + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)_File + 0x20));
  return;
}

/* ============================================================================
 * _calloc @ 0x10003020 (file functions/0x10003020.c)
 * ============================================================================ */
/* Library Function - Single Match
    _calloc
   
   Library: Visual Studio 1998 Release */

void * __cdecl _calloc(size_t _Count,size_t _Size)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint dwBytes;
  undefined4 *puVar4;
  
  dwBytes = _Size * _Count;
  if (dwBytes < 0xffffffe1) {
    if (dwBytes == 0) {
      dwBytes = 0x10;
    }
    else {
      dwBytes = dwBytes + 0xf & 0xfffffff0;
    }
  }
  do {
    puVar3 = (undefined4 *)0x0;
    if (dwBytes < 0xffffffe1) {
      if (DAT_10006d54 < dwBytes) {
LAB_10003092:
        if (puVar3 != (undefined4 *)0x0) {
          return puVar3;
        }
      }
      else {
        __lock(9);
        puVar3 = (undefined4 *)___sbh_alloc_block(dwBytes >> 4);
        FUN_10002f20(9);
        if (puVar3 != (undefined4 *)0x0) {
          puVar4 = puVar3;
          for (uVar2 = dwBytes >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
            *puVar4 = 0;
            puVar4 = puVar4 + 1;
          }
          for (uVar2 = dwBytes & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
            *(undefined1 *)puVar4 = 0;
            puVar4 = (undefined4 *)((int)puVar4 + 1);
          }
          goto LAB_10003092;
        }
      }
      puVar3 = HeapAlloc(DAT_10008404,8,dwBytes);
    }
    if ((puVar3 != (undefined4 *)0x0) || (DAT_10007004 == 0)) {
      return puVar3;
    }
    iVar1 = __callnewh(dwBytes);
    if (iVar1 == 0) {
      return (void *)0x0;
    }
  } while( true );
}

/* ============================================================================
 * _free @ 0x100030d0 (file functions/0x100030d0.c)
 * ============================================================================ */
/* Library Function - Single Match
    _free
   
   Library: Visual Studio 1998 Release */

void __cdecl _free(void *_Memory)

{
  char *pcVar1;
  uint local_8;
  int local_4;
  
  if (_Memory != (void *)0x0) {
    __lock(9);
    pcVar1 = (char *)___sbh_find_block(_Memory,&local_4,&local_8);
    if (pcVar1 != (char *)0x0) {
      ___sbh_free_block(local_4,local_8,pcVar1);
      FUN_10002f20(9);
      return;
    }
    FUN_10002f20(9);
    HeapFree(DAT_10008404,0,_Memory);
  }
  return;
}

/* ============================================================================
 * ___sbh_new_region @ 0x10003140 (file functions/0x10003140.c)
 * ============================================================================ */
/* Library Function - Single Match
    ___sbh_new_region
   
   Library: Visual Studio 1998 Release */

undefined ** ___sbh_new_region(void)

{
  undefined4 *lpAddress;
  LPVOID pvVar1;
  int iVar2;
  int iVar3;
  undefined **lpMem;
  undefined4 *puVar4;
  
  if (DAT_10006d48 == 0) {
    lpMem = &PTR_LOOP_10006538;
  }
  else {
    lpMem = HeapAlloc(DAT_10008404,0,0x814);
    if (lpMem == (undefined **)0x0) {
      return (undefined **)0x0;
    }
  }
  lpAddress = VirtualAlloc((LPVOID)0x0,0x400000,0x2000,4);
  if (lpAddress != (undefined4 *)0x0) {
    pvVar1 = VirtualAlloc(lpAddress,0x10000,0x1000,4);
    if (pvVar1 != (LPVOID)0x0) {
      if (lpMem == &PTR_LOOP_10006538) {
        if (PTR_LOOP_10006538 == (undefined *)0x0) {
          PTR_LOOP_10006538 = (undefined *)&PTR_LOOP_10006538;
        }
        if (PTR_LOOP_1000653c == (undefined *)0x0) {
          PTR_LOOP_1000653c = (undefined *)&PTR_LOOP_10006538;
        }
      }
      else {
        *lpMem = (undefined *)&PTR_LOOP_10006538;
        lpMem[1] = PTR_LOOP_1000653c;
        PTR_LOOP_1000653c = (undefined *)lpMem;
        *(undefined ***)lpMem[1] = lpMem;
      }
      lpMem[0x204] = (undefined *)lpAddress;
      lpMem[2] = (undefined *)0x0;
      lpMem[3] = (undefined *)0x10;
      iVar2 = 0;
      do {
        if (iVar2 < 0x10) {
          *(undefined1 *)((int)lpMem + iVar2 + 0x10) = 0xf0;
        }
        else {
          *(undefined1 *)((int)lpMem + iVar2 + 0x10) = 0xff;
        }
        iVar3 = iVar2 + 1;
        *(undefined1 *)((int)lpMem + iVar2 + 0x410) = 0xf1;
        iVar2 = iVar3;
      } while (iVar3 < 0x400);
      puVar4 = lpAddress;
      for (iVar2 = 0x4000; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      if (lpAddress < lpMem[0x204] + 0x10000) {
        do {
          *lpAddress = lpAddress + 2;
          lpAddress[1] = 0xf0;
          *(undefined1 *)(lpAddress + 0x3e) = 0xff;
          lpAddress = lpAddress + 0x400;
        } while (lpAddress < lpMem[0x204] + 0x10000);
      }
      return lpMem;
    }
    VirtualFree(lpAddress,0,0x8000);
  }
  if (lpMem != &PTR_LOOP_10006538) {
    HeapFree(DAT_10008404,0,lpMem);
  }
  return (undefined **)0x0;
}

/* ============================================================================
 * ___sbh_release_region @ 0x100032b0 (file functions/0x100032b0.c)
 * ============================================================================ */
/* Library Function - Single Match
    ___sbh_release_region
   
   Library: Visual Studio 1998 Release */

void __cdecl ___sbh_release_region(undefined **param_1)

{
  VirtualFree(param_1[0x204],0,0x8000);
  if ((undefined **)PTR_LOOP_10006d4c == param_1) {
    PTR_LOOP_10006d4c = param_1[1];
  }
  if (param_1 == &PTR_LOOP_10006538) {
    DAT_10006d48 = 0;
    return;
  }
  *(undefined **)param_1[1] = *param_1;
  *(undefined **)(*param_1 + 4) = param_1[1];
  HeapFree(DAT_10008404,0,param_1);
  return;
}

/* ============================================================================
 * ___sbh_decommit_pages @ 0x10003310 (file functions/0x10003310.c)
 * ============================================================================ */
/* Library Function - Single Match
    ___sbh_decommit_pages
   
   Library: Visual Studio 1998 Release */

void __cdecl ___sbh_decommit_pages(int param_1)

{
  BOOL BVar1;
  char *pcVar2;
  undefined *puVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  int iVar6;
  int local_4;
  
  ppuVar4 = (undefined **)PTR_LOOP_1000653c;
  do {
    ppuVar5 = ppuVar4;
    if (ppuVar4[0x204] != (undefined *)0x0) {
      puVar3 = (undefined *)0x3ff;
      pcVar2 = (char *)((int)ppuVar4 + 0x40f);
      local_4 = 0;
      iVar6 = 0x3ff000;
      do {
        if (*pcVar2 == -0x10) {
          BVar1 = VirtualFree(ppuVar4[0x204] + iVar6,0x1000,0x4000);
          if (BVar1 != 0) {
            *pcVar2 = -1;
            DAT_10006d50 = DAT_10006d50 + -1;
            if ((ppuVar4[3] == (undefined *)0xffffffff) || ((int)puVar3 < (int)ppuVar4[3])) {
              ppuVar4[3] = puVar3;
            }
            local_4 = local_4 + 1;
            param_1 = param_1 + -1;
            if (param_1 == 0) break;
          }
        }
        iVar6 = iVar6 + -0x1000;
        puVar3 = puVar3 + -1;
        pcVar2 = pcVar2 + -1;
      } while (-1 < iVar6);
      ppuVar5 = (undefined **)ppuVar4[1];
      if ((local_4 != 0) && (*(char *)(ppuVar4 + 4) == -1)) {
        iVar6 = 1;
        pcVar2 = (char *)((int)ppuVar4 + 0x11);
        do {
          if (*pcVar2 != -1) break;
          iVar6 = iVar6 + 1;
          pcVar2 = pcVar2 + 1;
        } while (iVar6 < 0x400);
        if (iVar6 == 0x400) {
          ___sbh_release_region(ppuVar4);
        }
      }
    }
    if ((ppuVar5 == (undefined **)PTR_LOOP_1000653c) || (ppuVar4 = ppuVar5, param_1 < 1)) {
      return;
    }
  } while( true );
}

/* ============================================================================
 * ___sbh_find_block @ 0x100033f0 (file functions/0x100033f0.c)
 * ============================================================================ */
/* Library Function - Single Match
    ___sbh_find_block
   
   Library: Visual Studio 1998 Release */

int __cdecl ___sbh_find_block(undefined *param_1,undefined4 *param_2,uint *param_3)

{
  undefined *puVar1;
  undefined **ppuVar2;
  uint uVar3;
  
  ppuVar2 = &PTR_LOOP_10006538;
  while (((puVar1 = ppuVar2[0x204], puVar1 == (undefined *)0x0 || (param_1 <= puVar1)) ||
         (puVar1 + 0x400000 <= param_1))) {
    ppuVar2 = (undefined **)*ppuVar2;
    if (ppuVar2 == &PTR_LOOP_10006538) {
      return 0;
    }
  }
  *param_2 = ppuVar2;
  uVar3 = (uint)param_1 & 0xfffff000;
  *param_3 = uVar3;
  return ((int)(param_1 + (-0x100 - uVar3)) >> 4) + 8 + uVar3;
}

/* ============================================================================
 * ___sbh_free_block @ 0x10003450 (file functions/0x10003450.c)
 * ============================================================================ */
/* Library Function - Single Match
    ___sbh_free_block
   
   Library: Visual Studio 1998 Release */

void __cdecl ___sbh_free_block(int param_1,int param_2,char *param_3)

{
  int iVar1;
  
  iVar1 = param_1 + (param_2 - *(int *)(param_1 + 0x810) >> 0xc);
  *(char *)(iVar1 + 0x10) = *(char *)(iVar1 + 0x10) + *param_3;
  *param_3 = '\0';
  *(undefined1 *)(iVar1 + 0x410) = 0xf1;
  if ((*(char *)(iVar1 + 0x10) == -0x10) && (DAT_10006d50 = DAT_10006d50 + 1, DAT_10006d50 == 0x20))
  {
    ___sbh_decommit_pages(0x10);
  }
  return;
}

/* ============================================================================
 * ___sbh_alloc_block @ 0x100034a0 (file functions/0x100034a0.c)
 * ============================================================================ */
/* Library Function - Single Match
    ___sbh_alloc_block
   
   Library: Visual Studio 1998 Release */

undefined * __cdecl ___sbh_alloc_block(uint param_1)

{
  undefined *puVar1;
  char *pcVar2;
  byte bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 *puVar7;
  char cVar8;
  int iVar9;
  int *piVar10;
  undefined **ppuVar11;
  int iVar12;
  undefined *puVar13;
  
  piVar10 = (int *)PTR_LOOP_10006d4c;
  do {
    cVar8 = (char)param_1;
    if (piVar10[0x204] != 0) {
      iVar12 = piVar10[2];
      if (iVar12 < 0x400) {
        iVar9 = iVar12 << 0xc;
        do {
          bVar3 = *(byte *)(iVar12 + 0x10 + (int)piVar10);
          if (((param_1 <= bVar3) && (bVar3 != 0xff)) &&
             (param_1 < *(byte *)(iVar12 + 0x410 + (int)piVar10))) {
            puVar6 = (undefined *)
                     ___sbh_alloc_block_from_page
                               ((int *)(piVar10[0x204] + iVar9),(uint)bVar3,param_1);
            if (puVar6 != (undefined *)0x0) {
              pcVar2 = (char *)(iVar12 + 0x10 + (int)piVar10);
              PTR_LOOP_10006d4c = (undefined *)piVar10;
              *pcVar2 = *pcVar2 - cVar8;
              piVar10[2] = iVar12;
              return puVar6;
            }
            *(char *)(iVar12 + 0x410 + (int)piVar10) = cVar8;
          }
          iVar9 = iVar9 + 0x1000;
          iVar12 = iVar12 + 1;
        } while (iVar9 < 0x400000);
      }
      iVar12 = 0;
      iVar9 = 0;
      if (0 < piVar10[2]) {
        do {
          bVar3 = *(byte *)(iVar9 + 0x10 + (int)piVar10);
          if (((param_1 <= bVar3) && (bVar3 != 0xff)) &&
             (param_1 < *(byte *)(iVar9 + 0x410 + (int)piVar10))) {
            puVar6 = (undefined *)
                     ___sbh_alloc_block_from_page
                               ((int *)(piVar10[0x204] + iVar12),(uint)bVar3,param_1);
            if (puVar6 != (undefined *)0x0) {
              pcVar2 = (char *)(iVar9 + 0x10 + (int)piVar10);
              PTR_LOOP_10006d4c = (undefined *)piVar10;
              *pcVar2 = *pcVar2 - cVar8;
              piVar10[2] = iVar9;
              return puVar6;
            }
            *(char *)(iVar9 + 0x410 + (int)piVar10) = cVar8;
          }
          iVar12 = iVar12 + 0x1000;
          iVar9 = iVar9 + 1;
        } while (iVar9 < piVar10[2]);
      }
    }
    piVar10 = (int *)*piVar10;
  } while (piVar10 != (int *)PTR_LOOP_10006d4c);
  ppuVar11 = &PTR_LOOP_10006538;
  while ((ppuVar11[0x204] == (undefined *)0x0 || (ppuVar11[3] == (undefined *)0xffffffff))) {
    ppuVar11 = (undefined **)*ppuVar11;
    if (ppuVar11 == &PTR_LOOP_10006538) {
      ppuVar11 = ___sbh_new_region();
      if (ppuVar11 == (undefined **)0x0) {
        return (undefined *)0x0;
      }
      puVar7 = (undefined4 *)ppuVar11[0x204];
      *(char *)(puVar7 + 2) = cVar8;
      PTR_LOOP_10006d4c = (undefined *)ppuVar11;
      *puVar7 = (undefined *)((int)puVar7 + param_1 + 8);
      puVar7[1] = 0xf0 - param_1;
      *(char *)(ppuVar11 + 4) = *(char *)(ppuVar11 + 4) - cVar8;
      return ppuVar11[0x204] + 0x100;
    }
  }
  puVar4 = ppuVar11[3];
  puVar6 = puVar4 + 0x10;
  puVar5 = puVar4;
  if (0x3ff < (int)puVar6) {
    puVar6 = (undefined *)0x400;
  }
  do {
    puVar13 = puVar5 + 1;
    if ((int)puVar6 <= (int)puVar13) break;
    puVar1 = puVar5 + 0x11;
    puVar5 = puVar13;
  } while (puVar1[(int)ppuVar11] == -1);
  puVar6 = VirtualAlloc(ppuVar11[0x204] + (int)puVar4 * 0x1000,((int)puVar13 - (int)puVar4) * 0x1000
                        ,0x1000,4);
  if (puVar6 != ppuVar11[0x204] + (int)puVar4 * 0x1000) {
    return (undefined *)0x0;
  }
  puVar6 = ppuVar11[3];
  piVar10 = (int *)(ppuVar11[0x204] + (int)puVar6 * 0x1000);
  for (; (int)puVar6 < (int)puVar13; puVar6 = puVar6 + 1) {
    *piVar10 = (int)(piVar10 + 2);
    piVar10[1] = 0xf0;
    *(undefined1 *)(piVar10 + 0x3e) = 0xff;
    *(undefined1 *)((int)ppuVar11 + (int)(puVar6 + 0x10)) = 0xf0;
    *(undefined1 *)((int)ppuVar11 + (int)(puVar6 + 0x410)) = 0xf1;
    piVar10 = piVar10 + 0x400;
  }
  for (; ((int)puVar13 < 0x400 && ((puVar13 + 0x10)[(int)ppuVar11] != -1)); puVar13 = puVar13 + 1) {
  }
  puVar6 = ppuVar11[3];
  PTR_LOOP_10006d4c = (undefined *)ppuVar11;
  ppuVar11[3] = (undefined *)0xffffffff;
  if ((int)puVar13 < 0x400) {
    ppuVar11[3] = puVar13;
  }
  puVar7 = (undefined4 *)(ppuVar11[0x204] + (int)puVar6 * 0x1000);
  *(char *)(puVar7 + 2) = cVar8;
  ppuVar11[2] = puVar6;
  (puVar6 + 0x10)[(int)ppuVar11] = (puVar6 + 0x10)[(int)ppuVar11] - cVar8;
  *puVar7 = (undefined *)((int)puVar7 + param_1 + 8);
  puVar7[1] = puVar7[1] - param_1;
  return ppuVar11[0x204] + (int)puVar6 * 0x1000 + 0x100;
}

/* ============================================================================
 * ___sbh_alloc_block_from_page @ 0x10003720 (file functions/0x10003720.c)
 * ============================================================================ */
/* Library Function - Single Match
    ___sbh_alloc_block_from_page
   
   Library: Visual Studio 1998 Release */

int __cdecl ___sbh_alloc_block_from_page(int *param_1,uint param_2,uint param_3)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  uint uVar5;
  byte *pbVar6;
  
  pbVar2 = (byte *)*param_1;
  bVar4 = (byte)param_3;
  if (param_3 <= (uint)param_1[1]) {
    *pbVar2 = bVar4;
    if (pbVar2 + param_3 < param_1 + 0x3e) {
      *param_1 = *param_1 + param_3;
      param_1[1] = param_1[1] - param_3;
    }
    else {
      param_1[1] = 0;
      *param_1 = (int)(param_1 + 2);
    }
    return (int)pbVar2 * 0x10 + (int)param_1 * -0xf + 0x80;
  }
  pbVar6 = pbVar2;
  if (pbVar2[param_1[1]] != 0) {
    pbVar6 = pbVar2 + param_1[1];
  }
  if (pbVar6 + param_3 < param_1 + 0x3e) {
    do {
      if (*pbVar6 == 0) {
        pbVar3 = pbVar6 + 1;
        uVar5 = 1;
        bVar1 = *pbVar3;
        while (bVar1 == 0) {
          pbVar3 = pbVar3 + 1;
          uVar5 = uVar5 + 1;
          bVar1 = *pbVar3;
        }
        if (param_3 <= uVar5) {
          if (pbVar6 + param_3 < param_1 + 0x3e) {
            *param_1 = (int)(pbVar6 + param_3);
            param_1[1] = uVar5 - param_3;
          }
          else {
            param_1[1] = 0;
            *param_1 = (int)(param_1 + 2);
          }
          *pbVar6 = bVar4;
          return (int)pbVar6 * 0x10 + (int)param_1 * -0xf + 0x80;
        }
        if (pbVar2 == pbVar6) {
          param_1[1] = uVar5;
        }
        else {
          param_2 = param_2 - uVar5;
          if (param_2 < param_3) {
            return 0;
          }
        }
      }
      else {
        pbVar3 = pbVar6 + *pbVar6;
      }
      pbVar6 = pbVar3;
    } while (pbVar3 + param_3 < param_1 + 0x3e);
  }
  pbVar6 = (byte *)(param_1 + 2);
  while( true ) {
    while( true ) {
      if ((pbVar2 <= pbVar6) || ((byte *)((int)param_1 + 0xf7U) < pbVar6 + param_3)) {
        return 0;
      }
      if (*pbVar6 == 0) break;
      pbVar6 = pbVar6 + *pbVar6;
    }
    pbVar3 = pbVar6 + 1;
    uVar5 = 1;
    bVar1 = *pbVar3;
    while (bVar1 == 0) {
      pbVar3 = pbVar3 + 1;
      uVar5 = uVar5 + 1;
      bVar1 = *pbVar3;
    }
    if (param_3 <= uVar5) break;
    param_2 = param_2 - uVar5;
    pbVar6 = pbVar3;
    if (param_2 < param_3) {
      return 0;
    }
  }
  if (pbVar6 + param_3 < param_1 + 0x3e) {
    *param_1 = (int)(pbVar6 + param_3);
    param_1[1] = uVar5 - param_3;
  }
  else {
    param_1[1] = 0;
    *param_1 = (int)(param_1 + 2);
  }
  *pbVar6 = bVar4;
  return (int)pbVar6 * 0x10 + (int)param_1 * -0xf + 0x80;
}

/* ============================================================================
 * _malloc @ 0x100038a0 (file functions/0x100038a0.c)
 * ============================================================================ */
/* Library Function - Single Match
    _malloc
   
   Library: Visual Studio 1998 Release */

void * __cdecl _malloc(size_t _Size)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(_Size,DAT_10007004);
  return pvVar1;
}

/* ============================================================================
 * __nh_malloc @ 0x100038c0 (file functions/0x100038c0.c)
 * ============================================================================ */
/* Library Function - Single Match
    __nh_malloc
   
   Library: Visual Studio 1998 Release */

void * __cdecl __nh_malloc(size_t _Size,int _NhFlag)

{
  void *pvVar1;
  int iVar2;
  
  if (0xffffffe0 < _Size) {
    return (void *)0x0;
  }
  if (_Size == 0) {
    _Size = 1;
  }
  do {
    pvVar1 = (void *)0x0;
    if (_Size < 0xffffffe1) {
      pvVar1 = __heap_alloc(_Size);
    }
    if (pvVar1 != (void *)0x0) {
      return pvVar1;
    }
    if (_NhFlag == 0) {
      return (void *)0x0;
    }
    iVar2 = __callnewh(_Size);
  } while (iVar2 != 0);
  return (void *)0x0;
}

/* ============================================================================
 * __heap_alloc @ 0x10003910 (file functions/0x10003910.c)
 * ============================================================================ */
/* Library Function - Single Match
    __heap_alloc
   
   Library: Visual Studio 1998 Release */

void * __cdecl __heap_alloc(size_t _Size)

{
  undefined *puVar1;
  LPVOID pvVar2;
  uint dwBytes;
  
  dwBytes = _Size + 0xf & 0xfffffff0;
  if (dwBytes <= DAT_10006d54) {
    __lock(9);
    puVar1 = ___sbh_alloc_block(_Size + 0xf >> 4);
    FUN_10002f20(9);
    if (puVar1 != (undefined *)0x0) {
      return puVar1;
    }
  }
  pvVar2 = HeapAlloc(DAT_10008404,0,dwBytes);
  return pvVar2;
}

/* ============================================================================
 * ___crtMessageBoxA @ 0x10003970 (file functions/0x10003970.c)
 * ============================================================================ */
/* Library Function - Single Match
    ___crtMessageBoxA
   
   Library: Visual Studio 1998 Release */

int __cdecl ___crtMessageBoxA(LPCSTR _LpText,LPCSTR _LpCaption,UINT _UType)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_10006d74 != (FARPROC)0x0) {
LAB_100039bf:
    if (DAT_10006d78 != (FARPROC)0x0) {
      iVar1 = (*DAT_10006d78)();
    }
    if ((iVar1 != 0) && (DAT_10006d7c != (FARPROC)0x0)) {
      iVar1 = (*DAT_10006d7c)(iVar1);
    }
    iVar1 = (*DAT_10006d74)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_10006d74 = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_10006d74 != (FARPROC)0x0) {
      DAT_10006d78 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_10006d7c = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_100039bf;
    }
  }
  return 0;
}

/* ============================================================================
 * _strncpy @ 0x10003a10 (file functions/0x10003a10.c)
 * ============================================================================ */
/* Library Function - Single Match
    _strncpy
   
   Library: Visual Studio 1998 Release */

char * __cdecl _strncpy(char *_Dest,char *_Source,size_t _Count)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  uint *puVar5;
  
  if (_Count == 0) {
    return _Dest;
  }
  puVar5 = (uint *)_Dest;
  if (((uint)_Source & 3) != 0) {
    while( true ) {
      uVar4 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 1);
      *(char *)puVar5 = (char)uVar4;
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
      if (_Count == 0) {
        return _Dest;
      }
      if ((char)uVar4 == '\0') break;
      if (((uint)_Source & 3) == 0) {
        uVar4 = _Count >> 2;
        goto joined_r0x10003a4e;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_10003a8b;
        goto LAB_10003af9;
      }
      *(char *)puVar5 = '\0';
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
    } while (_Count != 0);
    return _Dest;
  }
  uVar4 = _Count >> 2;
  if (uVar4 != 0) {
    do {
      uVar1 = *(uint *)_Source;
      uVar2 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 4);
      if (((uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff) & 0x81010100) != 0) {
        if ((char)uVar2 == '\0') {
          *puVar5 = 0;
joined_r0x10003af5:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_10003af9:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_10003a8b;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x10003af5;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x10003af5;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x10003af5;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x10003a4e:
    } while (uVar4 != 0);
    _Count = _Count & 3;
    if (_Count == 0) {
      return _Dest;
    }
  }
  do {
    cVar3 = (char)*(uint *)_Source;
    _Source = (char *)((int)_Source + 1);
    *(char *)puVar5 = cVar3;
    puVar5 = (uint *)((int)puVar5 + 1);
    if (cVar3 == '\0') {
      while (_Count = _Count - 1, _Count != 0) {
LAB_10003a8b:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}

/* ============================================================================
 * __callnewh @ 0x10003c00 (file functions/0x10003c00.c)
 * ============================================================================ */
/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_100072e0 != (code *)0x0) {
    iVar1 = (*DAT_100072e0)(_Size);
    if (iVar1 != 0) {
      FUN_10002f20(9);
      return 1;
    }
  }
  FUN_10002f20(9);
  return 0;
}

/* ============================================================================
 * __fcloseall @ 0x10003c40 (file functions/0x10003c40.c)
 * ============================================================================ */
/* Library Function - Single Match
    __fcloseall
   
   Library: Visual Studio 1998 Release */

int __cdecl __fcloseall(void)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = 0;
  iVar3 = 3;
  __lock(2);
  if (3 < DAT_100082f0) {
    iVar4 = 0xc;
    do {
      _File = *(FILE **)(DAT_100072e4 + iVar4);
      if (_File != (FILE *)0x0) {
        if ((_File->_flag & 0x83) != 0) {
          iVar1 = _fclose(_File);
          if (iVar1 != -1) {
            iVar2 = iVar2 + 1;
          }
        }
        if (0x4f < iVar4) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_100072e4 + iVar4) + 0x20));
          _free(*(void **)(DAT_100072e4 + iVar4));
          *(undefined4 *)(DAT_100072e4 + iVar4) = 0;
        }
      }
      iVar4 = iVar4 + 4;
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_100082f0);
  }
  FUN_10002f20(2);
  return iVar2;
}

/* ============================================================================
 * __fflush_lk @ 0x10003ce0 (file functions/0x10003ce0.c)
 * ============================================================================ */
/* Library Function - Single Match
    __fflush_lk
   
   Library: Visual Studio 1998 Release */

int __cdecl __fflush_lk(FILE *param_1)

{
  int iVar1;
  
  iVar1 = __flush(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((param_1->_flag & 0x4000) == 0) {
    return 0;
  }
  iVar1 = __commit(param_1->_file);
  return (iVar1 == 0) - 1;
}

/* ============================================================================
 * __flush @ 0x10003d20 (file functions/0x10003d20.c)
 * ============================================================================ */
/* Library Function - Single Match
    __flush
   
   Library: Visual Studio 1998 Release */

int __cdecl __flush(FILE *_File)

{
  uint uVar1;
  uint _MaxCharCount;
  int iVar2;
  
  iVar2 = 0;
  if ((((byte)_File->_flag & 3) == 2) && ((_File->_flag & 0x108U) != 0)) {
    _MaxCharCount = (int)_File->_ptr - (int)_File->_base;
    if (0 < (int)_MaxCharCount) {
      uVar1 = __write(_File->_file,_File->_base,_MaxCharCount);
      if (uVar1 == _MaxCharCount) {
        if ((_File->_flag & 0x80U) != 0) {
          _File->_flag = _File->_flag & 0xfffffffd;
        }
      }
      else {
        _File->_flag = _File->_flag | 0x20;
        iVar2 = -1;
      }
    }
  }
  _File->_ptr = _File->_base;
  _File->_cnt = 0;
  return iVar2;
}

/* ============================================================================
 * flsall @ 0x10003da0 (file functions/0x10003da0.c)
 * ============================================================================ */
/* Library Function - Single Match
    _flsall
   
   Library: Visual Studio 1998 Release */

int __cdecl flsall(int param_1)

{
  void *_File;
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int _Index;
  int local_4;
  
  iVar3 = 0;
  _Index = 0;
  local_4 = 0;
  __lock(2);
  if (0 < DAT_100082f0) {
    iVar4 = 0;
    do {
      _File = *(void **)(DAT_100072e4 + iVar4);
      if ((_File != (void *)0x0) && ((*(byte *)((int)_File + 0xc) & 0x83) != 0)) {
        FID_conflict___lock_file2(_Index,_File);
        pFVar1 = *(FILE **)(DAT_100072e4 + iVar4);
        if ((pFVar1->_flag & 0x83U) != 0) {
          if (param_1 == 1) {
            iVar2 = __fflush_lk(pFVar1);
            if (iVar2 != -1) {
              iVar3 = iVar3 + 1;
            }
          }
          else if (((param_1 == 0) && ((pFVar1->_flag & 2U) != 0)) &&
                  (iVar2 = __fflush_lk(pFVar1), iVar2 == -1)) {
            local_4 = -1;
          }
        }
        FID_conflict___lock_file2(_Index,*(void **)(DAT_100072e4 + iVar4));
      }
      iVar4 = iVar4 + 4;
      _Index = _Index + 1;
    } while (_Index < DAT_100082f0);
  }
  FUN_10002f20(2);
  if (param_1 != 1) {
    iVar3 = local_4;
  }
  return iVar3;
}

/* ============================================================================
 * _fclose @ 0x10003e70 (file functions/0x10003e70.c)
 * ============================================================================ */
/* Library Function - Single Match
    _fclose
   
   Library: Visual Studio 1998 Release */

int __cdecl _fclose(FILE *_File)

{
  int iVar1;
  
  if ((_File->_flag & 0x40) == 0) {
    FID_conflict___lock_file(_File);
    iVar1 = __fclose_lk(_File);
    FID_conflict___lock_file(_File);
    return iVar1;
  }
  _File->_flag = 0;
  return -1;
}

/* ============================================================================
 * __fclose_lk @ 0x10003eb0 (file functions/0x10003eb0.c)
 * ============================================================================ */
/* Library Function - Single Match
    __fclose_lk
   
   Library: Visual Studio 1998 Release */

int __cdecl __fclose_lk(FILE *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = -1;
  if ((param_1->_flag & 0x83) != 0) {
    iVar2 = __flush(param_1);
    __freebuf(param_1);
    iVar1 = __close(param_1->_file);
    if (iVar1 < 0) {
      iVar2 = -1;
    }
    else if (param_1->_tmpfname != (char *)0x0) {
      _free(param_1->_tmpfname);
      param_1->_tmpfname = (char *)0x0;
    }
  }
  param_1->_flag = 0;
  return iVar2;
}

/* ============================================================================
 * __commit @ 0x10003f10 (file functions/0x10003f10.c)
 * ============================================================================ */
/* Library Function - Single Match
    __commit
   
   Library: Visual Studio 1998 Release */

int __cdecl __commit(int _FileHandle)

{
  HANDLE hFile;
  BOOL BVar1;
  ulong *puVar2;
  int *piVar3;
  DWORD DVar4;
  int iVar5;
  
  if (DAT_10008400 <= (uint)_FileHandle) {
LAB_10003f9e:
    piVar3 = FUN_10004400();
    *piVar3 = 9;
    return -1;
  }
  piVar3 = (int *)((int)&DAT_10008300 + ((int)(_FileHandle & 0xffffffe7U) >> 3));
  iVar5 = (_FileHandle & 0x1fU) * 0x24;
  if ((*(byte *)(*piVar3 + 4 + iVar5) & 1) == 0) goto LAB_10003f9e;
  __lock_fhandle(_FileHandle);
  if ((*(byte *)(*piVar3 + 4 + iVar5) & 1) != 0) {
    DVar4 = 0;
    hFile = (HANDLE)__get_osfhandle(_FileHandle);
    BVar1 = FlushFileBuffers(hFile);
    if (BVar1 == 0) {
      DVar4 = GetLastError();
    }
    iVar5 = 0;
    if (DVar4 == 0) goto LAB_10003f8f;
    puVar2 = FUN_10004410();
    *puVar2 = DVar4;
  }
  iVar5 = -1;
  piVar3 = FUN_10004400();
  *piVar3 = 9;
LAB_10003f8f:
  __unlock_fhandle(_FileHandle);
  return iVar5;
}

/* ============================================================================
 * __write @ 0x10003fc0 (file functions/0x10003fc0.c)
 * ============================================================================ */
/* Library Function - Single Match
    __write
   
   Library: Visual Studio 1998 Release */

int __cdecl __write(int _FileHandle,void *_Buf,uint _MaxCharCount)

{
  int iVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (((uint)_FileHandle < DAT_10008400) &&
     ((*(byte *)(*(int *)((int)&DAT_10008300 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __write_lk(_FileHandle,_Buf,_MaxCharCount);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_10004400();
  *piVar2 = 9;
  puVar3 = FUN_10004410();
  *puVar3 = 0;
  return -1;
}

/* ============================================================================
 * __write_lk @ 0x10004040 (file functions/0x10004040.c)
 * ============================================================================ */
/* Library Function - Single Match
    __write_lk
   
   Library: Visual Studio 1998 Release */

int __cdecl __write_lk(uint param_1,char *param_2,uint param_3)

{
  char cVar1;
  BOOL BVar2;
  int *piVar3;
  ulong *puVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  ulong local_418;
  DWORD local_414;
  int *local_410;
  int local_40c;
  DWORD local_408;
  char local_404 [1028];
  
  iVar7 = 0;
  local_408 = 0;
  if (param_3 == 0) {
    return 0;
  }
  local_410 = (int *)((int)&DAT_10008300 + ((int)(param_1 & 0xffffffe7) >> 3));
  local_40c = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*local_410 + 4 + local_40c) & 0x20) != 0) {
    __lseek_lk(param_1,0,2);
  }
  if ((*(byte *)((undefined4 *)(local_40c + *local_410) + 1) & 0x80) == 0) {
    BVar2 = WriteFile(*(HANDLE *)(local_40c + *local_410),param_2,param_3,&local_414,
                      (LPOVERLAPPED)0x0);
    if (BVar2 == 0) {
LAB_10004174:
      local_418 = GetLastError();
    }
    else {
      local_418 = 0;
      local_408 = local_414;
    }
  }
  else {
    local_418 = 0;
    pcVar5 = param_2;
    do {
      if (param_3 <= (uint)((int)pcVar5 - (int)param_2)) break;
      pcVar6 = local_404;
      do {
        if (param_3 <= (uint)((int)pcVar5 - (int)param_2)) break;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        if (cVar1 == '\n') {
          *pcVar6 = '\r';
          iVar7 = iVar7 + 1;
          pcVar6 = pcVar6 + 1;
        }
        *pcVar6 = cVar1;
        pcVar6 = pcVar6 + 1;
      } while ((int)pcVar6 - (int)local_404 < 0x400);
      BVar2 = WriteFile(*(HANDLE *)(*local_410 + local_40c),local_404,(int)pcVar6 - (int)local_404,
                        &local_414,(LPOVERLAPPED)0x0);
      if (BVar2 == 0) goto LAB_10004174;
      local_408 = local_408 + local_414;
    } while ((int)pcVar6 - (int)local_404 <= (int)local_414);
  }
  if (local_408 != 0) {
    return local_408 - iVar7;
  }
  if (local_418 != 0) {
    if (local_418 == 5) {
      piVar3 = FUN_10004400();
      *piVar3 = 9;
      puVar4 = FUN_10004410();
      *puVar4 = 5;
      return -1;
    }
    __dosmaperr(local_418);
    return -1;
  }
  if (((*(byte *)(*local_410 + 4 + local_40c) & 0x40) == 0) || (*param_2 != '\x1a')) {
    piVar3 = FUN_10004400();
    *piVar3 = 0x1c;
    puVar4 = FUN_10004410();
    *puVar4 = 0;
    return -1;
  }
  return 0;
}

/* ============================================================================
 * __close @ 0x10004240 (file functions/0x10004240.c)
 * ============================================================================ */
/* Library Function - Single Match
    __close
   
   Library: Visual Studio 1998 Release */

int __cdecl __close(int _FileHandle)

{
  int iVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (((uint)_FileHandle < DAT_10008400) &&
     ((*(byte *)(*(int *)((int)&DAT_10008300 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __close_lk(_FileHandle);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_10004400();
  *piVar2 = 9;
  puVar3 = FUN_10004410();
  *puVar3 = 0;
  return -1;
}

/* ============================================================================
 * __close_lk @ 0x100042b0 (file functions/0x100042b0.c)
 * ============================================================================ */
/* Library Function - Single Match
    __close_lk
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __close_lk(uint param_1)

{
  intptr_t iVar1;
  intptr_t iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  
  if ((param_1 == 1) || (param_1 == 2)) {
    iVar1 = __get_osfhandle(2);
    iVar2 = __get_osfhandle(1);
    if (iVar1 != iVar2) goto LAB_100042da;
  }
  else {
LAB_100042da:
    hObject = (HANDLE)__get_osfhandle(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_100042fa;
    }
  }
  DVar4 = 0;
LAB_100042fa:
  __free_osfhnd(param_1);
  if (DVar4 == 0) {
    *(undefined1 *)
     (*(int *)((int)&DAT_10008300 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 +
     (param_1 & 0x1f) * 0x24) = 0;
    return 0;
  }
  __dosmaperr(DVar4);
  return 0xffffffff;
}

/* ============================================================================
 * __freebuf @ 0x10004340 (file functions/0x10004340.c)
 * ============================================================================ */
/* Library Function - Single Match
    __freebuf
   
   Library: Visual Studio 1998 Release */

void __cdecl __freebuf(FILE *_File)

{
  if (((_File->_flag & 0x83U) != 0) && ((_File->_flag & 8U) != 0)) {
    _free(_File->_base);
    _File->_ptr = (char *)0x0;
    _File->_flag = _File->_flag & 0xfffffbf7;
    _File->_base = (char *)0x0;
    _File->_cnt = 0;
  }
  return;
}

/* ============================================================================
 * __dosmaperr @ 0x10004380 (file functions/0x10004380.c)
 * ============================================================================ */
/* Library Function - Single Match
    __dosmaperr
   
   Library: Visual Studio 1998 Release */

void __cdecl __dosmaperr(ulong param_1)

{
  ulong *puVar1;
  int *piVar2;
  int iVar3;
  
  puVar1 = FUN_10004410();
  iVar3 = 0;
  *puVar1 = param_1;
  puVar1 = &DAT_10007008;
  do {
    if (*puVar1 == param_1) {
      piVar2 = FUN_10004400();
      *piVar2 = *(int *)(iVar3 * 8 + 0x1000700c);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + 1;
  } while (puVar1 < &DAT_10007170);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    piVar2 = FUN_10004400();
    *piVar2 = 0xd;
    return;
  }
  if ((param_1 < 0xbc) || (0xca < param_1)) {
    piVar2 = FUN_10004400();
    *piVar2 = 0x16;
    return;
  }
  piVar2 = FUN_10004400();
  *piVar2 = 8;
  return;
}

/* ============================================================================
 * FUN_10004400 @ 0x10004400 (file functions/0x10004400.c)
 * ============================================================================ */
int * FUN_10004400(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}

/* ============================================================================
 * FUN_10004410 @ 0x10004410 (file functions/0x10004410.c)
 * ============================================================================ */
ulong * FUN_10004410(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}

/* ============================================================================
 * __free_osfhnd @ 0x10004420 (file functions/0x10004420.c)
 * ============================================================================ */
/* Library Function - Single Match
    __free_osfhnd
   
   Library: Visual Studio 1998 Release */

int __cdecl __free_osfhnd(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  ulong *puVar4;
  DWORD nStdHandle;
  
  if ((uint)param_1 < DAT_10008400) {
    piVar3 = (int *)((int)&DAT_10008300 + ((int)(param_1 & 0xffffffe7U) >> 3));
    iVar1 = (param_1 & 0x1fU) * 0x24;
    piVar2 = (int *)(*piVar3 + iVar1);
    if (((*(byte *)(piVar2 + 1) & 1) != 0) && (*piVar2 != -1)) {
      if (DAT_100060bc == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_10004485;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_10004485:
      *(undefined4 *)(*piVar3 + iVar1) = 0xffffffff;
      return 0;
    }
  }
  piVar3 = FUN_10004400();
  *piVar3 = 9;
  puVar4 = FUN_10004410();
  *puVar4 = 0;
  return -1;
}

/* ============================================================================
 * __get_osfhandle @ 0x100044c0 (file functions/0x100044c0.c)
 * ============================================================================ */
/* Library Function - Single Match
    __get_osfhandle
   
   Library: Visual Studio 1998 Release */

intptr_t __cdecl __get_osfhandle(int _FileHandle)

{
  intptr_t *piVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (((uint)_FileHandle < DAT_10008400) &&
     (piVar1 = (intptr_t *)
               (*(int *)((int)&DAT_10008300 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) +
               (_FileHandle & 0x1fU) * 0x24), (*(byte *)(piVar1 + 1) & 1) != 0)) {
    return *piVar1;
  }
  piVar2 = FUN_10004400();
  *piVar2 = 9;
  puVar3 = FUN_10004410();
  *puVar3 = 0;
  return -1;
}

/* ============================================================================
 * __lock_fhandle @ 0x10004510 (file functions/0x10004510.c)
 * ============================================================================ */
/* Library Function - Single Match
    __lock_fhandle
   
   Library: Visual Studio 1998 Release */

int __cdecl __lock_fhandle(int _Filehandle)

{
  int *piVar1;
  int iVar2;
  int extraout_EAX;
  int iVar3;
  
  piVar1 = (int *)((int)&DAT_10008300 + ((int)(_Filehandle & 0xffffffe7U) >> 3));
  iVar2 = (_Filehandle & 0x1fU) * 0x24;
  iVar3 = *piVar1 + iVar2;
  if (*(int *)(iVar3 + 8) == 0) {
    __lock(0x11);
    if (*(int *)(iVar3 + 8) == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0xc));
      *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
    }
    FUN_10002f20(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(*piVar1 + iVar2 + 0xc));
  return extraout_EAX;
}

/* ============================================================================
 * __unlock_fhandle @ 0x10004580 (file functions/0x10004580.c)
 * ============================================================================ */
/* Library Function - Single Match
    __unlock_fhandle
   
   Library: Visual Studio 1998 Release */

void __cdecl __unlock_fhandle(int _Filehandle)

{
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             (*(int *)((int)&DAT_10008300 + ((int)(_Filehandle & 0xffffffe7U) >> 3)) +
              (_Filehandle & 0x1fU) * 0x24 + 0xc));
  return;
}

/* ============================================================================
 * __lseek_lk @ 0x100045b0 (file functions/0x100045b0.c)
 * ============================================================================ */
/* Library Function - Single Match
    __lseek_lk
   
   Library: Visual Studio 1998 Release */

DWORD __cdecl __lseek_lk(uint param_1,LONG param_2,DWORD param_3)

{
  byte *pbVar1;
  HANDLE hFile;
  int *piVar2;
  DWORD DVar3;
  ulong uVar4;
  
  hFile = (HANDLE)__get_osfhandle(param_1);
  if (hFile == (HANDLE)0xffffffff) {
    piVar2 = FUN_10004400();
    *piVar2 = 9;
    return 0xffffffff;
  }
  DVar3 = SetFilePointer(hFile,param_2,(PLONG)0x0,param_3);
  uVar4 = 0;
  if (DVar3 == 0xffffffff) {
    uVar4 = GetLastError();
  }
  if (uVar4 == 0) {
    pbVar1 = (byte *)(*(int *)((int)&DAT_10008300 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 +
                     (param_1 & 0x1f) * 0x24);
    *pbVar1 = *pbVar1 & 0xfd;
    return DVar3;
  }
  __dosmaperr(uVar4);
  return 0xffffffff;
}

