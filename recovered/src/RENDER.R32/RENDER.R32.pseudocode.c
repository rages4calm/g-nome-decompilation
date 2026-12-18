/*
 * G-NOME module: RENDER.R32
 * Role: G-NOME/RenderWare game renderer and game API plugin (260 exports; 245 exposed to scripts).
 * Source: REA decompile-all -> Ghidra 12.2 C pseudocode (aggregated in address order).
 * This is decompiler pseudocode, not original C, and is not guaranteed to compile as-is.
 * Canonical per-function output: decompiled/RENDER.R32/functions/ (index: decompiled/RENDER.R32/decompile-index.json).
 * REA evidence manifest: analysis/rea/RENDER.R32.decompile-all.json
 */

/* ============================================================================
 * FUN_10001000 @ 0x10001000 (file functions/0x10001000.c)
 * ============================================================================ */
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

/* ============================================================================
 * FUN_1000124f @ 0x1000124f (file functions/0x1000124f.c)
 * ============================================================================ */
undefined4 FUN_1000124f(void)

{
  DWORD DVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  DAT_1003d618 = &DAT_1003cf38;
  DAT_1003cf40 = 0;
  DAT_1003d3d0 = 0;
  DAT_1003cf54 = 0;
  DAT_1003cf58 = 0;
  DAT_1003cf5c = 0;
  DAT_1003cfa8 = 0;
  DAT_1003d02c = 0;
  DAT_1003d030 = 0;
  DAT_1003cf60 = 0;
  DAT_1003cfa0 = 0x3f800000;
  DAT_1003d048 = 0;
  joyReleaseCapture(0);
  joyReleaseCapture(1);
  DAT_1003d618[0xd] = 30000;
  DAT_1003d618[0xc] = DAT_1003d618[0xd];
  DAT_1003d618[0xf] = 0xffff8ad0;
  DAT_1003d618[0xe] = DAT_1003d618[0xf];
  DAT_1003d618[0x17] = 0;
  DAT_1003d618[0x16] = DAT_1003d618[0x17];
  DAT_1003d618[0x15] = DAT_1003d618[0x16];
  DAT_1003d618[0x14] = DAT_1003d618[0x15];
  DAT_1003d618[0x1b] = 0;
  DAT_1003d618[0x1e] = 0;
  DAT_1003d618[0x22] = 0;
  DAT_1003d618[0x28] = 0;
  DAT_1003d618[0x23] = 0;
  DAT_1003d618[0x31] = 1;
  DAT_1003d618[0x28] = 0;
  DAT_1003d618[0x3b] = 0;
  DVar1 = timeGetTime();
  DAT_1003d618[0x24] = DVar1;
  DVar1 = timeGetTime();
  *(DWORD *)((int)DAT_1003d618 + 0x6da) = DVar1;
  DAT_1003d618[0x2e] = 0;
  DAT_1003d618[3] = 0;
  DAT_1003d618[0x2b] = 0;
  DAT_1003d618[0x2c] = 0;
  DAT_1003d618[0x45] = 0;
  DVar1 = timeGetTime();
  DAT_1003d618[0x11f] = DVar1;
  DAT_1003d618[0x120] = 0;
  DAT_1003d618[0x121] = 0;
  DAT_1003d618[0x11d] = 0;
  DAT_1003d618[0x11e] = 0;
  DAT_1003d618[0x46] = 0;
  iVar2 = DirectSoundCreate(0,DAT_1003d618 + 299,0);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*(int *)DAT_1003d618[299] + 0x18))(DAT_1003d618[299],*DAT_1003d618,1);
    if (iVar2 == 0) {
      DAT_1003d618[0x12d] = 0;
      DAT_1003d618[0x12e] = 0;
      puVar4 = DAT_1003d618 + 0x130;
      for (iVar2 = 0x84; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      *(undefined2 *)puVar4 = 0;
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

/* ============================================================================
 * FUN_10001555 @ 0x10001555 (file functions/0x10001555.c)
 * ============================================================================ */
void FUN_10001555(void)

{
  bool bVar1;
  BOOL BVar2;
  undefined3 extraout_var;
  tagPAINTSTRUCT local_a4;
  tagRECT local_64;
  tagPAINTSTRUCT local_54;
  tagRECT local_14;
  
  DAT_1003d618 = &DAT_1003cf38;
  if (DAT_1003cf40 == 0) {
    BVar2 = GetUpdateRect(DAT_1003cf38,&local_64,0);
    if (BVar2 != 0) {
      BeginPaint((HWND)*DAT_1003d618,&local_a4);
      EndPaint((HWND)*DAT_1003d618,&local_a4);
    }
  }
  else {
    BVar2 = GetUpdateRect(DAT_1003cf38,&local_14,0);
    if (BVar2 != 0) {
      BeginPaint((HWND)*DAT_1003d618,&local_54);
      DAT_1003d618[0xd] = 0;
      DAT_1003d618[0xc] = DAT_1003d618[0xd];
      DAT_1003d618[0xe] = (DAT_1003d618[0x12] - DAT_1003d618[0x10]) + 1;
      DAT_1003d618[0xf] = (DAT_1003d618[0x13] - DAT_1003d618[0x11]) + 1;
      do {
        bVar1 = FUN_10029eb1();
      } while (CONCAT31(extraout_var,bVar1) != 0);
      EndPaint((HWND)*DAT_1003d618,&local_54);
    }
  }
  return;
}

/* ============================================================================
 * FUN_1000167c @ 0x1000167c (file functions/0x1000167c.c)
 * ============================================================================ */
void FUN_1000167c(undefined4 param_1,int param_2)

{
  DAT_1003d618 = &DAT_1003cf38;
  DAT_1003cffc = 1;
  if (DAT_1003cf40 == 0) {
    DAT_1003d024 = param_2;
  }
  else {
    FUN_10001f8f(param_1,param_2);
    SpriteRealizePalette(DAT_1003d618[0x127]);
  }
  return;
}

/* ============================================================================
 * FUN_100016ea @ 0x100016ea (file functions/0x100016ea.c)
 * ============================================================================ */
void FUN_100016ea(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  DAT_1003d618 = &DAT_1003cf38;
  DAT_1003cfd8 = param_2;
  DAT_1003cfdc = param_3;
  return;
}

/* ============================================================================
 * FUN_10001724 @ 0x10001724 (file functions/0x10001724.c)
 * ============================================================================ */
void FUN_10001724(undefined4 param_1)

{
  DAT_1003d618 = &DAT_1003cf38;
  FUN_10001000(param_1);
  return;
}

/* ============================================================================
 * FUN_10001750 @ 0x10001750 (file functions/0x10001750.c)
 * ============================================================================ */
void FUN_10001750(undefined4 param_1,int param_2)

{
  DAT_1003d618 = &DAT_1003cf38;
  if ((DAT_1003cf40 != 0) && (DAT_1003cfa8 == 0)) {
    if (param_2 == 0) {
      DAT_1003cf42 = DAT_1003cf40;
      DAT_1003cf40 = 6;
    }
    else {
      DAT_1003cf40 = DAT_1003cf42;
    }
  }
  return;
}

/* ============================================================================
 * FUN_100017d1 @ 0x100017d1 (file functions/0x100017d1.c)
 * ============================================================================ */
void FUN_100017d1(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int local_8;
  
  DAT_1003d618 = &DAT_1003cf38;
  FUN_10001000(param_1);
  for (local_8 = 0; local_8 < 5; local_8 = local_8 + 1) {
    if (*(int *)((int)DAT_1003d618 + 0x512) != 0) {
      (**(code **)(**(int **)((int)DAT_1003d618 + 0x512) + 0x48))
                (*(undefined4 *)((int)DAT_1003d618 + 0x512));
      (**(code **)(**(int **)((int)DAT_1003d618 + 0x512) + 8))
                (*(undefined4 *)((int)DAT_1003d618 + 0x512));
      *(undefined4 *)((int)DAT_1003d618 + 0x512) = 0;
    }
  }
  puVar2 = DAT_1003d618 + 0x130;
  for (iVar1 = 0x84; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined2 *)puVar2 = 0;
  if (DAT_1003d618[0x12e] != 0) {
    for (local_8 = 0; local_8 < (int)DAT_1003d618[0x12d]; local_8 = local_8 + 1) {
      if (*(int *)(DAT_1003d618[0x12e] + 0x2e) != 0) {
        winfree(*(undefined4 *)(DAT_1003d618[0x12e] + 0x2e));
      }
    }
    winfree(DAT_1003d618[0x12e]);
    DAT_1003d618[0x12d] = 0;
  }
  DAT_1003d618[0x12e] = 0;
  if (DAT_1003d618[299] != 0) {
    (**(code **)(*(int *)DAT_1003d618[299] + 8))(DAT_1003d618[299]);
    DAT_1003d618[299] = 0;
  }
  FUN_1000195f(param_1);
  return;
}

/* ============================================================================
 * FUN_1000195f @ 0x1000195f (file functions/0x1000195f.c)
 * ============================================================================ */
undefined4 FUN_1000195f(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) && (param_1 == &DAT_1003cf38)) {
    DAT_1003d61c = 0;
  }
  return 0;
}

/* ============================================================================
 * FUN_1000199b @ 0x1000199b (file functions/0x1000199b.c)
 * ============================================================================ */
undefined4 * FUN_1000199b(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (DAT_1003cf34 == 0) {
    FUN_10001a6c();
  }
  puVar1 = FUN_10001a1e();
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    DAT_1003d618 = &DAT_1003cf38;
    DAT_1003cf38 = param_1;
    DAT_1003cf3c = param_2;
    iVar2 = FUN_1000124f();
    if (iVar2 == 0) {
      puVar1 = (undefined4 *)FUN_1000195f(puVar1);
    }
  }
  return puVar1;
}

/* ============================================================================
 * FUN_10001a1e @ 0x10001a1e (file functions/0x10001a1e.c)
 * ============================================================================ */
undefined4 * FUN_10001a1e(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (DAT_1003d61c == 0) {
    DAT_1003d61c = 1;
    puVar1 = &DAT_1003cf38;
    for (iVar2 = 0x1b7; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar1 = 0;
      puVar1 = puVar1 + 1;
    }
    *(undefined2 *)puVar1 = 0;
    puVar1 = &DAT_1003cf38;
  }
  else {
    puVar1 = (undefined4 *)0x0;
  }
  return puVar1;
}

/* ============================================================================
 * FUN_10001a6c @ 0x10001a6c (file functions/0x10001a6c.c)
 * ============================================================================ */
void FUN_10001a6c(void)

{
  DAT_1003cf34 = 1;
  return;
}

/* ============================================================================
 * RtLibInit @ 0x10001a86 (file functions/0x10001a86.c) | exports: RtLibInit (#164)
 * ============================================================================ */
undefined4 * __cdecl RtLibInit(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  LONG LVar3;
  
                    /* 0x1a86  164  RtLibInit */
  FUN_10025193();
  uVar1 = RtGetDC(param_1);
  uVar2 = RtGetWindow(param_1);
  FUN_1000199b(uVar2,uVar1);
  DAT_1003d618[0x12a] = param_1;
  uVar1 = RtGetHResfile(DAT_1003d618[0x12a]);
  DAT_1003d618[0x2a] = uVar1;
  RtSetRenderCopyProc(DAT_1003d618[0x12a],FUN_100048a7);
  RtSetRenderFreeProc(DAT_1003d618[0x12a],FUN_10004a13);
  RtSetRenderLoadProc(DAT_1003d618[0x12a],FUN_1000486c);
  *(code **)(param_2 + 0xc) = FUN_10029856;
  *(code **)(param_2 + 0x14) = FUN_10001750;
  *(code **)(param_2 + 0x20) = FUN_1000167c;
  *(code **)(param_2 + 0x10) = FUN_10021003;
  uVar1 = RtGetHSL(DAT_1003d618[0x12a]);
  DAT_1003d618[0x127] = uVar1;
  LVar3 = SetWindowLongA((HWND)*DAT_1003d618,-4,0x1000dc7a);
  DAT_1003d618[0x3d] = LVar3;
  return DAT_1003d618;
}

/* ============================================================================
 * RtLibFree @ 0x10001ba2 (file functions/0x10001ba2.c) | exports: RtLibFree (#163)
 * ============================================================================ */
void __cdecl RtLibFree(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  uint local_10;
  
                    /* 0x1ba2  163  RtLibFree */
  if (DAT_1003d618[0x3d] != 0) {
    SetWindowLongA((HWND)*DAT_1003d618,-4,DAT_1003d618[0x3d]);
  }
  DSPauseAudio(param_1,1);
  uVar1 = RtGetNumResources(DAT_1003d618[0x12a]);
  for (local_10 = 0; local_10 < uVar1; local_10 = local_10 + 1) {
    iVar2 = RtGetResType(DAT_1003d618[0x12a],local_10);
    if ((((iVar2 == 7) || (iVar2 == 9)) || (iVar2 == 10)) || (iVar2 == 8)) {
      RtUnload(DAT_1003d618[0x12a],local_10);
    }
  }
  DAT_1003d618[0x3d] = 0;
  DAT_1003d618[0x3e] = 0;
  RtSetScreenRes(DAT_1003d618[0x12a],0,0,0);
  FUN_100017d1(param_1);
  FUN_10025150();
  return;
}

/* ============================================================================
 * FUN_10001cc9 @ 0x10001cc9 (file functions/0x10001cc9.c)
 * ============================================================================ */
undefined4 FUN_10001cc9(void)

{
  return 1;
}

/* ============================================================================
 * FUN_10001ce0 @ 0x10001ce0 (file functions/0x10001ce0.c)
 * ============================================================================ */
undefined4 FUN_10001ce0(void)

{
  return 1;
}

/* ============================================================================
 * FUN_10001d00 @ 0x10001d00 (file functions/0x10001d00.c)
 * ============================================================================ */
int FUN_10001d00(void)

{
  int iVar1;
  
  iVar1 = (*DAT_100412c0)();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  return iVar1;
}

/* ============================================================================
 * FUN_10001d30 @ 0x10001d30 (file functions/0x10001d30.c)
 * ============================================================================ */
void FUN_10001d30(undefined4 param_1)

{
  (*DAT_100412f8)(param_1);
  return;
}

/* ============================================================================
 * FUN_10001d4c @ 0x10001d4c (file functions/0x10001d4c.c)
 * ============================================================================ */
void FUN_10001d4c(undefined4 param_1)

{
  undefined4 uVar1;
  
  (*DAT_100416e4)();
  uVar1 = (*DAT_100417a4)(0,0x3f333333,0x40e00000,3);
  (*DAT_10041a00)(uVar1);
  uVar1 = (*DAT_100417a4)(1);
  (*DAT_100419d4)(param_1,uVar1);
  (*DAT_100416cc)();
  return;
}

/* ============================================================================
 * FUN_10001d98 @ 0x10001d98 (file functions/0x10001d98.c)
 * ============================================================================ */
void FUN_10001d98(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(DAT_1003d618 + 0x24) != 0) {
    FUN_10001e82(*(undefined4 *)(DAT_1003d618 + 0x24));
  }
  *(undefined4 *)(DAT_1003d618 + 0x24) = 0;
  if (*(int *)(DAT_1003d618 + 0x28) != 0) {
    FUN_10001e82(*(undefined4 *)(DAT_1003d618 + 0x28));
  }
  *(undefined4 *)(DAT_1003d618 + 0x28) = 0;
  if (*(int *)(DAT_1003d618 + 0x2c) != 0) {
    FUN_10001e82(*(undefined4 *)(DAT_1003d618 + 0x2c));
  }
  *(undefined4 *)(DAT_1003d618 + 0x2c) = 0;
  if (*(int *)(DAT_1003d618 + 0x20) != 0) {
    iVar1 = (*DAT_10041408)(*(undefined4 *)(DAT_1003d618 + 0x20));
    if (iVar1 != 0) {
      uVar2 = (*DAT_10041408)(*(undefined4 *)(DAT_1003d618 + 0x20));
      (*DAT_10041310)(uVar2);
    }
    (*DAT_100412f4)(*(undefined4 *)(DAT_1003d618 + 0x20));
  }
  *(undefined4 *)(DAT_1003d618 + 0x20) = 0;
  (*DAT_1004127c)();
  return;
}

/* ============================================================================
 * FUN_10001e82 @ 0x10001e82 (file functions/0x10001e82.c)
 * ============================================================================ */
void FUN_10001e82(undefined4 param_1)

{
  (*DAT_100413b4)(param_1,DAT_10041300);
  (*DAT_100413a0)(param_1,FUN_10001d30);
  FUN_1000439d();
  (*DAT_10041314)(param_1);
  return;
}

/* ============================================================================
 * FUN_10001ec2 @ 0x10001ec2 (file functions/0x10001ec2.c)
 * ============================================================================ */
void __cdecl FUN_10001ec2(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  (*DAT_100417e4)(param_3,0,0,param_1,param_2);
  iVar1 = (*(int *)(DAT_1003d618 + 0x48) - *(int *)(DAT_1003d618 + 0x40)) + 1;
  iVar2 = (*(int *)(DAT_1003d618 + 0x4c) - *(int *)(DAT_1003d618 + 0x44)) + 1;
  (*DAT_100417e8)(param_3,((float)((iVar1 - *(int *)(DAT_1003d618 + 0x50)) -
                                  *(int *)(DAT_1003d618 + 0x58)) * *(float *)(DAT_1003d618 + 0x60))
                          / (float)iVar1,
                  ((float)((iVar2 - *(int *)(DAT_1003d618 + 0x5c)) - *(int *)(DAT_1003d618 + 0x54))
                  * *(float *)(DAT_1003d618 + 100)) / (float)iVar2);
  return;
}

/* ============================================================================
 * FUN_10001f8f @ 0x10001f8f (file functions/0x10001f8f.c)
 * ============================================================================ */
void FUN_10001f8f(undefined4 param_1,int param_2)

{
  if (*(short *)(DAT_1003d618 + 8) == 0) {
    *(int *)(DAT_1003d618 + 0xec) = param_2;
  }
  else {
    (*DAT_100418a8)(10,0xec,param_2 + 0x28,0);
  }
  return;
}

/* ============================================================================
 * AllocLights @ 0x10001fe0 (file functions/0x10001fe0.c) | exports: AllocLights (#6)
 * ============================================================================ */
void __cdecl AllocLights(undefined4 param_1,int param_2)

{
  int local_8;
  
                    /* 0x1fe0  6  AllocLights */
  DAT_1003d618 = &DAT_1003cf38;
  DAT_1003d624 = winmalloc(param_2 << 2,0);
  DAT_1003d620 = param_2;
  for (local_8 = 0; local_8 < DAT_1003d620; local_8 = local_8 + 1) {
    *(undefined4 *)(DAT_1003d624 + local_8 * 4) = 0;
  }
  return;
}

/* ============================================================================
 * LightAddPoint @ 0x1000204b (file functions/0x1000204b.c) | exports: LightAddPoint (#103)
 * ============================================================================ */
int LightAddPoint(void)

{
  undefined4 uVar1;
  int iVar2;
  
                    /* 0x204b  103  LightAddPoint */
  DAT_1003d618 = &DAT_1003cf38;
  uVar1 = (*DAT_100412b0)(2,0,0,0,0x3f800000);
  FUN_10002100(DAT_1003d618[9],uVar1);
  iVar2 = FUN_100020aa();
  *(undefined4 *)(DAT_1003d624 + iVar2 * 4) = uVar1;
  return iVar2;
}

/* ============================================================================
 * FUN_100020aa @ 0x100020aa (file functions/0x100020aa.c)
 * ============================================================================ */
int FUN_100020aa(void)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (DAT_1003d620 <= local_8) {
      return -1;
    }
    if (*(int *)(DAT_1003d624 + local_8 * 4) == 0) break;
    local_8 = local_8 + 1;
  }
  return local_8;
}

/* ============================================================================
 * FUN_10002100 @ 0x10002100 (file functions/0x10002100.c)
 * ============================================================================ */
undefined4 FUN_10002100(undefined4 param_1,undefined4 param_2)

{
  (*DAT_10041228)(param_1,param_2);
  return param_1;
}

/* ============================================================================
 * LightAddDirectional @ 0x10002123 (file functions/0x10002123.c) | exports: LightAddDirectional (#102)
 * ============================================================================ */
int LightAddDirectional(void)

{
  undefined4 uVar1;
  int iVar2;
  
                    /* 0x2123  102  LightAddDirectional */
  DAT_1003d618 = &DAT_1003cf38;
  uVar1 = (*DAT_100412b0)(1,0,0,0,0x3f800000);
  FUN_10002100(DAT_1003d618[9],uVar1);
  iVar2 = FUN_100020aa();
  *(undefined4 *)(DAT_1003d624 + iVar2 * 4) = uVar1;
  return iVar2;
}

/* ============================================================================
 * LightAddConical @ 0x10002182 (file functions/0x10002182.c) | exports: LightAddConical (#101)
 * ============================================================================ */
int LightAddConical(void)

{
  undefined4 uVar1;
  int iVar2;
  
                    /* 0x2182  101  LightAddConical */
  DAT_1003d618 = &DAT_1003cf38;
  uVar1 = (*DAT_100412b0)(3,0,0,0,0x3f800000);
  FUN_10002100(DAT_1003d618[9],uVar1);
  iVar2 = FUN_100020aa();
  *(undefined4 *)(DAT_1003d624 + iVar2 * 4) = uVar1;
  return iVar2;
}

/* ============================================================================
 * LightAttachToClump @ 0x100021e1 (file functions/0x100021e1.c) | exports: LightAttachToClump (#104)
 * ============================================================================ */
void __cdecl
LightAttachToClump(undefined4 param_1,int param_2,undefined4 param_3,int param_4,int param_5,
                  int param_6,int param_7)

{
  int *piVar1;
  undefined4 local_14;
  
                    /* 0x21e1  104  LightAttachToClump */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_3);
  piVar1 = (int *)RtGetResource(DAT_1003d618[0x12a],param_3);
  if (param_4 == 0) {
    local_14 = *(undefined4 *)(*(int *)(*piVar1 + 0x98) + 0x10);
  }
  else {
    local_14 = *(undefined4 *)(*(int *)(*piVar1 + 0x98) + 0x10 + param_4 * 4);
  }
  FUN_100022d9(*(undefined4 *)(DAT_1003d624 + param_2 * 4),local_14,
               (float)param_5 / (float)DAT_1003d618[0x2d],(float)param_6 / (float)DAT_1003d618[0x2d]
               ,(float)param_7 / (float)DAT_1003d618[0x2d]);
  return;
}

/* ============================================================================
 * FUN_100022d9 @ 0x100022d9 (file functions/0x100022d9.c)
 * ============================================================================ */
void __cdecl
FUN_100022d9(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  
  uVar1 = (*DAT_100416e4)();
  (*DAT_10041474)(param_2,uVar1);
  (*DAT_10041a00)(uVar1,param_3,param_4,param_5,2);
  (*DAT_100419ec)(param_1,uVar1,1);
  (*DAT_100416cc)();
  return;
}

/* ============================================================================
 * LightSetBrightness @ 0x10002331 (file functions/0x10002331.c) | exports: LightSetBrightness (#105)
 * ============================================================================ */
void __cdecl LightSetBrightness(undefined4 param_1,int param_2,int param_3)

{
                    /* 0x2331  105  LightSetBrightness */
  DAT_1003d618 = &DAT_1003cf38;
  (*DAT_10041848)(*(undefined4 *)(DAT_1003d624 + param_2 * 4),(float)param_3 / 100.0);
  return;
}

/* ============================================================================
 * LightSetColor @ 0x1000237d (file functions/0x1000237d.c) | exports: LightSetColor (#106)
 * ============================================================================ */
void __cdecl LightSetColor(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
                    /* 0x237d  106  LightSetColor */
  DAT_1003d618 = &DAT_1003cf38;
  (*DAT_1004184c)(*(undefined4 *)(DAT_1003d624 + param_2 * 4),(float)param_3 / 255.0,
                  (float)param_4 / 255.0,(float)param_5 / 255.0);
  return;
}

/* ============================================================================
 * LightSetConeAngle @ 0x100023f5 (file functions/0x100023f5.c) | exports: LightSetConeAngle (#107)
 * ============================================================================ */
void __cdecl LightSetConeAngle(undefined4 param_1,int param_2,int param_3)

{
                    /* 0x23f5  107  LightSetConeAngle */
  DAT_1003d618 = &DAT_1003cf38;
  (*DAT_10041854)(*(undefined4 *)(DAT_1003d624 + param_2 * 4),(float)param_3 / 100.0);
  return;
}

/* ============================================================================
 * LightSetPosition @ 0x10002441 (file functions/0x10002441.c) | exports: LightSetPosition (#108)
 * ============================================================================ */
void __cdecl LightSetPosition(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
                    /* 0x2441  108  LightSetPosition */
  DAT_1003d618 = &DAT_1003cf38;
  (*DAT_1004185c)(*(undefined4 *)(DAT_1003d624 + param_2 * 4),(float)param_3 / DAT_1003cfec,
                  (float)param_4 / DAT_1003cfec,(float)param_5 / DAT_1003cfec);
  return;
}

/* ============================================================================
 * LightSetState @ 0x100024c8 (file functions/0x100024c8.c) | exports: LightSetState (#109)
 * ============================================================================ */
void __cdecl LightSetState(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
                    /* 0x24c8  109  LightSetState */
  DAT_1003d618 = &DAT_1003cf38;
  uVar1 = *(undefined4 *)(DAT_1003d624 + param_2 * 4);
  if (param_3 == 0) {
    (*DAT_10041864)(uVar1,1);
  }
  else if (param_3 == 1) {
    (*DAT_10041864)(uVar1,2);
  }
  return;
}

/* ============================================================================
 * LightSetVector @ 0x1000253f (file functions/0x1000253f.c) | exports: LightSetVector (#110)
 * ============================================================================ */
void __cdecl LightSetVector(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
                    /* 0x253f  110  LightSetVector */
  DAT_1003d618 = &DAT_1003cf38;
  (*DAT_10041868)(*(undefined4 *)(DAT_1003d624 + param_2 * 4),(float)param_3 / DAT_1003cfec,
                  (float)param_4 / DAT_1003cfec,(float)param_5 / DAT_1003cfec);
  return;
}

/* ============================================================================
 * FUN_100025d0 @ 0x100025d0 (file functions/0x100025d0.c)
 * ============================================================================ */
void FUN_100025d0(void)

{
  FUN_100025e5();
  return;
}

/* ============================================================================
 * FUN_100025e5 @ 0x100025e5 (file functions/0x100025e5.c)
 * ============================================================================ */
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

/* ============================================================================
 * FUN_10003432 @ 0x10003432 (file functions/0x10003432.c)
 * ============================================================================ */
undefined4 FUN_10003432(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 local_cc [64];
  code *local_8c;
  int local_88;
  code *local_84;
  int local_80;
  code *local_7c;
  int local_78;
  int local_74;
  code *local_70;
  undefined1 local_6c [4];
  code *local_68;
  int local_64;
  code *local_60;
  int local_5c;
  code *local_58;
  int local_54;
  code *local_50;
  code *local_4c;
  code *local_48;
  int local_44 [4];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  code *local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_10 = 0;
  local_1c = 0;
  local_c = 0;
  iVar2 = (int)(param_1 + (param_1 >> 0x1f & 3U)) >> 2;
  local_14 = 0;
  local_80 = 0;
  local_64 = 0;
  local_74 = (*DAT_100412b8)();
  if (iVar2 == 0) {
    local_14 = 0;
  }
  else {
    do {
      local_88 = *(int *)(param_2 + local_10 * 4) + -1;
      local_10 = local_10 + 1;
      local_8c = *(code **)(&DAT_10037050 + local_88 * 0x24);
      local_54 = 0;
      local_c = 0;
      do {
        iVar1 = local_10;
        local_8 = *(int *)(&DAT_10037054 + local_c * 4 + local_88 * 0x24);
        switch(local_8) {
        case 0:
          switch(local_c) {
          case 0:
            if (local_88 == 5) {
              local_1c = local_1c + 1;
            }
            (*local_8c)();
            break;
          case 1:
            local_70 = local_8c;
            (*local_8c)(local_44[0]);
            break;
          case 2:
            local_7c = local_8c;
            (*local_8c)(local_44[0],local_44[1]);
            break;
          case 3:
            local_60 = local_8c;
            (*local_8c)(local_44[0],local_44[1],local_44[2]);
            break;
          case 4:
            local_68 = local_8c;
            (*local_8c)(local_44[0],local_44[1],local_44[2],local_44[3]);
            break;
          case 5:
            local_50 = local_8c;
            (*local_8c)(local_44[0],local_44[1],local_44[2],local_44[3],local_34);
            break;
          case 6:
            local_58 = local_8c;
            (*local_8c)(local_44[0],local_44[1],local_44[2],local_44[3],local_34,local_30);
            break;
          case 7:
            local_48 = local_8c;
            (*local_8c)(local_44[0],local_44[1],local_44[2],local_44[3],local_34,local_30,local_2c);
            break;
          case 8:
            local_4c = local_8c;
            (*local_8c)(local_44[0],local_44[1],local_44[2],local_44[3],local_34,local_30,local_2c,
                        local_28);
            break;
          case 9:
            local_18 = local_8c;
            (*local_8c)(local_44[0],local_44[1],local_44[2],local_44[3],local_34,local_30,local_2c,
                        local_28,local_24);
            break;
          case 10:
            local_84 = local_8c;
            (*local_8c)(local_44[0],local_44[1],local_44[2],local_44[3],local_34,local_30,local_2c,
                        local_28,local_24,local_20);
          }
          local_54 = 1;
          break;
        default:
          local_44[local_c] = *(int *)(param_2 + local_10 * 4);
          local_10 = local_10 + 1;
          local_c = local_c + 1;
          break;
        case 7:
          local_44[local_c] = local_10 * 4 + param_2;
          local_c = local_c + 1;
          break;
        case 9:
          local_78 = *(int *)(param_2 + local_10 * 4);
          local_10 = local_10 + 1;
          if (local_78 == 0) {
            local_44[local_c] = 0;
            local_c = local_c + 1;
          }
          else {
            local_44[local_c] = local_10 * 4 + param_2;
            local_c = local_c + 1;
            local_10 = local_10 + local_78;
          }
          break;
        case 0xd:
          FID_conflict__memcpy(local_cc,(void *)(local_10 * 4 + param_2),0x40);
          (*DAT_100418a4)(local_74,local_cc);
          local_44[local_c] = local_74;
          local_c = local_c + 1;
          local_10 = local_10 + 0x10;
          break;
        case 0xe:
          local_78 = local_44[local_c + -1];
          local_44[local_c] = local_10 * 4 + param_2;
          local_c = local_c + 1;
          local_10 = local_10 + local_78;
          break;
        case 0xf:
          break;
        case 0x11:
        case 0x16:
          local_78 = *(int *)(param_2 + local_10 * 4);
          local_10 = local_10 + 1;
          if (local_78 == 0) {
            local_44[local_c] = 0;
            local_c = local_c + 1;
          }
          else {
            local_44[local_c] = local_10 * 4 + param_2;
            local_c = local_c + 1;
            local_10 = local_10 + local_78;
          }
          break;
        case 0x12:
        case 0x13:
          local_5c = *(int *)(param_2 + local_10 * 4);
          local_10 = local_10 + 1;
          if (local_5c == 0x12) {
            local_80 = local_10 * 4 + param_2;
            local_10 = iVar1 + 3;
          }
          else if (local_5c == 0x13) {
            local_64 = local_10 * 4 + param_2;
            local_10 = iVar1 + 4;
          }
          if (local_8 == 0x13) {
            local_44[local_c + -1] = local_80;
            local_44[local_c] = local_64;
            local_80 = 0;
            local_64 = 0;
          }
          local_c = local_c + 1;
          break;
        case 0x15:
          local_1c = local_1c + -1;
          local_70 = local_8c;
          if (local_1c == 0) {
            (*local_8c)(&local_14);
          }
          else {
            (*local_8c)(local_6c);
          }
          local_54 = 1;
          break;
        case 0x17:
          local_44[local_c] = (int)&local_10;
          local_c = local_c + 1;
        }
      } while (local_54 == 0);
    } while (local_10 < iVar2);
    (*DAT_10041308)(local_74);
  }
  return local_14;
}

/* ============================================================================
 * FUN_10003988 @ 0x10003988 (file functions/0x10003988.c)
 * ============================================================================ */
int FUN_10003988(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_10003432(param_2,param_1);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    (*DAT_100417f0)(iVar1,param_3);
  }
  return iVar1;
}

/* ============================================================================
 * FUN_100039cf @ 0x100039cf (file functions/0x100039cf.c)
 * ============================================================================ */
void FUN_100039cf(char *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  uint local_24;
  uint local_20;
  char *local_1c;
  
  uVar6 = 0xffffffff;
  pcVar8 = param_1;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  do {
    local_20 = uVar6 - 1;
    if (local_20 == 0) break;
    local_1c = param_1 + (uVar6 - 2);
    uVar6 = local_20;
  } while (*local_1c != '\\');
  for (local_20 = 0; local_20 < DAT_10037908; local_20 = local_20 + 1) {
    iVar2 = lstrcmpiA(&DAT_1003d628 + local_20 * 0x14,local_1c);
    if (iVar2 == 0) {
      return;
    }
  }
  iVar2 = ResExpandBitmapRec(*(undefined4 *)(DAT_1003d618 + 0xa8),param_1 + param_2,
                             param_1 + param_2 + 0x18);
  if ((*(int *)(iVar2 + 4) != 0x80) || ((*(byte *)(iVar2 + 0xc) & 0x7f) != 0)) {
    DebugStr(s_Width_Height_is_wrong_for__s_10037914,local_1c);
  }
  uVar3 = (*DAT_100412bc)(*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0xc));
  iVar4 = (*DAT_100415b0)(uVar3);
  iVar5 = (*DAT_100415b4)(uVar3);
  if ((*(byte *)(iVar2 + 0x10) & 0x40) == 0) {
    for (local_20 = 0; local_20 < *(uint *)(iVar2 + 0xc); local_20 = local_20 + 1) {
      for (local_24 = 0; local_24 < *(uint *)(iVar2 + 8); local_24 = local_24 + 1) {
        *(undefined1 *)(((*(int *)(iVar2 + 0xc) - local_20) + -1) * iVar5 + local_24 + iVar4) =
             *(undefined1 *)(*(int *)(iVar2 + 8) * local_20 + local_24 + *(int *)(iVar2 + 0x20));
      }
    }
  }
  else {
    for (local_20 = 0; local_20 < *(uint *)(iVar2 + 0xc); local_20 = local_20 + 1) {
      for (local_24 = 0; local_24 < *(uint *)(iVar2 + 8); local_24 = local_24 + 1) {
        *(undefined1 *)(local_20 * iVar5 + local_24 + iVar4) =
             *(undefined1 *)(*(int *)(iVar2 + 8) * local_20 + local_24 + *(int *)(iVar2 + 0x20));
      }
    }
  }
  (*DAT_10041728)(uVar3,iVar4);
  winfree(iVar2);
  uVar3 = (*DAT_100412d0)(uVar3);
  uVar6 = 0xffffffff;
  do {
    pcVar8 = local_1c;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar8 = local_1c + 1;
    cVar1 = *local_1c;
    local_1c = pcVar8;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  pcVar8 = pcVar8 + -uVar6;
  pcVar9 = &DAT_1003d628 + DAT_10037908 * 0x14;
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
  *(undefined4 *)(&DAT_1003d638 + DAT_10037908 * 0x14) = uVar3;
  DAT_10037908 = DAT_10037908 + 1;
  if (500 < DAT_10037908) {
    DebugStr(s_Error__Maximum_textures_exceeded_10037934);
  }
  return;
}

/* ============================================================================
 * FUN_10003c7c @ 0x10003c7c (file functions/0x10003c7c.c)
 * ============================================================================ */
undefined4 FUN_10003c7c(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint local_18;
  uint local_14;
  
  local_14 = 0;
  while( true ) {
    if (DAT_10037908 <= local_14) {
      uVar1 = (*DAT_100412bc)(*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc));
      iVar2 = (*DAT_100415b0)(uVar1);
      iVar3 = (*DAT_100415b4)(uVar1);
      if ((*(byte *)(param_2 + 0x10) & 0x40) == 0) {
        for (local_14 = 0; local_14 < *(uint *)(param_2 + 0xc); local_14 = local_14 + 1) {
          for (local_18 = 0; local_18 < *(uint *)(param_2 + 8); local_18 = local_18 + 1) {
            *(undefined1 *)(((*(int *)(param_2 + 0xc) - local_14) + -1) * iVar3 + local_18 + iVar2)
                 = *(undefined1 *)
                    (*(int *)(param_2 + 8) * local_14 + local_18 + *(int *)(param_2 + 0x20));
          }
        }
      }
      else {
        for (local_14 = 0; local_14 < *(uint *)(param_2 + 0xc); local_14 = local_14 + 1) {
          for (local_18 = 0; local_18 < *(uint *)(param_2 + 8); local_18 = local_18 + 1) {
            *(undefined1 *)(local_14 * iVar3 + local_18 + iVar2) =
                 *(undefined1 *)
                  (*(int *)(param_2 + 8) * local_14 + local_18 + *(int *)(param_2 + 0x20));
          }
        }
      }
      (*DAT_10041728)(uVar1,iVar2);
      uVar1 = (*DAT_100412d0)(uVar1);
      *(undefined4 *)(&DAT_1003d628 + DAT_10037908 * 0x14) = 0xffffffff;
      *(int *)(&DAT_1003d62c + DAT_10037908 * 0x14) = param_1;
      *(undefined4 *)(&DAT_1003d630 + DAT_10037908 * 0x14) = 0;
      *(undefined4 *)(&DAT_1003d638 + DAT_10037908 * 0x14) = uVar1;
      DAT_10037908 = DAT_10037908 + 1;
      return uVar1;
    }
    if ((*(int *)(&DAT_1003d628 + local_14 * 0x14) == -1) &&
       (*(int *)(&DAT_1003d62c + local_14 * 0x14) == param_1)) break;
    local_14 = local_14 + 1;
  }
  return *(undefined4 *)(&DAT_1003d638 + local_14 * 0x14);
}

/* ============================================================================
 * FUN_10003e81 @ 0x10003e81 (file functions/0x10003e81.c)
 * ============================================================================ */
void FUN_10003e81(uint *param_1,int *param_2)

{
  *param_2 = *param_2 + (*param_1 >> 2);
  FUN_100039cf((char *)(param_1 + 2),param_1[1]);
  return;
}

/* ============================================================================
 * FUN_10003ec6 @ 0x10003ec6 (file functions/0x10003ec6.c)
 * ============================================================================ */
void FUN_10003ec6(uint *param_1,int *param_2)

{
  *param_2 = *param_2 + (*param_1 >> 2);
  FUN_100039cf((char *)(param_1 + 2),param_1[1]);
  return;
}

/* ============================================================================
 * FUN_10003f0b @ 0x10003f0b (file functions/0x10003f0b.c)
 * ============================================================================ */
void FUN_10003f0b(void)

{
  uint local_10;
  int local_c;
  uint local_8;
  
  local_10 = ResGetSize(*(undefined4 *)(DAT_1003d618 + 0xa8),DAT_1003790c);
  if (local_10 != 0) {
    local_c = ResLoadResource(*(undefined4 *)(DAT_1003d618 + 0xa8),DAT_1003790c,&local_10);
    local_8 = 0;
    local_10 = local_10 >> 2;
    while (local_8 < local_10) {
      if (*(int *)(local_c + local_8 * 4) == 0x3d) {
        local_8 = local_8 + 1;
        FUN_10003e81((uint *)(local_8 * 4 + local_c),(int *)&local_8);
      }
      else {
        local_8 = local_8 + 1;
        FUN_10003ec6((uint *)(local_8 * 4 + local_c),(int *)&local_8);
      }
    }
    winfree(local_c);
  }
  return;
}

/* ============================================================================
 * FUN_10003fcb @ 0x10003fcb (file functions/0x10003fcb.c)
 * ============================================================================ */
void FUN_10003fcb(char *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;
  char *local_10;
  uint local_8;
  
  if ((param_1 == (char *)0x0) || (DAT_10037048 == 0)) {
    (*DAT_10041938)(0);
  }
  else {
    uVar4 = 0xffffffff;
    pcVar5 = param_1;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    do {
      local_8 = uVar4 - 1;
      if (local_8 == 0) break;
      local_10 = param_1 + (uVar4 - 2);
      uVar4 = local_8;
    } while (*local_10 != '\\');
    for (local_8 = 0; local_8 < DAT_10037908; local_8 = local_8 + 1) {
      iVar2 = lstrcmpiA(&DAT_1003d628 + local_8 * 0x14,local_10);
      if (iVar2 == 0) {
        uVar3 = (*DAT_100412e4)(*(undefined4 *)(&DAT_1003d638 + local_8 * 0x14));
        (*DAT_10041898)(uVar3);
        return;
      }
    }
    FUN_10003f0b();
    for (local_8 = 0; local_8 < DAT_10037908; local_8 = local_8 + 1) {
      iVar2 = lstrcmpiA(&DAT_1003d628 + local_8 * 0x14,local_10);
      if (iVar2 == 0) {
        uVar3 = (*DAT_100412e4)(*(undefined4 *)(&DAT_1003d638 + local_8 * 0x14));
        (*DAT_10041898)(uVar3);
        return;
      }
    }
  }
  return;
}

/* ============================================================================
 * FUN_1000411e @ 0x1000411e (file functions/0x1000411e.c)
 * ============================================================================ */
void FUN_1000411e(char *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;
  char *local_14;
  undefined4 local_c;
  uint local_8;
  
  if (param_1 == (char *)0x0) {
    (*DAT_10041938)(0);
  }
  else {
    uVar4 = 0xffffffff;
    pcVar5 = param_1;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    do {
      local_8 = uVar4 - 1;
      if (local_8 == 0) break;
      local_14 = param_1 + (uVar4 - 2);
      uVar4 = local_8;
    } while (*local_14 != '\\');
    for (local_8 = 0; local_8 < DAT_10037908; local_8 = local_8 + 1) {
      iVar2 = lstrcmpiA(&DAT_1003d628 + local_8 * 0x14,local_14);
      if (iVar2 == 0) {
        local_c = *(undefined4 *)(&DAT_1003d638 + local_8 * 0x14);
        break;
      }
    }
    if (local_8 == DAT_10037908) {
      FUN_10003f0b();
      for (local_8 = 0; local_8 < DAT_10037908; local_8 = local_8 + 1) {
        iVar2 = lstrcmpiA(&DAT_1003d628 + local_8 * 0x14,local_14);
        if (iVar2 == 0) {
          local_c = *(undefined4 *)(&DAT_1003d638 + local_8 * 0x14);
          break;
        }
      }
    }
    uVar4 = 0xffffffff;
    pcVar5 = param_2;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    do {
      local_8 = uVar4 - 1;
      if (local_8 == 0) break;
      local_14 = param_2 + (uVar4 - 2);
      uVar4 = local_8;
    } while (*local_14 != '\\');
    for (local_8 = 0; local_8 < DAT_10037908; local_8 = local_8 + 1) {
      iVar2 = lstrcmpiA(&DAT_1003d628 + local_8 * 0x14,local_14);
      if (iVar2 == 0) {
        uVar3 = (*DAT_10041614)(*(undefined4 *)(&DAT_1003d638 + local_8 * 0x14));
        (*DAT_10041678)(local_c,uVar3);
        break;
      }
    }
    if (local_8 == DAT_10037908) {
      FUN_10003f0b();
      for (local_8 = 0; local_8 < DAT_10037908; local_8 = local_8 + 1) {
        iVar2 = lstrcmpiA(&DAT_1003d628 + local_8 * 0x14,local_14);
        if (iVar2 == 0) {
          uVar3 = (*DAT_10041614)(*(undefined4 *)(&DAT_1003d638 + local_8 * 0x14));
          (*DAT_10041678)(local_c,uVar3);
          break;
        }
      }
    }
  }
  uVar3 = (*DAT_100412e4)(local_c);
  (*DAT_10041898)(uVar3);
  return;
}

/* ============================================================================
 * FUN_1000439d @ 0x1000439d (file functions/0x1000439d.c)
 * ============================================================================ */
void FUN_1000439d(void)

{
  uint local_8;
  
  for (local_8 = 0; local_8 < DAT_10037908; local_8 = local_8 + 1) {
    (*DAT_10041320)(*(undefined4 *)(&DAT_1003d638 + local_8 * 0x14));
  }
  DAT_10037908 = 0;
  return;
}

/* ============================================================================
 * FUN_100043f0 @ 0x100043f0 (file functions/0x100043f0.c)
 * ============================================================================ */
uint * FUN_100043f0(uint *param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  uint local_2c;
  uint local_20;
  uint *local_1c;
  uint local_14;
  
  uVar1 = *param_1;
  if (uVar1 < 0x444e5248) {
    if (uVar1 != 0x444e5247) {
      if (uVar1 != 0x4433424f) {
        return (uint *)0x0;
      }
      uVar1 = param_1[1];
      local_1c = param_1 + 2;
      puVar4 = (uint *)winmalloc((uVar1 - 1) * 0x10 + 0xfc,1);
      FUN_1001a850(puVar4);
      *puVar4 = 0x4433424f;
      puVar4[1] = param_3;
      puVar4[0x39] = uVar1;
      for (local_20 = 0; local_20 < uVar1; local_20 = local_20 + 1) {
        puVar2 = local_1c + 1;
        switch(*local_1c) {
        case 1:
          puVar4[local_20 * 4 + 0x3e] = 0;
          puVar4[local_20 * 4 + 0x3b] = 1;
          puVar4[local_20 * 4 + 0x3d] = *puVar2;
          puVar4[local_20 * 4 + 0x3c] = local_1c[2];
          puVar2 = local_1c + 3;
          break;
        case 2:
          puVar4[local_20 * 4 + 0x3d] = *puVar2;
          puVar4[local_20 * 4 + 0x3e] = local_1c[2];
          if (local_1c[3] == 7) {
            puVar4[local_20 * 4 + 0x3b] = 4;
          }
          else {
            puVar4[local_20 * 4 + 0x3b] = 5;
          }
          puVar4[local_20 * 4 + 0x3c] = local_1c[4];
          puVar2 = local_1c + 5;
          break;
        case 6:
          puVar4[local_20 * 4 + 0x3e] = 0;
          puVar4[local_20 * 4 + 0x3b] = 6;
          puVar4[local_20 * 4 + 0x3d] = *puVar2;
          puVar4[local_20 * 4 + 0x3c] = local_1c[2];
          puVar2 = local_1c + 3;
          break;
        case 7:
          puVar4[0x3a] = *puVar2;
          puVar4[0x39] = local_20;
          uVar3 = local_1c[2];
          local_1c = local_1c + 3;
          for (local_2c = 0; local_2c < uVar3; local_2c = local_2c + 1) {
            puVar4[puVar4[0x39] * 4 + local_2c + 0x3b] = *local_1c;
            local_1c = local_1c + 1;
          }
          local_20 = uVar1;
          puVar2 = local_1c;
          break;
        case 8:
          puVar4[local_20 * 4 + 0x3d] = 0;
          puVar4[local_20 * 4 + 0x3e] = 0x7cf08021;
          puVar4[local_20 * 4 + 0x3b] = 8;
          puVar4[local_20 * 4 + 0x3c] = *puVar2;
          puVar2 = local_1c + 2;
        }
        local_1c = puVar2;
      }
      if (param_4 == 0) {
        winfree(param_1);
        return puVar4;
      }
      return puVar4;
    }
  }
  else if (uVar1 < 0x4c444f4e) {
    if (uVar1 == 0x4c444f4d) {
      uVar1 = param_1[1];
      puVar4 = (uint *)winmalloc(uVar1 * 4 + 0x14,0);
      *puVar4 = 0x4c444f4d;
      puVar4[2] = param_3;
      puVar4[1] = uVar1;
      uVar3 = FUN_10003988((int)(param_1 + 2),param_2 + -8,puVar4);
      puVar4[4] = uVar3;
      for (local_14 = 0; local_14 < uVar1; local_14 = local_14 + 1) {
        uVar3 = (*DAT_10041384)(puVar4[4],local_14 + 1);
        puVar4[local_14 + 5] = uVar3;
      }
      if (param_4 == 0) {
        winfree(param_1);
        return puVar4;
      }
      return puVar4;
    }
    if (uVar1 != 0x454d5246) {
      return (uint *)0x0;
    }
  }
  else {
    if (uVar1 == 0x5452504d) {
      FUN_10003f0b();
      return param_1;
    }
    if (uVar1 != 0x5452504f) {
      return (uint *)0x0;
    }
  }
  return param_1;
}

/* ============================================================================
 * FUN_1000486c @ 0x1000486c (file functions/0x1000486c.c)
 * ============================================================================ */
void FUN_1000486c(undefined4 param_1,uint *param_2,int param_3,uint param_4)

{
  if (DAT_10037910 == 0) {
    DAT_1003790c = param_4 + 1;
  }
  FUN_100043f0(param_2,param_3,param_4,0);
  return;
}

/* ============================================================================
 * FUN_100048a7 @ 0x100048a7 (file functions/0x100048a7.c)
 * ============================================================================ */
uint * FUN_100048a7(undefined4 param_1,uint param_2,int param_3,int param_4)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint *local_14;
  
  DAT_1003790c = param_3 + 1;
  if ((param_4 == 8) || (param_4 == 10)) {
    iVar2 = RtLoad(param_1,param_3);
    if (iVar2 == 0) {
      local_14 = (uint *)0x0;
    }
    else {
      puVar3 = (undefined4 *)RtGetResource(param_1,param_3);
      puVar1 = (uint *)*puVar3;
      iVar2 = puVar3[1];
      if (*puVar1 == 0x5452504d) {
        *puVar1 = 0x4c444f4d;
        local_14 = FUN_100043f0(puVar1,iVar2,param_2,1);
        *puVar1 = 0x5452504d;
        puVar3 = (undefined4 *)RtGetResource(param_1,param_2);
        *puVar3 = local_14;
        puVar3[1] = iVar2;
      }
      else if (*puVar1 == 0x5452504f) {
        *puVar1 = 0x4433424f;
        local_14 = FUN_100043f0(puVar1,iVar2,param_2,1);
        *puVar1 = 0x5452504f;
        puVar3 = (undefined4 *)RtGetResource(param_1,param_2);
        *puVar3 = local_14;
        puVar3[1] = iVar2;
      }
      else {
        local_14 = (uint *)0x0;
      }
    }
  }
  else {
    DAT_10037910 = 1;
    RtLoad(param_1,param_2);
    DAT_10037910 = 0;
    local_14 = (uint *)0x0;
  }
  return local_14;
}

/* ============================================================================
 * FUN_10004a13 @ 0x10004a13 (file functions/0x10004a13.c)
 * ============================================================================ */
undefined4 FUN_10004a13(void)

{
  uint uVar1;
  uint *in_stack_00000010;
  
  uVar1 = *in_stack_00000010;
  if (uVar1 < 0x444e5248) {
    if (uVar1 != 0x444e5247) {
      if (uVar1 != 0x4433424f) {
        return 1;
      }
      if ((((in_stack_00000010[0x15] & 2) != 0) && (in_stack_00000010[0x26] != 0)) &&
         (*(int *)(in_stack_00000010[0x26] + 8) == 0)) {
        FUN_10001d30(*(undefined4 *)(in_stack_00000010[0x26] + 0x10));
        winfree(in_stack_00000010[0x26]);
      }
      winfree(in_stack_00000010);
      FUN_1002961b((int)in_stack_00000010);
      return 1;
    }
  }
  else if (uVar1 < 0x4c444f4e) {
    if (uVar1 == 0x4c444f4d) {
      FUN_10001d30(in_stack_00000010[4]);
      winfree(in_stack_00000010);
      return 1;
    }
    if (uVar1 != 0x454d5246) {
      return 1;
    }
  }
  else if ((uVar1 != 0x5452504d) && (uVar1 != 0x5452504f)) {
    return 1;
  }
  winfree();
  return 1;
}

/* ============================================================================
 * FUN_10004b4d @ 0x10004b4d (file functions/0x10004b4d.c)
 * ============================================================================ */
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

/* ============================================================================
 * FUN_10004dd0 @ 0x10004dd0 (file functions/0x10004dd0.c)
 * ============================================================================ */
undefined4 FUN_10004dd0(undefined4 param_1,undefined4 param_2)

{
  (*DAT_1004121c)(param_1,param_2);
  return param_1;
}

/* ============================================================================
 * FUN_10004df3 @ 0x10004df3 (file functions/0x10004df3.c)
 * ============================================================================ */
undefined4 __cdecl FUN_10004df3(undefined4 param_1,undefined4 param_2)

{
  (*DAT_10041730)(param_2);
  return param_1;
}

/* ============================================================================
 * FUN_10004e10 @ 0x10004e10 (file functions/0x10004e10.c)
 * ============================================================================ */
void __cdecl FUN_10004e10(int param_1)

{
  undefined4 uVar1;
  
  (*DAT_100416e4)();
  uVar1 = (*DAT_100417a4)();
  (*DAT_10041480)(*(undefined4 *)(*(int *)(param_1 + 0x98) + 0x10),uVar1);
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
  uVar1 = (*DAT_100417a4)(1);
  (*DAT_100419dc)(*(undefined4 *)(*(int *)(param_1 + 0x98) + 0x10),uVar1);
  (*DAT_100416cc)();
  return;
}

/* ============================================================================
 * FUN_10004f3a @ 0x10004f3a (file functions/0x10004f3a.c)
 * ============================================================================ */
void __cdecl FUN_10004f3a(int param_1)

{
  undefined4 uVar1;
  
  (*DAT_100416e4)();
  uVar1 = (*DAT_100417a4)();
  (*DAT_10041480)(*(undefined4 *)(*(int *)(param_1 + 0x98) + 0x10),uVar1);
  uVar1 = (*DAT_100417a4)(3,0,*(undefined4 *)(param_1 + 0xc));
  (*DAT_100418a0)(uVar1);
  uVar1 = (*DAT_100417a4)(3,1,*(undefined4 *)(param_1 + 0x10));
  (*DAT_100418a0)(uVar1);
  uVar1 = (*DAT_100417a4)(3,2,*(undefined4 *)(param_1 + 0x14));
  (*DAT_100418a0)(uVar1);
  uVar1 = (*DAT_100417a4)(1);
  (*DAT_100419dc)(*(undefined4 *)(*(int *)(param_1 + 0x98) + 0x10),uVar1);
  (*DAT_100416cc)();
  return;
}

/* ============================================================================
 * FUN_10004fd4 @ 0x10004fd4 (file functions/0x10004fd4.c)
 * ============================================================================ */
void __cdecl FUN_10004fd4(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  float10 fVar2;
  
  (*DAT_100416e4)();
  uVar1 = (*DAT_100417a4)();
  (*DAT_10041474)(param_2,uVar1);
  uVar1 = (*DAT_100417a4)(0,0);
  fVar2 = (float10)(*DAT_10041540)(uVar1);
  *(float *)(param_1 + 0x3c) = (float)fVar2;
  uVar1 = (*DAT_100417a4)(0,1);
  fVar2 = (float10)(*DAT_10041540)(uVar1);
  *(float *)(param_1 + 0x40) = (float)fVar2;
  uVar1 = (*DAT_100417a4)(0,2);
  fVar2 = (float10)(*DAT_10041540)(uVar1);
  *(float *)(param_1 + 0x44) = (float)fVar2;
  uVar1 = (*DAT_100417a4)(1,0);
  fVar2 = (float10)(*DAT_10041540)(uVar1);
  *(float *)(param_1 + 0x48) = (float)fVar2;
  uVar1 = (*DAT_100417a4)(1,1);
  fVar2 = (float10)(*DAT_10041540)(uVar1);
  *(float *)(param_1 + 0x4c) = (float)fVar2;
  uVar1 = (*DAT_100417a4)(1,2);
  fVar2 = (float10)(*DAT_10041540)(uVar1);
  *(float *)(param_1 + 0x50) = (float)fVar2;
  uVar1 = (*DAT_100417a4)(2,0);
  fVar2 = (float10)(*DAT_10041540)(uVar1);
  *(float *)(param_1 + 0x30) = (float)fVar2;
  uVar1 = (*DAT_100417a4)(2,1);
  fVar2 = (float10)(*DAT_10041540)(uVar1);
  *(float *)(param_1 + 0x34) = (float)fVar2;
  uVar1 = (*DAT_100417a4)(2,2);
  fVar2 = (float10)(*DAT_10041540)(uVar1);
  *(float *)(param_1 + 0x38) = (float)fVar2;
  (*DAT_100416cc)();
  return;
}

/* ============================================================================
 * FUN_100050d0 @ 0x100050d0 (file functions/0x100050d0.c)
 * ============================================================================ */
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

/* ============================================================================
 * FUN_1000533a @ 0x1000533a (file functions/0x1000533a.c)
 * ============================================================================ */
void __cdecl FUN_1000533a(int param_1,float param_2,float param_3,float param_4)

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
      uVar1 = (*DAT_100417a4)(0x3f800000,0,0,param_3,3);
      (*DAT_1004178c)(uVar1);
    }
    if (param_4 != 0.0) {
      uVar1 = (*DAT_100417a4)(0,0x3f800000,0,param_4,3);
      (*DAT_1004178c)(uVar1);
    }
    if (param_2 != 0.0) {
      uVar1 = (*DAT_100417a4)(0,0,0x3f800000,param_2,3);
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

/* ============================================================================
 * FUN_10005580 @ 0x10005580 (file functions/0x10005580.c)
 * ============================================================================ */
void __cdecl
FUN_10005580(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  float10 fVar1;
  float local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  float local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_2c = (*DAT_100416e4)();
  (*DAT_10041470)(param_1,local_2c);
  fVar1 = (float10)(*DAT_10041540)(local_2c,3,0);
  local_20 = (float)fVar1;
  fVar1 = (float10)(*DAT_10041540)(local_2c,3,1);
  local_24 = (float)fVar1;
  fVar1 = (float10)(*DAT_10041540)(local_2c,3,2);
  local_28 = (float)fVar1;
  (*DAT_10041648)(local_2c);
  FUN_10005da1(&local_1c,local_2c,0);
  FUN_10005da1(&local_38,local_2c,1);
  FUN_10005da1(&local_10,local_2c,2);
  (*DAT_1004178c)(local_2c,local_10,local_c,local_8,param_2,3);
  (*DAT_1004178c)(local_2c,local_1c,local_18,local_14,param_3,3);
  (*DAT_1004178c)(local_2c,local_38,local_34,local_30,param_4,3);
  (*DAT_100418a0)(local_2c,3,0,local_20);
  (*DAT_100418a0)(local_2c,3,1,local_24);
  (*DAT_100418a0)(local_2c,3,2,local_28);
  (*DAT_100419e0)(param_1,local_2c,1);
  (*DAT_100416cc)();
  return;
}

/* ============================================================================
 * FUN_100056bd @ 0x100056bd (file functions/0x100056bd.c)
 * ============================================================================ */
int FUN_100056bd(int param_1,float param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  DWORD DVar4;
  uint uVar5;
  uint uVar6;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30 [12];
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [12];
  float local_8;
  
  local_24 = 0;
  if ((param_1 == 0) || (iVar2 = (*DAT_1004149c)(param_1), iVar2 == 0)) {
    return 0;
  }
  local_24 = FUN_100295c6();
  if (local_24 == -1) {
    return 0;
  }
  uVar3 = winmalloc(*(int *)(DAT_1003fd38 + 0xe8) * 4 + 0xfc,1);
  *(undefined4 *)(DAT_10040264 + local_24 * 4) = uVar3;
  puVar1 = *(undefined4 **)(DAT_10040264 + local_24 * 4);
  FUN_1001a850(puVar1);
  uVar3 = RtDynamicResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),9,puVar1);
  puVar1[1] = uVar3;
  puVar1[0x20] = 0;
  puVar1[0x2e] = 0;
  puVar1[0x1f] = DAT_1003fd3c;
  puVar1[0x27] = 0;
  puVar1[0x3b] = 6;
  DVar4 = timeGetTime();
  puVar1[0x3e] = DVar4;
  puVar1[0x3d] = *(undefined4 *)(DAT_1003fd38 + 0xf4);
  puVar1[0x3c] = DAT_1003795c;
  puVar1[0x39] = 1;
  puVar1[0x3a] = *(undefined4 *)(DAT_1003fd38 + 0xe8);
  FUN_10004fd4((int)puVar1,param_1);
  puVar1[0x16] = 0x3d4ccccd;
  puVar1[0x15] = puVar1[0x15] | 2;
  (*DAT_10041494)(*(undefined4 *)(*(int *)(DAT_1003fd38 + 0x98) + 0x10),local_14);
  (*DAT_10041494)(param_1,&local_20);
  (*DAT_100419b8)(&local_20,local_14,local_30);
  (*DAT_10041690)(local_30);
  FUN_1001a7ed((int)puVar1,local_20,local_1c,local_18);
  uVar5 = _rand();
  uVar6 = (int)uVar5 >> 0x1f;
  local_8 = ((float)(int)(((uVar5 ^ uVar6) - uVar6 & 0x7fff ^ uVar6) - uVar6) / 32768.0) * param_2;
  (*DAT_100417a0)(local_30,local_8,local_30);
  local_40 = *(undefined4 *)(DAT_1003fd38 + 0x18);
  local_3c = *(undefined4 *)(DAT_1003fd38 + 0x1c);
  local_38 = *(undefined4 *)(DAT_1003fd38 + 0x20);
  (*DAT_10041254)(&local_40,local_30,&local_40);
  FUN_1001a69c((int)puVar1,&local_40);
  uVar5 = _rand();
  uVar6 = (int)uVar5 >> 0x1f;
  FUN_1001a578((int)puVar1,
               ((float)(int)((((uVar5 ^ uVar6) - uVar6 & 0x7fff ^ uVar6) - uVar6) + -0x4000) *
               param_2) / 128.0 + *(float *)(DAT_1003fd38 + 0x68));
  uVar5 = _rand();
  uVar6 = (int)uVar5 >> 0x1f;
  FUN_1001a640((int)puVar1,
               ((float)(int)((((uVar5 ^ uVar6) - uVar6 & 0x7fff ^ uVar6) - uVar6) + -0x4000) *
               param_2) / 128.0 + *(float *)(DAT_1003fd38 + 0x60));
  uVar5 = _rand();
  uVar6 = (int)uVar5 >> 0x1f;
  FUN_1001a51c((int)puVar1,
               ((float)(int)((((uVar5 ^ uVar6) - uVar6 & 0x7fff ^ uVar6) - uVar6) + -0x4000) *
               param_2) / 128.0 + *(float *)(DAT_1003fd38 + 100));
  local_34 = *(undefined4 *)(DAT_1003fd38 + 0x98);
  (*DAT_1004172c)(param_1);
  DAT_10037958 = 0;
  (*DAT_10041398)(param_1,FUN_10005a93,local_34);
  uVar3 = winmalloc(DAT_10037958 * 4 + 0x14,0);
  puVar1[0x26] = uVar3;
  *(int *)(puVar1[0x26] + 4) = DAT_10037958;
  *(int *)(puVar1[0x26] + 0x10) = param_1;
  *(undefined4 **)(puVar1[0x26] + 0xc) = puVar1;
  *(undefined4 *)(puVar1[0x26] + 8) = 0;
  DAT_10037958 = 0;
  (*DAT_10041398)(param_1,FUN_10005af5,puVar1[0x26]);
  FUN_10004e10((int)puVar1);
  FUN_10004f3a((int)puVar1);
  return param_1;
}

/* ============================================================================
 * FUN_10005a93 @ 0x10005a93 (file functions/0x10005a93.c)
 * ============================================================================ */
int FUN_10005a93(int param_1,int param_2)

{
  int local_8;
  
  for (local_8 = 0; local_8 < *(int *)(param_2 + 4); local_8 = local_8 + 1) {
    if (*(int *)(param_2 + 0x14 + local_8 * 4) == param_1) {
      *(undefined4 *)(param_2 + 0x14 + local_8 * 4) = 0;
    }
  }
  DAT_10037958 = DAT_10037958 + 1;
  return param_1;
}

/* ============================================================================
 * FUN_10005af5 @ 0x10005af5 (file functions/0x10005af5.c)
 * ============================================================================ */
undefined4 FUN_10005af5(undefined4 param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x14 + DAT_10037958 * 4) = param_1;
  DAT_10037958 = DAT_10037958 + 1;
  return param_1;
}

/* ============================================================================
 * FUN_10005b20 @ 0x10005b20 (file functions/0x10005b20.c)
 * ============================================================================ */
void __cdecl FUN_10005b20(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *param_1;
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x98) != 0)) {
    DAT_1003795c = param_4;
    DAT_1003fd3c = param_3;
    DAT_1003fd38 = iVar1;
    (*DAT_1004139c)(*(undefined4 *)(*(int *)(iVar1 + 0x98) + 0x10),FUN_100056bd,param_2);
    *(undefined4 *)(iVar1 + 0x7c) = 0;
    *(undefined4 *)(iVar1 + 0x58) = 0x3d4ccccd;
    *(undefined4 *)(iVar1 + 0x9c) = 0;
    *(undefined4 *)(iVar1 + 0xb8) = 0;
    *(uint *)(iVar1 + 0x54) = *(uint *)(iVar1 + 0x54) & 0xfffffffe;
    *(undefined4 *)(iVar1 + 0x80) = 0;
  }
  return;
}

/* ============================================================================
 * FUN_10005bd1 @ 0x10005bd1 (file functions/0x10005bd1.c)
 * ============================================================================ */
void FUN_10005bd1(void)

{
  undefined4 extraout_ECX;
  float10 fVar1;
  longlong lVar2;
  longlong lVar3;
  float local_24 [3];
  int local_18;
  int local_14;
  undefined4 local_10;
  float local_c;
  int local_8;
  
  local_10 = *(undefined4 *)(DAT_1003d618 + 0x20);
  local_18 = (*DAT_10041408)(local_10);
  if (local_18 != 0) {
    (*DAT_100415b8)(local_18);
    local_8 = (*DAT_100415ac)(local_18);
    (*DAT_10041424)(local_10,local_24);
    local_24[1] = 0.0;
    (*DAT_10041690)(local_24);
    if (local_24[2] <= 1.0) {
      if (local_24[2] < -1.0) {
        local_24[2] = -1.0;
      }
    }
    else {
      local_24[2] = 1.0;
    }
    fVar1 = (float10)FUN_1002a7cc(extraout_ECX);
    local_c = (float)fVar1;
    if (local_24[0] < 0.0) {
      local_c = 6.2832 - local_c;
    }
    lVar2 = __ftol();
    (*DAT_10041424)(local_10,local_24);
    lVar3 = __ftol();
    local_14 = (int)lVar3 - ((int)(local_8 * 8 + (local_8 * 8 >> 0x1f & 7U)) >> 3);
    (*DAT_100417bc)(local_10,*(int *)(DAT_1003d618 + 0x50) - (int)lVar2,0);
    (*DAT_100417c0)(local_10,0,local_14 - *(int *)(DAT_1003d618 + 0x54),
                    (((*(int *)(DAT_1003d618 + 0x48) - *(int *)(DAT_1003d618 + 0x40)) + 1) -
                    *(int *)(DAT_1003d618 + 0x50)) - *(int *)(DAT_1003d618 + 0x58),local_8);
  }
  return;
}

/* ============================================================================
 * FUN_10005da1 @ 0x10005da1 (file functions/0x10005da1.c)
 * ============================================================================ */
void __cdecl FUN_10005da1(float *param_1,undefined4 param_2,undefined4 param_3)

{
  float10 fVar1;
  
  fVar1 = (float10)(*DAT_10041540)(param_2,param_3,0);
  *param_1 = (float)fVar1;
  fVar1 = (float10)(*DAT_10041540)(param_2,param_3,1);
  param_1[1] = (float)fVar1;
  fVar1 = (float10)(*DAT_10041540)(param_2,param_3,2);
  param_1[2] = (float)fVar1;
  return;
}

/* ============================================================================
 * FUN_10005df2 @ 0x10005df2 (file functions/0x10005df2.c)
 * ============================================================================ */
undefined4 * __cdecl FUN_10005df2(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  DAT_1003d618 = &DAT_1003cf38;
  local_8 = 0;
  puVar1 = (undefined4 *)winmalloc(0x20,0);
  puVar1[5] = param_1;
  puVar1[7] = param_3;
  puVar1[6] = param_2;
  (*DAT_10041684)();
  (*DAT_1004128c)();
  (*DAT_1004128c)();
  (*DAT_10041a14)(0xc3000000,0,0x43000000);
  (*DAT_10041a14)(0x43000000,0,0x43000000);
  (*DAT_10041a14)(0x43000000,0,0xc3000000);
  (*DAT_10041a14)(0xc3000000,0,0xc3000000);
  (*DAT_10041914)(0x3f666666,0,0);
  (*DAT_10041404)(DAT_1003d618[8],&local_14);
  (*DAT_1004191c)(local_14,local_10,local_c);
  (*DAT_10041924)(1);
  (*DAT_100416e8)(1,2,3,4);
  (*DAT_10041294)(&local_18);
  (*DAT_10041294)(&local_18);
  (*DAT_10041688)();
  *puVar1 = local_18;
  puVar1[1] = (int)(local_8 + (local_8 >> 0x1f & 3U)) >> 2;
  uVar2 = winmalloc(puVar1[1] << 3,0);
  puVar1[2] = uVar2;
  uVar2 = winmalloc(puVar1[1] * 0x18,0);
  puVar1[3] = uVar2;
  return puVar1;
}

/* ============================================================================
 * FUN_10005f49 @ 0x10005f49 (file functions/0x10005f49.c)
 * ============================================================================ */
void __cdecl FUN_10005f49(undefined4 *param_1)

{
  (*DAT_100412f8)(*param_1);
  winfree(param_1[3]);
  winfree(param_1[2]);
  winfree(param_1);
  return;
}

/* ============================================================================
 * FUN_10005f86 @ 0x10005f86 (file functions/0x10005f86.c)
 * ============================================================================ */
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

/* ============================================================================
 * FUN_10006085 @ 0x10006085 (file functions/0x10006085.c)
 * ============================================================================ */
void FUN_10006085(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  uint local_54;
  uint local_50;
  uint local_4c;
  undefined4 local_48 [7];
  undefined4 local_2c;
  undefined4 local_1c;
  undefined4 local_c;
  uint local_8;
  
  local_48[3] = 0;
  local_2c = 0;
  local_1c = 0;
  local_c = 0x3f800000;
  (*DAT_100416e4)();
  local_8 = *(uint *)(param_2 + 4);
  for (local_50 = 0; local_50 < local_8; local_50 = local_50 + 1) {
    if (*(int *)(param_1 + 0x14 + local_50 * 4) != 0) {
      for (local_4c = 0; local_4c < 4; local_4c = local_4c + 1) {
        for (local_54 = 0; local_54 < 3; local_54 = local_54 + 1) {
          local_48[local_54 + local_4c * 4] =
               *(undefined4 *)
                (param_2 + 0x10 +
                (local_4c * 3 + (local_8 * param_3 + local_50) * 0xc + local_54) * 4);
        }
      }
      uVar1 = (*DAT_100417a4)(local_48);
      (*DAT_100418a4)(uVar1);
      uVar1 = (*DAT_100417a4)(1);
      (*DAT_100419dc)(*(undefined4 *)(param_1 + 0x14 + local_50 * 4),uVar1);
    }
  }
  (*DAT_100416cc)();
  return;
}

/* ============================================================================
 * FUN_10006198 @ 0x10006198 (file functions/0x10006198.c)
 * ============================================================================ */
void FUN_10006198(void)

{
  undefined4 uVar1;
  
  (*DAT_100416e4)();
  uVar1 = (*DAT_100417a4)();
  (*DAT_10041474)(*(undefined4 *)(DAT_1003d618 + 0x6c),uVar1);
  uVar1 = (*DAT_100417a4)(*(undefined4 *)(DAT_1003d618 + 0x7c),*(undefined4 *)(DAT_1003d618 + 0x80),
                          *(undefined4 *)(DAT_1003d618 + 0x84),2);
  (*DAT_10041a00)(uVar1);
  uVar1 = (*DAT_100417a4)(((float)*(int *)(DAT_1003d618 + 0x50) * *(float *)(DAT_1003d618 + 0x60)) /
                          (float)*(int *)(DAT_1003d618 + 0x38) -
                          ((float)*(int *)(DAT_1003d618 + 0x58) * *(float *)(DAT_1003d618 + 0x60)) /
                          (float)*(int *)(DAT_1003d618 + 0x38),
                          ((float)*(int *)(DAT_1003d618 + 0x5c) * *(float *)(DAT_1003d618 + 100)) /
                          (float)*(int *)(DAT_1003d618 + 0x3c) -
                          ((float)*(int *)(DAT_1003d618 + 0x54) * *(float *)(DAT_1003d618 + 100)) /
                          (float)*(int *)(DAT_1003d618 + 0x3c),0,3);
  (*DAT_10041a00)(uVar1);
  uVar1 = (*DAT_100417a4)(1);
  (*DAT_100419d4)(*(undefined4 *)(DAT_1003d618 + 0x20),uVar1);
  (*DAT_100416b0)(*(undefined4 *)(DAT_1003d618 + 0x20),*(undefined4 *)(DAT_1003d618 + 0xb0));
  (*DAT_100419c8)(*(undefined4 *)(DAT_1003d618 + 0x20),*(undefined4 *)(DAT_1003d618 + 0xac));
  (*DAT_10041434)(*(undefined4 *)(DAT_1003d618 + 0x20),DAT_1003d618 + 0x94);
  *(undefined4 *)(DAT_1003d618 + 0xc) = 1;
  (*DAT_100416cc)();
  return;
}

/* ============================================================================
 * FUN_1000632f @ 0x1000632f (file functions/0x1000632f.c)
 * ============================================================================ */
void __cdecl FUN_1000632f(int param_1,int *param_2)

{
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (((param_1 != 0) &&
      ((*DAT_100414bc)(param_1,*(undefined4 *)(DAT_1003d618 + 0x20),&local_c,&local_10,&local_8,
                       &local_14), local_8 != 0)) && (local_14 != 0)) {
    if (local_c < *param_2) {
      *param_2 = local_c;
    }
    if (param_2[2] < local_8 + local_c) {
      param_2[2] = local_8 + local_c;
    }
    if (local_10 < param_2[1]) {
      param_2[1] = local_10;
    }
    if (param_2[3] < local_14 + local_10) {
      param_2[3] = local_14 + local_10;
    }
  }
  return;
}

/* ============================================================================
 * GetNextWindow @ 0x100063f7 (file functions/0x100063f7.c)
 * ============================================================================ */
/* Library Function - Single Match
    struct HWND__ * __cdecl GetNextWindow(struct HWND__ *,unsigned int)
   
   Library: Visual Studio 1998 Debug */

HWND__ * __cdecl GetNextWindow(HWND__ *param_1,uint param_2)

{
  HWND__ *pHVar1;
  
  pHVar1 = (HWND__ *)(*DAT_10041434)(param_1,param_2);
  return pHVar1;
}

/* ============================================================================
 * FUN_10006415 @ 0x10006415 (file functions/0x10006415.c)
 * ============================================================================ */
undefined4 FUN_10006415(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = (*DAT_1004149c)(param_1);
  if (iVar1 != 0) {
    (*DAT_1004175c)(param_1);
  }
  return param_1;
}

/* ============================================================================
 * FUN_10006446 @ 0x10006446 (file functions/0x10006446.c)
 * ============================================================================ */
void FUN_10006446(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  longlong lVar7;
  float local_34;
  int local_30;
  int local_c;
  int local_8;
  
  DAT_1003d618 = &DAT_1003cf38;
  if (param_1 != 0) {
    (*DAT_10041984)(DAT_1003fd44,param_2,DAT_1003cf8c * param_2 + DAT_1003cf88 + param_1);
  }
  (*DAT_1004125c)(DAT_1003d618[8],0);
  (*DAT_100412ec)(DAT_1003d618[8],DAT_1003d618[0xc],DAT_1003d618[0xd],
                  (DAT_1003d618[0xe] - DAT_1003d618[0xc]) + 1,
                  (DAT_1003d618[0xf] - DAT_1003d618[0xd]) + 1);
  (*DAT_10041274)(DAT_1003d618[8]);
  for (local_8 = 0; local_8 < DAT_10040268; local_8 = local_8 + 1) {
    iVar1 = *(int *)(DAT_10040264 + local_8 * 4);
    if (iVar1 != 0) {
      *(uint *)(iVar1 + 0x54) = *(uint *)(iVar1 + 0x54) & 0xfffffbff;
      fVar4 = *(float *)(iVar1 + 0xc) - (float)DAT_1003d618[0x25];
      fVar5 = *(float *)(iVar1 + 0x10) - (float)DAT_1003d618[0x26];
      fVar6 = *(float *)(iVar1 + 0x14) - (float)DAT_1003d618[0x27];
      *(float *)(iVar1 + 0x8c) = fVar4 * fVar4 + fVar5 * fVar5 + fVar6 * fVar6;
      iVar1 = local_8;
      while ((local_c = iVar1 + -1, -1 < local_c &&
             (((*(int *)(DAT_10040264 + local_c * 4) == 0 ||
               (*(int *)(*(int *)(DAT_10040264 + iVar1 * 4) + 0x88) <
                *(int *)(*(int *)(DAT_10040264 + local_c * 4) + 0x88))) ||
              ((*(int *)(*(int *)(DAT_10040264 + iVar1 * 4) + 0x88) ==
                *(int *)(*(int *)(DAT_10040264 + local_c * 4) + 0x88) &&
               (*(float *)(*(int *)(DAT_10040264 + local_c * 4) + 0x8c) <
                *(float *)(*(int *)(DAT_10040264 + iVar1 * 4) + 0x8c)))))))) {
        uVar2 = *(undefined4 *)(DAT_10040264 + local_c * 4);
        *(undefined4 *)(DAT_10040264 + local_c * 4) = *(undefined4 *)(DAT_10040264 + iVar1 * 4);
        *(undefined4 *)(DAT_10040264 + iVar1 * 4) = uVar2;
        iVar1 = local_c;
      }
    }
  }
  local_8 = 0;
  do {
    if (DAT_10040268 <= local_8) {
      (*DAT_10041354)(DAT_1003d618[8]);
      DAT_1003d618[3] = 0;
      return;
    }
    iVar1 = *(int *)(DAT_10040264 + local_8 * 4);
    if (((iVar1 != 0) && (*(int *)(iVar1 + 0x98) != 0)) && ((*(byte *)(iVar1 + 0x55) & 5) == 0)) {
      if (*(int *)(iVar1 + 0x90) != 0) {
        lVar7 = __ftol();
        (*DAT_10041954)(*(undefined4 *)(iVar1 + 0x90),(int)lVar7);
      }
      if ((*(byte *)(iVar1 + 0x54) & 0x80) == 0) {
        if (*(int *)(*(int *)(iVar1 + 0x98) + 4) == 0) {
          (*DAT_1004175c)(*(undefined4 *)(*(int *)(iVar1 + 0x98) + 0x10));
        }
        else if (290.0 <= *(float *)(iVar1 + 0x8c)) {
          if ((*(byte *)(iVar1 + 0x55) & 2) == 0) {
            for (local_c = 0; local_c < *(int *)(*(int *)(iVar1 + 0x98) + 4); local_c = local_c + 1)
            {
              (*DAT_1004175c)(*(undefined4 *)(*(int *)(iVar1 + 0x98) + 0x14 + local_c * 4));
            }
          }
          else {
            FUN_10006a8d(iVar1);
          }
        }
        else if ((*(byte *)(iVar1 + 0x55) & 8) == 0) {
          FUN_10006a8d(iVar1);
        }
        else {
          if (local_8 < 4) {
            local_30 = 0;
          }
          else {
            local_30 = local_8 + -3;
          }
          for (; (local_30 <= local_8 + 3 && (local_30 < DAT_10040268)); local_30 = local_30 + 1) {
            iVar3 = *(int *)(DAT_10040264 + local_30 * 4);
            if ((iVar3 != 0) &&
               (((*(byte *)(iVar3 + 0x55) & 1) == 0 && (*(int *)(iVar3 + 0x98) != 0)))) {
              if (*(float *)(iVar3 + 0xc) - *(float *)(iVar1 + 0xc) <= 0.0) {
                local_34 = -(*(float *)(iVar3 + 0xc) - *(float *)(iVar1 + 0xc));
              }
              else {
                local_34 = *(float *)(iVar3 + 0xc) - *(float *)(iVar1 + 0xc);
              }
              if (*(float *)(iVar3 + 0x14) - *(float *)(iVar1 + 0x14) <= 0.0) {
                if (-(*(float *)(iVar3 + 0x14) - *(float *)(iVar1 + 0x14)) + local_34 <
                    (*(float *)(iVar1 + 0x58) + *(float *)(iVar3 + 0x58)) * 1.41) goto LAB_10006914;
              }
              else if ((*(float *)(iVar3 + 0x14) - *(float *)(iVar1 + 0x14)) + local_34 <
                       (*(float *)(iVar1 + 0x58) + *(float *)(iVar3 + 0x58)) * 1.41) {
LAB_10006914:
                FUN_10004dd0(DAT_1003d618[10],*(undefined4 *)(*(int *)(iVar3 + 0x98) + 0x10));
                *(uint *)(iVar3 + 0x54) = *(uint *)(iVar3 + 0x54) | 0x400;
              }
            }
          }
          (*DAT_1004176c)(DAT_1003d618[10]);
          if (local_8 < 4) {
            local_30 = 0;
          }
          else {
            local_30 = local_8 + -3;
          }
          for (; (local_30 <= local_8 + 3 && (local_30 < DAT_10040268)); local_30 = local_30 + 1) {
            iVar1 = *(int *)(DAT_10040264 + local_30 * 4);
            if ((iVar1 != 0) && ((*(byte *)(iVar1 + 0x55) & 4) != 0)) {
              FUN_10004df3(DAT_1003d618[10],*(undefined4 *)(*(int *)(iVar1 + 0x98) + 0x10));
            }
          }
        }
      }
      else {
        FUN_10004dd0(DAT_1003d618[10],*(undefined4 *)(*(int *)(iVar1 + 0x98) + 0x10));
        (*DAT_1004176c)(DAT_1003d618[10]);
        FUN_10004df3(DAT_1003d618[10],*(undefined4 *)(*(int *)(iVar1 + 0x98) + 0x10));
      }
    }
    local_8 = local_8 + 1;
  } while( true );
}

/* ============================================================================
 * FUN_10006a8d @ 0x10006a8d (file functions/0x10006a8d.c)
 * ============================================================================ */
/* WARNING: Type propagation algorithm not settling */

void FUN_10006a8d(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iStack_354;
  float afStack_350 [199];
  int local_34;
  int local_30;
  float local_2c;
  int local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  undefined4 local_10;
  float local_c;
  int local_8;
  
  local_8 = *(int *)(*(int *)(param_1 + 0x98) + 4);
  for (local_28 = 0; local_28 < local_8; local_28 = local_28 + 1) {
    *(undefined4 *)((int)afStack_350 + (local_28 * 2 + -1) * 4) =
         *(undefined4 *)(*(int *)(param_1 + 0x98) + 0x14 + local_28 * 4);
    if (*(int *)((int)afStack_350 + (local_28 * 2 + -1) * 4) == 0) {
      *(undefined4 *)((int)afStack_350 + local_28 * 8) = 0;
    }
    else {
      (*DAT_10041494)(*(undefined4 *)((int)afStack_350 + (local_28 * 2 + -1) * 4),&local_24);
      local_c = local_24 - *(float *)(DAT_1003d618 + 0x94);
      local_18 = local_20 - *(float *)(DAT_1003d618 + 0x98);
      local_2c = local_1c - *(float *)(DAT_1003d618 + 0x9c);
      *(float *)((int)afStack_350 + local_28 * 8) =
           local_c * local_c + local_18 * local_18 + local_2c * local_2c;
    }
  }
  for (local_28 = 1; local_28 < local_8; local_28 = local_28 + 1) {
    local_34 = local_28;
    for (local_30 = local_28 + -1;
        (-1 < local_30 &&
        ((*(int *)((int)afStack_350 + (local_30 * 2 + -1) * 4) == 0 ||
         (*(float *)((int)afStack_350 + local_30 * 8) < *(float *)((int)afStack_350 + local_34 * 8))
         ))); local_30 = local_30 + -1) {
      if (*(int *)((int)afStack_350 + (local_30 * 2 + -1) * 4) != 0) {
        local_14 = *(undefined4 *)((int)afStack_350 + (local_34 * 2 + -1) * 4);
        local_10 = *(undefined4 *)((int)afStack_350 + local_34 * 8);
        uVar1 = *(undefined4 *)((int)afStack_350 + local_30 * 8);
        *(undefined4 *)((int)afStack_350 + (local_34 * 2 + -1) * 4) =
             *(undefined4 *)((int)afStack_350 + (local_30 * 2 + -1) * 4);
        *(undefined4 *)((int)afStack_350 + local_34 * 8) = uVar1;
        uVar1 = local_10;
        iVar2 = local_30;
        *(undefined4 *)((int)afStack_350 + (local_30 * 2 + -1) * 4) = local_14;
        *(undefined4 *)((int)afStack_350 + iVar2 * 8) = uVar1;
        local_34 = local_30;
      }
    }
  }
  for (local_28 = 0; local_28 < local_8; local_28 = local_28 + 1) {
    (*DAT_1004175c)(*(undefined4 *)((int)afStack_350 + (local_28 * 2 + -1) * 4));
  }
  return;
}

/* ============================================================================
 * FUN_10006c76 @ 0x10006c76 (file functions/0x10006c76.c)
 * ============================================================================ */
void FUN_10006c76(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  RtLoad(*(undefined4 *)((int)DAT_1003d618 + 0x4a8),param_1);
  piVar2 = (int *)RtGetResource(*(undefined4 *)((int)DAT_1003d618 + 0x4a8),param_1);
  iVar1 = *piVar2;
  DAT_1003d618 = &DAT_1003cf38;
  (*DAT_1004121c)(DAT_1003cf60,*(undefined4 *)(*(int *)(iVar1 + 0x98) + 0x10));
  (*DAT_1004125c)(DAT_1003d618[8],0);
  (*DAT_100412ec)(DAT_1003d618[8],DAT_1003d618[0xc],DAT_1003d618[0xd],
                  (DAT_1003d618[0xe] - DAT_1003d618[0xc]) + 1,
                  (DAT_1003d618[0xf] - DAT_1003d618[0xd]) + 1);
  (*DAT_1004176c)(DAT_1003d618[10]);
  (*DAT_10041730)(*(undefined4 *)(*(int *)(iVar1 + 0x98) + 0x10));
  return;
}

/* ============================================================================
 * FUN_10006d8f @ 0x10006d8f (file functions/0x10006d8f.c)
 * ============================================================================ */
undefined4 * __cdecl FUN_10006d8f(undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int local_1c;
  int local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  (*DAT_10041444)(param_1,0,0,&local_18,&local_1c);
  (*DAT_1004144c)(param_1,&local_8,&local_10);
  local_c = ((float)(param_2 + local_18 / 2) * local_8) / (float)local_18 - local_8 / 2.0;
  local_14 = ((float)((local_1c + -1) - (param_3 + local_1c / 2)) * local_10) / (float)local_1c -
             local_10 / 2.0;
  *param_4 = 0;
  param_4[1] = 0;
  param_4[2] = 0;
  param_4[3] = local_c;
  param_4[4] = local_14;
  param_4[5] = 0x3f000000;
  (*DAT_100416e4)();
  uVar1 = (*DAT_100417a4)();
  (*DAT_10041420)(param_1,uVar1);
  uVar1 = (*DAT_100417a4)(0xbf800000,0x3f800000,0x3f800000,2);
  (*DAT_1004179c)(uVar1);
  uVar1 = (*DAT_100417a4)();
  (*DAT_100419f8)(param_4 + 3,uVar1);
  uVar1 = (*DAT_100417a4)();
  (*DAT_100419f4)(param_4,uVar1);
  (*DAT_100416cc)();
  return param_4;
}

/* ============================================================================
 * FUN_10006ec8 @ 0x10006ec8 (file functions/0x10006ec8.c)
 * ============================================================================ */
longlong FUN_10006ec8(void)

{
  undefined4 extraout_ECX;
  longlong lVar1;
  
  (*DAT_10041418)(*(undefined4 *)(DAT_1003d618 + 0x20));
  FUN_1002a7fa(extraout_ECX);
  (*DAT_10041430)(*(undefined4 *)(DAT_1003d618 + 0x20));
  lVar1 = __ftol();
  return lVar1;
}

/* ============================================================================
 * FUN_10006f70 @ 0x10006f70 (file functions/0x10006f70.c)
 * ============================================================================ */
undefined4 FUN_10006f70(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (*DAT_10041594)(param_1);
  if (iVar1 != 0) {
    iVar2 = (*DAT_10041610)(iVar1);
    if (iVar2 == *(int *)(param_2 + 0x94)) {
      *(int *)(param_2 + 0x90) = iVar1;
    }
  }
  return param_1;
}

/* ============================================================================
 * FUN_10006fc4 @ 0x10006fc4 (file functions/0x10006fc4.c)
 * ============================================================================ */
undefined4 FUN_10006fc4(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = (*DAT_10041574)(param_1,param_2);
  (*DAT_1004189c)(uVar1);
  return param_1;
}

/* ============================================================================
 * FUN_10006fee @ 0x10006fee (file functions/0x10006fee.c)
 * ============================================================================ */
undefined4 FUN_10006fee(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = (*DAT_10041574)(param_1,param_2);
  (*DAT_1004188c)(uVar1);
  return param_1;
}

/* ============================================================================
 * FUN_10007018 @ 0x10007018 (file functions/0x10007018.c)
 * ============================================================================ */
undefined4 FUN_10007018(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = (*DAT_10041574)(param_1,param_2);
  (*DAT_10041888)(uVar1);
  return param_1;
}

/* ============================================================================
 * FUN_10007042 @ 0x10007042 (file functions/0x10007042.c)
 * ============================================================================ */
undefined4 FUN_10007042(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = (*DAT_10041574)(param_1,param_2);
  (*DAT_10041898)(uVar1);
  return param_1;
}

/* ============================================================================
 * FUN_1000706c @ 0x1000706c (file functions/0x1000706c.c)
 * ============================================================================ */
undefined4 FUN_1000706c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = (*DAT_10041574)(param_1);
  iVar2 = (*DAT_10041538)(uVar1);
  if (iVar2 != 0) {
    iVar3 = (*DAT_10041610)(iVar2);
    if (param_2 < iVar3) {
      (*DAT_10041954)(iVar2,param_2);
    }
  }
  return param_1;
}

/* ============================================================================
 * FUN_100070c3 @ 0x100070c3 (file functions/0x100070c3.c)
 * ============================================================================ */
void FUN_100070c3(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 8) == 0) {
    iVar1 = (*DAT_10041498)(*(undefined4 *)(param_1 + 0x10));
    if (iVar1 != 0) {
      (*DAT_10041730)(*(undefined4 *)(param_1 + 0x10));
    }
    (*DAT_100412f8)(*(undefined4 *)(param_1 + 0x10));
    winfree(param_1);
  }
  else {
    RtUnload(*(undefined4 *)(DAT_1003d618 + 0x4a8),*(undefined4 *)(param_1 + 8));
  }
  return;
}

/* ============================================================================
 * AddStars @ 0x10007142 (file functions/0x10007142.c) | exports: AddStars (#4)
 * ============================================================================ */
void AddStars(void)

{
                    /* 0x7142  4  AddStars */
  return;
}

/* ============================================================================
 * AmputateClump @ 0x10007152 (file functions/0x10007152.c) | exports: AmputateClump (#8)
 * ============================================================================ */
undefined4 __cdecl
AmputateClump(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  DWORD DVar6;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
                    /* 0x7152  8  AmputateClump */
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  piVar3 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  iVar1 = *piVar3;
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_3);
  piVar3 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_3);
  local_8 = *piVar3;
  if (param_4 != 0) {
    local_c = *(undefined4 *)(local_8 + 0x10 + param_4 * 4);
    iVar4 = FUN_100295c6();
    if (iVar4 == -1) {
      param_2 = 0;
    }
    else {
      uVar5 = winmalloc(*(int *)(iVar1 + 0xe8) * 4 + 0xfc,1);
      *(undefined4 *)(DAT_10040264 + iVar4 * 4) = uVar5;
      puVar2 = *(undefined4 **)(DAT_10040264 + iVar4 * 4);
      FUN_1001a850(puVar2);
      uVar5 = RtDynamicResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),9,puVar2);
      puVar2[1] = uVar5;
      puVar2[0x20] = 0;
      puVar2[0x2e] = 0;
      puVar2[0x1f] = 0;
      puVar2[0x27] = 0;
      puVar2[0x3b] = 6;
      DVar6 = timeGetTime();
      puVar2[0x3e] = DVar6;
      puVar2[0x3d] = *(undefined4 *)(iVar1 + 0xf4);
      puVar2[0x3c] = 0;
      puVar2[0x39] = 1;
      puVar2[0x3a] = *(undefined4 *)(iVar1 + 0xe8);
      puVar2[0x16] = 0x3d4ccccd;
      puVar2[0x15] = puVar2[0x15] | 2;
      FUN_10004fd4((int)puVar2,local_c);
      (*DAT_10041494)(local_c,&local_18);
      (*DAT_1004172c)(local_c);
      DAT_10037960 = 0;
      (*DAT_10041398)(local_c,FUN_100073fe,local_8);
      uVar5 = winmalloc(DAT_10037960 * 4 + 0x14,0);
      puVar2[0x26] = uVar5;
      *(int *)(puVar2[0x26] + 4) = DAT_10037960;
      *(undefined4 *)(puVar2[0x26] + 0x10) = local_c;
      *(undefined4 **)(puVar2[0x26] + 0xc) = puVar2;
      *(undefined4 *)(puVar2[0x26] + 8) = 0;
      DAT_10037960 = 0;
      (*DAT_10041398)(local_c,FUN_10007460,puVar2[0x26]);
      FUN_1001a7ed((int)puVar2,local_18,local_14,local_10);
      FUN_10004e10((int)puVar2);
      param_2 = puVar2[1];
    }
  }
  return param_2;
}

/* ============================================================================
 * FUN_100073fe @ 0x100073fe (file functions/0x100073fe.c)
 * ============================================================================ */
int FUN_100073fe(int param_1,int param_2)

{
  int local_8;
  
  for (local_8 = 0; local_8 < *(int *)(param_2 + 4); local_8 = local_8 + 1) {
    if (*(int *)(param_2 + 0x14 + local_8 * 4) == param_1) {
      *(undefined4 *)(param_2 + 0x14 + local_8 * 4) = 0;
    }
  }
  DAT_10037960 = DAT_10037960 + 1;
  return param_1;
}

/* ============================================================================
 * FUN_10007460 @ 0x10007460 (file functions/0x10007460.c)
 * ============================================================================ */
undefined4 FUN_10007460(undefined4 param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x14 + DAT_10037960 * 4) = param_1;
  DAT_10037960 = DAT_10037960 + 1;
  return param_1;
}

/* ============================================================================
 * AttachCamera @ 0x1000748b (file functions/0x1000748b.c) | exports: AttachCamera (#12)
 * ============================================================================ */
void __cdecl
AttachCamera(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 local_14;
  
                    /* 0x748b  12  AttachCamera */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar5 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar4 = *piVar5;
  fVar1 = (float)DAT_1003d618[0x2d];
  iVar6 = (DAT_1003d618[0x12] - DAT_1003d618[0x10]) + 1;
  iVar7 = (DAT_1003d618[0x13] - DAT_1003d618[0x11]) + 1;
  fVar2 = (float)DAT_1003d618[0x2d];
  fVar3 = (float)DAT_1003d618[0x2d];
  DAT_1003d618[0x1f] = (float)param_4 / fVar1;
  DAT_1003d618[0x20] = (float)param_5 / fVar2;
  DAT_1003d618[0x21] = (float)param_6 / fVar3;
  if (param_3 == 0) {
    local_14 = *(undefined4 *)(*(int *)(iVar4 + 0x98) + 0x10);
  }
  else {
    local_14 = *(undefined4 *)(*(int *)(iVar4 + 0x98) + 0x10 + param_3 * 4);
  }
  (*DAT_100416e4)();
  uVar8 = (*DAT_100417a4)();
  (*DAT_10041474)(local_14,uVar8);
  uVar8 = (*DAT_100417a4)((float)param_4 / fVar1,(float)param_5 / fVar2,(float)param_6 / fVar3,2);
  (*DAT_10041a00)(uVar8);
  uVar8 = (*DAT_100417a4)(((float)(int)DAT_1003d618[0x14] * (float)DAT_1003d618[0x18]) /
                          (float)iVar6 -
                          ((float)(int)DAT_1003d618[0x16] * (float)DAT_1003d618[0x18]) /
                          (float)iVar6,
                          ((float)(int)DAT_1003d618[0x17] * (float)DAT_1003d618[0x19]) /
                          (float)iVar7 -
                          ((float)(int)DAT_1003d618[0x15] * (float)DAT_1003d618[0x19]) /
                          (float)iVar7,0,3);
  (*DAT_10041a00)(uVar8);
  uVar8 = (*DAT_100417a4)(1);
  (*DAT_100419d4)(DAT_1003d618[8],uVar8);
  (*DAT_100419c8)(DAT_1003d618[8],DAT_1003d618[0x2b]);
  (*DAT_100416b0)(DAT_1003d618[8],DAT_1003d618[0x2c]);
  DAT_1003d618[3] = 1;
  (*DAT_100416cc)();
  DAT_1003d618[0x1b] = local_14;
  DAT_1003d618[0x1e] = iVar4;
  (*DAT_10041434)(DAT_1003d618[8],DAT_1003d618 + 0x25);
  *(uint *)(iVar4 + 0x54) = *(uint *)(iVar4 + 0x54) | 8;
  return;
}

/* ============================================================================
 * GetClumpDirection @ 0x1000772e (file functions/0x1000772e.c) | exports: GetClumpDirection (#82)
 * ============================================================================ */
undefined4 __cdecl
GetClumpDirection(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int *piVar1;
  undefined4 uVar2;
  longlong lVar3;
  undefined4 local_c;
  
                    /* 0x772e  82  GetClumpDirection */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar1 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  if (param_3 == 0) {
    local_c = *(undefined4 *)(*(int *)(*piVar1 + 0x98) + 0x10);
  }
  else {
    local_c = *(undefined4 *)(*(int *)(*piVar1 + 0x98) + 0x10 + param_3 * 4);
  }
  uVar2 = (*DAT_100416e4)();
  (*DAT_10041474)(local_c,uVar2);
  (*DAT_10041540)(uVar2,param_5,param_4);
  lVar3 = __ftol();
  (*DAT_100416cc)();
  return (int)lVar3;
}

/* ============================================================================
 * Init3D @ 0x100077f6 (file functions/0x100077f6.c) | exports: Init3D (#100)
 * ============================================================================ */
undefined4 __cdecl
Init3D(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  DWORD DVar3;
  undefined4 *puVar4;
  tagRECT local_94;
  int local_84;
  int local_80;
  int local_7c;
  undefined4 local_78 [4];
  undefined4 local_68;
  undefined4 local_54;
  int local_c;
  int local_8;
  
                    /* 0x77f6  100  Init3D */
  DAT_1003d618 = &DAT_1003cf38;
  DAT_1003a7ec = 0;
  RtSetScreenRes(DAT_1003d3e0,param_4,param_5,8);
  iVar1 = (*DAT_10041698)(s_MSWindows_10037964,0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    DAT_1003d618[0x2d] = 0x42c80000;
    DAT_1003d618[6] = param_6;
    if (DAT_1003a7ec == 0) {
      local_7c = SpriteSetComposeFlags(DAT_1003d618[0x127],1,1,0);
      DAT_1003d618[0x128] = local_7c;
      local_84 = *(int *)(DAT_1003d618[0x128] + 8);
      local_80 = *(int *)(DAT_1003d618[0x128] + 0xc);
      DAT_1003d618[0x39] = (uint)(local_84 - param_4) >> 1;
      DAT_1003d618[0x3a] = (uint)(local_80 - param_5) >> 1;
      local_94.left = DAT_1003d618[0x39];
      local_94.top = DAT_1003d618[0x3a];
      local_94.right = DAT_1003d618[0x39] + param_4 + -1;
      local_94.bottom = DAT_1003d618[0x3a] + param_5 + -1;
      OffsetRect(&local_94,-((*(int *)(DAT_1003d618[0x128] + 8) + -1) / 2),
                 -((*(int *)(DAT_1003d618[0x128] + 0xc) + -1) / 2));
      SpriteSetClipBox(DAT_1003d618[0x127],&local_94);
      DAT_1003fd44 = (*DAT_100412d8)(param_4,param_5,local_84,*(undefined4 *)(local_7c + 0x20));
      local_c = (*DAT_100412a4)(param_4,param_5,DAT_1003fd44);
    }
    else {
      FUN_1000aaa7();
      uVar2 = winmalloc(0x24,0);
      DAT_1003d618[0x128] = uVar2;
      *(undefined4 *)DAT_1003d618[0x128] = 0x24;
      *(int *)(DAT_1003d618[0x128] + 4) = param_4;
      *(int *)(DAT_1003d618[0x128] + 0xc) = param_5;
      *(undefined4 *)(DAT_1003d618[0x128] + 0x10) = 0;
      *(undefined4 *)(DAT_1003d618[0x128] + 0x14) = 0;
      *(undefined4 *)(DAT_1003d618[0x128] + 0x18) = 0;
      *(undefined4 *)(DAT_1003d618[0x128] + 0x1c) = 0;
      puVar4 = local_78;
      for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      local_78[0] = 0x6c;
      iVar1 = (**(code **)(*(int *)DAT_1003d618[0x129] + 100))(DAT_1003d618[0x129],0,local_78,1,0);
      if (iVar1 != 0) {
        return 1;
      }
      DAT_1003fd44 = (*DAT_100412d8)(param_4,param_5,local_68,local_54);
      *(undefined4 *)(DAT_1003d618[0x128] + 0x20) = local_54;
      *(undefined4 *)(DAT_1003d618[0x128] + 8) = local_68;
      (**(code **)(*(int *)DAT_1003d618[0x129] + 0x80))(DAT_1003d618[0x129],0);
      local_c = (*DAT_100412a4)(param_4,param_5,DAT_1003fd44);
    }
    if (local_c == 0) {
      (*DAT_1004127c)();
      uVar2 = 0;
    }
    else {
      (*DAT_100417b0)(local_c,0,0,0);
      DAT_1003d618[0x18] = 0x3f1c28f6;
      DAT_1003d618[0x19] = 0x3ee9fbe7;
      FUN_10001ec2(param_4,param_5,local_c);
      FUN_10001d4c(local_c);
      DAT_1003d618[8] = local_c;
      local_8 = FUN_10001d00();
      if (local_8 == 0) {
        (*DAT_100412f4)(local_c);
        local_c = 0;
        (*DAT_1004127c)();
        uVar2 = 0;
      }
      else {
        DAT_1003d618[9] = local_8;
        iVar1 = FUN_10001d00();
        DAT_1003d618[10] = iVar1;
        iVar1 = FUN_10001d00();
        DAT_1003d618[0xb] = iVar1;
        DAT_1003d618[0x10] = param_2;
        DAT_1003d618[0x11] = param_3;
        DAT_1003d618[0x12] = param_4 + param_2 + -1;
        DAT_1003d618[0x13] = param_5 + param_3 + -1;
        DAT_1003d618[0xc] = 0;
        DAT_1003d618[0xd] = 0;
        DAT_1003d618[0xe] = DAT_1003d618[0x12] - DAT_1003d618[0x10];
        DAT_1003d618[0xf] = DAT_1003d618[0x13] - DAT_1003d618[0x11];
        *(undefined2 *)(DAT_1003d618 + 2) = 1;
        if (DAT_1003d618[0x3b] != 0) {
          FUN_1000167c(param_1,DAT_1003d618[0x3b]);
        }
        DVar3 = timeGetTime();
        DAT_1003d618[0x24] = DVar3;
        uVar2 = 1;
      }
    }
  }
  return uVar2;
}

/* ============================================================================
 * OrientModels @ 0x10007ccd (file functions/0x10007ccd.c) | exports: OrientModels (#146)
 * ============================================================================ */
void __cdecl
OrientModels(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
            int param_6,int param_7,int param_8)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  float10 fVar10;
  undefined4 uVar11;
  
                    /* 0x7ccd  146  OrientModels */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar7 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar1 = *piVar7;
  RtLoad(DAT_1003d618[0x12a],param_3);
  piVar7 = (int *)RtGetResource(DAT_1003d618[0x12a],param_3);
  iVar2 = *piVar7;
  fVar4 = (float)param_5 / (float)DAT_1003d618[0x2d];
  fVar5 = (float)param_6 / (float)DAT_1003d618[0x2d];
  fVar6 = (float)param_7 / (float)DAT_1003d618[0x2d];
  *(undefined4 *)(iVar2 + 0x30) = *(undefined4 *)(iVar1 + 0x30);
  *(undefined4 *)(iVar2 + 0x34) = *(undefined4 *)(iVar1 + 0x34);
  *(undefined4 *)(iVar2 + 0x38) = *(undefined4 *)(iVar1 + 0x38);
  *(undefined4 *)(iVar2 + 0x48) = *(undefined4 *)(iVar1 + 0x48);
  *(undefined4 *)(iVar2 + 0x4c) = *(undefined4 *)(iVar1 + 0x4c);
  *(undefined4 *)(iVar2 + 0x50) = *(undefined4 *)(iVar1 + 0x50);
  *(undefined4 *)(iVar2 + 0x3c) = *(undefined4 *)(iVar1 + 0x3c);
  *(undefined4 *)(iVar2 + 0x40) = *(undefined4 *)(iVar1 + 0x40);
  *(undefined4 *)(iVar2 + 0x44) = *(undefined4 *)(iVar1 + 0x44);
  if (*(int *)(iVar2 + 0x98) == 0) {
    if ((*(int *)(iVar1 + 0x98) == 0) || (param_4 == 0)) {
      *(float *)(iVar2 + 0xc) = *(float *)(iVar1 + 0xc) + fVar4;
      *(float *)(iVar2 + 0x10) = *(float *)(iVar1 + 0x10) + fVar5;
      *(float *)(iVar2 + 0x14) = *(float *)(iVar1 + 0x14) + fVar6;
    }
    else {
      (*DAT_100416e4)();
      uVar9 = (*DAT_100417a4)();
      (*DAT_10041474)(*(undefined4 *)(*(int *)(iVar1 + 0x98) + 0x10 + param_4 * 4),uVar9);
      uVar9 = (*DAT_100417a4)(fVar4,fVar5,fVar6,2);
      (*DAT_10041a00)(uVar9);
      uVar11 = 0;
      uVar9 = (*DAT_100417a4)();
      FUN_10005da1((float *)(iVar2 + 0x3c),uVar9,uVar11);
      uVar11 = 1;
      uVar9 = (*DAT_100417a4)();
      FUN_10005da1((float *)(iVar2 + 0x48),uVar9,uVar11);
      uVar11 = 2;
      uVar9 = (*DAT_100417a4)();
      FUN_10005da1((float *)(iVar2 + 0x30),uVar9,uVar11);
      (*DAT_10041690)(iVar2 + 0x3c);
      (*DAT_10041690)(iVar2 + 0x48);
      (*DAT_10041690)(iVar2 + 0x30);
      if (param_8 != 0) {
        *(undefined4 *)(iVar2 + 0x48) = 0;
        *(undefined4 *)(iVar2 + 0x4c) = 0x3f800000;
        *(undefined4 *)(iVar2 + 0x50) = 0;
        *(float *)(iVar2 + 0x3c) =
             *(float *)(iVar2 + 0x38) * *(float *)(iVar2 + 0x4c) -
             *(float *)(iVar2 + 0x50) * *(float *)(iVar2 + 0x34);
        *(float *)(iVar2 + 0x40) =
             *(float *)(iVar2 + 0x50) * *(float *)(iVar2 + 0x30) -
             *(float *)(iVar2 + 0x48) * *(float *)(iVar2 + 0x38);
        *(float *)(iVar2 + 0x44) =
             *(float *)(iVar2 + 0x34) * *(float *)(iVar2 + 0x48) -
             *(float *)(iVar2 + 0x4c) * *(float *)(iVar2 + 0x30);
        *(float *)(iVar2 + 0x30) =
             *(float *)(iVar2 + 0x50) * *(float *)(iVar2 + 0x40) -
             *(float *)(iVar2 + 0x44) * *(float *)(iVar2 + 0x4c);
        *(float *)(iVar2 + 0x34) =
             *(float *)(iVar2 + 0x44) * *(float *)(iVar2 + 0x48) -
             *(float *)(iVar2 + 0x50) * *(float *)(iVar2 + 0x3c);
        *(float *)(iVar2 + 0x38) =
             *(float *)(iVar2 + 0x4c) * *(float *)(iVar2 + 0x3c) -
             *(float *)(iVar2 + 0x40) * *(float *)(iVar2 + 0x48);
      }
      uVar9 = (*DAT_100417a4)(3,0);
      fVar10 = (float10)(*DAT_10041540)(uVar9);
      *(float *)(iVar2 + 0xc) = (float)fVar10;
      uVar9 = (*DAT_100417a4)(3,1);
      fVar10 = (float10)(*DAT_10041540)(uVar9);
      *(float *)(iVar2 + 0x10) = (float)fVar10;
      uVar9 = (*DAT_100417a4)(3,2);
      fVar10 = (float10)(*DAT_10041540)(uVar9);
      *(float *)(iVar2 + 0x14) = (float)fVar10;
      (*DAT_100416cc)();
    }
  }
  else {
    (*DAT_100416e4)();
    if (param_4 == 0) {
      (*DAT_10041690)(iVar2 + 0x30);
      (*DAT_10041690)(iVar2 + 0x48);
      (*DAT_10041690)(iVar2 + 0x3c);
      if (param_8 != 0) {
        *(undefined4 *)(iVar2 + 0x48) = 0;
        *(undefined4 *)(iVar2 + 0x4c) = 0x3f800000;
        *(undefined4 *)(iVar2 + 0x50) = 0;
        *(float *)(iVar2 + 0x3c) =
             *(float *)(iVar2 + 0x38) * *(float *)(iVar2 + 0x4c) -
             *(float *)(iVar2 + 0x50) * *(float *)(iVar2 + 0x34);
        *(float *)(iVar2 + 0x40) =
             *(float *)(iVar2 + 0x50) * *(float *)(iVar2 + 0x30) -
             *(float *)(iVar2 + 0x48) * *(float *)(iVar2 + 0x38);
        *(float *)(iVar2 + 0x44) =
             *(float *)(iVar2 + 0x34) * *(float *)(iVar2 + 0x48) -
             *(float *)(iVar2 + 0x4c) * *(float *)(iVar2 + 0x30);
        *(float *)(iVar2 + 0x30) =
             *(float *)(iVar2 + 0x50) * *(float *)(iVar2 + 0x40) -
             *(float *)(iVar2 + 0x44) * *(float *)(iVar2 + 0x4c);
        *(float *)(iVar2 + 0x34) =
             *(float *)(iVar2 + 0x44) * *(float *)(iVar2 + 0x48) -
             *(float *)(iVar2 + 0x50) * *(float *)(iVar2 + 0x3c);
        *(float *)(iVar2 + 0x38) =
             *(float *)(iVar2 + 0x4c) * *(float *)(iVar2 + 0x3c) -
             *(float *)(iVar2 + 0x40) * *(float *)(iVar2 + 0x48);
      }
      FUN_10004e10(iVar2);
      uVar9 = *(undefined4 *)(iVar1 + 0xc);
      uVar11 = *(undefined4 *)(iVar1 + 0x10);
      uVar3 = *(undefined4 *)(iVar1 + 0x14);
      uVar8 = (*DAT_100417a4)();
      (*DAT_10041480)(*(undefined4 *)(*(int *)(iVar2 + 0x98) + 0x10),uVar8);
      uVar9 = (*DAT_100417a4)(3,0,uVar9);
      (*DAT_100418a0)(uVar9);
      uVar9 = (*DAT_100417a4)(3,1,uVar11);
      (*DAT_100418a0)(uVar9);
      uVar9 = (*DAT_100417a4)(3,2,uVar3);
      (*DAT_100418a0)(uVar9);
      uVar9 = (*DAT_100417a4)(fVar4,fVar5,fVar6,2);
      (*DAT_10041a00)(uVar9);
      uVar9 = (*DAT_100417a4)(1);
      (*DAT_100419dc)(*(undefined4 *)(*(int *)(iVar2 + 0x98) + 0x10),uVar9);
    }
    else {
      FUN_10004fd4(iVar2,*(undefined4 *)(*(int *)(iVar1 + 0x98) + 0x10 + param_4 * 4));
      (*DAT_10041690)(iVar2 + 0x3c);
      (*DAT_10041690)(iVar2 + 0x48);
      (*DAT_10041690)(iVar2 + 0x30);
      if (param_8 != 0) {
        *(undefined4 *)(iVar2 + 0x48) = 0;
        *(undefined4 *)(iVar2 + 0x4c) = 0x3f800000;
        *(undefined4 *)(iVar2 + 0x50) = 0;
        *(float *)(iVar2 + 0x3c) =
             *(float *)(iVar2 + 0x38) * *(float *)(iVar2 + 0x4c) -
             *(float *)(iVar2 + 0x50) * *(float *)(iVar2 + 0x34);
        *(float *)(iVar2 + 0x40) =
             *(float *)(iVar2 + 0x50) * *(float *)(iVar2 + 0x30) -
             *(float *)(iVar2 + 0x48) * *(float *)(iVar2 + 0x38);
        *(float *)(iVar2 + 0x44) =
             *(float *)(iVar2 + 0x34) * *(float *)(iVar2 + 0x48) -
             *(float *)(iVar2 + 0x4c) * *(float *)(iVar2 + 0x30);
        *(float *)(iVar2 + 0x30) =
             *(float *)(iVar2 + 0x50) * *(float *)(iVar2 + 0x40) -
             *(float *)(iVar2 + 0x44) * *(float *)(iVar2 + 0x4c);
        *(float *)(iVar2 + 0x34) =
             *(float *)(iVar2 + 0x44) * *(float *)(iVar2 + 0x48) -
             *(float *)(iVar2 + 0x50) * *(float *)(iVar2 + 0x3c);
        *(float *)(iVar2 + 0x38) =
             *(float *)(iVar2 + 0x4c) * *(float *)(iVar2 + 0x3c) -
             *(float *)(iVar2 + 0x40) * *(float *)(iVar2 + 0x48);
      }
      uVar9 = (*DAT_100417a4)();
      (*DAT_10041474)(*(undefined4 *)(*(int *)(iVar1 + 0x98) + 0x10 + param_4 * 4),uVar9);
      uVar9 = (*DAT_100417a4)(3,0);
      fVar10 = (float10)(*DAT_10041540)(uVar9);
      *(float *)(iVar2 + 0xc) = (float)fVar10;
      uVar9 = (*DAT_100417a4)(3,1);
      fVar10 = (float10)(*DAT_10041540)(uVar9);
      *(float *)(iVar2 + 0x10) = (float)fVar10;
      uVar9 = (*DAT_100417a4)(3,2);
      fVar10 = (float10)(*DAT_10041540)(uVar9);
      *(float *)(iVar2 + 0x14) = (float)fVar10;
      FUN_10004e10(iVar2);
      FUN_10004f3a(iVar2);
      uVar9 = (*DAT_100417a4)();
      (*DAT_10041480)(*(undefined4 *)(*(int *)(iVar2 + 0x98) + 0x10),uVar9);
      uVar9 = (*DAT_100417a4)(fVar4,fVar5,fVar6,2);
      (*DAT_10041a00)(uVar9);
      uVar9 = (*DAT_100417a4)(1);
      (*DAT_100419dc)(*(undefined4 *)(*(int *)(iVar2 + 0x98) + 0x10),uVar9);
    }
    uVar9 = (*DAT_100417a4)(3,0);
    fVar10 = (float10)(*DAT_10041540)(uVar9);
    *(float *)(iVar2 + 0xc) = (float)fVar10;
    uVar9 = (*DAT_100417a4)(3,1);
    fVar10 = (float10)(*DAT_10041540)(uVar9);
    *(float *)(iVar2 + 0x10) = (float)fVar10;
    uVar9 = (*DAT_100417a4)(3,2);
    fVar10 = (float10)(*DAT_10041540)(uVar9);
    *(float *)(iVar2 + 0x14) = (float)fVar10;
    (*DAT_100416cc)();
  }
  if (DAT_1003d618[0x22] != 0) {
    *(undefined4 *)(iVar2 + 0x84) = *(undefined4 *)(iVar1 + 0x84);
  }
  *(uint *)(iVar2 + 0x54) = *(uint *)(iVar2 + 0x54) | 8;
  return;
}

/* ============================================================================
 * FUN_1000849e @ 0x1000849e (file functions/0x1000849e.c)
 * ============================================================================ */
undefined4 FUN_1000849e(undefined4 param_1)

{
  DAT_1003fd40 = DAT_1003fd40 + 1;
  return param_1;
}

/* ============================================================================
 * FUN_100084b9 @ 0x100084b9 (file functions/0x100084b9.c)
 * ============================================================================ */
undefined4 FUN_100084b9(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = (*DAT_100414a8)(param_1);
  *(undefined4 *)(*(int *)(&DAT_1004026c + param_2 * 4) + 4 + DAT_1003fd40 * 4) = uVar1;
  DAT_1003fd40 = DAT_1003fd40 + 1;
  return param_1;
}

/* ============================================================================
 * FUN_100084f2 @ 0x100084f2 (file functions/0x100084f2.c)
 * ============================================================================ */
undefined4 FUN_100084f2(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (*DAT_100414a8)(param_1);
  if (iVar1 != 0) {
    *(int *)(*(int *)(&DAT_1004026c + param_2 * 4) + 4 + DAT_1003fd40 * 4) = iVar1;
    DAT_1003fd40 = DAT_1003fd40 + 1;
  }
  return param_1;
}

/* ============================================================================
 * QueryClumpList @ 0x1000853e (file functions/0x1000853e.c) | exports: QueryClumpList (#153)
 * ============================================================================ */
int __cdecl QueryClumpList(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
                    /* 0x853e  153  QueryClumpList */
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  piVar2 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  iVar1 = *piVar2;
  DAT_1003fd40 = 0;
  if (param_3 == 0) {
    (*DAT_1004138c)(*(undefined4 *)(iVar1 + 0x10),FUN_1000849e);
    DAT_1003fd40 = DAT_1003fd40 + -1;
    if (DAT_1003fd40 == 0) {
      return 0;
    }
  }
  else {
    (*DAT_1004138c)(*(undefined4 *)(iVar1 + 0x10 + param_3 * 4),FUN_1000849e);
  }
  iVar3 = ListCreate(param_1,DAT_1003fd40);
  DAT_1003fd40 = 0;
  if (param_3 == 0) {
    (*DAT_10041390)(*(undefined4 *)(iVar1 + 0x10),FUN_100084f2,iVar3);
  }
  else {
    (*DAT_10041390)(*(undefined4 *)(iVar1 + 0x10 + param_3 * 4),FUN_100084b9,iVar3);
  }
  return iVar3;
}

/* ============================================================================
 * FUN_10008640 @ 0x10008640 (file functions/0x10008640.c)
 * ============================================================================ */
void __cdecl FUN_10008640(int param_1,float *param_2,float *param_3)

{
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (param_1 != 0) {
    (*DAT_10041458)(param_1,&local_10,&local_1c);
    if (local_10 < *param_2) {
      *param_2 = local_10;
    }
    if (*param_3 < local_1c) {
      *param_3 = local_1c;
    }
    if (local_c < param_2[1]) {
      param_2[1] = local_c;
    }
    if (param_3[1] < local_18) {
      param_3[1] = local_18;
    }
    if (local_8 < param_2[2]) {
      param_2[2] = local_8;
    }
    if (param_3[2] < local_14) {
      param_3[2] = local_14;
    }
  }
  return;
}

/* ============================================================================
 * FUN_1000871e @ 0x1000871e (file functions/0x1000871e.c)
 * ============================================================================ */
void __cdecl FUN_1000871e(int param_1,float *param_2,float *param_3)

{
  int local_8;
  
  if (*(int *)(param_1 + 4) == 0) {
    (*DAT_10041458)(*(undefined4 *)(param_1 + 0x10),param_2,param_3);
  }
  else {
    (*DAT_10041458)(*(undefined4 *)(param_1 + 0x10),param_2,param_3);
    for (local_8 = 0; local_8 < *(int *)(param_1 + 4); local_8 = local_8 + 1) {
      FUN_10008640(*(int *)(param_1 + 0x14 + local_8 * 4),param_2,param_3);
    }
  }
  return;
}

/* ============================================================================
 * SetModelDimensions @ 0x100087ab (file functions/0x100087ab.c) | exports: SetModelDimensions (#191)
 * ============================================================================ */
void __cdecl
SetModelDimensions(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
                  int param_6,int param_7)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  longlong lVar4;
  float local_30 [3];
  int local_24;
  int local_20;
  int local_1c;
  float local_18 [3];
  undefined4 local_c;
  int local_8;
  
                    /* 0x87ab  191  SetModelDimensions */
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  piVar1 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  local_8 = *piVar1;
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_4);
  piVar1 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_4);
  local_24 = *piVar1;
  (*DAT_100416e4)();
  uVar2 = (*DAT_100417a4)();
  (*DAT_10041480)(*(undefined4 *)(local_8 + 0x10),uVar2);
  if (param_3 != 0) {
    RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_3);
    piVar1 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_3);
    FUN_10006085(local_8,*piVar1,0);
    (*DAT_100416e4)();
    uVar2 = (*DAT_100417a4)();
    (*DAT_10041648)(uVar2);
    uVar2 = (*DAT_100417a4)(1);
    (*DAT_100419dc)(*(undefined4 *)(local_8 + 0x10),uVar2);
    (*DAT_100416cc)();
  }
  FUN_1000871e(local_8,local_18,local_30);
  lVar4 = __ftol();
  local_20 = (int)lVar4;
  lVar4 = __ftol();
  local_c = (undefined4)lVar4;
  lVar4 = __ftol();
  local_1c = (int)lVar4;
  *(int *)(*(int *)(local_24 + 0xe4) * 0x10 + local_24 + 0xec + param_5 * 4) = local_20;
  *(undefined4 *)(*(int *)(local_24 + 0xe4) * 0x10 + local_24 + 0xec + param_6 * 4) = local_c;
  *(int *)(*(int *)(local_24 + 0xe4) * 0x10 + local_24 + 0xec + param_7 * 4) = local_1c;
  uVar2 = (*DAT_100417a4)(1);
  (*DAT_100419dc)(*(undefined4 *)(local_8 + 0x10),uVar2);
  iVar3 = local_1c / 2;
  if (local_1c / 2 <= local_20 / 2) {
    iVar3 = local_20 / 2;
  }
  *(float *)(local_24 + 0x58) = (float)iVar3 / 1000.0;
  (*DAT_100416cc)();
  return;
}

/* ============================================================================
 * DefaultClumpHealths @ 0x100089ca (file functions/0x100089ca.c) | exports: DefaultClumpHealths (#41)
 * ============================================================================ */
undefined4 __cdecl DefaultClumpHealths(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  float10 fVar3;
  longlong lVar4;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  int local_8;
  
                    /* 0x89ca  41  DefaultClumpHealths */
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  piVar1 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  local_8 = *piVar1;
  if (param_3 == 0) {
    (*DAT_10041458)(*(undefined4 *)(local_8 + 0x10),&local_18,&local_30);
    uVar2 = extraout_ECX;
  }
  else {
    (*DAT_10041458)(*(undefined4 *)(local_8 + 0x10 + param_3 * 4),&local_18,&local_30);
    uVar2 = extraout_ECX_00;
  }
  local_20 = local_30 - local_18;
  local_c = local_2c - local_14;
  local_1c = local_28 - local_10;
  fVar3 = (float10)FUN_1002a832(uVar2);
  local_24 = (float)(fVar3 * (float10)390.0);
  if ((float10)1.0 <= fVar3 * (float10)390.0) {
    lVar4 = __ftol();
    uVar2 = (undefined4)lVar4;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}

/* ============================================================================
 * ObjectSortFlag @ 0x10008ab1 (file functions/0x10008ab1.c) | exports: ObjectSortFlag (#143)
 * ============================================================================ */
void __cdecl ObjectSortFlag(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
                    /* 0x8ab1  143  ObjectSortFlag */
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  piVar2 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  iVar1 = *piVar2;
  if (param_3 == 2) {
    *(uint *)(iVar1 + 0x54) = *(uint *)(iVar1 + 0x54) | 0xa00;
  }
  else if (param_3 == 0) {
    *(uint *)(iVar1 + 0x54) = *(uint *)(iVar1 + 0x54) & 0xfffff5ff;
  }
  else {
    *(uint *)(iVar1 + 0x54) = *(uint *)(iVar1 + 0x54) | 0x200;
  }
  return;
}

/* ============================================================================
 * RenderToBitmap @ 0x10008b3a (file functions/0x10008b3a.c) | exports: RenderToBitmap (#158)
 * ============================================================================ */
void __cdecl
RenderToBitmap(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
              int param_6,int param_7,undefined4 param_8,undefined4 param_9,int param_10)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 extraout_ECX;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  float10 fVar10;
  int local_84;
  undefined1 local_80 [4];
  int local_7c;
  int local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
                    /* 0x8b3a  158  RenderToBitmap */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar2 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  local_10 = *piVar2;
  RtLoad(DAT_1003d618[0x12a],param_9);
  iVar3 = RtGetResource(DAT_1003d618[0x12a],param_9);
  SpriteGetInfo(*(undefined4 *)(iVar3 + 4),local_80);
  local_c = local_7c;
  local_14 = ((float)param_6 / 1000.0) * ((float)param_6 / 1000.0);
  fVar10 = (float10)FUN_1002a7fa(extraout_ECX);
  local_14 = (float)(fVar10 * (float10)1.05);
  fVar1 = ((float)param_7 / 1000.0) * 1.05;
  (*DAT_100416e4)();
  uVar4 = (*DAT_100417a4)();
  (*DAT_10041480)(*(undefined4 *)(local_10 + 0x10),uVar4);
  if (param_3 != 0) {
    RtLoad(DAT_1003d618[0x12a],param_3);
    piVar2 = (int *)RtGetResource(DAT_1003d618[0x12a],param_3);
    FUN_10006085(local_10,*piVar2,param_4);
    (*DAT_100416e4)();
    uVar4 = (*DAT_100417a4)();
    (*DAT_10041648)(uVar4);
    uVar4 = (*DAT_100417a4)(1);
    (*DAT_100419dc)(*(undefined4 *)(local_10 + 0x10),uVar4);
    (*DAT_100416cc)();
  }
  iVar3 = *(int *)(local_c + 4);
  local_24 = *(int *)(local_c + 0xc);
  uVar8 = *(int *)(local_c + 8) * *(int *)(local_c + 0xc);
  puVar9 = *(undefined4 **)(local_c + 0x20);
  for (uVar7 = uVar8 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *puVar9 = 0;
    puVar9 = puVar9 + 1;
  }
  for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined1 *)puVar9 = 0;
    puVar9 = (undefined4 *)((int)puVar9 + 1);
  }
  local_8 = (*DAT_100412d8)(*(undefined4 *)(local_c + 8),local_24,*(undefined4 *)(local_c + 8),
                            *(undefined4 *)(local_c + 0x20));
  uVar4 = (*DAT_100412a4)(iVar3,local_24,local_8);
  local_1c = 0.1;
  local_20 = ((float)local_24 * 0.1) / (float)iVar3;
  (*DAT_100417e8)(uVar4,0x3dcccccd,local_20);
  (*DAT_100417e4)(uVar4,0,0,iVar3 + -1,local_24 + -1);
  (*DAT_100417b0)(uVar4,0,0,0);
  iVar5 = (*DAT_10041498)(*(undefined4 *)(local_10 + 0x10));
  for (local_84 = 0; local_84 < *(int *)(local_10 + 4); local_84 = local_84 + 1) {
    (*DAT_100413e4)(*(undefined4 *)(local_10 + 0x14 + local_84 * 4),FUN_1000706c,param_5);
  }
  (*DAT_100413e4)(*(undefined4 *)(local_10 + 0x10),FUN_1000706c,param_5);
  (*DAT_1004121c)(DAT_1003d618[0xb],*(undefined4 *)(local_10 + 0x10));
  (*DAT_100416e4)();
  uVar6 = (*DAT_100417a4)();
  (*DAT_10041480)(*(undefined4 *)(local_10 + 0x10),uVar6);
  uVar6 = (*DAT_100417a4)(1);
  (*DAT_100419d4)(uVar4,uVar6);
  (*DAT_100416e4)();
  uVar6 = (*DAT_100417a4)(0,0x3f800000,0,(float)param_10 / 100.0,1);
  (*DAT_1004178c)(uVar6);
  uVar6 = (*DAT_100417a4)(2);
  (*DAT_100419dc)(*(undefined4 *)(local_10 + 0x10),uVar6);
  (*DAT_100416cc)();
  if (local_14 / fVar1 <= (float)iVar3 / (float)local_24) {
    local_18 = (fVar1 * 0.5) / local_20;
  }
  else {
    local_18 = (local_14 * 0.5) / local_1c;
  }
  (*DAT_10041a10)(uVar4,0,fVar1 / 2.0,local_18);
  (*DAT_100416b0)(uVar4,0x43340000);
  (*DAT_100416cc)();
  (*DAT_1004125c)(uVar4,0);
  (*DAT_1004176c)(DAT_1003d618[0xb]);
  (*DAT_10041354)(uVar4);
  (*DAT_100412f4)(uVar4);
  (*DAT_10041310)(local_8);
  if (iVar5 == 0) {
    (*DAT_10041730)(*(undefined4 *)(local_10 + 0x10));
  }
  else {
    (*DAT_1004121c)(iVar5,*(undefined4 *)(local_10 + 0x10));
  }
  for (local_84 = 0; local_84 < *(int *)(local_10 + 4); local_84 = local_84 + 1) {
    (*DAT_100413e4)(*(undefined4 *)(local_10 + 0x14 + local_84 * 4),FUN_1000706c,0);
  }
  (*DAT_100413e4)(*(undefined4 *)(local_10 + 0x10),FUN_1000706c,0);
  uVar4 = (*DAT_100417a4)(1);
  (*DAT_100419dc)(*(undefined4 *)(local_10 + 0x10),uVar4);
  (*DAT_100416cc)();
  return;
}

/* ============================================================================
 * ReplaceClump @ 0x10009091 (file functions/0x10009091.c) | exports: ReplaceClump (#159)
 * ============================================================================ */
void __cdecl ReplaceClump(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int local_200;
  int local_1f0;
  int local_1ec;
  int local_1e8;
  int aiStack_1e4 [60];
  int aiStack_f4 [60];
  
                    /* 0x9091  159  ReplaceClump */
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  piVar5 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  iVar1 = *piVar5;
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_3);
  piVar5 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_3);
  if (param_4 == 0) {
    uVar8 = *(undefined4 *)(iVar1 + 0x10);
    uVar6 = (*DAT_10041338)(*(undefined4 *)(*piVar5 + 0x10));
    (*DAT_100416e4)();
    uVar7 = (*DAT_100417a4)();
    (*DAT_10041480)(uVar8,uVar7);
    uVar7 = (*DAT_100417a4)(1);
    (*DAT_100419dc)(uVar6,uVar7);
    uVar7 = (*DAT_100417a4)();
    (*DAT_10041470)(uVar8,uVar7);
    uVar7 = (*DAT_100417a4)(1);
    (*DAT_100419e0)(uVar6,uVar7);
    (*DAT_100416cc)();
    *(undefined4 *)(iVar1 + 0x10) = uVar6;
    (*DAT_100412f8)(uVar8);
  }
  else if (*(int *)(iVar1 + 0x10 + param_4 * 4) != 0) {
    iVar2 = *(int *)(iVar1 + 0x10 + param_4 * 4);
    uVar8 = (*DAT_10041338)(*(undefined4 *)(*piVar5 + 0x10 + param_4 * 4));
    (*DAT_100416e4)();
    uVar6 = (*DAT_100417a4)();
    (*DAT_10041480)(iVar2,uVar6);
    uVar6 = (*DAT_100417a4)(1);
    (*DAT_100419dc)(uVar8,uVar6);
    uVar6 = (*DAT_100417a4)();
    (*DAT_10041470)(iVar2,uVar6);
    uVar6 = (*DAT_100417a4)(1);
    (*DAT_100419e0)(uVar8,uVar6);
    (*DAT_100416cc)();
    uVar6 = (*DAT_1004149c)(iVar2);
    (*DAT_1004172c)(iVar2);
    local_1e8 = (*DAT_100414e0)(iVar2);
    local_1f0 = (*DAT_100414e0)(uVar8);
    local_1ec = 0;
    while ((local_1e8 != 0 || (local_1f0 != 0))) {
      aiStack_1e4[local_1ec] = local_1e8;
      aiStack_f4[local_1ec] = local_1f0;
      local_1ec = local_1ec + 1;
      if (local_1e8 != 0) {
        local_1e8 = (*DAT_1004154c)(local_1e8);
      }
      if (local_1f0 != 0) {
        local_1f0 = (*DAT_1004154c)(local_1f0);
      }
    }
    for (local_200 = 0; local_200 < local_1ec; local_200 = local_200 + 1) {
      iVar3 = aiStack_1e4[local_200];
      iVar4 = aiStack_f4[local_200];
      if (iVar3 != 0) {
        (*DAT_1004172c)(iVar3);
      }
      if (iVar4 != 0) {
        (*DAT_1004172c)(iVar4);
        (*DAT_10041218)(iVar2,iVar4);
      }
      if (iVar3 != 0) {
        (*DAT_10041218)(uVar8,iVar3);
      }
    }
    (*DAT_10041218)(uVar6,uVar8);
    *(undefined4 *)(iVar1 + 0x10 + param_4 * 4) = uVar8;
    if (*(int *)(DAT_1003d618 + 0x6c) == iVar2) {
      *(undefined4 *)(DAT_1003d618 + 0x6c) = uVar8;
    }
    (*DAT_100412f8)(iVar2);
  }
  return;
}

/* ============================================================================
 * XZToScreen @ 0x1000946e (file functions/0x1000946e.c) | exports: XZToScreen (#233)
 * ============================================================================ */
undefined4 __cdecl
XZToScreen(undefined4 param_1,int param_2,int *param_3,int *param_4,int param_5,int param_6)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 uVar7;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  longlong lVar11;
  int local_54;
  int local_4c;
  undefined4 local_48;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
                    /* 0x946e  233  XZToScreen */
  DAT_1003d618 = &DAT_1003cf38;
  if (param_2 == 0) {
    local_48 = 0;
  }
  else {
    RtLoad(DAT_1003d3e0,param_2);
    piVar6 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
    iVar1 = *piVar6;
    if (DAT_1003d618[0x1b] == 0) {
      local_48 = 0;
    }
    else {
      FUN_10006198();
      if ((*(int *)(iVar1 + 0x98) == 0) || (param_5 == 0)) {
        local_14 = *(float *)(iVar1 + 0xc);
        local_c = *(float *)(iVar1 + 0x14);
        local_10 = (float)*(int *)(*(int *)(iVar1 + 0xe4) * 0x10 + iVar1 + 0xec + param_6 * 4) /
                   2000.0 + *(float *)(iVar1 + 0x10);
      }
      else {
        (*DAT_10041494)(*(undefined4 *)(*(int *)(iVar1 + 0x98) + 0x10 + param_5 * 4),&local_14);
        param_6 = extraout_ECX;
      }
      fVar2 = local_14 - (float)DAT_1003d618[0x25];
      fVar3 = local_10 - (float)DAT_1003d618[0x26];
      fVar4 = local_c - (float)DAT_1003d618[0x27];
      fVar8 = (float10)FUN_1002a7fa(param_6);
      local_8 = (float)fVar8;
      fVar5 = fVar4 / local_8;
      (*DAT_10041424)(DAT_1003d618[8],&local_30);
      fVar9 = (float10)FUN_1002a7fa(extraout_ECX_00);
      local_8 = (float)fVar9;
      local_24 = (float)((float10)local_30 / fVar9) * (float)((float10)fVar2 / fVar8) +
                 (local_28 / local_8) * fVar5;
      if (local_24 <= 0.1) {
        local_24 = 1000.0;
      }
      else {
        fVar8 = (float10)FUN_1002a7fa(extraout_ECX_01);
        local_24 = (float)fVar8;
      }
      (*DAT_10041428)(DAT_1003d618[8],&local_20);
      if (fVar2 * local_20 + fVar4 * local_18 <= 0.0) {
        lVar11 = __ftol();
        local_4c = (int)lVar11;
        uVar7 = extraout_ECX_03;
      }
      else {
        lVar11 = __ftol();
        local_4c = (int)lVar11;
        uVar7 = extraout_ECX_02;
      }
      fVar8 = (float10)FUN_1002a7fa(uVar7);
      fVar9 = (float10)FUN_1002a7fa(extraout_ECX_04);
      local_8 = (float)fVar9;
      fVar5 = (float)fVar8 / local_8;
      fVar8 = (float10)FUN_1002a7fa(extraout_ECX_05);
      fVar10 = (float10)FUN_1002a7fa(extraout_ECX_06);
      local_8 = (float)fVar10;
      local_24 = (float)((float10)local_2c / fVar10) * (float)((float10)fVar3 / fVar9) +
                 ((float)fVar8 / local_8) * fVar5;
      if (local_24 <= 0.1) {
        local_24 = 1000.0;
      }
      else {
        fVar8 = (float10)FUN_1002a7fa(extraout_ECX_07);
        local_24 = (float)fVar8;
      }
      (*DAT_1004142c)(DAT_1003d618[8],&local_20);
      if (fVar2 * local_20 + fVar4 * local_18 + fVar3 * local_1c <= 0.0) {
        lVar11 = __ftol();
        local_54 = (int)lVar11;
      }
      else {
        lVar11 = __ftol();
        local_54 = (int)lVar11;
      }
      if (local_4c < DAT_1003d618[0x14] + -0x13f) {
        local_48 = 0xffffffff;
      }
      else if (0x141 - DAT_1003d618[0x16] < local_4c) {
        local_48 = 1;
      }
      else if (local_54 < DAT_1003d618[0x15] + -0xef) {
        if (local_4c < 1) {
          local_48 = 0xffffffff;
        }
        else {
          local_48 = 1;
        }
      }
      else if (0xf1 - DAT_1003d618[0x17] < local_54) {
        if (local_4c < 1) {
          local_48 = 0xffffffff;
        }
        else {
          local_48 = 1;
        }
      }
      else {
        local_48 = 0;
      }
      *param_3 = local_4c;
      *param_4 = local_54;
    }
  }
  return local_48;
}

/* ============================================================================
 * SetAnimatedTexture @ 0x10009962 (file functions/0x10009962.c) | exports: SetAnimatedTexture (#166)
 * ============================================================================ */
void __cdecl
SetAnimatedTexture(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 local_8;
  
                    /* 0x9962  166  SetAnimatedTexture */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar2 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar1 = *piVar2;
  *(undefined4 *)(iVar1 + 0x94) = param_4;
  if (*(int *)(iVar1 + 0x98) != 0) {
    if (param_3 == 0) {
      local_8 = *(undefined4 *)(*(int *)(iVar1 + 0x98) + 0x10);
    }
    else {
      local_8 = *(undefined4 *)(*(int *)(iVar1 + 0x98) + 0x10 + param_3 * 4);
    }
    (*DAT_100413e8)(local_8,FUN_10006f70,iVar1);
  }
  *(uint *)(iVar1 + 0x54) = *(uint *)(iVar1 + 0x54) | 0x20;
  return;
}

/* ============================================================================
 * SetBackgroundColor @ 0x10009a20 (file functions/0x10009a20.c) | exports: SetBackgroundColor (#169)
 * ============================================================================ */
void __cdecl SetBackgroundColor(undefined4 param_1,int param_2,int param_3,int param_4)

{
                    /* 0x9a20  169  SetBackgroundColor */
  DAT_1003d618 = &DAT_1003cf38;
  (*DAT_100417b0)(DAT_1003cf58,(float)param_2 / 255.0,(float)param_3 / 255.0,(float)param_4 / 255.0)
  ;
  return;
}

/* ============================================================================
 * SetCamera @ 0x10009a8e (file functions/0x10009a8e.c) | exports: SetCamera (#172)
 * ============================================================================ */
void __cdecl
SetCamera(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7
         )

{
  undefined4 uVar1;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  float local_14;
  undefined1 local_10 [12];
  
                    /* 0x9a8e  172  SetCamera */
  DAT_1003d618 = &DAT_1003cf38;
  DAT_1003cf68 = 0;
  DAT_1003cf6c = 0;
  DAT_1003cf70 = DAT_1003cf80 - DAT_1003cf78;
  DAT_1003cf74 = DAT_1003cf84 - DAT_1003cf7c;
  (*DAT_100416e4)();
  DAT_1003d618[3] = 1;
  local_14 = (float)param_3 / (float)DAT_1003d618[0x2d];
  local_24 = (float)param_4 / (float)DAT_1003d618[0x2d];
  local_30 = (float)param_5 / (float)DAT_1003d618[0x2d];
  local_2c = (float)param_6 / (float)DAT_1003d618[0x2d];
  local_28 = (float)param_7 / (float)DAT_1003d618[0x2d];
  uVar1 = (*DAT_100417a4)((float)param_2 / (float)DAT_1003d618[0x2d],local_14,local_24,3);
  (*DAT_10041a00)(uVar1);
  uVar1 = (*DAT_100417a4)(1);
  (*DAT_100419d4)(DAT_1003d618[8],uVar1);
  (*DAT_10041428)(DAT_1003d618[8],local_10);
  (*DAT_100412dc)(local_10,&local_30,&local_20);
  (*DAT_100417d0)(DAT_1003d618[8],local_20,local_1c,local_18);
  (*DAT_100417cc)(DAT_1003d618[8],local_30,local_2c,local_28);
  (*DAT_100416cc)();
  if (DAT_1003d618[0x1b] != 0) {
    DAT_1003d618[0x1b] = 0;
    DAT_1003d618[0x1e] = 0;
  }
  (*DAT_10041434)(DAT_1003d618[8],DAT_1003d618 + 0x25);
  return;
}

/* ============================================================================
 * SetCameraBackdrop @ 0x10009c68 (file functions/0x10009c68.c) | exports: SetCameraBackdrop (#173)
 * ============================================================================ */
void __cdecl SetCameraBackdrop(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint local_1c;
  uint local_18;
  
                    /* 0x9c68  173  SetCameraBackdrop */
  iVar1 = (*DAT_10041408)(*(undefined4 *)(DAT_1003d618 + 0x20));
  if (iVar1 != 0) {
    (*DAT_10041310)(iVar1);
  }
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  piVar2 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  iVar1 = *piVar2;
  uVar3 = (*DAT_100412bc)(*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc));
  iVar4 = (*DAT_100415b0)(uVar3);
  iVar5 = (*DAT_100415b4)(uVar3);
  if ((*(byte *)(iVar1 + 0x10) & 0x40) == 0) {
    for (local_18 = 0; local_18 < *(uint *)(iVar1 + 0xc); local_18 = local_18 + 1) {
      for (local_1c = 0; local_1c < *(uint *)(iVar1 + 8); local_1c = local_1c + 1) {
        *(undefined1 *)(((*(int *)(iVar1 + 0xc) - local_18) + -1) * iVar5 + local_1c + iVar4) =
             *(undefined1 *)(*(int *)(iVar1 + 8) * local_18 + local_1c + *(int *)(iVar1 + 0x20));
      }
    }
  }
  else {
    for (local_18 = 0; local_18 < *(uint *)(iVar1 + 0xc); local_18 = local_18 + 1) {
      for (local_1c = 0; local_1c < *(uint *)(iVar1 + 8); local_1c = local_1c + 1) {
        *(undefined1 *)(local_18 * iVar5 + local_1c + iVar4) =
             *(undefined1 *)(*(int *)(iVar1 + 8) * local_18 + local_1c + *(int *)(iVar1 + 0x20));
      }
    }
  }
  (*DAT_10041728)(uVar3,iVar4);
  RtUnload(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  (*DAT_100417b8)(*(undefined4 *)(DAT_1003d618 + 0x20),uVar3);
  *(int *)(DAT_1003d618 + 0x14) = param_3;
  if (param_3 == 0) {
    uVar6 = (*DAT_100415b8)(uVar3);
    uVar3 = (*DAT_100415ac)(uVar3);
    (*DAT_100417bc)(*(undefined4 *)(DAT_1003d618 + 0x20),0,0);
    (*DAT_100417c0)(*(undefined4 *)(DAT_1003d618 + 0x20),0,0,uVar6,uVar3);
  }
  else {
    FUN_10005bd1();
  }
  return;
}

/* ============================================================================
 * SetCameraClipping @ 0x10009e99 (file functions/0x10009e99.c) | exports: SetCameraClipping (#174)
 * ============================================================================ */
void __cdecl SetCameraClipping(undefined4 param_1,int param_2,int param_3)

{
  float fVar1;
  
                    /* 0x9e99  174  SetCameraClipping */
  DAT_1003d618 = &DAT_1003cf38;
  fVar1 = (float)param_2 / DAT_1003cfec;
  DAT_1003cfa0 = (float)param_3 / DAT_1003cfec;
  (*DAT_100417c8)(DAT_1003cf58,DAT_1003cfa0);
  (*DAT_100417d4)(DAT_1003d618[8],fVar1);
  return;
}

/* ============================================================================
 * SetCameraPitch @ 0x10009f15 (file functions/0x10009f15.c) | exports: SetCameraPitch (#175)
 * ============================================================================ */
void __cdecl SetCameraPitch(undefined4 param_1,int param_2)

{
                    /* 0x9f15  175  SetCameraPitch */
  DAT_1003d618 = &DAT_1003cf38;
  DAT_1003cf44 = 1;
  DAT_1003cfe4 = (float)param_2 / 100.0;
  if (DAT_1003cfb0 != 0) {
    *(uint *)(DAT_1003cfb0 + 0x54) = *(uint *)(DAT_1003cfb0 + 0x54) | 8;
  }
  return;
}

/* ============================================================================
 * SetCameraViewwindow @ 0x10009f73 (file functions/0x10009f73.c) | exports: SetCameraViewwindow (#176)
 * ============================================================================ */
void __cdecl SetCameraViewwindow(undefined4 param_1,int param_2,int param_3)

{
                    /* 0x9f73  176  SetCameraViewwindow */
  DAT_1003d618 = &DAT_1003cf38;
  DAT_1003cf44 = 1;
  DAT_1003cf98 = (float)param_2 / 100.0;
  DAT_1003cf9c = (float)param_3 / 100.0;
  (*DAT_100417e8)(DAT_1003cf58,DAT_1003cf98,DAT_1003cf9c);
  return;
}

/* ============================================================================
 * SetCameraYaw @ 0x10009fed (file functions/0x10009fed.c) | exports: SetCameraYaw (#177)
 * ============================================================================ */
void __cdecl SetCameraYaw(undefined4 param_1,int param_2)

{
                    /* 0x9fed  177  SetCameraYaw */
  DAT_1003d618 = &DAT_1003cf38;
  DAT_1003cf44 = 1;
  DAT_1003cfe8 = (float)param_2 / 100.0;
  if (DAT_1003cfb0 != 0) {
    *(uint *)(DAT_1003cfb0 + 0x54) = *(uint *)(DAT_1003cfb0 + 0x54) | 8;
  }
  return;
}

/* ============================================================================
 * SetClumpHints @ 0x1000a04b (file functions/0x1000a04b.c) | exports: SetClumpHints (#178)
 * ============================================================================ */
void __cdecl SetClumpHints(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined4 local_8;
  
                    /* 0xa04b  178  SetClumpHints */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar1 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  if (param_4 == 1) {
    param_4 = 2;
  }
  else if (param_4 == 2) {
    param_4 = 6;
  }
  if (param_3 == 0) {
    local_8 = *(undefined4 *)(*(int *)(*piVar1 + 0x98) + 0x10);
  }
  else {
    local_8 = *(undefined4 *)(*(int *)(*piVar1 + 0x98) + 0x10 + param_3 * 4);
  }
  (*DAT_100417f4)(local_8,param_4);
  return;
}

/* ============================================================================
 * SetFogDepthColor @ 0x1000a108 (file functions/0x1000a108.c) | exports: SetFogDepthColor (#179)
 * ============================================================================ */
void __cdecl SetFogDepthColor(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
                    /* 0xa108  179  SetFogDepthColor */
  local_8 = (float)param_2 / *(float *)(DAT_1003d618 + 0xb4);
  if (local_8 <= 0.0) {
    (*DAT_100418f8)(*(undefined4 *)(DAT_1003d618 + 0x24),1);
    (*DAT_100418f8)(*(undefined4 *)(DAT_1003d618 + 0x28),1);
  }
  else {
    (*DAT_100418f8)(*(undefined4 *)(DAT_1003d618 + 0x24),2);
    (*DAT_100418f4)(*(undefined4 *)(DAT_1003d618 + 0x24),local_8);
    (*DAT_100418f8)(*(undefined4 *)(DAT_1003d618 + 0x28),2);
    (*DAT_100418f4)(*(undefined4 *)(DAT_1003d618 + 0x28),local_8);
    local_14 = (float)param_3 / 255.0;
    local_10 = (float)param_4 / 255.0;
    local_c = (float)param_5 / 255.0;
    (*DAT_1004183c)(&local_14);
  }
  return;
}

/* ============================================================================
 * SetPositionInFront @ 0x1000a1f2 (file functions/0x1000a1f2.c) | exports: SetPositionInFront (#202)
 * ============================================================================ */
void __cdecl SetPositionInFront(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [12];
  float local_8;
  
                    /* 0xa1f2  202  SetPositionInFront */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar3 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar2 = *piVar3;
  local_8 = (float)param_3 / (float)DAT_1003d618[0x2d];
  (*DAT_10041434)(DAT_1003d618[8],&local_20);
  (*DAT_10041424)(DAT_1003d618[8],local_14);
  (*DAT_100417a0)(local_14,local_8,local_14);
  (*DAT_10041254)(&local_20,local_14,&local_20);
  FUN_1001a7ed(iVar2,local_20,local_1c,local_18);
  puVar1 = (uint *)(iVar2 + 0x54);
  *puVar1 = *puVar1 | 8;
  return;
}

/* ============================================================================
 * SetTextureFrame @ 0x1000a2c9 (file functions/0x1000a2c9.c) | exports: SetTextureFrame (#210)
 * ============================================================================ */
void __cdecl SetTextureFrame(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
                    /* 0xa2c9  210  SetTextureFrame */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar2 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar1 = *piVar2;
  if ((((*(byte *)(iVar1 + 0x54) & 0x20) != 0) && (*(int *)(iVar1 + 0x98) != 0)) &&
     (*(int *)(iVar1 + 0x90) == 0)) {
    (*DAT_100413e8)(*(undefined4 *)(*(int *)(iVar1 + 0x98) + 0x10),FUN_10006f70,iVar1);
  }
  *(float *)(iVar1 + 0xbc) = (float)param_3;
  return;
}

/* ============================================================================
 * SetObjPerspective @ 0x1000a381 (file functions/0x1000a381.c) | exports: SetObjPerspective (#195)
 * ============================================================================ */
void __cdecl SetObjPerspective(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined4 local_8;
  
                    /* 0xa381  195  SetObjPerspective */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar1 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  if (param_4 == 1) {
    param_4 = 3;
  }
  else {
    param_4 = 1;
  }
  if (param_3 == 0) {
    local_8 = *(undefined4 *)(*(int *)(*piVar1 + 0x98) + 0x10);
  }
  else {
    local_8 = *(undefined4 *)(*(int *)(*piVar1 + 0x98) + 0x10 + param_3 * 4);
  }
  (*DAT_100413e8)(local_8,FUN_10006fc4,param_4);
  return;
}

/* ============================================================================
 * SetObjDoubleface @ 0x1000a439 (file functions/0x1000a439.c) | exports: SetObjDoubleface (#193)
 * ============================================================================ */
void __cdecl SetObjDoubleface(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined4 local_8;
  
                    /* 0xa439  193  SetObjDoubleface */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar1 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  if (param_4 == 1) {
    param_4 = 8;
  }
  if (param_3 == 0) {
    local_8 = *(undefined4 *)(*(int *)(*piVar1 + 0x98) + 0x10);
  }
  else {
    local_8 = *(undefined4 *)(*(int *)(*piVar1 + 0x98) + 0x10 + param_3 * 4);
  }
  (*DAT_100413e8)(local_8,FUN_10007018,param_4);
  return;
}

/* ============================================================================
 * SetObjOpacity @ 0x1000a4e5 (file functions/0x1000a4e5.c) | exports: SetObjOpacity (#194)
 * ============================================================================ */
void __cdecl SetObjOpacity(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined4 local_8;
  
                    /* 0xa4e5  194  SetObjOpacity */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar1 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  if (param_3 == 0) {
    local_8 = *(undefined4 *)(*(int *)(*piVar1 + 0x98) + 0x10);
  }
  else {
    local_8 = *(undefined4 *)(*(int *)(*piVar1 + 0x98) + 0x10 + param_3 * 4);
  }
  (*DAT_100413ec)(local_8,FUN_10006fee,(float)param_4 / 100.0);
  return;
}

/* ============================================================================
 * SetModelTexture @ 0x1000a592 (file functions/0x1000a592.c) | exports: SetModelTexture (#192)
 * ============================================================================ */
void __cdecl SetModelTexture(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  
                    /* 0xa592  192  SetModelTexture */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar3 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar1 = *piVar3;
  RtLoad(DAT_1003d618[0x12a],param_3);
  piVar3 = (int *)RtGetResource(DAT_1003d618[0x12a],param_3);
  uVar2 = *(undefined4 *)(iVar1 + 0x10);
  uVar4 = FUN_10003c7c(param_3,*piVar3);
  (*DAT_100413e8)(uVar2,FUN_10007042,uVar4);
  return;
}

/* ============================================================================
 * UpdateAnimTex @ 0x1000a64a (file functions/0x1000a64a.c) | exports: UpdateAnimTex (#220)
 * ============================================================================ */
bool __cdecl UpdateAnimTex(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  bool bVar2;
  int *piVar3;
  longlong lVar4;
  
                    /* 0xa64a  220  UpdateAnimTex */
  DAT_1003d618 = &DAT_1003cf38;
  bVar2 = false;
  RtLoad(DAT_1003d3e0,param_2);
  piVar3 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar1 = *piVar3;
  if ((((*(byte *)(iVar1 + 0x54) & 0x20) != 0) && (*(int *)(iVar1 + 0x98) != 0)) &&
     (lVar4 = __ftol(), (int)lVar4 < *(int *)(iVar1 + 0x94))) {
    if (*(int *)(iVar1 + 0x90) == 0) {
      (*DAT_100413e8)(*(undefined4 *)(*(int *)(iVar1 + 0x98) + 0x10),FUN_10006f70,iVar1);
    }
    if (*(int *)(iVar1 + 0x90) != 0) {
      lVar4 = __ftol();
      (*DAT_10041954)(*(undefined4 *)(iVar1 + 0x90),(int)lVar4);
      *(float *)(iVar1 + 0xbc) = *(float *)(iVar1 + 0xbc) + 1.0;
      lVar4 = __ftol();
      bVar2 = *(int *)(iVar1 + 0x94) <= (int)lVar4;
      *(uint *)(iVar1 + 0x54) = *(uint *)(iVar1 + 0x54) | 8;
    }
  }
  return bVar2;
}

/* ============================================================================
 * UpdateAnimTexCycle @ 0x1000a789 (file functions/0x1000a789.c) | exports: UpdateAnimTexCycle (#221)
 * ============================================================================ */
undefined4 __cdecl UpdateAnimTexCycle(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  longlong lVar3;
  
                    /* 0xa789  221  UpdateAnimTexCycle */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar2 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar1 = *piVar2;
  if (((*(byte *)(iVar1 + 0x54) & 0x20) != 0) && (*(int *)(iVar1 + 0x98) != 0)) {
    if (*(int *)(iVar1 + 0x90) == 0) {
      (*DAT_100413e8)(*(undefined4 *)(*(int *)(iVar1 + 0x98) + 0x10),FUN_10006f70,iVar1);
    }
    if (*(int *)(iVar1 + 0x90) != 0) {
      lVar3 = __ftol();
      (*DAT_10041954)(*(undefined4 *)(iVar1 + 0x90),(int)lVar3);
      *(float *)(iVar1 + 0xbc) = *(float *)(iVar1 + 0xbc) + 1.0;
      while( true ) {
        lVar3 = __ftol();
        if ((int)lVar3 < *(int *)(iVar1 + 0x94)) break;
        *(float *)(iVar1 + 0xbc) = *(float *)(iVar1 + 0xbc) - (float)*(int *)(iVar1 + 0x94);
      }
      *(uint *)(iVar1 + 0x54) = *(uint *)(iVar1 + 0x54) | 8;
    }
  }
  return 0;
}

/* ============================================================================
 * ViewportCrop @ 0x1000a8c2 (file functions/0x1000a8c2.c) | exports: ViewportCrop (#232)
 * ============================================================================ */
void __cdecl ViewportCrop(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  
                    /* 0xa8c2  232  ViewportCrop */
  DAT_1003d618 = &DAT_1003cf38;
  iVar1 = (DAT_1003cf80 - DAT_1003cf78) + 1;
  iVar2 = (DAT_1003cf84 - DAT_1003cf7c) + 1;
  DAT_1003cf88 = param_2;
  DAT_1003cf90 = param_4;
  DAT_1003cf94 = param_5;
  DAT_1003cf8c = param_3;
  FUN_10001ec2((iVar1 - param_2) - param_4,(iVar2 - param_5) - param_3,DAT_1003cf58);
  (*DAT_100417e0)(DAT_1003d618[8],
                  ((float)param_4 * (float)DAT_1003d618[0x18]) / (float)iVar1 -
                  ((float)param_2 * (float)DAT_1003d618[0x18]) / (float)iVar1,
                  ((float)param_3 * (float)DAT_1003d618[0x19]) / (float)iVar2 -
                  ((float)param_5 * (float)DAT_1003d618[0x19]) / (float)iVar2);
  return;
}

/* ============================================================================
 * PickObject @ 0x1000a9e5 (file functions/0x1000a9e5.c) | exports: PickObject (#148)
 * ============================================================================ */
undefined4 __cdecl PickObject(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int local_2c;
  int local_28;
  undefined4 local_24;
  
                    /* 0xa9e5  148  PickObject */
  DAT_1003d618 = &DAT_1003cf38;
  (*DAT_100416b8)(DAT_1003cf60,param_2,param_3,DAT_1003cf58,&local_28);
  if (local_28 == 1) {
    iVar1 = (*DAT_100414a0)(local_24);
    for (local_2c = 0; local_2c < DAT_10040268; local_2c = local_2c + 1) {
      if ((*(int *)(DAT_10040264 + local_2c * 4) != 0) &&
         (*(int *)(*(int *)(*(int *)(DAT_10040264 + local_2c * 4) + 0x98) + 0x10) == iVar1)) {
        return *(undefined4 *)(*(int *)(DAT_10040264 + local_2c * 4) + 4);
      }
    }
  }
  return 0;
}

/* ============================================================================
 * FUN_1000aaa7 @ 0x1000aaa7 (file functions/0x1000aaa7.c)
 * ============================================================================ */
undefined4 FUN_1000aaa7(void)

{
  return 0;
}

/* ============================================================================
 * animationSetupProps @ 0x1000aac0 (file functions/0x1000aac0.c) | exports: animationSetupProps (#237)
 * ============================================================================ */
undefined4 animationSetupProps(void)

{
                    /* 0xaac0  237  animationSetupProps */
  DAT_1003d618 = &DAT_1003cf38;
  return 0;
}

/* ============================================================================
 * createAnimationList @ 0x1000aadc (file functions/0x1000aadc.c) | exports: createAnimationList (#242)
 * ============================================================================ */
undefined4 __cdecl createAnimationList(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 local_8;
  
                    /* 0xaadc  242  createAnimationList */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar2 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar1 = *piVar2;
  if (param_3 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = winmalloc(param_3 * 0x60,1);
  }
  *(undefined4 *)(iVar1 + 0xa0) = local_8;
  *(int *)(iVar1 + 0xa4) = param_3;
  *(undefined4 *)(iVar1 + 0xa8) = 0;
  return 1;
}

/* ============================================================================
 * removeAnimations @ 0x1000ab87 (file functions/0x1000ab87.c) | exports: removeAnimations (#255)
 * ============================================================================ */
void __cdecl removeAnimations(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int local_8;
  
                    /* 0xab87  255  removeAnimations */
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  piVar4 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  iVar1 = *piVar4;
  for (local_8 = 0; local_8 < *(int *)(iVar1 + 0xa4); local_8 = local_8 + 1) {
    if (*(int *)(*(int *)(iVar1 + 0xa0) + 0x54 + local_8 * 0x60) != 0) {
      uVar2 = *(undefined4 *)(*(int *)(iVar1 + 0xa0) + 0x54 + local_8 * 0x60);
      RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),uVar2);
      piVar4 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),uVar2);
      iVar3 = *piVar4;
      piVar4 = (int *)(iVar3 + 0xc);
      *piVar4 = *piVar4 + -1;
      if (*(int *)(iVar3 + 0xc) == 0) {
        RtUnload(*(undefined4 *)(DAT_1003d618 + 0x4a8),
                 *(undefined4 *)(*(int *)(iVar1 + 0xa0) + 0x54 + local_8 * 0x60));
      }
    }
    if (*(int *)(*(int *)(iVar1 + 0xa0) + 0x58 + local_8 * 0x60) != 0) {
      uVar2 = *(undefined4 *)(*(int *)(iVar1 + 0xa0) + 0x58 + local_8 * 0x60);
      RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),uVar2);
      piVar4 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),uVar2);
      iVar3 = *piVar4;
      piVar4 = (int *)(iVar3 + 0xc);
      *piVar4 = *piVar4 + -1;
      if (*(int *)(iVar3 + 0xc) == 0) {
        RtUnload(*(undefined4 *)(DAT_1003d618 + 0x4a8),
                 *(undefined4 *)(*(int *)(iVar1 + 0xa0) + 0x58 + local_8 * 0x60));
      }
    }
    if (*(int *)(*(int *)(iVar1 + 0xa0) + 0x5c + local_8 * 0x60) != 0) {
      uVar2 = *(undefined4 *)(*(int *)(iVar1 + 0xa0) + 0x5c + local_8 * 0x60);
      RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),uVar2);
      piVar4 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),uVar2);
      iVar3 = *piVar4;
      piVar4 = (int *)(iVar3 + 0xc);
      *piVar4 = *piVar4 + -1;
      if (*(int *)(iVar3 + 0xc) == 0) {
        RtUnload(*(undefined4 *)(DAT_1003d618 + 0x4a8),
                 *(undefined4 *)(*(int *)(iVar1 + 0xa0) + 0x5c + local_8 * 0x60));
      }
    }
  }
  if (*(int *)(iVar1 + 0xa0) != 0) {
    winfree(*(undefined4 *)(iVar1 + 0xa0));
  }
  *(undefined4 *)(iVar1 + 0xa0) = 0;
  *(undefined4 *)(iVar1 + 0xa8) = 0;
  *(undefined4 *)(iVar1 + 0xa4) = 0;
  *(undefined4 *)(iVar1 + 0x9c) = 0;
  return;
}

/* ============================================================================
 * addAnimation @ 0x1000ae57 (file functions/0x1000ae57.c) | exports: addAnimation (#235)
 * ============================================================================ */
undefined4 __cdecl
addAnimation(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
            int param_6,int param_7,int param_8,undefined4 param_9,undefined4 param_10,
            undefined4 param_11)

{
  int iVar1;
  int *piVar2;
  
                    /* 0xae57  235  addAnimation */
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  piVar2 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  iVar1 = *piVar2;
  if (param_5 != 0) {
    RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_5);
    piVar2 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_5);
    *(int *)(*piVar2 + 0xc) = *(int *)(*piVar2 + 0xc) + 1;
  }
  if (param_6 != 0) {
    RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_6);
    piVar2 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_6);
    *(int *)(*piVar2 + 0xc) = *(int *)(*piVar2 + 0xc) + 1;
  }
  if (param_7 != 0) {
    RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_7);
    piVar2 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_7);
    *(int *)(*piVar2 + 0xc) = *(int *)(*piVar2 + 0xc) + 1;
  }
  *(int *)(*(int *)(iVar1 + 0xa0) + 0x54 + param_3 * 0x60) = param_5;
  *(int *)(*(int *)(iVar1 + 0xa0) + 0x58 + param_3 * 0x60) = param_6;
  *(int *)(*(int *)(iVar1 + 0xa0) + 0x5c + param_3 * 0x60) = param_7;
  *(undefined4 *)(*(int *)(iVar1 + 0xa0) + param_3 * 0x60) = param_4;
  *(float *)(*(int *)(iVar1 + 0xa0) + 4 + param_3 * 0x60) = (float)param_8 / 1000.0;
  *(undefined4 *)(*(int *)(iVar1 + 0xa0) + 8 + param_3 * 0x60) = param_9;
  *(undefined4 *)(*(int *)(iVar1 + 0xa0) + 0xc + param_3 * 0x60) = param_10;
  *(undefined4 *)(*(int *)(iVar1 + 0xa0) + 0x10 + param_3 * 0x60) = param_11;
  return 1;
}

/* ============================================================================
 * FUN_1000b05a @ 0x1000b05a (file functions/0x1000b05a.c)
 * ============================================================================ */
int __cdecl FUN_1000b05a(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int local_8;
  
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  piVar1 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  local_8 = 0;
  while( true ) {
    if (*(int *)(*piVar1 + 0xa4) <= local_8) {
      return 0;
    }
    if (*(int *)(*(int *)(*piVar1 + 0xa0) + 0x54 + local_8 * 0x60) == param_3) break;
    local_8 = local_8 + 1;
  }
  return local_8 + 1;
}

/* ============================================================================
 * findAnimationType @ 0x1000b0f7 (file functions/0x1000b0f7.c) | exports: findAnimationType (#247)
 * ============================================================================ */
int __cdecl findAnimationType(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int local_8;
  
                    /* 0xb0f7  247  findAnimationType */
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  piVar1 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  local_8 = 0;
  while( true ) {
    if (*(int *)(*piVar1 + 0xa4) <= local_8) {
      return 0;
    }
    if (*(int *)(*(int *)(*piVar1 + 0xa0) + local_8 * 0x60) == param_3) break;
    local_8 = local_8 + 1;
  }
  return local_8 + 1;
}

/* ============================================================================
 * setLOD @ 0x1000b193 (file functions/0x1000b193.c) | exports: setLOD (#257)
 * ============================================================================ */
void __cdecl setLOD(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int local_1c;
  undefined4 local_c;
  
                    /* 0xb193  257  setLOD */
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  piVar5 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  iVar1 = *piVar5;
  *(int *)(iVar1 + 0xb0) = param_3;
  iVar2 = *(int *)(iVar1 + 0xa8);
  if (iVar2 != 0) {
    iVar3 = *(int *)((iVar2 + -1) * 0x60 + 0xc + *(int *)(iVar1 + 0xa0));
    if ((0.0 <= *(float *)(iVar1 + 0x80)) || (iVar3 == 0)) {
      local_c = *(undefined4 *)((iVar2 + -1) * 0x60 + *(int *)(iVar1 + 0xa0) + 0x54 + param_3 * 4);
    }
    else {
      for (local_1c = 0; local_1c < *(int *)(iVar1 + 0xa4); local_1c = local_1c + 1) {
        if (*(int *)(*(int *)(iVar1 + 0xa0) + 0x54 + local_1c * 0x60) == iVar3) {
          local_c = *(undefined4 *)(*(int *)(iVar1 + 0xa0) + param_3 * 4 + 0x54 + local_1c * 0x60);
          break;
        }
      }
    }
    RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),local_c);
    puVar6 = (undefined4 *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),local_c);
    uVar4 = *puVar6;
    *(undefined4 *)(iVar1 + 0xb8) =
         *(undefined4 *)((iVar2 + -1) * 0x60 + 4 + *(int *)(iVar1 + 0xa0));
    *(undefined4 *)(iVar1 + 0x9c) = uVar4;
    *(uint *)(iVar1 + 0x54) = *(uint *)(iVar1 + 0x54) | 8;
  }
  return;
}

/* ============================================================================
 * installAnimation @ 0x1000b338 (file functions/0x1000b338.c) | exports: installAnimation (#253)
 * ============================================================================ */
void __cdecl installAnimation(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  longlong lVar6;
  int local_1c;
  undefined4 local_8;
  
                    /* 0xb338  253  installAnimation */
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  piVar5 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  iVar1 = *piVar5;
  iVar2 = *(int *)((param_3 + -1) * 0x60 + 0xc + *(int *)(iVar1 + 0xa0));
  if ((0.0 <= *(float *)(iVar1 + 0x80)) || (iVar2 == 0)) {
    local_8 = *(undefined4 *)
               ((param_3 + -1) * 0x60 + *(int *)(iVar1 + 0xb0) * 4 + 0x54 + *(int *)(iVar1 + 0xa0));
  }
  else {
    for (local_1c = 0; local_1c < *(int *)(iVar1 + 0xa4); local_1c = local_1c + 1) {
      if (*(int *)(*(int *)(iVar1 + 0xa0) + 0x54 + local_1c * 0x60) == iVar2) {
        local_8 = *(undefined4 *)
                   (*(int *)(iVar1 + 0xb0) * 4 + *(int *)(iVar1 + 0xa0) + 0x54 + local_1c * 0x60);
        break;
      }
    }
  }
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),local_8);
  piVar5 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),local_8);
  iVar3 = *piVar5;
  iVar4 = *(int *)(iVar3 + 8);
  *(undefined4 *)(iVar1 + 0xb8) =
       *(undefined4 *)((param_3 + -1) * 0x60 + 4 + *(int *)(iVar1 + 0xa0));
  *(int *)(iVar1 + 0x9c) = iVar3;
  *(uint *)(iVar1 + 0x54) = *(uint *)(iVar1 + 0x54) | 8;
  *(undefined4 *)(iVar1 + 0xac) = 0;
  if ((0.0 <= *(float *)(iVar1 + 0x80)) || (iVar2 == 0)) {
    *(undefined4 *)(iVar1 + 0xbc) = 0;
  }
  else {
    *(float *)(iVar1 + 0xbc) = (float)(iVar4 + -1);
  }
  *(int *)(iVar1 + 0xa8) = param_3;
  if (*(int *)(iVar1 + 0x98) != 0) {
    lVar6 = __ftol();
    FUN_10006085(*(int *)(iVar1 + 0x98),*(int *)(iVar1 + 0x9c),(int)lVar6);
  }
  return;
}

/* ============================================================================
 * installAnimationType @ 0x1000b573 (file functions/0x1000b573.c) | exports: installAnimationType (#254)
 * ============================================================================ */
bool __cdecl installAnimationType(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
                    /* 0xb573  254  installAnimationType */
  iVar1 = findAnimationType(param_1,param_2,param_3);
  if (iVar1 != 0) {
    installAnimation(param_1,param_2,iVar1);
  }
  return iVar1 != 0;
}

/* ============================================================================
 * getCurrentAnimationType @ 0x1000b5c7 (file functions/0x1000b5c7.c) | exports: getCurrentAnimationType (#248)
 * ============================================================================ */
int __cdecl getCurrentAnimationType(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_8;
  
                    /* 0xb5c7  248  getCurrentAnimationType */
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  piVar2 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  iVar1 = *piVar2;
  if (*(int *)(iVar1 + 0xa0) == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(iVar1 + 0xa8);
    if (iVar3 != 0) {
      iVar3 = *(int *)((iVar3 + -1) * 0x60 + *(int *)(iVar1 + 0xa0));
    }
  }
  return iVar3;
}

/* ============================================================================
 * FUN_1000b65d @ 0x1000b65d (file functions/0x1000b65d.c)
 * ============================================================================ */
undefined4 __cdecl FUN_1000b65d(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_18;
  
  iVar1 = *(int *)((param_2 + -1) * 0x60 + 0x14 + *(int *)(param_1 + 0xa0));
  if (iVar1 != 0) {
    for (local_18 = 0; local_18 < iVar1; local_18 = local_18 + 1) {
      iVar4 = (param_2 + -1) * 0x60 + *(int *)(param_1 + 0xa0) + local_18 * 0xc;
      iVar2 = *(int *)(iVar4 + 0x18);
      iVar3 = *(int *)(iVar4 + 0x20);
      if ((*(int *)(iVar4 + 0x1c) != 0) &&
         (iVar4 = (**(code **)(&DAT_10037970 + *(int *)(iVar4 + 0x1c) * 4))(param_1), 0 < iVar4)) {
        if (iVar2 == 0) {
          *(int *)(param_1 + 0xac) = iVar3;
          return 0;
        }
        installAnimation(1,*(undefined4 *)(param_1 + 4),iVar3);
        return 1;
      }
    }
  }
  return 0;
}

/* ============================================================================
 * doAnimationUpdate @ 0x1000b75a (file functions/0x1000b75a.c) | exports: doAnimationUpdate (#243)
 * ============================================================================ */
void __cdecl doAnimationUpdate(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  longlong lVar5;
  int local_10;
  
                    /* 0xb75a  243  doAnimationUpdate */
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  piVar3 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  iVar1 = *piVar3;
  iVar2 = *(int *)(iVar1 + 0xa8);
  if (((iVar2 != 0) && (iVar4 = FUN_1000b65d(iVar1,iVar2), iVar4 == 0)) &&
     (local_10 = *(int *)(iVar1 + 0xac), param_3 < 0)) {
    if ((local_10 == 0) &&
       (local_10 = *(int *)((iVar2 + -1) * 0x60 + 8 + *(int *)(iVar1 + 0xa0)), 0 < local_10)) {
      local_10 = FUN_1000b05a(param_1,param_2,local_10);
    }
    iVar2 = *(int *)((iVar2 + -1) * 0x60 + 0x10 + *(int *)(iVar1 + 0xa0));
    if (iVar2 != 0) {
      FUN_10028e14(param_2,iVar2);
    }
    if (local_10 < 1) {
      if (local_10 == 0) {
        while (lVar5 = __ftol(), *(int *)(*(int *)(iVar1 + 0x9c) + 8) <= (int)lVar5) {
          *(float *)(iVar1 + 0xbc) =
               *(float *)(iVar1 + 0xbc) - (float)*(int *)(*(int *)(iVar1 + 0x9c) + 8);
        }
        while (lVar5 = __ftol(), (int)lVar5 < 0) {
          *(float *)(iVar1 + 0xbc) =
               (float)*(int *)(*(int *)(iVar1 + 0x9c) + 8) + *(float *)(iVar1 + 0xbc);
        }
        *(uint *)(iVar1 + 0x54) = *(uint *)(iVar1 + 0x54) | 8;
        lVar5 = __ftol();
        FUN_10006085(*(int *)(iVar1 + 0x98),*(int *)(iVar1 + 0x9c),(int)lVar5);
      }
    }
    else {
      installAnimation(param_1,param_2,local_10);
    }
  }
  return;
}

/* ============================================================================
 * addTrigger @ 0x1000b961 (file functions/0x1000b961.c) | exports: addTrigger (#236)
 * ============================================================================ */
undefined4 __cdecl
addTrigger(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
          undefined4 param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
                    /* 0xb961  236  addTrigger */
  iVar2 = FUN_1000b05a(param_1,param_2,param_3);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
    piVar4 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
    iVar1 = *piVar4;
    iVar5 = *(int *)((iVar2 + -1) * 0x60 + 0x14 + *(int *)(iVar1 + 0xa0)) + 1;
    if (iVar5 < 5) {
      iVar5 = (iVar2 + -1) * 0x60 + (iVar5 * 3 + -3) * 4 + *(int *)(iVar1 + 0xa0);
      *(undefined4 *)(iVar5 + 0x1c) = param_4;
      iVar6 = FUN_1000b05a(param_1,param_2,param_5);
      *(int *)(iVar5 + 0x20) = iVar6;
      *(undefined4 *)(iVar5 + 0x18) = param_6;
      piVar4 = (int *)((iVar2 + -1) * 0x60 + 0x14 + *(int *)(iVar1 + 0xa0));
      *piVar4 = *piVar4 + 1;
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
  }
  return uVar3;
}

/* ============================================================================
 * ApproachTargetSpeed @ 0x1000ba71 (file functions/0x1000ba71.c) | exports: ApproachTargetSpeed (#11)
 * ============================================================================ */
int __cdecl ApproachTargetSpeed(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  uint uVar8;
  longlong lVar9;
  uint local_24;
  int local_18;
  float local_c;
  uint local_8;
  
                    /* 0xba71  11  ApproachTargetSpeed */
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  piVar7 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  iVar1 = *piVar7;
  fVar2 = *(float *)(iVar1 + 0x80);
  local_18 = 0;
  fVar5 = (*(float *)(iVar1 + 0xc0) * (float)param_3) / 1000.0;
  local_24 = *(uint *)(*(int *)(iVar1 + 0xe4) * 0x10 + 0x11c + iVar1);
  if ((((int)((local_24 ^ (int)local_24 >> 0x1f) - ((int)local_24 >> 0x1f)) <
        *(int *)(*(int *)(iVar1 + 0xe4) * 0x10 + 0x170 + iVar1)) && (0 < *(int *)(iVar1 + 0xa4))) &&
     (fVar2 != 0.0)) {
    if (((int)local_24 < 0) || ((local_24 == 0 && (fVar2 < 0.0)))) {
      local_24 = -*(int *)(*(int *)(iVar1 + 0xe4) * 0x10 + 0x170 + iVar1);
    }
    else {
      local_24 = *(uint *)(*(int *)(iVar1 + 0xe4) * 0x10 + 0x170 + iVar1);
    }
  }
  local_c = (float)(int)local_24 / *(float *)(DAT_1003d618 + 0xb4);
  iVar3 = *(int *)(*(int *)(iVar1 + 0xe4) * 0x10 + 0x178 + iVar1);
  uVar8 = (int)local_24 >> 0x1f;
  if (local_c - fVar2 <= 0.0) {
    fVar6 = -(local_c - fVar2);
  }
  else {
    fVar6 = local_c - fVar2;
  }
  if (0.0001 <= fVar6) {
    if (local_c <= fVar2) {
      if (fVar5 <= fVar2 - local_c) {
        local_c = fVar2 - fVar5;
        lVar9 = __ftol();
        local_8 = (uint)lVar9;
      }
      else {
        local_8 = local_24;
      }
    }
    else if (fVar5 <= local_c - fVar2) {
      local_c = fVar5 + fVar2;
      lVar9 = __ftol();
      local_8 = (uint)lVar9;
    }
    else {
      local_8 = local_24;
    }
    *(uint *)(*(int *)(iVar1 + 0xe4) * 0x10 + 0x174 + iVar1) = local_8;
    iVar4 = *(int *)(*(int *)(iVar1 + 0xe4) * 0x10 + 0xec + iVar1);
    if ((iVar4 == 0xb5) || (iVar4 == 0xb6)) {
      FUN_1001a6c5(iVar1,local_c);
      *(float *)(iVar1 + 0x80) = local_c;
      *(uint *)(iVar1 + 0x54) = *(uint *)(iVar1 + 0x54) & 0xffffffef;
    }
    else {
      FUN_1001a702(iVar1,local_c);
      *(undefined4 *)(iVar1 + 0x10) = 0;
      *(undefined4 *)(iVar1 + 0x28) = 0;
      *(float *)(iVar1 + 0x80) = local_c;
      *(uint *)(iVar1 + 0x54) = *(uint *)(iVar1 + 0x54) | 0x10;
    }
    if (*(float *)(iVar1 + 0xb8) != 0.0) {
      *(float *)(iVar1 + 0xb4) = *(float *)(iVar1 + 0x80) / *(float *)(iVar1 + 0xb8);
    }
    if (iVar3 != 0) {
      local_18 = (int)(*(int *)(*(int *)(iVar1 + 0xe4) * 0x10 + 0x268 + iVar1) *
                       ((local_24 ^ uVar8) - uVar8) * 7) / (iVar3 * 10);
    }
  }
  else {
    *(uint *)(*(int *)(iVar1 + 0xe4) * 0x10 + 0x174 + iVar1) = local_24;
    FUN_1001a6c5(iVar1,local_c);
    *(float *)(iVar1 + 0x80) = local_c;
    *(uint *)(iVar1 + 0x54) = *(uint *)(iVar1 + 0x54) & 0xffffffef;
    if (*(float *)(iVar1 + 0xb8) != 0.0) {
      *(float *)(iVar1 + 0xb4) = *(float *)(iVar1 + 0x80) / *(float *)(iVar1 + 0xb8);
    }
    if (iVar3 != 0) {
      local_18 = (int)(*(int *)(*(int *)(iVar1 + 0xe4) * 0x10 + 0x268 + iVar1) *
                       ((local_24 ^ uVar8) - uVar8) * 5) / (iVar3 * 10);
    }
  }
  return -local_18;
}

/* ============================================================================
 * FUN_1000bee1 @ 0x1000bee1 (file functions/0x1000bee1.c)
 * ============================================================================ */
undefined4 __cdecl FUN_1000bee1(int param_1)

{
  undefined4 uVar1;
  float local_8;
  
  if (*(float *)(param_1 + 0x80) <= 0.0) {
    local_8 = -*(float *)(param_1 + 0x80) * *(float *)(DAT_1003d618 + 0xb4);
  }
  else {
    local_8 = *(float *)(param_1 + 0x80) * *(float *)(DAT_1003d618 + 0xb4);
  }
  if ((*(int *)(*(int *)(param_1 + 0xe4) * 0x10 + 0x11c + param_1) != 0) ||
     ((float)(*(int *)(*(int *)(param_1 + 0xe4) * 0x10 + 0x170 + param_1) + 2) < local_8)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

/* ============================================================================
 * FUN_1000bfba @ 0x1000bfba (file functions/0x1000bfba.c)
 * ============================================================================ */
bool __cdecl FUN_1000bfba(int param_1)

{
  return *(float *)(param_1 + 0x80) != 0.0;
}

/* ============================================================================
 * FUN_1000bff9 @ 0x1000bff9 (file functions/0x1000bff9.c)
 * ============================================================================ */
bool __cdecl FUN_1000bff9(int param_1)

{
  float local_8;
  
  if (*(float *)(param_1 + 0x80) <= 0.0) {
    local_8 = -*(float *)(param_1 + 0x80) * *(float *)(DAT_1003d618 + 0xb4);
  }
  else {
    local_8 = *(float *)(param_1 + 0x80) * *(float *)(DAT_1003d618 + 0xb4);
  }
  return 0.0 < local_8;
}

/* ============================================================================
 * FUN_1000c096 @ 0x1000c096 (file functions/0x1000c096.c)
 * ============================================================================ */
undefined4 __cdecl FUN_1000c096(int param_1)

{
  undefined4 uVar1;
  float local_8;
  
  if (*(float *)(param_1 + 0x80) <= 0.0) {
    local_8 = -*(float *)(param_1 + 0x80) * *(float *)(DAT_1003d618 + 0xb4);
  }
  else {
    local_8 = *(float *)(param_1 + 0x80) * *(float *)(DAT_1003d618 + 0xb4);
  }
  if (((float)*(int *)(*(int *)(param_1 + 0xe4) * 0x10 + 0x128 + param_1) < local_8) ||
     (local_8 <= 0.0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

/* ============================================================================
 * FUN_1000c15d @ 0x1000c15d (file functions/0x1000c15d.c)
 * ============================================================================ */
bool __cdecl FUN_1000c15d(int param_1)

{
  float local_8;
  
  if (*(float *)(param_1 + 0x80) <= 0.0) {
    local_8 = -*(float *)(param_1 + 0x80) * *(float *)(DAT_1003d618 + 0xb4);
  }
  else {
    local_8 = *(float *)(param_1 + 0x80) * *(float *)(DAT_1003d618 + 0xb4);
  }
  return (float)*(int *)(*(int *)(param_1 + 0xe4) * 0x10 + 0x128 + param_1) < local_8;
}

/* ============================================================================
 * FUN_1000c210 @ 0x1000c210 (file functions/0x1000c210.c)
 * ============================================================================ */
bool __cdecl FUN_1000c210(int param_1)

{
  return 0.0 < *(float *)(param_1 + 0x80);
}

/* ============================================================================
 * FUN_1000c24f @ 0x1000c24f (file functions/0x1000c24f.c)
 * ============================================================================ */
bool __cdecl FUN_1000c24f(int param_1)

{
  return *(float *)(param_1 + 0x80) < 0.0;
}

/* ============================================================================
 * FUN_1000c28e @ 0x1000c28e (file functions/0x1000c28e.c)
 * ============================================================================ */
undefined4 __cdecl FUN_1000c28e(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0xe4) * 0x10 + 0x11c + param_1);
  if (((iVar1 < 0) && (0.0 < *(float *)(param_1 + 0x80))) ||
     ((0 < iVar1 && (*(float *)(param_1 + 0x80) < 0.0)))) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

/* ============================================================================
 * FUN_1000c30e @ 0x1000c30e (file functions/0x1000c30e.c)
 * ============================================================================ */
longlong __fastcall FUN_1000c30e(undefined4 param_1,uint param_2,int param_3)

{
  longlong lVar1;
  int local_8;
  
  if (0.0 <= *(float *)(param_3 + 0x80)) {
    if (*(float *)(param_3 + 0x80) == 0.0) {
      local_8 = 0;
    }
    else {
      lVar1 = __ftol();
      param_2 = (uint)((ulonglong)lVar1 >> 0x20);
      local_8 = (int)lVar1 + 1;
    }
  }
  else {
    lVar1 = __ftol();
    param_2 = (uint)((ulonglong)lVar1 >> 0x20);
    local_8 = 0x11 - (int)lVar1;
  }
  *(float *)(param_3 + 0x10) = (float)local_8 * 0.018757;
  return (ulonglong)param_2 << 0x20;
}

/* ============================================================================
 * FUN_1000c3b3 @ 0x1000c3b3 (file functions/0x1000c3b3.c)
 * ============================================================================ */
longlong __fastcall FUN_1000c3b3(undefined4 param_1,uint param_2,int param_3)

{
  longlong lVar1;
  int local_8;
  
  if (0.0 <= *(float *)(param_3 + 0x80)) {
    if (*(float *)(param_3 + 0x80) == 0.0) {
      local_8 = 0;
    }
    else {
      lVar1 = __ftol();
      param_2 = (uint)((ulonglong)lVar1 >> 0x20);
      local_8 = 0x11 - (int)lVar1;
    }
  }
  else {
    lVar1 = __ftol();
    param_2 = (uint)((ulonglong)lVar1 >> 0x20);
    local_8 = (int)lVar1 + 1;
  }
  *(float *)(param_3 + 0x10) = (float)local_8 * 0.018757;
  return (ulonglong)param_2 << 0x20;
}

/* ============================================================================
 * FUN_1000c460 @ 0x1000c460 (file functions/0x1000c460.c)
 * ============================================================================ */
void FUN_1000c460(UINT param_1)

{
  DWORD DVar1;
  MMRESULT MVar2;
  UINT local_44;
  int local_40;
  joyinfoex_tag local_3c;
  uint local_8;
  
  local_3c.dwFlags = 0xff;
  local_3c.dwSize = 0x34;
  MVar2 = joyGetPosEx(param_1,&local_3c);
  if (param_1 == 0) {
    DAT_1003d618[0x120] = DAT_1003d618[0x120] ^ local_3c.dwButtons;
    DVar1 = DAT_1003d618[0x11d];
    DAT_1003d618[0x11d] = local_3c.dwPOV;
    local_8 = DAT_1003d618[0x120];
    local_44 = 0x3b5;
  }
  else {
    DAT_1003d618[0x121] = DAT_1003d618[0x121] ^ local_3c.dwButtons;
    DVar1 = DAT_1003d618[0x11e];
    DAT_1003d618[0x11e] = local_3c.dwPOV;
    local_8 = DAT_1003d618[0x121];
    local_44 = 0x3b6;
  }
  if (MVar2 == 0) {
    for (local_40 = 0; local_40 < 8; local_40 = local_40 + 1) {
      if ((local_3c.dwButtons & 1 << ((byte)local_40 & 0x1f) & local_8) != 0) {
        PostMessageA((HWND)*DAT_1003d618,local_44,local_40 + 0x11,0);
      }
    }
    if (local_3c.dwPOV != DVar1) {
      if (local_3c.dwPOV == 0) {
        PostMessageA((HWND)*DAT_1003d618,local_44,0xd,0);
      }
      else if (local_3c.dwPOV == 18000) {
        PostMessageA((HWND)*DAT_1003d618,local_44,0xe,0);
      }
      else if (local_3c.dwPOV == 27000) {
        PostMessageA((HWND)*DAT_1003d618,local_44,0xf,0);
      }
      else if (local_3c.dwPOV == 9000) {
        PostMessageA((HWND)*DAT_1003d618,local_44,0x10,0);
      }
    }
  }
  return;
}

/* ============================================================================
 * CheckActionState @ 0x1000c631 (file functions/0x1000c631.c) | exports: CheckActionState (#18)
 * ============================================================================ */
undefined4 __cdecl
CheckActionState(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                uint param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int vKey;
  SHORT SVar4;
  int *piVar5;
  MMRESULT MVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  int local_204;
  undefined4 local_1fc;
  UINT local_1f0;
  int local_1ec [4];
  int local_1dc;
  int local_1d8;
  joyinfoex_tag local_1d4;
  int *local_1a0;
  int local_19c;
  undefined4 local_198;
  byte local_138;
  int local_130;
  
                    /* 0xc631  18  CheckActionState */
  DAT_1003d618 = &DAT_1003cf38;
  local_1a0 = (int *)RtGetResource(DAT_1003d3e0,param_2);
  local_1a0 = (int *)*local_1a0;
  local_19c = local_1a0[0xb] * param_4 * 4 + *local_1a0;
  if ((*(int *)(local_19c + param_5 * 4) == 0) || ((param_6 & *(uint *)(local_19c + 4)) == 0)) {
    local_1fc = 0xffffffff;
  }
  else {
    piVar5 = (int *)RtGetResource(DAT_1003d618[0x12a],param_3);
    piVar5 = (int *)*piVar5;
    iVar1 = piVar5[0xb];
    iVar2 = piVar5[10];
    iVar3 = *piVar5;
    local_1fc = 0xffffffff;
    for (local_204 = 0; (local_204 < iVar2 * iVar1 && (*(int *)(iVar3 + local_204 * 4) != -1));
        local_204 = local_204 + iVar1) {
      if (*(int *)(iVar3 + local_204 * 4) == param_4) {
        iVar7 = *(int *)(iVar3 + 4 + local_204 * 4);
        vKey = *(int *)(iVar3 + 8 + local_204 * 4);
        if (iVar7 == 0) {
          local_1fc = 0;
          SVar4 = GetAsyncKeyState(0x11);
          if (((((int)SVar4 & 0x8000U) == 0) &&
              (SVar4 = GetAsyncKeyState(0x10), ((int)SVar4 & 0x8000U) == 0)) &&
             (SVar4 = GetAsyncKeyState(vKey), ((int)SVar4 & 0x8000U) != 0)) {
            return 1;
          }
        }
        else if (iVar7 == 4) {
          local_1fc = 0;
          if (DAT_1003d618[0x126] != 0) {
            if ((vKey == 2) && (SVar4 = GetAsyncKeyState(2), ((int)SVar4 & 0x8000U) != 0)) {
              return 1;
            }
            if ((vKey == 3) && (SVar4 = GetAsyncKeyState(4), ((int)SVar4 & 0x8000U) != 0)) {
              return 1;
            }
            if ((vKey == 1) && (SVar4 = GetAsyncKeyState(1), ((int)SVar4 & 0x8000U) != 0)) {
              return 1;
            }
            if ((vKey == 4) && ((int)DAT_1003d618[0x122] < 0)) {
              DAT_1003d618[0x122] = 0;
              DAT_1003d618[0x124] = 0x141;
              DAT_1003d618[0x125] = 0xf1;
              SetCursorPos(0x140,0xf0);
              return 1;
            }
            if ((vKey == 5) && (0 < (int)DAT_1003d618[0x122])) {
              DAT_1003d618[0x122] = 0;
              DAT_1003d618[0x124] = 0x141;
              DAT_1003d618[0x125] = 0xf1;
              SetCursorPos(0x140,0xf0);
              return 1;
            }
            if ((vKey == 6) && ((int)DAT_1003d618[0x123] < 0)) {
              DAT_1003d618[0x123] = 0;
              DAT_1003d618[0x124] = 0x141;
              DAT_1003d618[0x125] = 0xf1;
              SetCursorPos(0x140,0xf0);
              return 1;
            }
            if ((vKey == 7) && (0 < (int)DAT_1003d618[0x123])) {
              DAT_1003d618[0x123] = 0;
              DAT_1003d618[0x124] = 0x141;
              DAT_1003d618[0x125] = 0xf1;
              SetCursorPos(0x140,0xf0);
              return 1;
            }
          }
        }
        else if ((iVar7 == 3) || (iVar7 == 6)) {
          if (iVar7 == 3) {
            if ((*(byte *)(DAT_1003d618 + 0x44) & 1) != 0) {
              local_1f0 = 0;
              piVar5 = DAT_1003d618 + 0x111;
              piVar9 = local_1ec;
              for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
                *piVar9 = *piVar5;
                piVar5 = piVar5 + 1;
                piVar9 = piVar9 + 1;
              }
              puVar8 = DAT_1003d618 + 0x47;
              puVar10 = &local_198;
              for (iVar7 = 0x65; iVar7 != 0; iVar7 = iVar7 + -1) {
                *puVar10 = *puVar8;
                puVar8 = puVar8 + 1;
                puVar10 = puVar10 + 1;
              }
              goto LAB_1000cb24;
            }
          }
          else if ((*(byte *)(DAT_1003d618 + 0x44) & 2) != 0) {
            local_1f0 = 1;
            piVar5 = DAT_1003d618 + 0x117;
            piVar9 = local_1ec;
            for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
              *piVar9 = *piVar5;
              piVar5 = piVar5 + 1;
              piVar9 = piVar9 + 1;
            }
            puVar8 = DAT_1003d618 + 0xac;
            puVar10 = &local_198;
            for (iVar7 = 0x65; iVar7 != 0; iVar7 = iVar7 + -1) {
              *puVar10 = *puVar8;
              puVar8 = puVar8 + 1;
              puVar10 = puVar10 + 1;
            }
LAB_1000cb24:
            local_1d4.dwFlags = 0xff;
            local_1d4.dwSize = 0x34;
            MVar6 = joyGetPosEx(local_1f0,&local_1d4);
            if (MVar6 != 0) {
              DAT_1003d618[0x44] = DAT_1003d618[0x44] & ~(1 << (sbyte)local_1f0);
            }
            if ((DAT_1003d618[0x44] & 1 << (sbyte)local_1f0) != 0) {
              switch(vKey) {
              case 1:
                local_1fc = 0;
                if (local_1ec[0] + 8000 < (int)local_1d4.dwXpos) {
                  return 1;
                }
                break;
              case 2:
                local_1fc = 0;
                if ((int)local_1d4.dwXpos < local_1ec[0] + -8000) {
                  return 1;
                }
                break;
              case 3:
                local_1fc = 0;
                if (local_1ec[1] + 8000 < (int)local_1d4.dwYpos) {
                  return 1;
                }
                break;
              case 4:
                local_1fc = 0;
                if ((int)local_1d4.dwYpos < local_1ec[1] + -8000) {
                  return 1;
                }
                break;
              case 5:
                if (((local_138 & 1) != 0) &&
                   (local_1fc = 0, local_1ec[2] + 8000 < (int)local_1d4.dwZpos)) {
                  return 1;
                }
                break;
              case 6:
                if (((local_138 & 1) != 0) &&
                   (local_1fc = 0, (int)local_1d4.dwZpos < local_1ec[2] + -8000)) {
                  return 1;
                }
                break;
              case 7:
                if (((local_138 & 2) != 0) &&
                   (local_1fc = 0, local_1ec[3] + 8000 < (int)local_1d4.dwRpos)) {
                  return 1;
                }
                break;
              case 8:
                if (((local_138 & 2) != 0) &&
                   (local_1fc = 0, (int)local_1d4.dwRpos < local_1ec[3] + -8000)) {
                  return 1;
                }
                break;
              case 9:
                if ((((local_138 & 4) != 0) || ((local_198._2_2_ == 0xc && (local_130 == 5)))) &&
                   (local_1fc = 0, local_1dc + 1000 < (int)local_1d4.dwUpos)) {
                  return 1;
                }
                break;
              case 10:
                if ((((local_138 & 4) != 0) || ((local_198._2_2_ == 0xc && (local_130 == 5)))) &&
                   (local_1fc = 0, (int)local_1d4.dwUpos < local_1dc + -1000)) {
                  return 1;
                }
                break;
              case 0xb:
                if (((local_138 & 8) != 0) &&
                   (local_1fc = 0, local_1d8 + 8000 < (int)local_1d4.dwVpos)) {
                  return 1;
                }
                break;
              case 0xc:
                if (((local_138 & 8) != 0) &&
                   (local_1fc = 0, (int)local_1d4.dwVpos < local_1d8 + -8000)) {
                  return 1;
                }
                break;
              case 0xd:
                if (((local_138 & 0x10) != 0) && (local_1fc = 0, local_1d4.dwPOV == 0)) {
                  return 1;
                }
                break;
              case 0xe:
                if (((local_138 & 0x10) != 0) && (local_1fc = 0, local_1d4.dwPOV == 18000)) {
                  return 1;
                }
                break;
              case 0xf:
                if (((local_138 & 0x10) != 0) && (local_1fc = 0, local_1d4.dwPOV == 27000)) {
                  return 1;
                }
                break;
              case 0x10:
                if (((local_138 & 0x10) != 0) && (local_1fc = 0, local_1d4.dwPOV == 9000)) {
                  return 1;
                }
                break;
              case 0x11:
                if (((byte)local_1d4.dwButtons & 1) != 0) {
                  return 1;
                }
                break;
              case 0x12:
                if (((byte)local_1d4.dwButtons & 2) != 0) {
                  return 1;
                }
                break;
              case 0x13:
                if (((byte)local_1d4.dwButtons & 4) != 0) {
                  return 1;
                }
                break;
              case 0x14:
                if (((byte)local_1d4.dwButtons & 8) != 0) {
                  return 1;
                }
              }
            }
          }
        }
        else if (iVar7 == 1) {
          local_1fc = 0;
          SVar4 = GetAsyncKeyState(0x11);
          if ((((int)SVar4 & 0x8000U) != 0) &&
             (SVar4 = GetAsyncKeyState(vKey), ((int)SVar4 & 0x8000U) != 0)) {
            return 1;
          }
        }
        else if (iVar7 == 2) {
          local_1fc = 0;
          SVar4 = GetAsyncKeyState(0x10);
          if ((((int)SVar4 & 0x8000U) != 0) &&
             (SVar4 = GetAsyncKeyState(vKey), ((int)SVar4 & 0x8000U) != 0)) {
            return 1;
          }
        }
        else if (iVar7 == 5) {
          local_1fc = 0;
          SVar4 = GetAsyncKeyState(0x10);
          if (((((int)SVar4 & 0x8000U) == 0) &&
              (SVar4 = GetAsyncKeyState(0x11), ((int)SVar4 & 0x8000U) == 0)) &&
             (SVar4 = GetAsyncKeyState(vKey), ((int)SVar4 & 0x8000U) != 0)) {
            return 1;
          }
        }
      }
    }
  }
  return local_1fc;
}

/* ============================================================================
 * RangeJoystickAxis @ 0x1000d184 (file functions/0x1000d184.c) | exports: RangeJoystickAxis (#156)
 * ============================================================================ */
int __cdecl
RangeJoystickAxis(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                 int param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  DWORD local_218;
  undefined4 local_20c [9];
  int local_1e8;
  int local_1e4;
  int local_1e0;
  int local_1dc;
  int local_1d8;
  int local_1d4;
  int local_1c4;
  int local_1c0;
  int local_1bc;
  int local_1b8;
  int local_1b4;
  int local_1b0;
  int local_78;
  UINT local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64 [4];
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  joyinfoex_tag local_44;
  int *local_10;
  int local_c;
  undefined4 local_8;
  
                    /* 0xd184  156  RangeJoystickAxis */
  DAT_1003d618 = &DAT_1003cf38;
  if (DAT_1003d048 == 0) {
    return -1;
  }
  local_8 = 0;
  local_10 = (int *)RtGetResource(DAT_1003d3e0,param_2);
  local_10 = (int *)*local_10;
  local_78 = local_10[0xb];
  local_6c = local_10[10] * local_78;
  iVar1 = *local_10;
  local_68 = 0;
  while( true ) {
    if (local_6c <= local_68) goto LAB_1000d301;
    if (param_3 == -1) {
      return 0;
    }
    if (*(int *)(iVar1 + local_68 * 4) == param_3) break;
    local_68 = local_68 + local_78;
  }
  local_8 = *(undefined4 *)(iVar1 + 8 + local_68 * 4);
  if (*(int *)(iVar1 + 4 + local_68 * 4) == 3) {
    local_74 = 0;
    puVar3 = DAT_1003d618 + 0x47;
    puVar5 = local_20c;
    for (iVar1 = 0x65; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    piVar4 = DAT_1003d618 + 0x111;
    piVar6 = local_64;
    for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
      *piVar6 = *piVar4;
      piVar4 = piVar4 + 1;
      piVar6 = piVar6 + 1;
    }
  }
  else {
    if (*(int *)(iVar1 + 4 + local_68 * 4) != 6) {
      return -1;
    }
    local_74 = 1;
    puVar3 = DAT_1003d618 + 0xac;
    puVar5 = local_20c;
    for (iVar1 = 0x65; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    piVar4 = DAT_1003d618 + 0x117;
    piVar6 = local_64;
    for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
      *piVar6 = *piVar4;
      piVar4 = piVar4 + 1;
      piVar6 = piVar6 + 1;
    }
  }
LAB_1000d301:
  local_44.dwFlags = 0xff;
  local_44.dwSize = 0x34;
  joyGetPosEx(local_74,&local_44);
  switch(local_8) {
  case 1:
    local_4c = local_64[0];
    local_48 = local_1e4;
    local_70 = local_1e8;
    local_218 = (local_1e4 - local_44.dwXpos) + local_1e8;
    break;
  case 2:
    local_218 = local_44.dwXpos;
    local_4c = local_64[0];
    local_48 = local_1e4;
    local_70 = local_1e8;
    break;
  case 3:
    local_4c = local_64[1];
    local_48 = local_1dc;
    local_70 = local_1e0;
    local_218 = (local_1dc - local_44.dwYpos) + local_1e0;
    break;
  case 4:
    local_218 = local_44.dwYpos;
    local_4c = local_64[1];
    local_48 = local_1dc;
    local_70 = local_1e0;
    break;
  case 5:
    local_4c = local_64[2];
    local_48 = local_1d4;
    local_70 = local_1d8;
    local_218 = (local_1d4 - local_44.dwZpos) + local_1d8;
    break;
  case 6:
    local_218 = local_44.dwZpos;
    local_4c = local_64[2];
    local_48 = local_1d4;
    local_70 = local_1d8;
    break;
  case 7:
    local_4c = local_64[3];
    local_48 = local_1c0;
    local_70 = local_1c4;
    local_218 = (local_1c0 - local_44.dwRpos) + local_1c4;
    break;
  case 8:
    local_218 = local_44.dwRpos;
    local_4c = local_64[3];
    local_48 = local_1c0;
    local_70 = local_1c4;
    break;
  case 9:
    local_4c = local_54;
    local_48 = local_1b8;
    local_70 = local_1bc;
    local_218 = (local_1b8 - local_44.dwUpos) + local_1bc;
    break;
  case 10:
    local_218 = local_44.dwUpos;
    local_4c = local_54;
    local_48 = local_1b8;
    local_70 = local_1bc;
    break;
  case 0xb:
    local_4c = local_50;
    local_48 = local_1b0;
    local_70 = local_1b4;
    local_218 = (local_1b0 - local_44.dwVpos) + local_1b4;
    break;
  case 0xc:
    local_218 = local_44.dwVpos;
    local_4c = local_50;
    local_48 = local_1b0;
    local_70 = local_1b4;
    break;
  default:
    return -1;
  }
  if ((local_48 == 0) && (local_70 == 0)) {
    return 0;
  }
  if (param_6 == 0) {
    local_c = (int)((param_5 - param_4) * local_218) / (local_48 - local_70);
  }
  else {
    iVar1 = (local_48 - local_70) / 5;
    uVar2 = (int)(local_218 - local_4c) >> 0x1f;
    if ((int)((local_218 - local_4c ^ uVar2) - uVar2) < iVar1) {
      local_c = 0;
    }
    else if ((int)local_218 < local_4c) {
      if (param_4 < 0) {
        local_c = param_4 + (int)(((local_218 + iVar1) - (local_70 + iVar1)) * param_4) /
                            ((local_70 + iVar1) - local_4c);
      }
      else {
        local_c = param_4;
      }
    }
    else {
      local_c = (int)(((local_218 - iVar1) - local_4c) * param_5) / ((local_48 - iVar1) - local_4c);
    }
  }
  return local_c;
}

/* ============================================================================
 * MapActionKeys @ 0x1000d6e7 (file functions/0x1000d6e7.c) | exports: MapActionKeys (#123)
 * ============================================================================ */
undefined4 __cdecl
MapActionKeys(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
             undefined4 param_5,undefined4 param_6)

{
  undefined4 *puVar1;
  
                    /* 0xd6e7  123  MapActionKeys */
  DAT_1003d618 = &DAT_1003cf38;
  DAT_1003d044 = 0;
  if (param_2 == 0) {
    DAT_1003d030 = 0;
  }
  else {
    RtLoad(DAT_1003d3e0,param_2);
    RtLoad(DAT_1003d618[0x12a],param_3);
    RtLoad(DAT_1003d618[0x12a],param_4);
    puVar1 = (undefined4 *)RtGetResource(DAT_1003d618[0x12a],param_3);
    DAT_1003d618[0x3f] = *puVar1;
    puVar1 = (undefined4 *)RtGetResource(DAT_1003d618[0x12a],param_4);
    DAT_1003d618[0x40] = *puVar1;
    puVar1 = (undefined4 *)RtGetResource(DAT_1003d618[0x12a],param_2);
    DAT_1003d618[0x3e] = *puVar1;
    DAT_1003d618[0x41] = param_6;
    DAT_1003d618[0x42] = param_5;
  }
  return 1;
}

/* ============================================================================
 * EnableJoystick @ 0x1000d80b (file functions/0x1000d80b.c) | exports: EnableJoystick (#47)
 * ============================================================================ */
undefined4 __cdecl EnableJoystick(undefined4 param_1,int param_2)

{
  MMRESULT MVar1;
  joyinfoex_tag local_38;
  
                    /* 0xd80b  47  EnableJoystick */
  if (param_2 == 0) {
    joyReleaseCapture(0);
    joyReleaseCapture(1);
    *(undefined4 *)(DAT_1003d618 + 0x110) = 0;
  }
  else {
    joyReleaseCapture(0);
    joyReleaseCapture(1);
    joyGetDevCapsA(0,(LPJOYCAPSA)(DAT_1003d618 + 0x11c),0x194);
    joyGetDevCapsA(1,(LPJOYCAPSA)(DAT_1003d618 + 0x2b0),0x194);
    local_38.dwFlags = 0xff;
    local_38.dwSize = 0x34;
    *(undefined4 *)(DAT_1003d618 + 0x110) = 0;
    MVar1 = joyGetPosEx(0,&local_38);
    if (MVar1 == 0) {
      *(uint *)(DAT_1003d618 + 0x110) = *(uint *)(DAT_1003d618 + 0x110) | 1;
      *(uint *)(DAT_1003d618 + 0x444) =
           (uint)(*(int *)(DAT_1003d618 + 0x140) + *(int *)(DAT_1003d618 + 0x144)) >> 1;
      *(uint *)(DAT_1003d618 + 0x448) =
           (uint)(*(int *)(DAT_1003d618 + 0x148) + *(int *)(DAT_1003d618 + 0x14c)) >> 1;
      *(uint *)(DAT_1003d618 + 0x44c) =
           (uint)(*(int *)(DAT_1003d618 + 0x154) + *(int *)(DAT_1003d618 + 0x150)) >> 1;
      *(uint *)(DAT_1003d618 + 0x450) =
           (uint)(*(int *)(DAT_1003d618 + 0x164) + *(int *)(DAT_1003d618 + 0x168)) >> 1;
      *(uint *)(DAT_1003d618 + 0x454) =
           (uint)(*(int *)(DAT_1003d618 + 0x16c) + *(int *)(DAT_1003d618 + 0x170)) >> 1;
      *(uint *)(DAT_1003d618 + 0x458) =
           (uint)(*(int *)(DAT_1003d618 + 0x174) + *(int *)(DAT_1003d618 + 0x178)) >> 1;
      if ((((*(int *)(DAT_1003d618 + 0x454) == 0) && (*(int *)(DAT_1003d618 + 0x170) == 0)) &&
          (*(int *)(DAT_1003d618 + 0x16c) == 0)) && (local_38.dwUpos != 0)) {
        *(DWORD *)(DAT_1003d618 + 0x454) = local_38.dwUpos;
      }
    }
    MVar1 = joyGetPosEx(1,&local_38);
    if (MVar1 == 0) {
      *(uint *)(DAT_1003d618 + 0x110) = *(uint *)(DAT_1003d618 + 0x110) | 2;
      *(uint *)(DAT_1003d618 + 0x45c) =
           (uint)(*(int *)(DAT_1003d618 + 0x2d4) + *(int *)(DAT_1003d618 + 0x2d8)) >> 1;
      *(uint *)(DAT_1003d618 + 0x460) =
           (uint)(*(int *)(DAT_1003d618 + 0x2dc) + *(int *)(DAT_1003d618 + 0x2e0)) >> 1;
      *(uint *)(DAT_1003d618 + 0x464) =
           (uint)(*(int *)(DAT_1003d618 + 0x2e8) + *(int *)(DAT_1003d618 + 0x2e4)) >> 1;
      *(uint *)(DAT_1003d618 + 0x468) =
           (uint)(*(int *)(DAT_1003d618 + 0x2fc) + *(int *)(DAT_1003d618 + 0x2f8)) >> 1;
      *(uint *)(DAT_1003d618 + 0x46c) =
           (uint)(*(int *)(DAT_1003d618 + 0x300) + *(int *)(DAT_1003d618 + 0x304)) >> 1;
      *(uint *)(DAT_1003d618 + 0x470) =
           (uint)(*(int *)(DAT_1003d618 + 0x308) + *(int *)(DAT_1003d618 + 0x30c)) >> 1;
      if (((*(int *)(DAT_1003d618 + 0x46c) == 0) && (*(int *)(DAT_1003d618 + 0x304) == 0)) &&
         ((*(int *)(DAT_1003d618 + 0x300) == 0 && (local_38.dwUpos != 0)))) {
        *(DWORD *)(DAT_1003d618 + 0x46c) = local_38.dwUpos;
      }
    }
  }
  return *(undefined4 *)(DAT_1003d618 + 0x110);
}

/* ============================================================================
 * CaptureKey @ 0x1000db64 (file functions/0x1000db64.c) | exports: CaptureKey (#17)
 * ============================================================================ */
undefined4 __cdecl CaptureKey(undefined4 param_1,undefined4 param_2)

{
                    /* 0xdb64  17  CaptureKey */
  *(undefined4 *)(DAT_1003d618 + 0x114) = param_2;
  return 1;
}

/* ============================================================================
 * SetPauseScript @ 0x1000db88 (file functions/0x1000db88.c) | exports: SetPauseScript (#200)
 * ============================================================================ */
undefined4 __cdecl SetPauseScript(undefined4 param_1,undefined4 param_2)

{
                    /* 0xdb88  200  SetPauseScript */
  *(undefined4 *)(DAT_1003d618 + 0x118) = param_2;
  return 1;
}

/* ============================================================================
 * MouseOnOff @ 0x1000dbac (file functions/0x1000dbac.c) | exports: MouseOnOff (#124)
 * ============================================================================ */
void __cdecl MouseOnOff(undefined4 param_1,int param_2)

{
                    /* 0xdbac  124  MouseOnOff */
  if ((*(int *)(DAT_1003d618 + 0x498) == 0) && (param_2 != 0)) {
    *(undefined4 *)(DAT_1003d618 + 0x488) = 0;
    *(undefined4 *)(DAT_1003d618 + 0x48c) = 0;
    *(undefined4 *)(DAT_1003d618 + 0x490) = 0x141;
    *(undefined4 *)(DAT_1003d618 + 0x494) = 0xf1;
    SetCursorPos(0x140,0xf0);
  }
  *(int *)(DAT_1003d618 + 0x498) = param_2;
  return;
}

/* ============================================================================
 * FUN_1000dc33 @ 0x1000dc33 (file functions/0x1000dc33.c)
 * ============================================================================ */
void __cdecl
FUN_1000dc33(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 local_28 [9];
  undefined1 local_1f;
  undefined4 local_1e;
  undefined4 local_1a;
  
  puVar2 = (undefined4 *)local_28;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined2 *)puVar2 = 0;
  local_28._2_4_ = param_2;
  local_1e = param_3;
  local_1a = param_4;
  local_1f = 2;
  RtRunMsg(param_1,local_28);
  return;
}

/* ============================================================================
 * FUN_1000dc7a @ 0x1000dc7a (file functions/0x1000dc7a.c)
 * ============================================================================ */
LRESULT FUN_1000dc7a(HWND param_1,UINT param_2,WPARAM param_3,uint param_4)

{
  sbyte sVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  sbyte sVar12;
  ushort uVar13;
  ushort uVar14;
  LRESULT LVar15;
  bool bVar16;
  int local_48;
  int local_40;
  int local_20;
  WPARAM local_18;
  
  sVar1 = 0;
  bVar16 = false;
  local_18 = 0;
  if (*(int *)(DAT_1003d618 + 0xf8) == 0) {
    LVar15 = CallWindowProcA(*(WNDPROC *)(DAT_1003d618 + 0xf4),param_1,param_2,param_3,param_4);
    return LVar15;
  }
  if (*(int *)(DAT_1003d618 + 0x104) == 0) {
    LVar15 = CallWindowProcA(*(WNDPROC *)(DAT_1003d618 + 0xf4),param_1,param_2,param_3,param_4);
    return LVar15;
  }
  if (param_2 < 0x201) {
    if (param_2 == 0x200) {
      if (*(int *)(DAT_1003d618 + 0x114) == 0) {
        *(uint *)(DAT_1003d618 + 0x488) = (param_4 & 0xffff) - *(int *)(DAT_1003d618 + 0x490);
        *(uint *)(DAT_1003d618 + 0x48c) = (param_4 >> 0x10) - *(int *)(DAT_1003d618 + 0x494);
        *(uint *)(DAT_1003d618 + 0x490) = param_4 & 0xffff;
        *(uint *)(DAT_1003d618 + 0x494) = param_4 >> 0x10;
        LVar15 = CallWindowProcA(*(WNDPROC *)(DAT_1003d618 + 0xf4),param_1,0x200,param_3,param_4);
        return LVar15;
      }
      bVar16 = false;
      local_18 = 0;
    }
    else {
      if (param_2 != 0x100) {
LAB_1000df11:
        LVar15 = CallWindowProcA(*(WNDPROC *)(DAT_1003d618 + 0xf4),param_1,param_2,param_3,param_4);
        return LVar15;
      }
      if ((*(int *)(DAT_1003d618 + 0x118) != 0) && (param_3 == 0x13)) {
        RtRun(*(undefined4 *)(DAT_1003d618 + 0x4a8),*(undefined4 *)(DAT_1003d618 + 0x118),0,0);
        LVar15 = DefWindowProcA(param_1,0x100,0x13,param_4);
        return LVar15;
      }
      if ((param_4 & 0x40000000) != 0) {
        LVar15 = CallWindowProcA(*(WNDPROC *)(DAT_1003d618 + 0xf4),param_1,0x100,param_3,param_4);
        return LVar15;
      }
      local_18 = param_3;
    }
  }
  else if (param_2 < 0x205) {
    if (param_2 == 0x204) {
      bVar16 = *(int *)(DAT_1003d618 + 0x498) != 0;
      if (bVar16) {
        local_18 = 2;
      }
    }
    else {
      if (param_2 != 0x201) goto LAB_1000df11;
      bVar16 = *(int *)(DAT_1003d618 + 0x498) != 0;
      local_18 = (WPARAM)bVar16;
    }
  }
  else if (param_2 == 0x207) {
    bVar16 = *(int *)(DAT_1003d618 + 0x498) != 0;
    if (bVar16) {
      local_18 = 3;
    }
  }
  else {
    sVar12 = sVar1;
    if (param_2 != 0x3b5) {
      if (param_2 != 0x3b6) goto LAB_1000df11;
      sVar12 = 1;
    }
    sVar1 = sVar12 + 1;
    local_18 = param_3;
    if ((*(uint *)(DAT_1003d618 + 0x110) & 1 << sVar12) == 0) {
      return 0;
    }
  }
  uVar13 = GetKeyState(0x11);
  uVar13 = uVar13 & 0x8000;
  uVar14 = GetKeyState(0x10);
  uVar14 = uVar14 & 0x8000;
  if (*(int *)(DAT_1003d618 + 0x114) == 0) {
    *(undefined4 *)(DAT_1003d618 + 0x10c) = 1;
    iVar2 = (*(int **)(DAT_1003d618 + 0xf8))[0xb];
    iVar3 = **(int **)(DAT_1003d618 + 0xf8);
    uVar4 = *(uint *)(DAT_1003d618 + 0x104);
    iVar5 = *(int *)(DAT_1003d618 + 0x108);
    local_20 = 0;
    while ((local_20 < 2 && (*(int *)(DAT_1003d618 + 0x10c) != 0))) {
      piVar6 = *(int **)(DAT_1003d618 + 0xfc + local_20 * 4);
      iVar7 = piVar6[0xb];
      iVar8 = piVar6[10];
      iVar9 = *piVar6;
      local_48 = 0;
      while (((local_48 < iVar8 * iVar7 && (iVar10 = *(int *)(iVar9 + local_48 * 4), iVar10 != -1))
             && (*(int *)(DAT_1003d618 + 0x10c) != 0))) {
        if ((((*(WPARAM *)(iVar9 + 8 + local_48 * 4) == local_18) &&
             (((((iVar11 = *(int *)(iVar9 + 4 + local_48 * 4), sVar1 == 0 && (!bVar16)) ||
                ((iVar11 == 3 && (sVar1 == 1)))) || ((iVar11 == 6 && (sVar1 == 2)))) ||
              ((iVar11 == 4 && (bVar16)))))) &&
            (((((sVar1 != 0 || (bVar16)) || ((iVar11 == 0 && ((uVar13 == 0 && (uVar14 == 0)))))) ||
              ((iVar11 == 1 && ((uVar13 != 0 && (uVar14 == 0)))))) ||
             (((iVar11 == 2 && ((uVar14 != 0 && (uVar13 == 0)))) ||
              ((iVar11 == 5 && ((uVar13 == 0 && (uVar14 == 0)))))))))) &&
           ((*(int *)(iVar3 + (iVar10 * iVar2 + iVar5) * 4) != 0 &&
            (((uVar4 & *(uint *)(iVar3 + 4 + iVar10 * iVar2 * 4)) != 0 &&
             (iVar11 = *(int *)(iVar3 + iVar10 * iVar2 * 4), iVar11 != 0)))))) {
          RtRun(*(undefined4 *)(DAT_1003d618 + 0x4a8),iVar11,iVar10,0);
        }
        local_48 = local_48 + iVar7;
      }
      local_20 = local_20 + 1;
    }
    *(undefined4 *)(DAT_1003d618 + 0x10c) = 0;
    if (sVar1 == 0) {
      LVar15 = CallWindowProcA(*(WNDPROC *)(DAT_1003d618 + 0xf4),param_1,param_2,param_3,param_4);
    }
    else {
      LVar15 = 0;
    }
  }
  else {
    if (sVar1 == 1) {
      local_40 = FUN_1000dc33(*(undefined4 *)(DAT_1003d618 + 0x4a8),
                              *(undefined4 *)(DAT_1003d618 + 0x114),3,local_18);
    }
    else if (sVar1 == 2) {
      local_40 = FUN_1000dc33(*(undefined4 *)(DAT_1003d618 + 0x4a8),
                              *(undefined4 *)(DAT_1003d618 + 0x114),6,local_18);
    }
    else if (bVar16) {
      local_40 = FUN_1000dc33(*(undefined4 *)(DAT_1003d618 + 0x4a8),
                              *(undefined4 *)(DAT_1003d618 + 0x114),4,local_18);
    }
    else if (uVar13 == 0) {
      if (uVar14 == 0) {
        local_40 = FUN_1000dc33(*(undefined4 *)(DAT_1003d618 + 0x4a8),
                                *(undefined4 *)(DAT_1003d618 + 0x114),0,local_18);
      }
      else {
        local_40 = FUN_1000dc33(*(undefined4 *)(DAT_1003d618 + 0x4a8),
                                *(undefined4 *)(DAT_1003d618 + 0x114),2,local_18);
      }
    }
    else {
      local_40 = FUN_1000dc33(*(undefined4 *)(DAT_1003d618 + 0x4a8),
                              *(undefined4 *)(DAT_1003d618 + 0x114),1,local_18);
    }
    if (local_40 != 0) {
      *(undefined4 *)(DAT_1003d618 + 0x114) = 0;
    }
    if (param_2 == 0x200) {
      LVar15 = CallWindowProcA(*(WNDPROC *)(DAT_1003d618 + 0xf4),param_1,0x200,param_3,param_4);
    }
    else {
      LVar15 = DefWindowProcA(param_1,param_2,param_3,param_4);
    }
  }
  return LVar15;
}

/* ============================================================================
 * BFDrawText @ 0x1000e470 (file functions/0x1000e470.c) | exports: BFDrawText (#14)
 * ============================================================================ */
undefined4 __cdecl
BFDrawText(undefined4 param_1,undefined4 param_2,int param_3,int param_4,uint param_5,byte param_6,
          undefined4 param_7)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  undefined4 *puVar11;
  int local_a8;
  int local_a0;
  int local_90;
  int local_88;
  uint local_80;
  uint local_7c;
  uint local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined1 local_60 [4];
  int local_5c;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
                    /* 0xe470  14  BFDrawText */
  local_a0 = 0;
  local_7c = 0;
  local_80 = 0;
  DAT_1003d618 = &DAT_1003cf38;
  pcVar4 = (char *)RtGetString(DAT_1003d3e0,param_7);
  RtLoad(DAT_1003d618[0x12a],param_2);
  iVar5 = RtGetResource(DAT_1003d618[0x12a],param_2);
  SpriteGetInfo(*(undefined4 *)(iVar5 + 4),local_60);
  uVar8 = 0xffffffff;
  pcVar10 = pcVar4;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  iVar5 = ~uVar8 - 1;
  if ((local_5c == 0) || (~uVar8 == 1)) {
    uVar6 = 0;
  }
  else {
    if ((param_6 & 0x20) != 0) {
      uVar9 = *(int *)(local_5c + 8) * *(int *)(local_5c + 0xc);
      puVar11 = *(undefined4 **)(local_5c + 0x20);
      for (uVar8 = uVar9 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *puVar11 = 0;
        puVar11 = puVar11 + 1;
      }
      for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined1 *)puVar11 = 0;
        puVar11 = (undefined4 *)((int)puVar11 + 1);
      }
    }
    for (local_88 = 0; local_88 < iVar5; local_88 = local_88 + 1) {
      local_90 = _toupper((int)pcVar4[local_88]);
      local_90 = local_90 + -0x20;
      if ((local_90 < 0) || (0x3a < local_90)) {
        local_90 = 0;
      }
      RtLoad(DAT_1003d618[0x12a],param_3 + local_90);
      piVar7 = (int *)RtGetResource(DAT_1003d618[0x12a],param_3 + local_90);
      iVar2 = *piVar7;
      if (iVar2 == 0) {
        return 0;
      }
      if (local_80 < *(uint *)(iVar2 + 0xc)) {
        local_80 = *(uint *)(iVar2 + 0xc);
      }
      local_7c = local_7c + *(int *)(iVar2 + 4) + 1;
    }
    if (*(uint *)(local_5c + 8) < local_7c) {
      uVar6 = 0;
    }
    else {
      local_78 = 0;
      iVar2 = *(int *)(local_5c + 0xc);
      if ((param_6 & 2) == 0) {
        if ((param_6 & 4) != 0) {
          local_78 = (*(int *)(local_5c + 8) - local_7c) - 1;
        }
      }
      else {
        local_78 = *(int *)(local_5c + 8) - local_7c >> 1;
      }
      if ((param_6 & 0x40) != 0) {
        local_74 = local_24;
        local_70 = local_20;
        local_6c = local_1c;
        local_68 = local_18;
      }
      if ((-1 < (int)param_5) && ((int)param_5 < 0x100)) {
        SpriteDibSet(local_5c,local_78,0,local_7c,*(undefined4 *)(local_5c + 0xc),param_5);
      }
      for (local_88 = 0; local_88 < iVar5; local_88 = local_88 + 1) {
        local_90 = _toupper((int)pcVar4[local_88]);
        local_90 = local_90 + -0x20;
        if ((local_90 < 0) || (0x3a < local_90)) {
          local_90 = 0;
        }
        RtLoad(DAT_1003d618[0x12a],param_3 + local_90);
        piVar7 = (int *)RtGetResource(DAT_1003d618[0x12a],param_3 + local_90);
        iVar3 = *piVar7;
        if (iVar3 == 0) {
          return 0;
        }
        SpriteDibMerge(local_5c,iVar3,*(undefined4 *)(iVar3 + 4),*(undefined4 *)(iVar3 + 0xc),
                       local_78 + local_a0,iVar2 - local_80 >> 1,0,0);
        local_a0 = *(int *)(iVar3 + 4) + local_a0 + 1;
      }
      if ((-1 < param_4) && (param_4 < 0x100)) {
        iVar5 = *(int *)(local_5c + 8);
        iVar2 = *(int *)(local_5c + 0xc);
        iVar3 = *(int *)(local_5c + 0x20);
        for (local_a8 = 0; local_a8 < iVar5 * iVar2; local_a8 = local_a8 + 1) {
          if ((*(char *)(local_a8 + iVar3) != '\0') && (*(byte *)(local_a8 + iVar3) != param_5)) {
            *(undefined1 *)(local_a8 + iVar3) = (undefined1)param_4;
          }
        }
      }
      if ((param_6 & 0x40) != 0) {
        BFRepaintRect(param_1,local_74,local_70,local_6c,local_68);
      }
      uVar6 = 1;
    }
  }
  return uVar6;
}

/* ============================================================================
 * BFDrawTextShadow @ 0x1000e95a (file functions/0x1000e95a.c) | exports: BFDrawTextShadow (#15)
 * ============================================================================ */
undefined4 __cdecl
BFDrawTextShadow(undefined4 param_1,undefined4 param_2,int param_3,int param_4,uint param_5,
                int param_6,byte param_7,undefined4 param_8,uint param_9,uint param_10)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  char *pcVar12;
  undefined4 *puVar13;
  int local_ac;
  int local_98;
  uint local_94;
  int local_8c;
  uint local_88;
  uint local_84;
  int local_80;
  uint local_7c;
  uint local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined1 local_60 [4];
  int local_5c;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
                    /* 0xe95a  15  BFDrawTextShadow */
  local_80 = 0;
  local_84 = 0;
  DAT_1003d618 = &DAT_1003cf38;
  pcVar3 = (char *)RtGetString(DAT_1003d3e0,param_8);
  RtLoad(DAT_1003d618[0x12a],param_2);
  iVar4 = RtGetResource(DAT_1003d618[0x12a],param_2);
  SpriteGetInfo(*(undefined4 *)(iVar4 + 4),local_60);
  uVar9 = 0xffffffff;
  pcVar12 = pcVar3;
  do {
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    cVar1 = *pcVar12;
    pcVar12 = pcVar12 + 1;
  } while (cVar1 != '\0');
  iVar4 = ~uVar9 - 1;
  if ((local_5c != 0) && ((param_7 & 0x20) != 0)) {
    uVar11 = *(int *)(local_5c + 0xc) * *(int *)(local_5c + 8);
    puVar13 = *(undefined4 **)(local_5c + 0x20);
    for (uVar10 = uVar11 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
      *puVar13 = 0;
      puVar13 = puVar13 + 1;
    }
    for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
      *(undefined1 *)puVar13 = 0;
      puVar13 = (undefined4 *)((int)puVar13 + 1);
    }
  }
  if (~uVar9 == 1) {
    uVar5 = 0;
  }
  else {
    for (local_8c = 0; local_8c < iVar4; local_8c = local_8c + 1) {
      if ((param_7 & 0x10) == 0) {
        local_98 = (int)pcVar3[local_8c];
      }
      else {
        local_98 = _toupper((int)pcVar3[local_8c]);
      }
      local_98 = local_98 + -0x20;
      if (local_98 < 0) {
        local_98 = 0;
      }
      RtLoad(DAT_1003d618[0x12a],param_3 + local_98);
      piVar6 = (int *)RtGetResource(DAT_1003d618[0x12a],param_3 + local_98);
      iVar7 = *piVar6;
      if (iVar7 == 0) {
        return 0;
      }
      if (local_84 < *(uint *)(iVar7 + 0xc)) {
        local_84 = *(uint *)(iVar7 + 0xc);
      }
      local_80 = local_80 + *(int *)(iVar7 + 4) + 1;
    }
    local_78 = 0;
    if ((param_7 & 2) == 0) {
      if ((param_7 & 4) == 0) {
        if ((param_7 & 8) != 0) {
          local_78 = param_9;
        }
      }
      else {
        local_78 = (*(int *)(local_5c + 8) - local_80) - 1;
      }
    }
    else {
      local_78 = (uint)(*(int *)(local_5c + 8) - local_80) >> 1;
    }
    if ((param_7 & 8) == 0) {
      local_88 = *(int *)(local_5c + 0xc) - local_84 >> 1;
    }
    else {
      local_88 = param_10;
    }
    if ((param_7 & 0x40) != 0) {
      local_74 = local_24;
      local_70 = local_20;
      local_6c = local_1c;
      local_68 = local_18;
    }
    if (*(uint *)(local_5c + 8) < local_80 + local_78 + param_6) {
      DebugStr(s_string_length_is_too_wide_1003799c);
      uVar5 = 0;
    }
    else if (*(uint *)(local_5c + 0xc) < local_84 + local_88 + param_6) {
      DebugStr(s_string_height_is_too_tall_100379b8);
      uVar5 = 0;
    }
    else {
      if ((-1 < (int)param_5) && ((int)param_5 < 0x100)) {
        SpriteDibSet(local_5c,local_78,local_88,local_80 + param_6,local_84 + param_6,param_5);
      }
      for (local_7c = 0; local_7c < 2; local_7c = local_7c + 1) {
        local_ac = 0;
        for (local_8c = 0; local_8c < iVar4; local_8c = local_8c + 1) {
          if ((param_7 & 0x10) == 0) {
            local_98 = (int)pcVar3[local_8c];
          }
          else {
            local_98 = _toupper((int)pcVar3[local_8c]);
          }
          local_98 = local_98 + -0x20;
          if (local_98 < 0) {
            local_98 = 0;
          }
          RtLoad(DAT_1003d618[0x12a],param_3 + local_98);
          piVar6 = (int *)RtGetResource(DAT_1003d618[0x12a],param_3 + local_98);
          iVar7 = *piVar6;
          if (iVar7 == 0) {
            return 0;
          }
          if ((param_7 & 8) == 0) {
            local_88 = (uint)(*(int *)(local_5c + 0xc) - *(int *)(iVar7 + 0xc)) >> 1;
          }
          else {
            local_88 = param_10;
          }
          SpriteDibMerge(local_5c,iVar7,*(undefined4 *)(iVar7 + 4),*(undefined4 *)(iVar7 + 0xc),
                         local_78 + local_ac + param_6,local_88 + param_6,0,0);
          local_ac = *(int *)(iVar7 + 4) + local_ac + 1;
        }
        local_8c = *(int *)(local_5c + 0xc) - (local_84 + local_88 + param_6);
        iVar7 = *(int *)(local_5c + 0xc) - local_88;
        if (local_7c == 0) {
          for (; local_8c < iVar7; local_8c = local_8c + 1) {
            iVar2 = *(int *)(local_5c + 8);
            for (local_94 = local_78; (int)local_94 < (int)(local_80 + local_78 + param_6);
                local_94 = local_94 + 1) {
              pbVar8 = (byte *)(*(int *)(local_5c + 0x20) + local_94 + iVar2 * local_8c);
              if ((pbVar8 != (byte *)0x0) && (*pbVar8 != param_5)) {
                *pbVar8 = 1;
              }
            }
          }
        }
        else if ((-1 < param_4) && (param_4 < 0x100)) {
          for (; local_8c < iVar7; local_8c = local_8c + 1) {
            iVar2 = *(int *)(local_5c + 8);
            for (local_94 = local_78; (int)local_94 < (int)(local_80 + local_78 + param_6);
                local_94 = local_94 + 1) {
              pbVar8 = (byte *)(*(int *)(local_5c + 0x20) + local_94 + iVar2 * local_8c);
              if (((pbVar8 != (byte *)0x0) && (*pbVar8 != param_5)) && (*pbVar8 != 1)) {
                *pbVar8 = (byte)param_4;
              }
            }
          }
        }
        param_6 = 0;
      }
      if ((param_7 & 0x40) != 0) {
        BFRepaintRect(param_1,local_74,local_70,local_6c,local_68);
      }
      uVar5 = 1;
    }
  }
  return uVar5;
}

/* ============================================================================
 * BFClearRect @ 0x1000f08a (file functions/0x1000f08a.c) | exports: BFClearRect (#13)
 * ============================================================================ */
undefined4 __cdecl
BFClearRect(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
           int param_7)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
                    /* 0xf08a  13  BFClearRect */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar2 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar1 = *piVar2;
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else if ((param_4 < 0) || (*(int *)(iVar1 + 8) < param_6)) {
    DebugStr(s_x_values_out_of_range_100379d4);
    uVar3 = 0;
  }
  else if ((param_5 < 0) || (*(int *)(iVar1 + 0xc) < param_7)) {
    DebugStr(s_y_values_out_of_range_100379ec);
    uVar3 = 0;
  }
  else {
    uVar6 = param_6 - param_4 >> 0x1f;
    iVar4 = (param_6 - param_4 ^ uVar6) - uVar6;
    uVar6 = param_7 - param_5 >> 0x1f;
    iVar5 = (param_7 - param_5 ^ uVar6) - uVar6;
    if ((iVar4 == 0) || (iVar5 == 0)) {
      DebugStr(s_width____d_height____d_10037a04,iVar4,iVar5);
      DebugStr(s_invalid__10037a1c);
      uVar3 = 0;
    }
    else {
      if ((-1 < param_3) && (param_3 < 0x100)) {
        SpriteDibSet(iVar1,param_4,param_5,iVar4,iVar5,param_3);
      }
      uVar3 = 1;
    }
  }
  return uVar3;
}

/* ============================================================================
 * BFRepaintRect @ 0x1000f1d9 (file functions/0x1000f1d9.c) | exports: BFRepaintRect (#16)
 * ============================================================================ */
undefined4 __cdecl
BFRepaintRect(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
             undefined4 param_5)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
                    /* 0xf1d9  16  BFRepaintRect */
  DAT_1003d618 = &DAT_1003cf38;
  local_14 = param_2;
  local_10 = param_3;
  local_c = param_4;
  local_8 = param_5;
  SpritePaintRect(DAT_1003d3d4,&local_14,0);
  return 1;
}

/* ============================================================================
 * FileClose @ 0x1000f230 (file functions/0x1000f230.c) | exports: FileClose (#50)
 * ============================================================================ */
void __cdecl FileClose(undefined4 param_1,HMMIO param_2)

{
                    /* 0xf230  50  FileClose */
  DAT_1003d618 = &DAT_1003cf38;
  mmioClose(param_2,0);
  return;
}

/* ============================================================================
 * FileGetC @ 0x1000f256 (file functions/0x1000f256.c) | exports: FileGetC (#59)
 * ============================================================================ */
void __cdecl FileGetC(undefined4 param_1,HMMIO param_2,int param_3,uint param_4)

{
                    /* 0xf256  59  FileGetC */
  DAT_1003d618 = &DAT_1003cf38;
  FUN_1000f283(param_2,param_3,param_4,1);
  return;
}

/* ============================================================================
 * FUN_1000f283 @ 0x1000f283 (file functions/0x1000f283.c)
 * ============================================================================ */
uint FUN_1000f283(HMMIO param_1,int param_2,uint param_3,LONG param_4)

{
  LONG LVar1;
  uint local_14;
  uint local_c;
  uint local_8;
  
  local_c = 0;
  while ((local_c < param_3 && (LVar1 = mmioRead(param_1,(HPSTR)&local_8,param_4), LVar1 == param_4)
         )) {
    if (param_4 == 1) {
      local_14 = local_8 & 0xff;
    }
    else if (param_4 == 2) {
      local_14 = local_8 & 0xffff;
    }
    else {
      local_14 = local_8;
    }
    *(uint *)(param_2 + local_c * 4) = local_14;
    local_c = local_c + 1;
  }
  return local_c;
}

/* ============================================================================
 * FileGetL @ 0x1000f324 (file functions/0x1000f324.c) | exports: FileGetL (#60)
 * ============================================================================ */
void __cdecl FileGetL(undefined4 param_1,HMMIO param_2,int param_3,uint param_4)

{
                    /* 0xf324  60  FileGetL */
  DAT_1003d618 = &DAT_1003cf38;
  FUN_1000f283(param_2,param_3,param_4,4);
  return;
}

/* ============================================================================
 * FileGetS @ 0x1000f351 (file functions/0x1000f351.c) | exports: FileGetS (#61)
 * ============================================================================ */
void __cdecl FileGetS(undefined4 param_1,HMMIO param_2,int param_3,uint param_4)

{
                    /* 0xf351  61  FileGetS */
  DAT_1003d618 = &DAT_1003cf38;
  FUN_1000f283(param_2,param_3,param_4,2);
  return;
}

/* ============================================================================
 * FileLength @ 0x1000f37e (file functions/0x1000f37e.c) | exports: FileLength (#63)
 * ============================================================================ */
LONG __cdecl FileLength(undefined4 param_1,HMMIO param_2)

{
  LONG lOffset;
  LONG LVar1;
  
                    /* 0xf37e  63  FileLength */
  DAT_1003d618 = &DAT_1003cf38;
  lOffset = mmioSeek(param_2,0,1);
  LVar1 = mmioSeek(param_2,0,2);
  mmioSeek(param_2,lOffset,0);
  return LVar1;
}

/* ============================================================================
 * FileOpen @ 0x1000f3d0 (file functions/0x1000f3d0.c) | exports: FileOpen (#64)
 * ============================================================================ */
HMMIO __cdecl FileOpen(undefined4 param_1,undefined4 param_2,uint param_3)

{
  LPSTR pszFileName;
  HMMIO pHVar1;
  uint local_10;
  
                    /* 0xf3d0  64  FileOpen */
  DAT_1003d618 = &DAT_1003cf38;
  pszFileName = (LPSTR)RtGetString(DAT_1003d3e0,param_2);
  if (pszFileName == (LPSTR)0x0) {
    pHVar1 = (HMMIO)0x0;
  }
  else if ((param_3 & 0x200) == 0) {
    local_10 = 0;
    if (((param_3 & 1) == 0) || ((param_3 & 2) == 0)) {
      if ((param_3 & 2) != 0) {
        local_10 = 1;
      }
    }
    else {
      local_10 = 2;
    }
    if ((param_3 & 0x10) != 0) {
      pHVar1 = mmioOpenA(pszFileName,(LPMMIOINFO)0x0,0x4000);
      if (pHVar1 != (HMMIO)0x0) {
        return (HMMIO)0x0;
      }
      local_10 = local_10 | 0x1000;
    }
    if (((param_3 & 0x20) != 0) || ((param_3 & 0x100) != 0)) {
      local_10 = local_10 | 0x1000;
    }
    if (((param_3 & 0x40) == 0) ||
       (pHVar1 = mmioOpenA(pszFileName,(LPMMIOINFO)0x0,0x4000), pHVar1 != (HMMIO)0x0)) {
      if ((((param_3 & 0x80) == 0) && ((param_3 & 0x40) == 0)) || ((param_3 & 3) != 0)) {
        pHVar1 = mmioOpenA(pszFileName,(LPMMIOINFO)0x0,local_10 | 0x40);
      }
      else {
        pHVar1 = (HMMIO)0x0;
      }
    }
    else {
      pHVar1 = (HMMIO)0x0;
    }
  }
  else {
    pHVar1 = mmioOpenA(pszFileName,(LPMMIOINFO)0x0,0x200);
    if (pHVar1 == (HMMIO)0x0) {
      pHVar1 = (HMMIO)0x0;
    }
    else {
      pHVar1 = (HMMIO)0x1;
    }
  }
  return pHVar1;
}

/* ============================================================================
 * FilePutC @ 0x1000f549 (file functions/0x1000f549.c) | exports: FilePutC (#65)
 * ============================================================================ */
void __cdecl FilePutC(undefined4 param_1,HMMIO param_2,int param_3,uint param_4)

{
                    /* 0xf549  65  FilePutC */
  DAT_1003d618 = &DAT_1003cf38;
  FUN_1000f576(param_2,param_3,param_4,1);
  return;
}

/* ============================================================================
 * FUN_1000f576 @ 0x1000f576 (file functions/0x1000f576.c)
 * ============================================================================ */
uint FUN_1000f576(HMMIO param_1,int param_2,uint param_3,int param_4)

{
  LONG LVar1;
  uint local_14;
  uint local_c;
  uint local_8;
  
  local_c = 0;
  while( true ) {
    if (param_3 <= local_c) {
      return local_c;
    }
    if (param_4 == 1) {
      local_14 = (uint)*(byte *)(param_2 + local_c * 4);
    }
    else if (param_4 == 2) {
      local_14 = (uint)*(ushort *)(param_2 + local_c * 4);
    }
    else {
      local_14 = *(uint *)(param_2 + local_c * 4);
    }
    if (param_4 == 1) {
      local_8 = CONCAT31(local_8._1_3_,(undefined1)local_14);
    }
    else if (param_4 == 2) {
      local_8 = CONCAT22(local_8._2_2_,(short)local_14);
    }
    else {
      local_8 = local_14;
    }
    LVar1 = mmioWrite(param_1,(char *)&local_8,param_4);
    if (LVar1 != param_4) break;
    local_c = local_c + 1;
  }
  return local_c;
}

/* ============================================================================
 * FilePutL @ 0x1000f666 (file functions/0x1000f666.c) | exports: FilePutL (#66)
 * ============================================================================ */
void __cdecl FilePutL(undefined4 param_1,HMMIO param_2,int param_3,uint param_4)

{
                    /* 0xf666  66  FilePutL */
  DAT_1003d618 = &DAT_1003cf38;
  FUN_1000f576(param_2,param_3,param_4,4);
  return;
}

/* ============================================================================
 * FilePutS @ 0x1000f693 (file functions/0x1000f693.c) | exports: FilePutS (#67)
 * ============================================================================ */
void __cdecl FilePutS(undefined4 param_1,HMMIO param_2,int param_3,uint param_4)

{
                    /* 0xf693  67  FilePutS */
  DAT_1003d618 = &DAT_1003cf38;
  FUN_1000f576(param_2,param_3,param_4,2);
  return;
}

/* ============================================================================
 * FileRead @ 0x1000f6c0 (file functions/0x1000f6c0.c) | exports: FileRead (#68)
 * ============================================================================ */
LONG __cdecl FileRead(undefined4 param_1,HMMIO param_2,undefined4 param_3,uint param_4)

{
  HPSTR pch;
  LONG LVar1;
  
                    /* 0xf6c0  68  FileRead */
  DAT_1003d618 = &DAT_1003cf38;
  if (0xfe < param_4) {
    param_4 = 0xff;
  }
  pch = (HPSTR)RtGetVariableString(DAT_1003d3e0,param_3);
  if (pch == (HPSTR)0x0) {
    LVar1 = 0;
  }
  else {
    LVar1 = mmioRead(param_2,pch,param_4);
  }
  return LVar1;
}

/* ============================================================================
 * FileWrite @ 0x1000f731 (file functions/0x1000f731.c) | exports: FileWrite (#73)
 * ============================================================================ */
LONG __cdecl FileWrite(undefined4 param_1,HMMIO param_2,undefined4 param_3,uint param_4)

{
  char *pch;
  LONG LVar1;
  
                    /* 0xf731  73  FileWrite */
  DAT_1003d618 = &DAT_1003cf38;
  if (0xfe < param_4) {
    param_4 = 0xff;
  }
  pch = (char *)RtGetVariableString(DAT_1003d3e0,param_3);
  if (pch == (char *)0x0) {
    LVar1 = 0;
  }
  else {
    LVar1 = mmioWrite(param_2,pch,param_4);
  }
  return LVar1;
}

/* ============================================================================
 * FileReadLine @ 0x1000f7a2 (file functions/0x1000f7a2.c) | exports: FileReadLine (#69)
 * ============================================================================ */
uint __cdecl FileReadLine(undefined4 param_1,HMMIO param_2,undefined4 param_3)

{
  HPSTR pcVar1;
  LONG LVar2;
  HPSTR local_10;
  uint local_c;
  char local_8 [4];
  
                    /* 0xf7a2  69  FileReadLine */
  DAT_1003d618 = &DAT_1003cf38;
  local_10 = (HPSTR)RtGetVariableString(DAT_1003d3e0,param_3);
  if (local_10 == (HPSTR)0x0) {
    local_c = 0;
  }
  else {
    *local_10 = '\0';
    for (local_c = 0; (local_10[-1] != '\r' && (local_c < 0xff)); local_c = local_c + 1) {
      pcVar1 = local_10 + 1;
      LVar2 = mmioRead(param_2,local_10,1);
      local_10 = pcVar1;
      if (LVar2 == 0) break;
    }
    if (local_10[-1] == '\r') {
      local_10[-1] = '\0';
      mmioRead(param_2,local_8,1);
    }
  }
  return local_c;
}

/* ============================================================================
 * FileWriteLine @ 0x1000f86d (file functions/0x1000f86d.c) | exports: FileWriteLine (#74)
 * ============================================================================ */
LONG __cdecl FileWriteLine(undefined4 param_1,HMMIO param_2,undefined4 param_3)

{
  LPCSTR lpString;
  LONG LVar1;
  int cch;
  
                    /* 0xf86d  74  FileWriteLine */
  DAT_1003d618 = &DAT_1003cf38;
  lpString = (LPCSTR)RtGetVariableString(DAT_1003d3e0,param_3);
  if (lpString == (LPCSTR)0x0) {
    LVar1 = 0;
  }
  else {
    cch = lstrlenA(lpString);
    LVar1 = mmioWrite(param_2,lpString,cch);
    if (LVar1 == 0) {
      LVar1 = 0;
    }
    else {
      LVar1 = mmioWrite(param_2,&DAT_10037a28,2);
    }
  }
  return LVar1;
}

/* ============================================================================
 * FileSeek @ 0x1000f8ef (file functions/0x1000f8ef.c) | exports: FileSeek (#70)
 * ============================================================================ */
void __cdecl FileSeek(undefined4 param_1,HMMIO param_2,LONG param_3,int param_4)

{
  int local_8;
  
                    /* 0xf8ef  70  FileSeek */
  DAT_1003d618 = &DAT_1003cf38;
  local_8 = 0;
  if (param_4 == 0) {
    local_8 = 0;
  }
  else if (param_4 == 1) {
    local_8 = 1;
  }
  else if (param_4 == 2) {
    local_8 = 2;
  }
  mmioSeek(param_2,param_3,local_8);
  return;
}

/* ============================================================================
 * FileFindFirst @ 0x1000f97c (file functions/0x1000f97c.c) | exports: FileFindFirst (#57)
 * ============================================================================ */
int __cdecl FileFindFirst(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  HANDLE pvVar2;
  BOOL BVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  CHAR *pCVar8;
  char *pcVar9;
  char *pcVar10;
  CHAR *pCVar11;
  int local_14c;
  _WIN32_FIND_DATAA local_148;
  char *local_8;
  
                    /* 0xf97c  57  FileFindFirst */
  DAT_1003d618 = &DAT_1003cf38;
  DAT_10040058._0_1_ = 0;
  if (param_4 != 0) {
    uVar5 = 0xffffffff;
    pcVar4 = (char *)&DAT_1003fd48;
    do {
      pcVar10 = pcVar4;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar10 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar10;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    pcVar4 = pcVar10 + -uVar5;
    pcVar10 = (char *)&DAT_10040058;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar10 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar10 = pcVar10 + 1;
    }
  }
  local_8 = (char *)RtGetString(DAT_1003d618[0x12a],param_2);
  uVar5 = 0xffffffff;
  pcVar4 = local_8;
  do {
    pcVar10 = pcVar4;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar10 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar10;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  iVar7 = -1;
  pcVar4 = (char *)&DAT_10040058;
  do {
    pcVar9 = pcVar4;
    if (iVar7 == 0) break;
    iVar7 = iVar7 + -1;
    pcVar9 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar9;
  } while (cVar1 != '\0');
  pcVar4 = pcVar10 + -uVar5;
  pcVar10 = pcVar9 + -1;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar10 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar10 = pcVar10 + 1;
  }
  pvVar2 = FindFirstFileA((LPCSTR)&DAT_10040058,&local_148);
  DAT_1003d618[0x3c] = pvVar2;
  if (DAT_1003d618[0x3c] != -1) {
    local_14c = 1;
    while (BVar3 = FindNextFileA((HANDLE)DAT_1003d618[0x3c],&local_148), BVar3 == 1) {
      local_14c = local_14c + 1;
    }
    FindClose((HANDLE)DAT_1003d618[0x3c]);
    pvVar2 = FindFirstFileA((LPCSTR)&DAT_10040058,&local_148);
    DAT_1003d618[0x3c] = pvVar2;
    if (DAT_1003d618[0x3c] != -1) {
      pcVar4 = (char *)RtGetVariableString(DAT_1003d618[0x12a],param_3);
      uVar5 = 0xffffffff;
      pCVar8 = local_148.cFileName;
      do {
        pCVar11 = pCVar8;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pCVar11 = pCVar8 + 1;
        cVar1 = *pCVar8;
        pCVar8 = pCVar11;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      pCVar8 = pCVar11 + -uVar5;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar4 = *(undefined4 *)pCVar8;
        pCVar8 = pCVar8 + 4;
        pcVar4 = pcVar4 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar4 = *pCVar8;
        pCVar8 = pCVar8 + 1;
        pcVar4 = pcVar4 + 1;
      }
      return local_14c;
    }
  }
  return 0;
}

/* ============================================================================
 * FileFindNext @ 0x1000fb23 (file functions/0x1000fb23.c) | exports: FileFindNext (#58)
 * ============================================================================ */
undefined4 __cdecl FileFindNext(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  BOOL BVar2;
  char *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  CHAR *pCVar7;
  CHAR *pCVar8;
  _WIN32_FIND_DATAA local_144;
  
                    /* 0xfb23  58  FileFindNext */
  DAT_1003d618 = &DAT_1003cf38;
  BVar2 = FindNextFileA(DAT_1003d028,&local_144);
  if (BVar2 == 1) {
    pcVar3 = (char *)RtGetVariableString(DAT_1003d618[0x12a],param_2);
    uVar5 = 0xffffffff;
    pCVar7 = local_144.cFileName;
    do {
      pCVar8 = pCVar7;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pCVar8 = pCVar7 + 1;
      cVar1 = *pCVar7;
      pCVar7 = pCVar8;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    pCVar7 = pCVar8 + -uVar5;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar3 = *(undefined4 *)pCVar7;
      pCVar7 = pCVar7 + 4;
      pcVar3 = pcVar3 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar3 = *pCVar7;
      pCVar7 = pCVar7 + 1;
      pcVar3 = pcVar3 + 1;
    }
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}

/* ============================================================================
 * FileFindClose @ 0x1000fbba (file functions/0x1000fbba.c) | exports: FileFindClose (#56)
 * ============================================================================ */
void FileFindClose(void)

{
                    /* 0xfbba  56  FileFindClose */
  DAT_1003d618 = &DAT_1003cf38;
  FindClose(DAT_1003d028);
  DAT_1003d618[0x3c] = 0xffffffff;
  return;
}

/* ============================================================================
 * FUN_1000fbf5 @ 0x1000fbf5 (file functions/0x1000fbf5.c)
 * ============================================================================ */
void FUN_1000fbf5(void)

{
  int iVar1;
  
  DAT_1003d618 = &DAT_1003cf38;
  RtGetModulePath(DAT_1003d3e0,&DAT_1003fd48,0x100);
  iVar1 = lstrlenA((LPCSTR)&DAT_1003fd48);
  if (*(char *)((int)&DAT_1003fd44 + iVar1 + 3) != '\\') {
    lstrcatA((LPSTR)&DAT_1003fd48,&DAT_10037a2c);
  }
  DebugStr(s_Default_Path___s_10037a30,&DAT_1003fd48);
  return;
}

/* ============================================================================
 * FileSetDataPath @ 0x1000fc6a (file functions/0x1000fc6a.c) | exports: FileSetDataPath (#71)
 * ============================================================================ */
undefined4 __cdecl FileSetDataPath(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  LPCSTR local_8;
  
                    /* 0xfc6a  71  FileSetDataPath */
  DAT_1003d618 = &DAT_1003cf38;
  local_8 = (LPCSTR)RtGetString(DAT_1003d3e0,param_2);
  if (local_8 == (char *)0x0) {
    uVar1 = 0;
  }
  else {
    if (*local_8 == '\0') {
      local_8 = (LPCSTR)&DAT_1003fd48;
    }
    lstrcpyA(&DAT_10040160,local_8);
    iVar2 = lstrlenA(&DAT_10040160);
    if ((&DAT_1004015f)[iVar2] != '\\') {
      lstrcatA(&DAT_10040160,&DAT_10037a44);
    }
    DebugStr(s_FileSetDataPath___s_10037a48,&DAT_10040160);
    uVar1 = 1;
  }
  return uVar1;
}

/* ============================================================================
 * FileSetDataPathRel @ 0x1000fd19 (file functions/0x1000fd19.c) | exports: FileSetDataPathRel (#72)
 * ============================================================================ */
undefined4 __cdecl FileSetDataPathRel(undefined4 param_1,undefined4 param_2)

{
  LPCSTR lpString2;
  undefined4 uVar1;
  int iVar2;
  
                    /* 0xfd19  72  FileSetDataPathRel */
  DAT_1003d618 = &DAT_1003cf38;
  lpString2 = (LPCSTR)RtGetString(DAT_1003d3e0,param_2);
  if (lpString2 == (LPCSTR)0x0) {
    uVar1 = 0;
  }
  else {
    lstrcpyA(&DAT_10040160,(LPCSTR)&DAT_1003fd48);
    lstrcatA(&DAT_10040160,lpString2);
    iVar2 = lstrlenA(&DAT_10040160);
    if ((&DAT_1004015f)[iVar2] != '\\') {
      lstrcatA(&DAT_10040160,&DAT_10037a5c);
    }
    DebugStr(s_FileSetDataPathRel___s_10037a60,&DAT_10040160);
    uVar1 = 1;
  }
  return uVar1;
}

/* ============================================================================
 * FileDataOpen @ 0x1000fdc3 (file functions/0x1000fdc3.c) | exports: FileDataOpen (#51)
 * ============================================================================ */
HMMIO __cdecl FileDataOpen(undefined4 param_1,undefined4 param_2,uint param_3)

{
  HMMIO pHVar1;
  CHAR local_108 [256];
  LPCSTR local_8;
  
                    /* 0xfdc3  51  FileDataOpen */
  DAT_1003d618 = &DAT_1003cf38;
  local_8 = (LPCSTR)RtGetString(DAT_1003d3e0,param_2);
  if (local_8 == (LPCSTR)0x0) {
    pHVar1 = (HMMIO)0x0;
  }
  else {
    if (DAT_10040160 == '\0') {
      lstrcpyA(local_108,(LPCSTR)&DAT_1003fd48);
    }
    else {
      lstrcpyA(local_108,&DAT_10040160);
    }
    lstrcatA(local_108,local_8);
    lstrcpyA(local_8,local_108);
    DebugStr(s_FileDataOpen___s_10037a78,local_108);
    pHVar1 = FileOpen(param_1,param_2,param_3);
  }
  return pHVar1;
}

/* ============================================================================
 * FileDirCreate @ 0x1000fe91 (file functions/0x1000fe91.c) | exports: FileDirCreate (#52)
 * ============================================================================ */
BOOL __cdecl FileDirCreate(undefined4 param_1,undefined4 param_2)

{
  LPCSTR lpPathName;
  BOOL BVar1;
  
                    /* 0xfe91  52  FileDirCreate */
  DAT_1003d618 = &DAT_1003cf38;
  lpPathName = (LPCSTR)RtGetString(DAT_1003d3e0,param_2);
  if (lpPathName == (LPCSTR)0x0) {
    BVar1 = 0;
  }
  else {
    BVar1 = CreateDirectoryA(lpPathName,(LPSECURITY_ATTRIBUTES)0x0);
  }
  return BVar1;
}

/* ============================================================================
 * FileDirCreateRel @ 0x1000fee6 (file functions/0x1000fee6.c) | exports: FileDirCreateRel (#53)
 * ============================================================================ */
BOOL __cdecl FileDirCreateRel(undefined4 param_1,undefined4 param_2)

{
  LPCSTR lpString2;
  BOOL BVar1;
  
                    /* 0xfee6  53  FileDirCreateRel */
  DAT_1003d618 = &DAT_1003cf38;
  lpString2 = (LPCSTR)RtGetString(DAT_1003d3e0,param_2);
  if (lpString2 == (LPCSTR)0x0) {
    BVar1 = 0;
  }
  else {
    lstrcpyA(&DAT_1003fe48,(LPCSTR)&DAT_1003fd48);
    lstrcatA(&DAT_1003fe48,lpString2);
    DebugStr(s_CreateDirRel___s_10037a8c,&DAT_1003fe48);
    BVar1 = CreateDirectoryA(&DAT_1003fe48,(LPSECURITY_ATTRIBUTES)0x0);
  }
  return BVar1;
}

/* ============================================================================
 * FileDirRemove @ 0x1000ff6d (file functions/0x1000ff6d.c) | exports: FileDirRemove (#54)
 * ============================================================================ */
BOOL __cdecl FileDirRemove(undefined4 param_1,undefined4 param_2)

{
  LPCSTR lpPathName;
  BOOL BVar1;
  
                    /* 0xff6d  54  FileDirRemove */
  DAT_1003d618 = &DAT_1003cf38;
  lpPathName = (LPCSTR)RtGetString(DAT_1003d3e0,param_2);
  if (lpPathName == (LPCSTR)0x0) {
    BVar1 = 0;
  }
  else {
    BVar1 = RemoveDirectoryA(lpPathName);
  }
  return BVar1;
}

/* ============================================================================
 * FileDirRemoveRel @ 0x1000ffc0 (file functions/0x1000ffc0.c) | exports: FileDirRemoveRel (#55)
 * ============================================================================ */
BOOL __cdecl FileDirRemoveRel(undefined4 param_1,undefined4 param_2)

{
  LPCSTR lpString2;
  BOOL BVar1;
  
                    /* 0xffc0  55  FileDirRemoveRel */
  DAT_1003d618 = &DAT_1003cf38;
  lpString2 = (LPCSTR)RtGetString(DAT_1003d3e0,param_2);
  if (lpString2 == (LPCSTR)0x0) {
    BVar1 = 0;
  }
  else {
    lstrcpyA(&DAT_1003ff50,(LPCSTR)&DAT_1003fd48);
    lstrcatA(&DAT_1003ff50,lpString2);
    BVar1 = RemoveDirectoryA(&DAT_1003ff50);
  }
  return BVar1;
}

/* ============================================================================
 * FileGetTempDir @ 0x10010033 (file functions/0x10010033.c) | exports: FileGetTempDir (#62)
 * ============================================================================ */
bool __cdecl FileGetTempDir(undefined4 param_1,undefined4 param_2)

{
  LPSTR lpBuffer;
  DWORD local_8;
  
                    /* 0x10033  62  FileGetTempDir */
  DAT_1003d618 = &DAT_1003cf38;
  lpBuffer = (LPSTR)RtGetVariableString(DAT_1003d3e0,param_2);
  *lpBuffer = '\0';
  local_8 = GetEnvironmentVariableA(&DAT_10037aa0,lpBuffer,0xff);
  if (local_8 == 0) {
    local_8 = GetEnvironmentVariableA(&DAT_10037aa8,lpBuffer,0xff);
  }
  DebugStr(s_FileDirGetTemp___s_10037aac,lpBuffer);
  return local_8 != 0;
}

/* ============================================================================
 * AddObject @ 0x100100f0 (file functions/0x100100f0.c) | exports: AddObject (#3)
 * ============================================================================ */
bool __cdecl
AddObject(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  int *piVar5;
  int iVar6;
  float10 fVar7;
  longlong lVar8;
  int local_18;
  
                    /* 0x100f0  3  AddObject */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar5 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar2 = *piVar5;
  if (iVar2 != 0) {
    *(float *)(iVar2 + 0xc) = (float)param_4 / (float)DAT_1003d618[0x2d];
    *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(iVar2 + 0xc);
    *(float *)(iVar2 + 0x10) = (float)param_5 / (float)DAT_1003d618[0x2d];
    *(undefined4 *)(iVar2 + 0x28) = *(undefined4 *)(iVar2 + 0x10);
    *(float *)(iVar2 + 0x14) = (float)param_6 / (float)DAT_1003d618[0x2d];
    *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(iVar2 + 0x14);
    fVar1 = *(float *)(iVar2 + 0xc) - (float)DAT_1003d618[0x25];
    fVar4 = *(float *)(iVar2 + 0x14) - (float)DAT_1003d618[0x27];
    *(float *)(iVar2 + 0x8c) = fVar1 * fVar1 + fVar4 * fVar4;
    fVar7 = (float10)FUN_10018ffb(iVar2);
    fVar1 = (float)(fVar7 / (float10)(float)DAT_1003d618[0x1a]);
    iVar6 = FUN_100295c6();
    *(int *)(DAT_10040264 + iVar6 * 4) = iVar2;
    local_18 = *(int *)(iVar2 + 0xe4);
    while (local_18 = local_18 + -1, -1 < local_18) {
      switch(*(undefined4 *)(local_18 * 0x10 + 0xec + iVar2)) {
      case 1:
        *(undefined4 *)(local_18 * 0x10 + 0xf8 + iVar2) = DAT_1003a7f8;
        break;
      case 4:
        if ((*(float *)(local_18 * 0x10 + 0xf4 + iVar2) <= fVar1) &&
           (fVar1 <= *(float *)(local_18 * 0x10 + 0xf8 + iVar2))) {
          uVar3 = *(undefined4 *)(local_18 * 0x10 + 0xf0 + iVar2);
          RtLoad(DAT_1003d618[0x12a],uVar3);
          piVar5 = (int *)RtGetResource(DAT_1003d618[0x12a],uVar3);
          iVar6 = *piVar5;
          if ((*(int *)(iVar2 + 0x98) != 0) && (*(int *)(iVar2 + 0x98) != iVar6)) {
            FUN_100070c3(*(int *)(iVar2 + 0x98));
          }
          *(int *)(iVar2 + 0x98) = iVar6;
          *(int *)(iVar6 + 0xc) = iVar2;
          *(int *)(iVar2 + 0xe0) = local_18;
        }
        break;
      case 5:
        if ((*(float *)(local_18 * 0x10 + 0xf4 + iVar2) <= fVar1) &&
           (fVar1 <= *(float *)(local_18 * 0x10 + 0xf8 + iVar2))) {
          FUN_10028d40(iVar2,*(undefined4 *)(local_18 * 0x10 + 0xf0 + iVar2));
          *(int *)(iVar2 + 0xe0) = local_18;
        }
        break;
      case 6:
        *(undefined4 *)(local_18 * 0x10 + 0xf8 + iVar2) = DAT_1003a7f8;
        break;
      case 8:
        uVar3 = *(undefined4 *)(local_18 * 0x10 + 0xf0 + iVar2);
        RtLoad(DAT_1003d618[0x12a],uVar3);
        piVar5 = (int *)RtGetResource(DAT_1003d618[0x12a],uVar3);
        iVar6 = *piVar5;
        if ((*(int *)(iVar2 + 0x98) != 0) && (*(int *)(iVar2 + 0x98) != iVar6)) {
          FUN_100070c3(*(int *)(iVar2 + 0x98));
        }
        *(int *)(iVar2 + 0x98) = iVar6;
        *(int *)(iVar2 + 0xe0) = local_18;
      }
    }
    if (*(int *)(iVar2 + 0x98) != 0) {
      if (DAT_1003d618[6] == 0) {
        FUN_10004dd0(DAT_1003d618[9],*(undefined4 *)(*(int *)(iVar2 + 0x98) + 0x10));
      }
      else if (param_3 == -1) {
        *(undefined4 *)(iVar2 + 8) = 0;
      }
      if (*(int *)(iVar2 + 0x9c) != 0) {
        if (0.0 <= *(float *)(iVar2 + 0xbc)) {
          lVar8 = __ftol();
          FUN_10006085(*(int *)(iVar2 + 0x98),*(int *)(iVar2 + 0x9c),(int)lVar8);
        }
        else {
          lVar8 = __ftol();
          FUN_10006085(*(int *)(iVar2 + 0x98),*(int *)(iVar2 + 0x9c),(int)lVar8);
        }
      }
      FUN_10004e10(iVar2);
      FUN_10004f3a(iVar2);
      *(uint *)(iVar2 + 0x54) = *(uint *)(iVar2 + 0x54) | 8;
    }
  }
  return iVar2 != 0;
}

/* ============================================================================
 * AnimateFrame @ 0x100105ec (file functions/0x100105ec.c) | exports: AnimateFrame (#9)
 * ============================================================================ */
undefined4 __cdecl
AnimateFrame(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
                    /* 0x105ec  9  AnimateFrame */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar3 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar1 = *piVar3;
  RtLoad(DAT_1003d618[0x12a],param_3);
  piVar3 = (int *)RtGetResource(DAT_1003d618[0x12a],param_3);
  iVar2 = *piVar3;
  *(float *)(iVar1 + 0xbc) = (float)param_4;
  if (*(int *)(iVar1 + 0x98) != 0) {
    FUN_10006085(*(int *)(iVar1 + 0x98),iVar2,param_4);
  }
  return 1;
}

/* ============================================================================
 * AnimateModelFrame @ 0x100106bb (file functions/0x100106bb.c) | exports: AnimateModelFrame (#10)
 * ============================================================================ */
undefined4 __cdecl
AnimateModelFrame(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  
                    /* 0x106bb  10  AnimateModelFrame */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar2 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar1 = *piVar2;
  RtLoad(DAT_1003d618[0x12a],param_3);
  piVar2 = (int *)RtGetResource(DAT_1003d618[0x12a],param_3);
  FUN_10006085(iVar1,*piVar2,param_4);
  return 1;
}

/* ============================================================================
 * AllocObjects @ 0x10010762 (file functions/0x10010762.c) | exports: AllocObjects (#7)
 * ============================================================================ */
void __cdecl AllocObjects(undefined4 param_1,int param_2)

{
  int local_8;
  
                    /* 0x10762  7  AllocObjects */
  DAT_1003d618 = &DAT_1003cf38;
  DAT_10040264 = winmalloc(param_2 << 2,0);
  DAT_10040268 = param_2;
  for (local_8 = 0; local_8 < DAT_10040268; local_8 = local_8 + 1) {
    *(undefined4 *)(DAT_10040264 + local_8 * 4) = 0;
  }
  return;
}

/* ============================================================================
 * ClumpToClump @ 0x100107cc (file functions/0x100107cc.c) | exports: ClumpToClump (#22)
 * ============================================================================ */
int __cdecl ClumpToClump(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  int *piVar8;
  int iVar9;
  bool bVar10;
  float10 fVar11;
  float local_7c;
  float local_78;
  float local_74;
  uint local_70;
  int local_6c;
  uint local_68;
  uint local_64;
  float local_60;
  float local_5c;
  float local_58;
  int local_54;
  float local_50;
  float local_4c;
  float local_48;
  uint local_44;
  uint local_40;
  int local_3c;
  float local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  uint local_18;
  int local_14;
  int local_10;
  uint local_c;
  int local_8;
  
                    /* 0x107cc  22  ClumpToClump */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar8 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  local_3c = *piVar8;
  RtLoad(DAT_1003d618[0x12a],param_3);
  piVar8 = (int *)RtGetResource(DAT_1003d618[0x12a],param_3);
  local_10 = *piVar8;
  local_38 = (float)param_4 / 100.0;
  if ((*(int *)(local_3c + 0x98) == 0) || (*(int *)(local_10 + 0x98) == 0)) {
    iVar9 = 0;
  }
  else {
    local_18 = *(uint *)(*(int *)(local_3c + 0x98) + 4);
    local_2c = *(uint *)(*(int *)(local_10 + 0x98) + 4);
    bVar10 = local_18 != 0;
    if (bVar10) {
      local_14 = *(int *)(local_3c + 0x98) + 0x14;
    }
    else {
      local_14 = *(int *)(local_3c + 0x98) + 0x10;
      local_18 = 1;
    }
    local_40 = (uint)bVar10;
    bVar10 = local_2c != 0;
    if (bVar10) {
      local_8 = *(int *)(local_10 + 0x98) + 0x14;
    }
    else {
      local_8 = *(int *)(local_10 + 0x98) + 0x10;
      local_2c = 1;
    }
    local_c = (uint)bVar10;
    for (local_30 = 0; local_30 < local_18; local_30 = local_30 + 1) {
      (*DAT_10041494)(*(undefined4 *)(local_14 + local_30 * 4),&local_28);
      for (local_34 = 0; local_34 < local_2c; local_34 = local_34 + 1) {
        fVar11 = (float10)(*DAT_10041290)(*(undefined4 *)(local_8 + local_34 * 4),&local_28);
        local_1c = (float)fVar11;
        if (fVar11 < (float10)local_38) {
          local_28 = *(float *)(local_3c + 0xc);
          local_24 = *(float *)(local_3c + 0x10);
          local_20 = *(float *)(local_3c + 0x14);
          (*DAT_10041458)(*(undefined4 *)(local_14 + local_30 * 4),&local_28,&local_60);
          (*DAT_10041458)(*(undefined4 *)(local_8 + local_34 * 4),&local_50,&local_7c);
          bVar10 = local_60 < local_7c;
          bVar1 = local_50 <= local_28;
          bVar2 = local_60 < local_50;
          bVar3 = local_7c <= local_28;
          if ((((bVar2) || (!bVar10)) || (bVar3)) || (!bVar1)) {
            local_6c = 0;
          }
          else {
            local_6c = 1;
          }
          bVar4 = local_5c < local_78;
          bVar5 = local_4c <= local_24;
          bVar6 = local_5c < local_4c;
          bVar7 = local_78 <= local_24;
          if (((!bVar6) && (bVar4)) && ((!bVar7 && (bVar5)))) {
            local_6c = local_6c + 1;
          }
          local_70 = (uint)(local_58 < local_74);
          local_68 = (uint)(local_48 <= local_20);
          local_64 = (uint)(local_58 < local_48);
          local_44 = (uint)(local_74 <= local_20);
          local_54 = (uint)(((!bVar1 && !bVar2 || !bVar3 && !bVar10) || bVar3 && bVar10) ||
                           bVar2 && bVar1) +
                     (uint)(((!bVar5 && !bVar6 || !bVar7 && !bVar4) || bVar7 && bVar4) ||
                           bVar6 && bVar5) +
                     (uint)(((local_68 == 0 && local_64 == 0 || local_44 == 0 && local_70 == 0) ||
                            local_74 <= local_20 && local_58 < local_74) ||
                           local_58 < local_48 && local_48 <= local_20);
          if (((local_64 == 0) && (local_70 != 0)) && ((local_44 == 0 && (local_68 != 0)))) {
            local_6c = local_6c + 1;
          }
          if (2 < (uint)(local_54 + local_6c)) {
            return local_c + local_34;
          }
        }
      }
    }
    iVar9 = -1;
  }
  return iVar9;
}

/* ============================================================================
 * CollisionBounce @ 0x10010d0f (file functions/0x10010d0f.c) | exports: CollisionBounce (#24)
 * ============================================================================ */
void __cdecl CollisionBounce(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  void *this;
  
                    /* 0x10d0f  24  CollisionBounce */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar3 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar2 = *piVar3;
  RtLoad(DAT_1003d618[0x12a],param_3);
  piVar3 = (int *)RtGetResource(DAT_1003d618[0x12a],param_3);
  FUN_1001aa50(this,iVar2,*piVar3,0.05);
  puVar1 = (uint *)(iVar2 + 0x54);
  *puVar1 = *puVar1 | 8;
  return;
}

/* ============================================================================
 * CollisionClump @ 0x10010dbc (file functions/0x10010dbc.c) | exports: CollisionClump (#25)
 * ============================================================================ */
int __cdecl CollisionClump(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  int *piVar2;
  bool bVar3;
  float local_a8;
  float local_a4;
  float local_a0;
  uint local_9c;
  uint local_98;
  uint local_94;
  uint local_90;
  uint local_8c;
  uint local_88;
  uint local_84;
  uint local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  float local_60;
  float local_5c;
  float local_58;
  uint local_54;
  int local_50;
  int local_4c;
  float local_48;
  float local_44;
  uint local_40;
  int local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  uint local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  uint local_c;
  int local_8;
  
                    /* 0x10dbc  25  CollisionClump */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar2 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  local_50 = *piVar2;
  RtLoad(DAT_1003d618[0x12a],param_3);
  piVar2 = (int *)RtGetResource(DAT_1003d618[0x12a],param_3);
  local_8 = *piVar2;
  if (*(int *)(local_8 + 0x98) == 0) {
    local_4c = 0;
  }
  else {
    local_c = *(uint *)(*(int *)(local_8 + 0x98) + 4);
    bVar3 = local_c != 0;
    if (bVar3) {
      local_3c = *(int *)(local_8 + 0x98) + 0x14;
    }
    else {
      local_3c = *(int *)(local_8 + 0x98) + 0x10;
      local_c = 1;
    }
    local_24 = (uint)bVar3;
    local_4c = -1;
    local_1c = *(float *)(local_50 + 0x24);
    local_18 = *(float *)(local_50 + 0x28);
    local_14 = *(float *)(local_50 + 0x2c);
    local_38 = *(float *)(local_50 + 0xc);
    local_34 = *(float *)(local_50 + 0x10);
    local_30 = *(float *)(local_50 + 0x14);
    if (local_38 - local_1c == 0.0) {
      local_20 = 10000.0;
      local_44 = 10000.0;
    }
    else {
      local_20 = (local_34 - local_18) / (local_38 - local_1c);
      local_44 = (local_30 - local_14) / (local_38 - local_1c);
    }
    if (local_34 - local_18 == 0.0) {
      local_2c = 10000.0;
      local_10 = 10000.0;
    }
    else {
      if (local_20 == 10000.0) {
        local_10 = 0.0;
      }
      else {
        local_10 = 1.0 / local_20;
      }
      local_2c = (local_30 - local_14) / (local_34 - local_18);
    }
    if (local_44 == 0.0) {
      local_48 = 10000.0;
      local_28 = 10000.0;
    }
    else {
      if (local_2c == 10000.0) {
        local_28 = 0.0;
      }
      else {
        local_28 = 1.0 / local_2c;
      }
      if (local_44 == 10000.0) {
        local_48 = 0.0;
      }
      else {
        local_48 = 1.0 / local_44;
      }
    }
    for (local_40 = 0; local_40 < local_c; local_40 = local_40 + 1) {
      (*DAT_10041458)(*(undefined4 *)(local_3c + local_40 * 4),&local_60,&local_a8);
      local_6c = (uint)(local_38 < local_a8);
      local_80 = (uint)(local_60 <= local_1c);
      local_68 = (uint)(local_38 < local_60);
      local_8c = (uint)(local_a8 <= local_1c);
      local_54 = (~local_68 & ~local_80 | ~local_8c & ~local_6c) & 1 |
                 (uint)(local_a8 <= local_1c && local_38 < local_a8) |
                 (uint)(local_38 < local_60 && local_60 <= local_1c);
      local_74 = (uint)(local_34 < local_a4);
      local_88 = (uint)(local_5c <= local_18);
      local_70 = (uint)(local_34 < local_5c);
      local_98 = (uint)(local_a4 <= local_18);
      local_84 = (~local_70 & ~local_88 | ~local_98 & ~local_74) & 1 |
                 (uint)(local_a4 <= local_18 && local_34 < local_a4) |
                 (uint)(local_34 < local_5c && local_5c <= local_18);
      local_7c = (uint)(local_30 < local_a0);
      local_94 = (uint)(local_58 <= local_14);
      local_78 = (uint)(local_30 < local_58);
      local_9c = (uint)(local_a0 <= local_14);
      local_64 = (~local_9c & ~local_7c | ~local_78 & ~local_94) & 1 |
                 (uint)(local_a0 <= local_14 && local_30 < local_a0) |
                 (uint)(local_30 < local_58 && local_58 <= local_14);
      local_90 = (~local_8c & ~local_68 & local_80 & local_6c) +
                 (~local_98 & ~local_70 & local_88 & local_74) +
                 (~local_9c & ~local_78 & local_7c & local_94);
      if (2 < local_64 + local_84 + local_54 + local_90) {
        if (1 < local_90) {
          local_4c = local_24 + local_40;
          break;
        }
        if (local_90 == 1) {
          if ((local_54 & local_84) == 0) {
            if ((local_84 & local_64) == 0) {
              fVar1 = (local_a8 - local_1c) * local_44 + local_14;
              if ((local_58 <= fVar1) && (fVar1 <= local_a0)) {
                local_4c = local_24 + local_40;
                break;
              }
              fVar1 = (local_60 - local_1c) * local_44 + local_14;
              if ((local_58 <= fVar1) && (fVar1 <= local_a0)) {
                local_4c = local_24 + local_40;
                break;
              }
              fVar1 = (local_a0 - local_14) * local_48 + local_1c;
              if ((local_60 <= fVar1) && (fVar1 <= local_a8)) {
                local_4c = local_24 + local_40;
                break;
              }
              fVar1 = (local_58 - local_14) * local_48 + local_1c;
              if ((local_60 <= fVar1) && (fVar1 <= local_a8)) {
                local_4c = local_24 + local_40;
                break;
              }
            }
            else {
              fVar1 = (local_a0 - local_14) * local_28 + local_18;
              if ((local_5c <= fVar1) && (fVar1 <= local_a4)) {
                local_4c = local_24 + local_40;
                break;
              }
              fVar1 = (local_58 - local_14) * local_28 + local_18;
              if ((local_5c <= fVar1) && (fVar1 <= local_a4)) {
                local_4c = local_24 + local_40;
                break;
              }
              fVar1 = (local_a4 - local_18) * local_2c + local_14;
              if ((local_58 <= fVar1) && (fVar1 <= local_a0)) {
                local_4c = local_24 + local_40;
                break;
              }
              fVar1 = (local_5c - local_18) * local_2c + local_14;
              if ((local_58 <= fVar1) && (fVar1 <= local_a0)) {
                local_4c = local_24 + local_40;
                break;
              }
            }
          }
          else {
            fVar1 = (local_a4 - local_18) * local_10 + local_1c;
            if ((local_60 <= fVar1) && (fVar1 <= local_a8)) {
              local_4c = local_24 + local_40;
              break;
            }
            fVar1 = (local_5c - local_18) * local_10 + local_1c;
            if ((local_60 <= fVar1) && (fVar1 <= local_a8)) {
              local_4c = local_24 + local_40;
              break;
            }
            fVar1 = (local_a8 - local_1c) * local_20 + local_18;
            if ((local_5c <= fVar1) && (fVar1 <= local_a4)) {
              local_4c = local_24 + local_40;
              break;
            }
            fVar1 = (local_60 - local_1c) * local_20 + local_18;
            if ((local_5c <= fVar1) && (fVar1 <= local_a4)) {
              local_4c = local_24 + local_40;
              break;
            }
          }
        }
        else {
          bVar3 = false;
          fVar1 = (local_a4 - local_18) * local_10 + local_1c;
          if ((fVar1 < local_60) || (local_a8 < fVar1)) {
            fVar1 = (local_5c - local_18) * local_10 + local_1c;
            if ((fVar1 < local_60) || (local_a8 < fVar1)) {
              fVar1 = (local_a8 - local_1c) * local_20 + local_18;
              if ((fVar1 < local_5c) || (local_a4 < fVar1)) {
                fVar1 = (local_60 - local_1c) * local_20 + local_18;
                if ((local_5c <= fVar1) && (fVar1 <= local_a4)) {
                  bVar3 = true;
                }
              }
              else {
                bVar3 = true;
              }
            }
            else {
              bVar3 = true;
            }
          }
          else {
            bVar3 = true;
          }
          if (bVar3) {
            bVar3 = false;
            fVar1 = (local_a0 - local_14) * local_28 + local_18;
            if ((fVar1 < local_5c) || (local_a4 < fVar1)) {
              fVar1 = (local_58 - local_14) * local_28 + local_18;
              if ((fVar1 < local_5c) || (local_a4 < fVar1)) {
                fVar1 = (local_a4 - local_18) * local_2c + local_14;
                if ((fVar1 < local_58) || (local_a0 < fVar1)) {
                  fVar1 = (local_5c - local_18) * local_2c + local_14;
                  if ((local_58 <= fVar1) && (fVar1 <= local_a0)) {
                    bVar3 = true;
                  }
                }
                else {
                  bVar3 = true;
                }
              }
              else {
                bVar3 = true;
              }
            }
            else {
              bVar3 = true;
            }
            if (bVar3) {
              bVar3 = false;
              fVar1 = (local_a8 - local_1c) * local_44 + local_14;
              if ((fVar1 < local_58) || (local_a0 < fVar1)) {
                fVar1 = (local_60 - local_1c) * local_44 + local_14;
                if ((fVar1 < local_58) || (local_a0 < fVar1)) {
                  fVar1 = (local_a0 - local_14) * local_48 + local_1c;
                  if ((fVar1 < local_60) || (local_a8 < fVar1)) {
                    fVar1 = (local_58 - local_14) * local_48 + local_1c;
                    if ((local_60 <= fVar1) && (fVar1 <= local_a8)) {
                      bVar3 = true;
                    }
                  }
                  else {
                    bVar3 = true;
                  }
                }
                else {
                  bVar3 = true;
                }
              }
              else {
                bVar3 = true;
              }
              if (bVar3) {
                local_4c = local_24 + local_40;
                break;
              }
            }
          }
        }
      }
    }
    if (local_4c == -1) {
      local_4c = -1;
    }
  }
  return local_4c;
}

/* ============================================================================
 * DamageRect @ 0x10011acb (file functions/0x10011acb.c) | exports: DamageRect (#39)
 * ============================================================================ */
void __cdecl DamageRect(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  
                    /* 0x11acb  39  DamageRect */
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  piVar1 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  FUN_10029f5c(*piVar1);
  return;
}

/* ============================================================================
 * DotProduct @ 0x10011b21 (file functions/0x10011b21.c) | exports: DotProduct (#45)
 * ============================================================================ */
longlong __cdecl
DotProduct(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  longlong lVar4;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  int local_8;
  
                    /* 0x11b21  45  DotProduct */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar2 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar1 = *piVar2;
  RtLoad(DAT_1003d618[0x12a],param_4);
  piVar2 = (int *)RtGetResource(DAT_1003d618[0x12a],param_4);
  local_8 = *piVar2;
  local_30 = *(float *)(iVar1 + 0xc);
  local_2c = *(float *)(iVar1 + 0x10);
  local_28 = *(float *)(iVar1 + 0x14);
  if ((param_5 == 0) || (*(int *)(local_8 + 0x98) == 0)) {
    local_18 = *(float *)(local_8 + 0xc);
    local_14 = *(float *)(local_8 + 0x10);
    local_10 = *(float *)(local_8 + 0x14);
  }
  else {
    (*DAT_10041494)(*(undefined4 *)(*(int *)(local_8 + 0x98) + 0x10 + param_5 * 4),&local_18);
  }
  local_24 = local_18 - local_30;
  local_20 = local_14 - local_2c;
  local_1c = local_10 - local_28;
  (*DAT_10041690)(&local_24);
  if ((param_3 == 0) || (*(int *)(iVar1 + 0x98) == 0)) {
    local_3c = *(float *)(iVar1 + 0x30);
    local_38 = *(float *)(iVar1 + 0x34);
    local_34 = *(float *)(iVar1 + 0x38);
  }
  else {
    uVar3 = (*DAT_100416e4)();
    (*DAT_10041474)(*(undefined4 *)(*(int *)(iVar1 + 0x98) + 0x10 + param_3 * 4),uVar3);
    FUN_10005da1(&local_3c,uVar3,2);
    (*DAT_100416cc)();
  }
  (*DAT_10041690)(&local_3c);
  local_c = local_3c * local_24 + local_34 * local_1c + local_38 * local_20;
  lVar4 = __ftol();
  return lVar4;
}

/* ============================================================================
 * DotProduct2D @ 0x10011cea (file functions/0x10011cea.c) | exports: DotProduct2D (#46)
 * ============================================================================ */
longlong __cdecl
DotProduct2D(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  longlong lVar4;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  int local_8;
  
                    /* 0x11cea  46  DotProduct2D */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar2 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar1 = *piVar2;
  RtLoad(DAT_1003d618[0x12a],param_4);
  piVar2 = (int *)RtGetResource(DAT_1003d618[0x12a],param_4);
  local_8 = *piVar2;
  local_30 = *(float *)(iVar1 + 0xc);
  local_2c = *(undefined4 *)(iVar1 + 0x10);
  local_28 = *(float *)(iVar1 + 0x14);
  if ((param_5 == 0) || (*(int *)(local_8 + 0x98) == 0)) {
    local_18 = *(float *)(local_8 + 0xc);
    local_14 = *(undefined4 *)(local_8 + 0x10);
    local_10 = *(float *)(local_8 + 0x14);
  }
  else {
    (*DAT_10041494)(*(undefined4 *)(*(int *)(local_8 + 0x98) + 0x10 + param_5 * 4),&local_18);
  }
  local_24 = local_18 - local_30;
  local_1c = local_10 - local_28;
  local_20 = 0.0;
  (*DAT_10041690)(&local_24);
  if ((param_3 == 0) || (*(int *)(iVar1 + 0x98) == 0)) {
    local_3c = *(float *)(iVar1 + 0x30);
    local_34 = *(float *)(iVar1 + 0x38);
  }
  else {
    uVar3 = (*DAT_100416e4)();
    (*DAT_10041474)(*(undefined4 *)(*(int *)(iVar1 + 0x98) + 0x10 + param_3 * 4),uVar3);
    FUN_10005da1(&local_3c,uVar3,2);
    (*DAT_100416cc)();
  }
  local_38 = 0.0;
  (*DAT_10041690)(&local_3c);
  local_c = local_3c * local_24 + local_34 * local_1c + local_38 * local_20;
  lVar4 = __ftol();
  return lVar4;
}

/* ============================================================================
 * UpdateTimeStep @ 0x10011ec1 (file functions/0x10011ec1.c) | exports: UpdateTimeStep (#231)
 * ============================================================================ */
int __cdecl UpdateTimeStep(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  ulonglong uVar3;
  float local_18;
  int local_10;
  
                    /* 0x11ec1  231  UpdateTimeStep */
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  piVar2 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  iVar1 = *piVar2;
  local_10 = *(int *)(*(int *)(iVar1 + 0xe4) * 0x10 + iVar1 + 0xec + param_4 * 4) + param_3;
  if ((*(int *)(iVar1 + 0xa4) != 0) &&
     (((*(byte *)(iVar1 + 0x55) & 1) == 0 || (*(int *)(DAT_1003d618 + 0x78) == iVar1)))) {
    uVar3 = UpdateFrameTerm(param_1,param_2,local_10);
    local_10 = (int)uVar3;
    doAnimationUpdate(param_1,param_2,local_10);
  }
  if (local_10 == 0) {
    FUN_1001a290(iVar1,(float)param_3 / 1000.0);
    *(uint *)(iVar1 + 0x54) = *(uint *)(iVar1 + 0x54) | 8;
    if (*(float *)(iVar1 + 0x80) == 0.0) {
      *(undefined4 *)(*(int *)(iVar1 + 0xe4) * 0x10 + iVar1 + 0xec + param_4 * 4) = 0;
    }
    else {
      *(int *)(*(int *)(iVar1 + 0xe4) * 0x10 + iVar1 + 0xec + param_4 * 4) =
           param_3 + *(int *)(*(int *)(iVar1 + 0xe4) * 0x10 + param_4 * 4 + 0xec + iVar1);
    }
  }
  else {
    FUN_1001a6c5(iVar1,*(float *)(iVar1 + 0x80));
    *(uint *)(iVar1 + 0x54) = *(uint *)(iVar1 + 0x54) & 0xffffffef;
    if (*(float *)(iVar1 + 0xb8) != 0.0) {
      *(float *)(iVar1 + 0xb4) = *(float *)(iVar1 + 0x80) / *(float *)(iVar1 + 0xb8);
    }
    local_18 = (float)local_10 / 1000.0;
    if (*(float *)(iVar1 + 0x80) != 0.0) {
      *(uint *)(iVar1 + 0x54) = *(uint *)(iVar1 + 0x54) | 8;
    }
    if (local_18 <= 0.0) {
      local_18 = -local_18;
    }
    FUN_1001a754(iVar1,local_18,*(float *)(iVar1 + 0x7c));
    FUN_1001a290(iVar1,(float)param_3 / 1000.0);
    *(undefined4 *)(*(int *)(iVar1 + 0xe4) * 0x10 + iVar1 + 0xec + param_4 * 4) = 0;
  }
  return local_10;
}

/* ============================================================================
 * ExplodeModel @ 0x10012142 (file functions/0x10012142.c) | exports: ExplodeModel (#48)
 * ============================================================================ */
void __cdecl
ExplodeModel(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  int *piVar1;
  int local_10;
  float local_c;
  float local_8;
  
                    /* 0x12142  48  ExplodeModel */
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  piVar1 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  local_10 = *piVar1;
  local_c = (float)param_4 / *(float *)(DAT_1003d618 + 0xb4);
  local_8 = (float)param_3 / *(float *)(DAT_1003d618 + 0xb4);
  FUN_10005b20(&local_10,local_c,local_8,param_5);
  return;
}

/* ============================================================================
 * FreeAllTextures @ 0x100121d5 (file functions/0x100121d5.c) | exports: FreeAllTextures (#76)
 * ============================================================================ */
void FreeAllTextures(void)

{
                    /* 0x121d5  76  FreeAllTextures */
  if (DAT_10037908 != 0) {
    FUN_1000439d();
    FUN_10027f48();
  }
  return;
}

/* ============================================================================
 * FreeAllObjects @ 0x100121fc (file functions/0x100121fc.c) | exports: FreeAllObjects (#75)
 * ============================================================================ */
void __cdecl FreeAllObjects(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int local_8;
  
                    /* 0x121fc  75  FreeAllObjects */
  for (local_8 = 0; local_8 < DAT_10040268; local_8 = local_8 + 1) {
    iVar1 = *(int *)(DAT_10040264 + local_8 * 4);
    if (iVar1 != 0) {
      FUN_10028d40(iVar1,param_2);
    }
    *(undefined4 *)(DAT_10040264 + local_8 * 4) = 0;
  }
  return;
}

/* ============================================================================
 * GetCameraPitch @ 0x10012267 (file functions/0x10012267.c) | exports: GetCameraPitch (#79)
 * ============================================================================ */
longlong GetCameraPitch(void)

{
  longlong lVar1;
  
                    /* 0x12267  79  GetCameraPitch */
  DAT_1003d618 = &DAT_1003cf38;
  lVar1 = __ftol();
  return lVar1;
}

/* ============================================================================
 * GetCameraPos @ 0x1001229c (file functions/0x1001229c.c) | exports: GetCameraPos (#80)
 * ============================================================================ */
void __cdecl
GetCameraPos(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  longlong lVar1;
  
                    /* 0x1229c  80  GetCameraPos */
  DAT_1003d618 = &DAT_1003cf38;
  lVar1 = __ftol();
  *param_2 = (int)lVar1;
  lVar1 = __ftol();
  *param_3 = (int)lVar1;
  lVar1 = __ftol();
  *param_4 = (int)lVar1;
  return;
}

/* ============================================================================
 * GetCameraYaw @ 0x10012316 (file functions/0x10012316.c) | exports: GetCameraYaw (#81)
 * ============================================================================ */
longlong GetCameraYaw(void)

{
  longlong lVar1;
  
                    /* 0x12316  81  GetCameraYaw */
  DAT_1003d618 = &DAT_1003cf38;
  lVar1 = __ftol();
  return lVar1;
}

/* ============================================================================
 * GetFrameRate @ 0x1001234b (file functions/0x1001234b.c) | exports: GetFrameRate (#83)
 * ============================================================================ */
uint __cdecl GetFrameRate(undefined4 param_1,undefined4 param_2)

{
  DWORD DVar1;
  uint uVar2;
  
  switch(param_2) {
  case 0:
    uVar2 = DAT_1003a7d8;
    break;
  case 1:
    uVar2 = DAT_1003a7dc / DAT_1003a7e0;
    break;
  case 2:
    uVar2 = DAT_1003a7e4;
    break;
  case 3:
    DVar1 = timeGetTime();
    uVar2 = DVar1 % 10000;
    break;
  case 4:
    uVar2 = DAT_1003a7e8;
    break;
  default:
    uVar2 = 0;
  }
  return uVar2;
}

/* ============================================================================
 * GetNumClumps @ 0x100123de (file functions/0x100123de.c) | exports: GetNumClumps (#87)
 * ============================================================================ */
undefined4 __cdecl GetNumClumps(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  
                    /* 0x123de  87  GetNumClumps */
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  piVar1 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  return *(undefined4 *)(*piVar1 + 4);
}

/* ============================================================================
 * GetNumFrames @ 0x10012431 (file functions/0x10012431.c) | exports: GetNumFrames (#88)
 * ============================================================================ */
undefined4 __cdecl GetNumFrames(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  
                    /* 0x12431  88  GetNumFrames */
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  piVar1 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  return *(undefined4 *)(*piVar1 + 8);
}

/* ============================================================================
 * GetObjectPosition @ 0x10012484 (file functions/0x10012484.c) | exports: GetObjectPosition (#91)
 * ============================================================================ */
void __cdecl
GetObjectPosition(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  longlong lVar1;
  
                    /* 0x12484  91  GetObjectPosition */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  RtGetResource(DAT_1003d618[0x12a],param_2);
  lVar1 = __ftol();
  *param_3 = (int)lVar1;
  lVar1 = __ftol();
  *param_4 = (int)lVar1;
  lVar1 = __ftol();
  *param_5 = (int)lVar1;
  return;
}

/* ============================================================================
 * GetObjectHeading @ 0x1001252c (file functions/0x1001252c.c) | exports: GetObjectHeading (#90)
 * ============================================================================ */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong __cdecl GetObjectHeading(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  float *pfVar3;
  float10 fVar4;
  longlong lVar5;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
                    /* 0x1252c  90  GetObjectHeading */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar2 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar1 = *piVar2;
  local_14 = *(float *)(iVar1 + 0x30);
  local_10 = *(float *)(iVar1 + 0x34);
  local_c = *(float *)(iVar1 + 0x38);
  pfVar3 = (float *)(*DAT_10041690)(&local_14);
  local_14 = *pfVar3;
  local_10 = pfVar3[1];
  local_c = pfVar3[2];
  fVar4 = (float10)FUN_1002a7cc(&local_14);
  local_8 = (float)(fVar4 * (float10)57.29578);
  if (_DAT_10037ad8 * local_14 + _DAT_10037ae0 * local_c + _DAT_10037adc * local_10 < 0.0) {
    local_8 = -local_8;
  }
  lVar5 = __ftol();
  return lVar5;
}

/* ============================================================================
 * FUN_10012654 @ 0x10012654 (file functions/0x10012654.c)
 * ============================================================================ */
undefined4 __cdecl FUN_10012654(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar1 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  return *(undefined4 *)(*piVar1 + 8);
}

/* ============================================================================
 * GetRadius @ 0x100126b1 (file functions/0x100126b1.c) | exports: GetRadius (#93)
 * ============================================================================ */
longlong __cdecl GetRadius(undefined4 param_1,undefined4 param_2)

{
  longlong lVar1;
  
                    /* 0x126b1  93  GetRadius */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  RtGetResource(DAT_1003d618[0x12a],param_2);
  lVar1 = __ftol();
  return lVar1;
}

/* ============================================================================
 * GetProperty @ 0x1001271e (file functions/0x1001271e.c) | exports: GetProperty (#92)
 * ============================================================================ */
undefined4 __cdecl GetProperty(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  
                    /* 0x1271e  92  GetProperty */
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  piVar1 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  return *(undefined4 *)(*(int *)(*piVar1 + 0xe4) * 0x10 + *piVar1 + 0xec + param_3 * 4);
}

/* ============================================================================
 * GetTextureNumFrames @ 0x1001278e (file functions/0x1001278e.c) | exports: GetTextureNumFrames (#94)
 * ============================================================================ */
undefined4 __cdecl GetTextureNumFrames(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  
                    /* 0x1278e  94  GetTextureNumFrames */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar1 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  return *(undefined4 *)(*piVar1 + 0x94);
}

/* ============================================================================
 * GetUpdateScript @ 0x100127ee (file functions/0x100127ee.c) | exports: GetUpdateScript (#95)
 * ============================================================================ */
undefined4 __cdecl GetUpdateScript(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  
                    /* 0x127ee  95  GetUpdateScript */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar1 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  return *(undefined4 *)(*piVar1 + 0xf0);
}

/* ============================================================================
 * GetVelocityForward @ 0x1001284e (file functions/0x1001284e.c) | exports: GetVelocityForward (#96)
 * ============================================================================ */
longlong __cdecl GetVelocityForward(undefined4 param_1,undefined4 param_2)

{
  longlong lVar1;
  
                    /* 0x1284e  96  GetVelocityForward */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  RtGetResource(DAT_1003d618[0x12a],param_2);
  lVar1 = __ftol();
  return lVar1;
}

/* ============================================================================
 * IncrementObjectPitch @ 0x100128be (file functions/0x100128be.c) | exports: IncrementObjectPitch (#97)
 * ============================================================================ */
void __cdecl IncrementObjectPitch(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  
                    /* 0x128be  97  IncrementObjectPitch */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar3 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar2 = *piVar3;
  FUN_1001a659(iVar2,(float)param_3 / 100.0);
  puVar1 = (uint *)(iVar2 + 0x54);
  *puVar1 = *puVar1 | 8;
  return;
}

/* ============================================================================
 * IncrementObjectRoll @ 0x1001293e (file functions/0x1001293e.c) | exports: IncrementObjectRoll (#98)
 * ============================================================================ */
void __cdecl IncrementObjectRoll(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  
                    /* 0x1293e  98  IncrementObjectRoll */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar3 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar2 = *piVar3;
  FUN_1001a591(iVar2,(float)param_3 / 100.0);
  puVar1 = (uint *)(iVar2 + 0x54);
  *puVar1 = *puVar1 | 8;
  return;
}

/* ============================================================================
 * IncrementObjectYaw @ 0x100129be (file functions/0x100129be.c) | exports: IncrementObjectYaw (#99)
 * ============================================================================ */
void __cdecl IncrementObjectYaw(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  
                    /* 0x129be  99  IncrementObjectYaw */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar3 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar2 = *piVar3;
  FUN_1001a535(iVar2,(float)param_3 / 100.0);
  puVar1 = (uint *)(iVar2 + 0x54);
  *puVar1 = *puVar1 | 8;
  return;
}

/* ============================================================================
 * FUN_10012a3e @ 0x10012a3e (file functions/0x10012a3e.c)
 * ============================================================================ */
bool __cdecl FUN_10012a3e(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  
  fVar1 = param_1[3] * *param_2 + param_1[4] * param_2[1] + param_1[5] * param_2[2];
  if (fVar1 != 0.0) {
    *param_4 = -((-(*param_3 * *param_2 + param_3[2] * param_2[2] + param_3[1] * param_2[1]) +
                 *param_1 * *param_2 + param_1[1] * param_2[1] + param_1[2] * param_2[2]) / fVar1);
  }
  return fVar1 != 0.0;
}

/* ============================================================================
 * LinkModel @ 0x10012af7 (file functions/0x10012af7.c) | exports: LinkModel (#111)
 * ============================================================================ */
undefined4 __cdecl LinkModel(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 local_c;
  int local_8;
  
                    /* 0x12af7  111  LinkModel */
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  piVar2 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  iVar1 = *piVar2;
  local_c = 0;
  if (param_3 == 0) {
    local_8 = 0;
  }
  else {
    RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_3);
    piVar2 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_3);
    local_8 = *piVar2;
    *(int *)(local_8 + 0xc) = iVar1;
  }
  if (((*(int *)(iVar1 + 0x98) != 0) && (*(int *)(iVar1 + 0x98) != local_8)) &&
     (local_c = *(undefined4 *)(*(int *)(iVar1 + 0x98) + 8), *(int *)(iVar1 + 0x90) != 0)) {
    *(undefined4 *)(iVar1 + 0x90) = 0;
  }
  *(int *)(iVar1 + 0x98) = local_8;
  *(uint *)(iVar1 + 0x54) = *(uint *)(iVar1 + 0x54) | 8;
  return local_c;
}

/* ============================================================================
 * ListCreate @ 0x10012c08 (file functions/0x10012c08.c) | exports: ListCreate (#113)
 * ============================================================================ */
int __cdecl ListCreate(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  uint local_8;
  
                    /* 0x12c08  113  ListCreate */
  DAT_1003d618 = &DAT_1003cf38;
  for (local_8 = 0; (local_8 < DAT_10037ac0 && (*(int *)(&DAT_10040270 + local_8 * 4) != 0));
      local_8 = local_8 + 1) {
  }
  uVar1 = winmalloc(param_2 * 4 + 4,1);
  *(undefined4 *)(&DAT_10040270 + local_8 * 4) = uVar1;
  **(int **)(&DAT_10040270 + local_8 * 4) = param_2;
  if (DAT_10037ac0 <= local_8) {
    DAT_10037ac0 = DAT_10037ac0 + 1;
  }
  return local_8 + 1;
}

/* ============================================================================
 * ListDestroy @ 0x10012ca3 (file functions/0x10012ca3.c) | exports: ListDestroy (#114)
 * ============================================================================ */
void __cdecl ListDestroy(undefined4 param_1,int param_2)

{
                    /* 0x12ca3  114  ListDestroy */
  winfree(*(undefined4 *)(&DAT_1004026c + param_2 * 4));
  *(undefined4 *)(&DAT_1004026c + param_2 * 4) = 0;
  if (DAT_10037ac0 == param_2) {
    DAT_10037ac0 = DAT_10037ac0 + -1;
  }
  return;
}

/* ============================================================================
 * ListElemPosition @ 0x10012ce6 (file functions/0x10012ce6.c) | exports: ListElemPosition (#115)
 * ============================================================================ */
int __cdecl ListElemPosition(undefined4 param_1,int param_2,int param_3)

{
  int local_8;
  
                    /* 0x12ce6  115  ListElemPosition */
  DAT_1003d618 = &DAT_1003cf38;
  if (param_3 != 0) {
    for (local_8 = 0; local_8 < **(int **)(&DAT_1004026c + param_2 * 4); local_8 = local_8 + 1) {
      if ((*(int **)(&DAT_1004026c + param_2 * 4))[local_8 + 1] == param_3) {
        DAT_1003d618 = &DAT_1003cf38;
        return local_8;
      }
    }
  }
  return -1;
}

/* ============================================================================
 * ListGetElem @ 0x10012d66 (file functions/0x10012d66.c) | exports: ListGetElem (#116)
 * ============================================================================ */
undefined4 __cdecl ListGetElem(undefined4 param_1,int param_2,int param_3)

{
                    /* 0x12d66  116  ListGetElem */
  DAT_1003d618 = &DAT_1003cf38;
  return *(undefined4 *)(*(int *)(&DAT_1004026c + param_2 * 4) + 4 + param_3 * 4);
}

/* ============================================================================
 * ListIterate @ 0x10012d9a (file functions/0x10012d9a.c) | exports: ListIterate (#117)
 * ============================================================================ */
void __cdecl ListIterate(undefined4 param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int local_8;
  
                    /* 0x12d9a  117  ListIterate */
  DAT_1003d618 = &DAT_1003cf38;
  piVar1 = *(int **)(&DAT_1004026c + param_2 * 4);
  for (local_8 = 0; local_8 < *piVar1; local_8 = local_8 + 1) {
    FUN_10028e14(piVar1[local_8 + 1],param_3);
  }
  return;
}

/* ============================================================================
 * ListLength @ 0x10012dfa (file functions/0x10012dfa.c) | exports: ListLength (#118)
 * ============================================================================ */
undefined4 __cdecl ListLength(undefined4 param_1,int param_2)

{
                    /* 0x12dfa  118  ListLength */
  DAT_1003d618 = &DAT_1003cf38;
  return **(undefined4 **)(&DAT_1004026c + param_2 * 4);
}

/* ============================================================================
 * ListSetElem @ 0x10012e29 (file functions/0x10012e29.c) | exports: ListSetElem (#120)
 * ============================================================================ */
void __cdecl ListSetElem(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
                    /* 0x12e29  120  ListSetElem */
  DAT_1003d618 = &DAT_1003cf38;
  *(undefined4 *)(*(int *)(&DAT_1004026c + param_2 * 4) + 4 + param_3 * 4) = param_4;
  return;
}

/* ============================================================================
 * ListAdd @ 0x10012e60 (file functions/0x10012e60.c) | exports: ListAdd (#112)
 * ============================================================================ */
undefined4 __cdecl ListAdd(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int local_10;
  
                    /* 0x12e60  112  ListAdd */
  DAT_1003d618 = &DAT_1003cf38;
  piVar1 = *(int **)(&DAT_1004026c + param_2 * 4);
  if (param_4 == 0) {
    param_4 = *piVar1;
  }
  local_10 = 0;
  while( true ) {
    if (param_4 <= local_10) {
      DAT_1003d618 = &DAT_1003cf38;
      return 0;
    }
    if (piVar1[local_10 + 1] == param_3) break;
    if (piVar1[local_10 + 1] == 0) {
      piVar1[local_10 + 1] = param_3;
      return 1;
    }
    local_10 = local_10 + 1;
  }
  DAT_1003d618 = &DAT_1003cf38;
  return 0;
}

/* ============================================================================
 * ListRemove @ 0x10012f0f (file functions/0x10012f0f.c) | exports: ListRemove (#119)
 * ============================================================================ */
undefined4 __cdecl ListRemove(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int local_10;
  
                    /* 0x12f0f  119  ListRemove */
  DAT_1003d618 = &DAT_1003cf38;
  piVar1 = *(int **)(&DAT_1004026c + param_2 * 4);
  if (param_4 == 0) {
    param_4 = *piVar1;
  }
  local_10 = 0;
  while( true ) {
    if (param_4 <= local_10) {
      DAT_1003d618 = &DAT_1003cf38;
      return 0;
    }
    if (piVar1[local_10 + 1] != 0) break;
    local_10 = local_10 + 1;
  }
  piVar1[local_10 + 1] = 0;
  return 1;
}

/* ============================================================================
 * MakeSpriteDraw @ 0x10012fa0 (file functions/0x10012fa0.c) | exports: MakeSpriteDraw (#121)
 * ============================================================================ */
void __cdecl MakeSpriteDraw(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
                    /* 0x12fa0  121  MakeSpriteDraw */
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  iVar1 = RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  SpriteShowOpaque(*(undefined4 *)(DAT_1003d618 + 0x49c),*(undefined4 *)(iVar1 + 4));
  return;
}

/* ============================================================================
 * MakeSpriteExtern @ 0x10012ffe (file functions/0x10012ffe.c) | exports: MakeSpriteExtern (#122)
 * ============================================================================ */
void __cdecl MakeSpriteExtern(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
                    /* 0x12ffe  122  MakeSpriteExtern */
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  iVar1 = RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  SpriteSetExternalDraw(*(undefined4 *)(iVar1 + 4),param_3);
  return;
}

/* ============================================================================
 * MoveInCircle @ 0x10013054 (file functions/0x10013054.c) | exports: MoveInCircle (#125)
 * ============================================================================ */
longlong __cdecl
MoveInCircle(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  longlong lVar4;
  
                    /* 0x13054  125  MoveInCircle */
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  piVar3 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  iVar2 = *piVar3;
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_3);
  piVar3 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_3);
  if ((param_5 != 1) && (param_5 == 2)) {
    FUN_1001d241(iVar2,*piVar3,(float)param_4 / *(float *)(DAT_1003d618 + 0xb4));
  }
  puVar1 = (uint *)(iVar2 + 0x54);
  *puVar1 = *puVar1 | 8;
  lVar4 = __ftol();
  return lVar4;
}

/* ============================================================================
 * MoveToFlock @ 0x10013167 (file functions/0x10013167.c) | exports: MoveToFlock (#128)
 * ============================================================================ */
undefined4 MoveToFlock(void)

{
                    /* 0x13167  128  MoveToFlock */
  return 0;
}

/* ============================================================================
 * MoveToFollow @ 0x10013179 (file functions/0x10013179.c) | exports: MoveToFollow (#129)
 * ============================================================================ */
longlong __cdecl
MoveToFollow(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  longlong lVar4;
  
                    /* 0x13179  129  MoveToFollow */
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  piVar3 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  iVar2 = *piVar3;
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_3);
  piVar3 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_3);
  if ((param_5 != 1) && (param_5 == 2)) {
    FUN_1001d001(iVar2,*piVar3,(float)param_4 / *(float *)(DAT_1003d618 + 0xb4));
  }
  puVar1 = (uint *)(iVar2 + 0x54);
  *puVar1 = *puVar1 | 8;
  lVar4 = __ftol();
  return lVar4;
}

/* ============================================================================
 * MoveToParallel @ 0x1001328c (file functions/0x1001328c.c) | exports: MoveToParallel (#130)
 * ============================================================================ */
longlong __cdecl
MoveToParallel(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  float10 fVar4;
  longlong lVar5;
  float local_18;
  undefined4 local_14;
  undefined4 local_10;
  float local_c;
  float local_8;
  
                    /* 0x1328c  130  MoveToParallel */
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  piVar3 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  iVar1 = *piVar3;
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_3);
  piVar3 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_3);
  iVar2 = *piVar3;
  local_8 = (float)param_5 / 1000.0;
  local_18 = *(float *)(iVar2 + 0x30);
  local_14 = *(undefined4 *)(iVar2 + 0x34);
  local_10 = *(undefined4 *)(iVar2 + 0x38);
  if (param_4 == 1) {
    local_18 = 0.0;
    fVar4 = FUN_1001c926(&local_18,iVar1,&local_18,local_8);
    local_c = (float)fVar4;
  }
  else if (param_4 == 2) {
    local_14 = 0;
    fVar4 = FUN_1001c7df(&local_18,iVar1,&local_18);
    local_c = (float)fVar4;
  }
  *(uint *)(iVar1 + 0x54) = *(uint *)(iVar1 + 0x54) | 8;
  lVar5 = __ftol();
  return lVar5;
}

/* ============================================================================
 * MoveToPursue @ 0x100133c2 (file functions/0x100133c2.c) | exports: MoveToPursue (#131)
 * ============================================================================ */
longlong __cdecl
MoveToPursue(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
            int param_6)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  longlong lVar4;
  float local_1c;
  float local_18;
  
                    /* 0x133c2  131  MoveToPursue */
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  piVar3 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  iVar1 = *piVar3;
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_3);
  piVar3 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_3);
  iVar2 = *piVar3;
  if (param_4 == 1) {
    if (*(int *)(DAT_1003d618 + 0x88) == 0) {
      local_1c = 0.0;
    }
    else {
      local_1c = (float)*(int *)(*(int *)(iVar2 + 0xe4) * 0x10 + iVar2 + 0xec + param_5 * 4) /
                 1000.0;
    }
    FUN_1001cb46(iVar1,iVar2,(float)param_6 / 1000.0,1,local_1c);
  }
  else if (param_4 == 2) {
    if (*(int *)(DAT_1003d618 + 0x88) == 0) {
      local_18 = 0.0;
    }
    else {
      local_18 = (float)*(int *)(*(int *)(iVar2 + 0xe4) * 0x10 + iVar2 + 0xec + param_5 * 4) /
                 1000.0;
    }
    FUN_1001cb46(iVar1,iVar2,(float)param_6 / 1000.0,2,local_18);
  }
  *(uint *)(iVar1 + 0x54) = *(uint *)(iVar1 + 0x54) | 8;
  lVar4 = __ftol();
  return lVar4;
}

/* ============================================================================
 * MoveToEvade @ 0x10013575 (file functions/0x10013575.c) | exports: MoveToEvade (#127)
 * ============================================================================ */
longlong __cdecl
MoveToEvade(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  longlong lVar3;
  
                    /* 0x13575  127  MoveToEvade */
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  piVar2 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  iVar1 = *piVar2;
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_3);
  piVar2 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_3);
  if (param_4 == 1) {
    FUN_1001cc90(iVar1,*piVar2,(float)param_5 / 1000.0,1);
  }
  else if (param_4 == 2) {
    FUN_1001cc90(iVar1,*piVar2,(float)param_5 / 1000.0,2);
  }
  *(uint *)(iVar1 + 0x54) = *(uint *)(iVar1 + 0x54) | 8;
  lVar3 = __ftol();
  return lVar3;
}

/* ============================================================================
 * MoveToTrueLead @ 0x1001368c (file functions/0x1001368c.c) | exports: MoveToTrueLead (#132)
 * ============================================================================ */
longlong __cdecl
MoveToTrueLead(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
              int param_6)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  float10 fVar3;
  longlong lVar4;
  float local_18 [3];
  float local_c;
  float local_8;
  
                    /* 0x1368c  132  MoveToTrueLead */
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  piVar2 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  iVar1 = *piVar2;
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_4);
  piVar2 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_4);
  local_8 = (float)param_6 / 1000.0;
  FUN_1001d51a(local_18,(float *)(iVar1 + 0xc),(float)param_3 / 100.0,(float *)(*piVar2 + 0xc),
               (float *)(*piVar2 + 0x18),10.0);
  if (param_5 == 1) {
    fVar3 = FUN_1001c926(extraout_ECX,iVar1,local_18,local_8);
    local_c = (float)fVar3;
  }
  else if (param_5 == 2) {
    fVar3 = FUN_1001c7df(extraout_ECX,iVar1,local_18);
    local_c = (float)fVar3;
  }
  *(uint *)(iVar1 + 0x54) = *(uint *)(iVar1 + 0x54) | 8;
  lVar4 = __ftol();
  return lVar4;
}

/* ============================================================================
 * MoveSubClumpToFace @ 0x100137d7 (file functions/0x100137d7.c) | exports: MoveSubClumpToFace (#126)
 * ============================================================================ */
undefined4 __cdecl
MoveSubClumpToFace(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
                  int param_6,int param_7,int param_8,int param_9,int param_10)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  float *extraout_ECX;
  undefined4 extraout_ECX_00;
  float *extraout_ECX_01;
  float *pfVar4;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  float10 fVar5;
  longlong lVar6;
  float local_88;
  float local_84;
  float local_80;
  double local_7c;
  float local_74;
  float local_70;
  float local_6c;
  double local_68;
  float local_60;
  float local_5c;
  double local_58;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  double local_40;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  int local_10;
  double local_c;
  
                    /* 0x137d7  126  MoveSubClumpToFace */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar2 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar1 = *piVar2;
  RtLoad(DAT_1003d618[0x12a],param_4);
  piVar2 = (int *)RtGetResource(DAT_1003d618[0x12a],param_4);
  local_10 = *piVar2;
  if (param_10 == 0) {
    local_38 = *(float *)(iVar1 + 0x6c);
  }
  else {
    local_38 = (float)*(int *)(*(int *)(iVar1 + 0xe4) * 0x10 + iVar1 + 0xec + param_10 * 4) / 100.0;
  }
  local_18 = (float)param_7 / 1000.0;
  local_74 = *(float *)(iVar1 + 0xc);
  local_70 = *(float *)(iVar1 + 0x10);
  local_6c = *(float *)(iVar1 + 0x14);
  if (param_5 == 0) {
    local_24 = *(float *)(local_10 + 0xc);
    local_1c = *(float *)(local_10 + 0x14);
    local_20 = (float)*(int *)(*(int *)(local_10 + 0xe4) * 0x10 + local_10 + 0xec + param_8 * 4) /
               2000.0 + *(float *)(local_10 + 0x10);
  }
  else {
    (*DAT_10041494)(*(undefined4 *)(*(int *)(local_10 + 0x98) + 0x10 + param_5 * 4),&local_24);
  }
  local_50 = local_24 - local_74;
  local_4c = local_20 - local_70;
  local_48 = local_1c - local_6c;
  if (param_3 == 0) {
    if (param_6 == 2) {
      local_30 = *(float *)(iVar1 + 0x3c);
      local_2c = *(float *)(iVar1 + 0x40);
      local_28 = *(float *)(iVar1 + 0x44);
      local_34 = *(float *)(iVar1 + 0xd4);
      local_44 = *(float *)(iVar1 + 200);
    }
    else {
      local_30 = *(float *)(iVar1 + 0x48);
      local_2c = *(float *)(iVar1 + 0x4c);
      local_28 = *(float *)(iVar1 + 0x50);
      local_34 = *(float *)(iVar1 + 0xd0);
      local_44 = *(float *)(iVar1 + 0xc4);
    }
    pfVar4 = &local_88;
    local_88 = *(float *)(iVar1 + 0x30);
    local_84 = *(float *)(iVar1 + 0x34);
    local_80 = *(float *)(iVar1 + 0x38);
  }
  else {
    uVar3 = (*DAT_100416e4)();
    (*DAT_10041474)(*(undefined4 *)(*(int *)(iVar1 + 0x98) + 0x10 + param_3 * 4),uVar3);
    FUN_10005da1(&local_88,uVar3,2);
    if (param_6 == 2) {
      FUN_10005da1(&local_30,uVar3,0);
      local_34 = *(float *)(iVar1 + 0xd4);
      local_44 = *(float *)(iVar1 + 200);
    }
    else {
      FUN_10005da1(&local_30,uVar3,1);
      local_34 = *(float *)(iVar1 + 0xd0);
      local_44 = *(float *)(iVar1 + 0xc4);
      (*DAT_10041494)(*(undefined4 *)(*(int *)(iVar1 + 0x98) + 0x10 + param_3 * 4),&local_74);
      local_50 = local_24 - local_74;
      local_4c = local_20 - local_70;
      local_48 = local_1c - local_6c;
      (*DAT_10041690)(&local_50);
    }
    (*DAT_100416cc)();
    pfVar4 = extraout_ECX;
  }
  if (param_6 == 2) {
    local_40 = (double)local_50;
    local_58 = (double)local_48;
    local_68 = (double)local_88;
    local_7c = (double)local_80;
  }
  else {
    if (local_88 * local_50 + local_80 * local_48 < 0.0) {
      *(undefined4 *)(*(int *)(iVar1 + 0xe4) * 0x10 + iVar1 + 0xec + param_9 * 4) = 0xffffd8f0;
      *(undefined4 *)(*(int *)(iVar1 + 0xe4) * 0x10 + iVar1 + 0xec + param_10 * 4) = 0;
      return 0;
    }
    local_40 = (double)local_4c;
    fVar5 = (float10)FUN_1002a7fa(pfVar4);
    local_58 = (double)fVar5;
    local_68 = (double)local_84;
    fVar5 = (float10)FUN_1002a7fa(extraout_ECX_00);
    local_7c = (double)fVar5;
    pfVar4 = extraout_ECX_01;
  }
  fVar5 = (float10)FUN_1002a7fa(pfVar4);
  local_c = (double)fVar5;
  local_40 = (double)((float10)local_40 / fVar5);
  local_58 = local_58 / local_c;
  fVar5 = (float10)FUN_1002a7fa(extraout_ECX_02);
  local_c = (double)fVar5;
  local_68 = (double)((float10)local_68 / fVar5);
  fVar5 = (float10)local_7c;
  local_7c = (double)(fVar5 / (float10)local_c);
  fVar5 = (float10)local_68 * (float10)local_40 + (fVar5 / (float10)local_c) * (float10)local_58;
  local_5c = (float)fVar5;
  if ((float10)1.0 < fVar5) {
    local_5c = 1.0;
  }
  if (local_5c < -1.0) {
    local_5c = -1.0;
  }
  if (param_6 == 2) {
    if (local_30 * local_50 + local_28 * local_48 <= 0.0) {
      fVar5 = (float10)FUN_1002a7cc(extraout_ECX_03);
      fVar5 = -(fVar5 * (float10)57.2957795);
    }
    else {
      fVar5 = (float10)FUN_1002a7cc(extraout_ECX_03);
      fVar5 = fVar5 * (float10)57.2957795;
    }
    local_60 = (float)fVar5;
  }
  else if (local_30 * local_50 + local_28 * local_48 + local_2c * local_4c <= 0.0) {
    fVar5 = (float10)FUN_1002a7cc(extraout_ECX_03);
    local_60 = (float)-(fVar5 * (float10)57.2957795);
  }
  else {
    fVar5 = (float10)FUN_1002a7cc(extraout_ECX_03);
    local_60 = (float)(fVar5 * (float10)57.2957795);
  }
  lVar6 = __ftol();
  *(int *)(*(int *)(iVar1 + 0xe4) * 0x10 + iVar1 + 0xec + param_9 * 4) = (int)lVar6;
  if (param_6 == 1) {
    fVar5 = FUN_1001c460(local_60,(uint)(0.0 < local_5c),local_44,&local_38,local_18,local_34);
    if (local_5c <= 0.0) {
      local_14 = 0.0;
      local_38 = 0.0;
    }
    else {
      local_14 = -(float)fVar5;
    }
  }
  else {
    fVar5 = FUN_1001c460(local_60,(uint)(0.0 < local_5c),local_44,&local_38,local_18,local_34);
    local_14 = (float)fVar5;
  }
  if (param_10 == 0) {
    *(float *)(iVar1 + 0x6c) = local_38;
  }
  else {
    lVar6 = __ftol();
    *(int *)(*(int *)(iVar1 + 0xe4) * 0x10 + iVar1 + 0xec + param_10 * 4) = (int)lVar6;
  }
  lVar6 = __ftol();
  return (int)lVar6;
}

/* ============================================================================
 * ObjectPitch @ 0x10013ec6 (file functions/0x10013ec6.c) | exports: ObjectPitch (#137)
 * ============================================================================ */
void __cdecl ObjectPitch(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  
                    /* 0x13ec6  137  ObjectPitch */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar3 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar2 = *piVar3;
  FUN_1001a678(iVar2,(float)param_3 / 100.0);
  puVar1 = (uint *)(iVar2 + 0x54);
  *puVar1 = *puVar1 | 8;
  return;
}

/* ============================================================================
 * ObjectPitchAbsolute @ 0x10013f46 (file functions/0x10013f46.c) | exports: ObjectPitchAbsolute (#138)
 * ============================================================================ */
void __cdecl ObjectPitchAbsolute(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  
                    /* 0x13f46  138  ObjectPitchAbsolute */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar3 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar2 = *piVar3;
  FUN_1001a5f8(iVar2,(float)param_3 / 100.0);
  puVar1 = (uint *)(iVar2 + 0x54);
  *puVar1 = *puVar1 | 8;
  return;
}

/* ============================================================================
 * ObjectDeviate @ 0x10013fc6 (file functions/0x10013fc6.c) | exports: ObjectDeviate (#133)
 * ============================================================================ */
undefined4 ObjectDeviate(void)

{
                    /* 0x13fc6  133  ObjectDeviate */
  return 0;
}

/* ============================================================================
 * ObjectDistance @ 0x10013fd8 (file functions/0x10013fd8.c) | exports: ObjectDistance (#134)
 * ============================================================================ */
longlong __cdecl ObjectDistance(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 extraout_ECX;
  longlong lVar1;
  
                    /* 0x13fd8  134  ObjectDistance */
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_3);
  RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_3);
  FUN_10018ffb(extraout_ECX);
  lVar1 = __ftol();
  return lVar1;
}

/* ============================================================================
 * ObjectPlayWave @ 0x100140ad (file functions/0x100140ad.c) | exports: ObjectPlayWave (#139)
 * ============================================================================ */
void __cdecl
ObjectPlayWave(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
              undefined4 param_5,int param_6,int param_7)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  longlong lVar3;
  undefined1 local_24 [12];
  int local_18;
  float local_14;
  float local_10;
  float local_c;
  undefined4 local_8;
  
                    /* 0x140ad  139  ObjectPlayWave */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar2 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar1 = *piVar2;
  *(undefined4 *)(iVar1 + 0xdc) = 0;
  FUN_1002a7fa(extraout_ECX);
  lVar3 = __ftol();
  local_18 = 10000 - (int)lVar3;
  if (0 < local_18) {
    if (param_6 == 10) {
      if (local_18 < 8000) {
        param_6 = 9;
      }
      if (local_18 < 7000) {
        param_6 = param_6 + -1;
      }
      if (local_18 < 4000) {
        param_6 = param_6 + -1;
      }
      if (local_18 < 1000) {
        param_6 = param_6 + -1;
      }
    }
    local_14 = *(float *)(iVar1 + 0xc) - (float)DAT_1003d618[0x25];
    local_10 = *(float *)(iVar1 + 0x10) - (float)DAT_1003d618[0x26];
    local_c = *(float *)(iVar1 + 0x14) - (float)DAT_1003d618[0x27];
    (*DAT_10041690)(&local_14);
    (*DAT_10041428)(DAT_1003d618[8],local_24);
    (*DAT_10041690)(local_24);
    lVar3 = __ftol();
    local_8 = (undefined4)lVar3;
    DSPlayWave(param_1,param_3,local_18,local_8,param_4,param_5,param_6);
    if (param_7 != 0) {
      *(int *)(iVar1 + 0xdc) = param_3;
    }
  }
  return;
}

/* ============================================================================
 * ObjectSetScene @ 0x10014272 (file functions/0x10014272.c) | exports: ObjectSetScene (#141)
 * ============================================================================ */
void __cdecl ObjectSetScene(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
                    /* 0x14272  141  ObjectSetScene */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar2 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar1 = *piVar2;
  if (param_3 == 0) {
    *(uint *)(iVar1 + 0x54) = *(uint *)(iVar1 + 0x54) & 0xffffff7f;
    FUN_10004dd0(DAT_1003d618[9],*(undefined4 *)(*(int *)(iVar1 + 0x98) + 0x10));
  }
  else {
    *(uint *)(iVar1 + 0x54) = *(uint *)(iVar1 + 0x54) | 0x80;
    if (*(int *)(iVar1 + 0x98) != 0) {
      FUN_10004df3(DAT_1003d618[9],*(undefined4 *)(*(int *)(iVar1 + 0x98) + 0x10));
    }
  }
  return;
}

/* ============================================================================
 * ObjectSetState @ 0x10014335 (file functions/0x10014335.c) | exports: ObjectSetState (#142)
 * ============================================================================ */
void __cdecl ObjectSetState(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  int *piVar2;
  
                    /* 0x14335  142  ObjectSetState */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar2 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  if (param_3 == 0) {
    puVar1 = (uint *)(*piVar2 + 0x54);
    *puVar1 = *puVar1 & 0xfffffeff;
  }
  else {
    puVar1 = (uint *)(*piVar2 + 0x54);
    *puVar1 = *puVar1 | 0x100;
  }
  return;
}

/* ============================================================================
 * ObjectYaw @ 0x100143af (file functions/0x100143af.c) | exports: ObjectYaw (#144)
 * ============================================================================ */
void __cdecl ObjectYaw(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  
                    /* 0x143af  144  ObjectYaw */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar3 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar2 = *piVar3;
  FUN_1001a554(iVar2,(float)param_3 / 100.0);
  puVar1 = (uint *)(iVar2 + 0x54);
  *puVar1 = *puVar1 | 8;
  return;
}

/* ============================================================================
 * ObjectYawAbsolute @ 0x1001442f (file functions/0x1001442f.c) | exports: ObjectYawAbsolute (#145)
 * ============================================================================ */
void __cdecl ObjectYawAbsolute(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  
                    /* 0x1442f  145  ObjectYawAbsolute */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar3 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar2 = *piVar3;
  FUN_1001a61c(iVar2,(float)param_3 / 100.0);
  puVar1 = (uint *)(iVar2 + 0x54);
  *puVar1 = *puVar1 | 8;
  return;
}

/* ============================================================================
 * PointAt @ 0x100144af (file functions/0x100144af.c) | exports: PointAt (#149)
 * ============================================================================ */
void __cdecl PointAt(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
                    /* 0x144af  149  PointAt */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar3 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar1 = *piVar3;
  RtLoad(DAT_1003d618[0x12a],param_3);
  piVar3 = (int *)RtGetResource(DAT_1003d618[0x12a],param_3);
  iVar2 = *piVar3;
  local_28 = *(float *)(iVar2 + 0xc) - *(float *)(iVar1 + 0xc);
  local_24 = *(float *)(iVar2 + 0x10) - *(float *)(iVar1 + 0x10);
  local_20 = *(float *)(iVar2 + 0x14) - *(float *)(iVar1 + 0x14);
  if (DAT_1003d618[0x22] != 0) {
    local_24 = (float)*(int *)(*(int *)(iVar2 + 0xe4) * 0x10 + iVar2 + 0xec + param_4 * 4) / 2000.0
               + local_24;
  }
  pfVar4 = (float *)(*DAT_10041690)(&local_28);
  local_28 = *pfVar4;
  local_24 = pfVar4[1];
  local_20 = pfVar4[2];
  local_10 = local_20 * 1.0 - local_24 * 0.0;
  local_c = local_28 * 0.0 - local_20 * 0.0;
  local_8 = local_24 * 0.0 - local_28 * 1.0;
  local_1c = local_24 * local_8 - local_c * local_20;
  local_18 = local_20 * local_10 - local_8 * local_28;
  local_14 = local_c * local_28 - local_24 * local_10;
  *(float *)(iVar1 + 0x3c) = local_10;
  *(float *)(iVar1 + 0x40) = local_c;
  *(float *)(iVar1 + 0x44) = local_8;
  *(float *)(iVar1 + 0x48) = local_1c;
  *(float *)(iVar1 + 0x4c) = local_18;
  *(float *)(iVar1 + 0x50) = local_14;
  *(float *)(iVar1 + 0x30) = local_28;
  *(float *)(iVar1 + 0x34) = local_24;
  *(float *)(iVar1 + 0x38) = local_20;
  if (*(int *)(iVar1 + 0x98) != 0) {
    FUN_10004e10(iVar1);
  }
  return;
}

/* ============================================================================
 * PointAtXZ @ 0x100146b7 (file functions/0x100146b7.c) | exports: PointAtXZ (#150)
 * ============================================================================ */
void __cdecl PointAtXZ(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  float *pfVar3;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
                    /* 0x146b7  150  PointAtXZ */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar2 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar1 = *piVar2;
  RtLoad(DAT_1003d618[0x12a],param_3);
  piVar2 = (int *)RtGetResource(DAT_1003d618[0x12a],param_3);
  local_28 = *(float *)(*piVar2 + 0xc) - *(float *)(iVar1 + 0xc);
  local_24 = 0.0;
  local_20 = *(float *)(*piVar2 + 0x14) - *(float *)(iVar1 + 0x14);
  pfVar3 = (float *)(*DAT_10041690)(&local_28);
  local_28 = *pfVar3;
  local_24 = pfVar3[1];
  local_20 = pfVar3[2];
  local_10 = local_20 * 1.0 - local_24 * 0.0;
  local_c = local_28 * 0.0 - local_20 * 0.0;
  local_8 = local_24 * 0.0 - local_28 * 1.0;
  local_1c = local_24 * local_8 - local_c * local_20;
  local_18 = local_20 * local_10 - local_8 * local_28;
  local_14 = local_c * local_28 - local_24 * local_10;
  *(float *)(iVar1 + 0x3c) = local_10;
  *(float *)(iVar1 + 0x40) = local_c;
  *(float *)(iVar1 + 0x44) = local_8;
  *(float *)(iVar1 + 0x48) = local_1c;
  *(float *)(iVar1 + 0x4c) = local_18;
  *(float *)(iVar1 + 0x50) = local_14;
  *(float *)(iVar1 + 0x30) = local_28;
  *(float *)(iVar1 + 0x34) = local_24;
  *(float *)(iVar1 + 0x38) = local_20;
  FUN_10004e10(iVar1);
  return;
}

/* ============================================================================
 * RadarClear @ 0x10014866 (file functions/0x10014866.c) | exports: RadarClear (#154)
 * ============================================================================ */
void __cdecl RadarClear(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 local_9c [4];
  int local_8c;
  int local_78;
  uint local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  uint local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  uint local_8;
  
                    /* 0x14866  154  RadarClear */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  iVar6 = RtGetResource(DAT_1003d618[0x12a],param_2);
  local_2c = *(undefined4 *)(iVar6 + 4);
  SpriteGetBounds(local_2c,&local_28);
  local_8 = local_20 - local_28;
  local_30 = local_1c - local_24;
  if (DAT_1003d618[0x31] != 0) {
    local_c = CONCAT13(local_c._3_1_,0xff);
    uVar7 = FUN_10014bb7(local_c);
    DAT_1003d618[0x33] = uVar7;
    local_c = CONCAT13((char)(local_c >> 0x18),0xff00);
    uVar7 = FUN_10014bb7(local_c);
    DAT_1003d618[0x32] = uVar7;
    local_c = CONCAT13((char)(local_c >> 0x18),0xffff00);
    uVar7 = FUN_10014bb7(local_c);
    DAT_1003d618[0x34] = uVar7;
    local_c = CONCAT13(local_c._3_1_,0xffff);
    uVar7 = FUN_10014bb7(local_c);
    DAT_1003d618[0x35] = uVar7;
    local_c = CONCAT13(local_c._3_1_,0xffffff);
    uVar7 = FUN_10014bb7(local_c);
    DAT_1003d618[0x36] = uVar7;
    local_c = local_c & 0xff000000;
    uVar7 = FUN_10014bb7(local_c);
    DAT_1003d618[0x37] = uVar7;
    local_c = CONCAT13(local_c._3_1_,0x808080);
    uVar7 = FUN_10014bb7(local_c);
    DAT_1003d618[0x38] = uVar7;
    DAT_1003d618[0x31] = 0;
  }
  local_10 = local_28 + 0x13f;
  local_14 = local_24 + 0xef;
  if (DAT_1003a7ec == 0) {
    iVar8 = GetSystemMetrics(0);
    iVar9 = GetSystemMetrics(1);
    iVar6 = DAT_1003d618[0x13];
    iVar1 = DAT_1003d618[0x11];
    iVar2 = DAT_1003d618[0x12];
    iVar3 = DAT_1003d618[0x10];
    iVar4 = *(int *)(DAT_1003d618[0x128] + 0x20);
    for (local_18 = 0; local_18 < local_30; local_18 = local_18 + 1) {
      uVar5 = (undefined1)DAT_1003d618[0x37];
      puVar10 = (undefined4 *)
                ((local_14 + local_18) * iVar8 + local_10 +
                ((uint)(((iVar9 - iVar6) + iVar1 + -1) * iVar8) >> 1) +
                ((iVar8 - iVar2) + -1 + iVar3) / 2 + iVar4);
      for (uVar7 = local_8 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar10 = CONCAT22(CONCAT11(uVar5,uVar5),CONCAT11(uVar5,uVar5));
        puVar10 = puVar10 + 1;
      }
      for (uVar7 = local_8 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined1 *)puVar10 = uVar5;
        puVar10 = (undefined4 *)((int)puVar10 + 1);
      }
    }
  }
  else {
    local_9c[0] = 0x6c;
    iVar6 = (**(code **)(*(int *)DAT_1003d618[0x129] + 100))(DAT_1003d618[0x129],0,local_9c,1,0);
    if (iVar6 == 0) {
      for (local_18 = 0; local_18 < local_30; local_18 = local_18 + 1) {
        uVar5 = (undefined1)DAT_1003d618[0x37];
        puVar10 = (undefined4 *)((local_14 + local_18) * local_8c + local_78 + local_10);
        for (uVar7 = local_8 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *puVar10 = CONCAT22(CONCAT11(uVar5,uVar5),CONCAT11(uVar5,uVar5));
          puVar10 = puVar10 + 1;
        }
        for (uVar7 = local_8 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined1 *)puVar10 = uVar5;
          puVar10 = (undefined4 *)((int)puVar10 + 1);
        }
      }
      (**(code **)(*(int *)DAT_1003d618[0x129] + 0x80))(DAT_1003d618[0x129],0);
    }
  }
  return;
}

/* ============================================================================
 * FUN_10014bb7 @ 0x10014bb7 (file functions/0x10014bb7.c)
 * ============================================================================ */
uint __cdecl FUN_10014bb7(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint local_1c;
  uint local_10;
  int local_c;
  
  local_c = 1000;
  local_10 = 0xff;
  for (local_1c = 10; local_1c < 0xf6; local_1c = local_1c + 1) {
    uVar5 = (uint)*(byte *)(*(int *)(DAT_1003d618 + 0xec) + 1 + local_1c * 4) -
            (param_1 >> 8 & 0xff);
    uVar2 = (int)uVar5 >> 0x1f;
    uVar6 = (uint)*(byte *)(*(int *)(DAT_1003d618 + 0xec) + 2 + local_1c * 4) -
            (param_1 >> 0x10 & 0xff);
    uVar3 = (int)uVar6 >> 0x1f;
    uVar7 = (uint)*(byte *)(*(int *)(DAT_1003d618 + 0xec) + local_1c * 4) - (param_1 & 0xff);
    uVar4 = (int)uVar7 >> 0x1f;
    iVar1 = (((((uVar5 ^ uVar2) - uVar2) - uVar3) + (uVar6 ^ uVar3)) - uVar4) + (uVar7 ^ uVar4);
    if (iVar1 < local_c) {
      local_10 = local_1c;
      local_c = iVar1;
    }
  }
  return local_10;
}

/* ============================================================================
 * RadarDraw @ 0x10014c8e (file functions/0x10014c8e.c) | exports: RadarDraw (#155)
 * ============================================================================ */
void __cdecl
RadarDraw(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
         int param_6,int param_7,int param_8,int param_9,int param_10,int param_11,int param_12,
         int param_13)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 extraout_ECX;
  int extraout_ECX_00;
  int iVar11;
  int iVar12;
  longlong lVar13;
  int local_130;
  int local_124;
  int local_108;
  int local_104;
  int local_100;
  int local_fc;
  int local_f8;
  int local_f4;
  float local_f0;
  int *local_ec;
  int local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  int local_d8;
  undefined4 local_d4;
  int local_d0;
  int local_cc;
  int local_c8;
  int local_c4;
  int local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  int local_ac;
  int local_a8;
  float local_a4;
  float local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  float local_94;
  float local_90;
  float local_8c;
  int local_88;
  float local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  undefined4 local_70 [4];
  int local_60;
  int local_4c;
  
                    /* 0x14c8e  155  RadarDraw */
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_3);
  iVar6 = RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_3);
  SpriteGetBounds(*(undefined4 *)(iVar6 + 4),&local_104);
  local_a8 = local_fc - local_104;
  iVar7 = local_f8 - local_100;
  local_ec = *(int **)(&DAT_1004026c + param_4 * 4);
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  piVar8 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  iVar6 = *piVar8;
  fVar4 = (float)param_5 / *(float *)(DAT_1003d618 + 0xb4);
  fVar1 = *(float *)(iVar6 + 0xc);
  fVar2 = *(float *)(iVar6 + 0x10);
  fVar3 = *(float *)(iVar6 + 0x14);
  iVar10 = *(int *)(*(int *)(iVar6 + 0xe4) * 0x10 + iVar6 + 0xec + param_10 * 4);
  if ((param_11 == 0) || (param_12 = 0, iVar10 == 0)) {
    local_a0 = *(float *)(iVar6 + 0x30);
    local_9c = *(undefined4 *)(iVar6 + 0x34);
    local_98 = *(undefined4 *)(iVar6 + 0x38);
    local_94 = *(float *)(iVar6 + 0x3c);
    local_90 = *(float *)(iVar6 + 0x40);
    local_8c = *(float *)(iVar6 + 0x44);
  }
  else {
    uVar9 = (*DAT_100416e4)();
    (*DAT_10041474)(*(undefined4 *)(*(int *)(iVar6 + 0x98) + 0x10 + iVar10 * 4),uVar9);
    FUN_10005da1(&local_94,uVar9,0);
    FUN_10005da1(&local_a0,uVar9,2);
    (*DAT_100416cc)();
  }
  (*DAT_10041690)(&local_a0);
  (*DAT_10041690)(&local_94);
  local_7c = local_104 + 0x13f;
  local_88 = local_100 + 0xef;
  local_78 = local_a8 / 2;
  local_74 = iVar7 / 2;
  if (local_78 < local_74) {
    local_cc = (local_74 + local_78) - local_78 / 2;
  }
  else {
    local_cc = (local_74 + local_78) - local_74 / 2;
  }
  local_84 = (float)iVar7 / (float)local_a8;
  local_a4 = ((float)param_12 / 100.0 - 33.0) / 57.29578;
  local_bc = ((float)param_12 / 100.0 + 33.0) / 57.29578;
  iVar10 = local_cc;
  do {
    do {
      iVar12 = local_78;
      FUN_1002a9d8(iVar10);
      lVar13 = __ftol();
      iVar11 = local_74;
      local_e8 = iVar12 - (int)lVar13;
      FUN_1002a9e2();
      lVar13 = __ftol();
      iVar10 = local_78;
      iVar11 = iVar11 - (int)lVar13;
      FUN_1002a9d8(extraout_ECX);
      lVar13 = __ftol();
      iVar12 = local_74;
      local_f4 = iVar10 - (int)lVar13;
      FUN_1002a9e2();
      lVar13 = __ftol();
      iVar12 = iVar12 - (int)lVar13;
      local_cc = local_cc + -1;
      iVar10 = extraout_ECX_00;
    } while (iVar7 <= iVar11);
  } while (iVar7 <= iVar12);
  local_d0 = *(int *)(*(int *)(iVar6 + 0xe4) * 0x10 + iVar6 + 0xec + param_7 * 4);
  if (DAT_1003a7ec == 0) {
    local_124 = GetSystemMetrics(0);
    local_c8 = GetSystemMetrics(1);
    local_80 = ((uint)(((local_c8 - *(int *)(DAT_1003d618 + 0x4c)) + *(int *)(DAT_1003d618 + 0x44) +
                       -1) * local_124) >> 1) +
               ((local_124 - *(int *)(DAT_1003d618 + 0x48)) + -1 + *(int *)(DAT_1003d618 + 0x40)) /
               2 + *(int *)(*(int *)(DAT_1003d618 + 0x4a0) + 0x20);
  }
  else {
    local_70[0] = 0x6c;
    iVar6 = (**(code **)(**(int **)(DAT_1003d618 + 0x4a4) + 100))
                      (*(undefined4 *)(DAT_1003d618 + 0x4a4),0,local_70,1,0);
    if (iVar6 != 0) {
      return;
    }
    local_124 = local_60;
    local_80 = local_4c;
  }
  FUN_10024f90(local_78,local_74,local_e8,iVar11,local_124,
               local_124 * local_88 + local_7c + local_80,(char)*(undefined4 *)(DAT_1003d618 + 0xe0)
              );
  FUN_10024f90(local_78,local_74,local_f4,iVar12,local_124,
               local_124 * local_88 + local_7c + local_80,(char)*(undefined4 *)(DAT_1003d618 + 0xe0)
              );
  if (40.0 <= fVar4) {
    lVar13 = __ftol();
    local_74 = local_74 - (int)lVar13;
    FUN_10024f90(local_78 + -2,local_74,local_78 + 2,local_74,local_124,
                 local_124 * local_88 + local_7c + local_80,
                 (char)*(undefined4 *)(DAT_1003d618 + 0xe0));
  }
  if (80.0 <= fVar4) {
    lVar13 = __ftol();
    local_74 = local_74 - (int)lVar13;
    FUN_10024f90(local_78 + -2,local_74,local_78 + 2,local_74,local_124,
                 local_124 * local_88 + local_7c + local_80,
                 (char)*(undefined4 *)(DAT_1003d618 + 0xe0));
  }
  if (120.0 <= fVar4) {
    lVar13 = __ftol();
    local_74 = local_74 - (int)lVar13;
    FUN_10024f90(local_78 + -2,local_74,local_78 + 2,local_74,local_124,
                 local_124 * local_88 + local_7c + local_80,
                 (char)*(undefined4 *)(DAT_1003d618 + 0xe0));
  }
  local_108 = 0;
  do {
    if (*local_ec <= local_108) {
      local_c4 = param_13;
      if (param_13 != 0) {
        RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_13);
        piVar8 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),local_c4);
        iVar6 = *piVar8;
        local_b8 = *(float *)(iVar6 + 0xc);
        local_b4 = *(float *)(iVar6 + 0x10);
        local_b0 = *(float *)(iVar6 + 0x14);
        local_d8 = *(int *)(*(int *)(iVar6 + 0xe4) * 0x10 + iVar6 + 0xec + param_7 * 4);
        local_e4 = local_b8 - fVar1;
        local_e0 = local_b4 - fVar2;
        local_dc = local_b0 - fVar3;
        fVar1 = local_e4;
        if (local_e4 <= 0.0) {
          fVar1 = -local_e4;
        }
        if (fVar1 < fVar4) {
          fVar1 = local_dc;
          if (local_dc <= 0.0) {
            fVar1 = -local_dc;
          }
          if (fVar1 < fVar4) {
            local_d4 = *(undefined4 *)(DAT_1003d618 + 0xd8);
            local_f0 = (float)(local_a8 / 2) +
                       -((local_94 * local_e4 + local_90 * local_e0 + local_8c * local_dc) / fVar4)
                       * (float)(local_a8 / 2);
            lVar13 = __ftol();
            local_ac = (int)lVar13;
            lVar13 = __ftol();
            local_c0 = (int)lVar13;
            if (((0 < local_ac) && (local_ac < local_a8 + -1)) &&
               ((0 < local_c0 && (local_c0 < iVar7 + -1)))) {
              local_ac = local_ac + local_104 + 0x13f;
              local_c0 = local_c0 + local_100 + 0xef;
              if (DAT_1003a7ec == 0) {
                *(undefined1 *)((local_c0 + -1) * local_124 + local_ac + -1 + local_80) =
                     (undefined1)local_d4;
                *(undefined1 *)((local_c0 + 1) * local_124 + local_ac + -1 + local_80) =
                     (undefined1)local_d4;
                *(undefined1 *)((local_c0 + -1) * local_124 + local_ac + local_80) =
                     (undefined1)local_d4;
                *(undefined1 *)((local_c0 + 1) * local_124 + local_ac + local_80) =
                     (undefined1)local_d4;
                *(undefined1 *)((local_c0 + -1) * local_124 + local_ac + 1 + local_80) =
                     (undefined1)local_d4;
                *(undefined1 *)((local_c0 + 1) * local_124 + local_ac + 1 + local_80) =
                     (undefined1)local_d4;
              }
              else {
                *(undefined1 *)(local_60 * (local_c0 + -1) + local_ac + -1 + local_4c) =
                     (undefined1)local_d4;
                *(undefined1 *)(local_60 * (local_c0 + 1) + local_ac + -1 + local_4c) =
                     (undefined1)local_d4;
                *(undefined1 *)(local_60 * (local_c0 + -1) + local_ac + local_4c) =
                     (undefined1)local_d4;
                *(undefined1 *)(local_60 * (local_c0 + 1) + local_ac + local_4c) =
                     (undefined1)local_d4;
                *(undefined1 *)(local_60 * (local_c0 + -1) + local_ac + 1 + local_4c) =
                     (undefined1)local_d4;
                *(undefined1 *)(local_60 * (local_c0 + 1) + local_ac + 1 + local_4c) =
                     (undefined1)local_d4;
              }
            }
          }
        }
      }
      if (DAT_1003a7ec != 0) {
        (**(code **)(**(int **)(DAT_1003d618 + 0x4a4) + 0x80))
                  (*(undefined4 *)(DAT_1003d618 + 0x4a4),0);
      }
      return;
    }
    iVar6 = local_ec[local_108 + 1];
    if (iVar6 != 0) {
      RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),iVar6);
      piVar8 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),iVar6);
      iVar10 = *piVar8;
      local_b8 = *(float *)(iVar10 + 0xc);
      local_b4 = *(float *)(iVar10 + 0x10);
      local_b0 = *(float *)(iVar10 + 0x14);
      local_d8 = *(int *)(*(int *)(iVar10 + 0xe4) * 0x10 + iVar10 + 0xec + param_7 * 4);
      local_e4 = local_b8 - fVar1;
      local_e0 = local_b4 - fVar2;
      local_dc = local_b0 - fVar3;
      fVar5 = local_e4;
      if (local_e4 <= 0.0) {
        fVar5 = -local_e4;
      }
      if (fVar5 < fVar4) {
        fVar5 = local_dc;
        if (local_dc <= 0.0) {
          fVar5 = -local_dc;
        }
        if (fVar5 < fVar4) {
          local_130 = *(int *)(*(int *)(iVar10 + 0xe4) * 0x10 + iVar10 + 0xec + param_6 * 4);
          if (iVar6 == param_9) {
            local_130 = 4;
          }
          if (local_130 != 5) {
            if (*(int *)(*(int *)(iVar10 + 0xe4) * 0x10 + iVar10 + 0xec + param_8 * 4) == 0) {
              local_d4 = *(undefined4 *)(DAT_1003d618 + 0xd0);
            }
            else if (local_d8 == 0) {
              local_d4 = *(undefined4 *)(DAT_1003d618 + 0xd8);
            }
            else if (local_d0 == local_d8) {
              local_d4 = *(undefined4 *)(DAT_1003d618 + 200);
            }
            else {
              local_d4 = *(undefined4 *)(DAT_1003d618 + 0xcc);
            }
            local_f0 = (float)(local_a8 / 2) +
                       -((local_94 * local_e4 + local_90 * local_e0 + local_8c * local_dc) / fVar4)
                       * (float)(local_a8 / 2);
            lVar13 = __ftol();
            local_ac = (int)lVar13;
            lVar13 = __ftol();
            local_c0 = (int)lVar13;
            if ((((0 < local_ac) && (local_ac < local_a8 + -1)) && (0 < local_c0)) &&
               (local_c0 < iVar7 + -1)) {
              local_ac = local_ac + local_104 + 0x13f;
              local_c0 = local_c0 + local_100 + 0xef;
              if (DAT_1003a7ec == 0) {
                switch(local_130) {
                case 1:
                  *(undefined1 *)(local_c0 * local_124 + local_ac + local_80) = (undefined1)local_d4
                  ;
                  break;
                case 2:
                  *(undefined1 *)(local_c0 * local_124 + local_ac + -1 + local_80) =
                       (undefined1)local_d4;
                  *(undefined1 *)((local_c0 + -1) * local_124 + local_ac + local_80) =
                       (undefined1)local_d4;
                  *(undefined1 *)(local_c0 * local_124 + local_ac + local_80) = (undefined1)local_d4
                  ;
                  *(undefined1 *)((local_c0 + 1) * local_124 + local_ac + local_80) =
                       (undefined1)local_d4;
                  *(undefined1 *)(local_c0 * local_124 + local_ac + 1 + local_80) =
                       (undefined1)local_d4;
                  break;
                case 3:
                  *(undefined1 *)((local_c0 + -1) * local_124 + local_ac + -1 + local_80) =
                       (undefined1)local_d4;
                  *(undefined1 *)((local_c0 + 1) * local_124 + local_ac + -1 + local_80) =
                       (undefined1)local_d4;
                  *(undefined1 *)(local_c0 * local_124 + local_ac + local_80) = (undefined1)local_d4
                  ;
                  *(undefined1 *)((local_c0 + -1) * local_124 + local_ac + 1 + local_80) =
                       (undefined1)local_d4;
                  *(undefined1 *)((local_c0 + 1) * local_124 + local_ac + 1 + local_80) =
                       (undefined1)local_d4;
                  break;
                case 4:
                  *(undefined1 *)(local_c0 * local_124 + local_ac + local_80) = (undefined1)local_d4
                  ;
                  local_d4 = *(undefined4 *)(DAT_1003d618 + 0xd4);
                case 0:
                  *(undefined1 *)((local_c0 + -1) * local_124 + local_ac + -1 + local_80) =
                       (undefined1)local_d4;
                  *(undefined1 *)(local_c0 * local_124 + local_ac + -1 + local_80) =
                       (undefined1)local_d4;
                  *(undefined1 *)((local_c0 + 1) * local_124 + local_ac + -1 + local_80) =
                       (undefined1)local_d4;
                  *(undefined1 *)((local_c0 + -1) * local_124 + local_ac + local_80) =
                       (undefined1)local_d4;
                  *(undefined1 *)((local_c0 + 1) * local_124 + local_ac + local_80) =
                       (undefined1)local_d4;
                  *(undefined1 *)((local_c0 + -1) * local_124 + local_ac + 1 + local_80) =
                       (undefined1)local_d4;
                  *(undefined1 *)(local_c0 * local_124 + local_ac + 1 + local_80) =
                       (undefined1)local_d4;
                  *(undefined1 *)((local_c0 + 1) * local_124 + local_ac + 1 + local_80) =
                       (undefined1)local_d4;
                }
              }
              else {
                switch(local_130) {
                case 1:
                  *(undefined1 *)(local_60 * local_c0 + local_ac + local_4c) = (undefined1)local_d4;
                  break;
                case 2:
                  *(undefined1 *)(local_60 * local_c0 + local_ac + -1 + local_4c) =
                       (undefined1)local_d4;
                  *(undefined1 *)(local_60 * (local_c0 + -1) + local_ac + local_4c) =
                       (undefined1)local_d4;
                  *(undefined1 *)(local_60 * local_c0 + local_ac + local_4c) = (undefined1)local_d4;
                  *(undefined1 *)(local_60 * (local_c0 + 1) + local_ac + local_4c) =
                       (undefined1)local_d4;
                  *(undefined1 *)(local_60 * local_c0 + local_ac + 1 + local_4c) =
                       (undefined1)local_d4;
                  break;
                case 3:
                  *(undefined1 *)(local_60 * (local_c0 + -1) + local_ac + -1 + local_4c) =
                       (undefined1)local_d4;
                  *(undefined1 *)(local_60 * (local_c0 + 1) + local_ac + -1 + local_4c) =
                       (undefined1)local_d4;
                  *(undefined1 *)(local_60 * local_c0 + local_ac + local_4c) = (undefined1)local_d4;
                  *(undefined1 *)(local_60 * (local_c0 + -1) + local_ac + 1 + local_4c) =
                       (undefined1)local_d4;
                  *(undefined1 *)(local_60 * (local_c0 + 1) + local_ac + 1 + local_4c) =
                       (undefined1)local_d4;
                  break;
                case 4:
                  *(undefined1 *)(local_60 * local_c0 + local_ac + local_4c) = (undefined1)local_d4;
                  local_d4 = *(undefined4 *)(DAT_1003d618 + 0xd4);
                case 0:
                  *(undefined1 *)(local_60 * (local_c0 + -1) + local_ac + -1 + local_4c) =
                       (undefined1)local_d4;
                  *(undefined1 *)(local_60 * local_c0 + local_ac + -1 + local_4c) =
                       (undefined1)local_d4;
                  *(undefined1 *)(local_60 * (local_c0 + 1) + local_ac + -1 + local_4c) =
                       (undefined1)local_d4;
                  *(undefined1 *)(local_60 * (local_c0 + -1) + local_ac + local_4c) =
                       (undefined1)local_d4;
                  *(undefined1 *)(local_60 * (local_c0 + 1) + local_ac + local_4c) =
                       (undefined1)local_d4;
                  *(undefined1 *)(local_60 * (local_c0 + -1) + local_ac + 1 + local_4c) =
                       (undefined1)local_d4;
                  *(undefined1 *)(local_60 * local_c0 + local_ac + 1 + local_4c) =
                       (undefined1)local_d4;
                  *(undefined1 *)(local_60 * (local_c0 + 1) + local_ac + 1 + local_4c) =
                       (undefined1)local_d4;
                }
              }
            }
          }
        }
      }
    }
    local_108 = local_108 + 1;
  } while( true );
}

/* ============================================================================
 * RevertPosition @ 0x100162fe (file functions/0x100162fe.c) | exports: RevertPosition (#161)
 * ============================================================================ */
void __cdecl RevertPosition(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
                    /* 0x162fe  161  RevertPosition */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar2 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar1 = *piVar2;
  *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(iVar1 + 0x24);
  *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(iVar1 + 0x2c);
  *(uint *)(iVar1 + 0x54) = *(uint *)(iVar1 + 0x54) | 8;
  return;
}

/* ============================================================================
 * RotateSubClump @ 0x10016374 (file functions/0x10016374.c) | exports: RotateSubClump (#162)
 * ============================================================================ */
void __cdecl
RotateSubClump(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6
              )

{
  int iVar1;
  int *piVar2;
  
                    /* 0x16374  162  RotateSubClump */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar2 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar1 = *piVar2;
  if (*(int *)(iVar1 + 0x98) != 0) {
    FUN_10005580(*(undefined4 *)(*(int *)(iVar1 + 0x98) + 0x10 + param_3 * 4),(float)param_4 / 100.0
                 ,(float)param_5 / 100.0,(float)param_6 / 100.0);
    *(uint *)(iVar1 + 0x54) = *(uint *)(iVar1 + 0x54) | 8;
  }
  return;
}

/* ============================================================================
 * ScreenToXZ @ 0x1001643d (file functions/0x1001643d.c) | exports: ScreenToXZ (#165)
 * ============================================================================ */
undefined4 __cdecl ScreenToXZ(undefined4 param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined4 uVar2;
  longlong lVar3;
  float local_44 [4];
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10 [3];
  
                    /* 0x1643d  165  ScreenToXZ */
  FUN_10006d8f(*(undefined4 *)(DAT_1003d618 + 0x20),param_2,param_3,local_44 + 3);
  local_44[0] = 0.0;
  local_44[1] = 1.0;
  local_44[2] = 0.0;
  local_10[0] = 0.0;
  local_10[1] = 0.0;
  local_10[2] = 0.0;
  bVar1 = FUN_10012a3e(local_44 + 3,local_44,local_10,&local_20);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    uVar2 = 0;
  }
  else {
    local_1c = local_44[3] + local_2c * local_20;
    local_18 = local_34 + local_28 * local_20;
    local_14 = local_30 + local_24 * local_20;
    if (param_4 == 0) {
      lVar3 = __ftol();
      uVar2 = (undefined4)lVar3;
    }
    else {
      lVar3 = __ftol();
      uVar2 = (undefined4)lVar3;
    }
  }
  return uVar2;
}

/* ============================================================================
 * SetAnimation @ 0x10016538 (file functions/0x10016538.c) | exports: SetAnimation (#167)
 * ============================================================================ */
void __cdecl SetAnimation(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 local_c;
  
                    /* 0x16538  167  SetAnimation */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar2 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar1 = *piVar2;
  if (param_3 == 0) {
    local_c = 0;
  }
  else {
    RtLoad(DAT_1003d618[0x12a],param_3);
    puVar3 = (undefined4 *)RtGetResource(DAT_1003d618[0x12a],param_3);
    local_c = *puVar3;
  }
  *(float *)(iVar1 + 0xb8) = (float)param_4 / 1000.0;
  if (param_4 != 0) {
    *(float *)(iVar1 + 0xb4) = *(float *)(iVar1 + 0x80) / ((float)param_4 / 1000.0);
  }
  *(undefined4 *)(iVar1 + 0x9c) = local_c;
  *(uint *)(iVar1 + 0x54) = *(uint *)(iVar1 + 0x54) | 8;
  return;
}

/* ============================================================================
 * SetGravity @ 0x1001662f (file functions/0x1001662f.c) | exports: SetGravity (#180)
 * ============================================================================ */
void __cdecl SetGravity(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  
                    /* 0x1662f  180  SetGravity */
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  piVar1 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  *(float *)(*piVar1 + 0x7c) = (float)param_3 / *(float *)(DAT_1003d618 + 0xb4);
  return;
}

/* ============================================================================
 * SetGroundFlag @ 0x1001669c (file functions/0x1001669c.c) | exports: SetGroundFlag (#181)
 * ============================================================================ */
void __cdecl SetGroundFlag(undefined4 param_1,undefined4 param_2)

{
                    /* 0x1669c  181  SetGroundFlag */
  DAT_1003d618 = &DAT_1003cf38;
  DAT_1003cfc0 = param_2;
  return;
}

/* ============================================================================
 * SetLevel @ 0x100166c5 (file functions/0x100166c5.c) | exports: SetLevel (#187)
 * ============================================================================ */
void __cdecl SetLevel(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  
                    /* 0x166c5  187  SetLevel */
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  piVar1 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  *(undefined4 *)(*piVar1 + 0x88) = param_3;
  return;
}

/* ============================================================================
 * SetMaxAccel @ 0x1001671e (file functions/0x1001671e.c) | exports: SetMaxAccel (#188)
 * ============================================================================ */
void __cdecl SetMaxAccel(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  
                    /* 0x1671e  188  SetMaxAccel */
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  piVar1 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  *(float *)(*piVar1 + 0xc0) = (float)param_3 / *(float *)(DAT_1003d618 + 0xb4);
  return;
}

/* ============================================================================
 * SetMaxAngularVelocity @ 0x1001678e (file functions/0x1001678e.c) | exports: SetMaxAngularVelocity (#190)
 * ============================================================================ */
void __cdecl
SetMaxAngularVelocity(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  
                    /* 0x1678e  190  SetMaxAngularVelocity */
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  piVar2 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  iVar1 = *piVar2;
  *(float *)(iVar1 + 0xd0) = (float)param_4 / 100.0;
  *(float *)(iVar1 + 0xd4) = (float)param_5 / 100.0;
  *(float *)(iVar1 + 0xd8) = (float)param_3 / 100.0;
  return;
}

/* ============================================================================
 * SetMaxAngularAccel @ 0x10016835 (file functions/0x10016835.c) | exports: SetMaxAngularAccel (#189)
 * ============================================================================ */
void __cdecl
SetMaxAngularAccel(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  
                    /* 0x16835  189  SetMaxAngularAccel */
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  piVar2 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  iVar1 = *piVar2;
  *(float *)(iVar1 + 0xc4) = (float)param_4 / 100.0;
  *(float *)(iVar1 + 200) = (float)param_5 / 100.0;
  *(float *)(iVar1 + 0xcc) = (float)param_3 / 100.0;
  return;
}

/* ============================================================================
 * SetObjectDirection @ 0x100168dc (file functions/0x100168dc.c) | exports: SetObjectDirection (#197)
 * ============================================================================ */
void __cdecl
SetObjectDirection(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
                    /* 0x168dc  197  SetObjectDirection */
  fVar1 = *(float *)((int)DAT_1003d618 + 0xb4);
  fVar2 = *(float *)((int)DAT_1003d618 + 0xb4);
  fVar3 = *(float *)((int)DAT_1003d618 + 0xb4);
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar5 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar4 = *piVar5;
  FUN_10018f08(&local_10,(float)param_3 / fVar1,(float)param_4 / fVar2,(float)param_5 / fVar3);
  FUN_10018f08(&local_28,0,0x3f800000,0);
  local_1c = local_24 * local_8 - local_c * local_20;
  local_18 = local_20 * local_10 - local_8 * local_28;
  local_14 = local_c * local_28 - local_24 * local_10;
  local_28 = local_c * local_14 - local_18 * local_8;
  local_24 = local_8 * local_1c - local_14 * local_10;
  local_20 = local_18 * local_10 - local_c * local_1c;
  *(float *)(iVar4 + 0x30) = local_10;
  *(float *)(iVar4 + 0x34) = local_c;
  *(float *)(iVar4 + 0x38) = local_8;
  *(float *)(iVar4 + 0x3c) = local_1c;
  *(float *)(iVar4 + 0x40) = local_18;
  *(float *)(iVar4 + 0x44) = local_14;
  *(float *)(iVar4 + 0x48) = local_28;
  *(float *)(iVar4 + 0x4c) = local_24;
  *(float *)(iVar4 + 0x50) = local_20;
  FUN_10004e10(iVar4);
  return;
}

/* ============================================================================
 * SetObjectDirAbs @ 0x10016a6c (file functions/0x10016a6c.c) | exports: SetObjectDirAbs (#196)
 * ============================================================================ */
void __cdecl
SetObjectDirAbs(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  
                    /* 0x16a6c  196  SetObjectDirAbs */
  fVar1 = *(float *)((int)DAT_1003d618 + 0xb4);
  fVar2 = *(float *)((int)DAT_1003d618 + 0xb4);
  fVar3 = *(float *)((int)DAT_1003d618 + 0xb4);
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar4 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  FUN_1001a49a(*piVar4,(float)param_3 / fVar1,(float)param_4 / fVar2,(float)param_5 / fVar3);
  return;
}

/* ============================================================================
 * SetObjectMotion @ 0x10016b20 (file functions/0x10016b20.c) | exports: SetObjectMotion (#199)
 * ============================================================================ */
void __cdecl SetObjectMotion(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  
                    /* 0x16b20  199  SetObjectMotion */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar1 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  *(float *)(*piVar1 + 0xb8) = (float)param_3 / 1000.0;
  return;
}

/* ============================================================================
 * SetObjectFramerate @ 0x10016b8f (file functions/0x10016b8f.c) | exports: SetObjectFramerate (#198)
 * ============================================================================ */
void __cdecl SetObjectFramerate(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  
                    /* 0x16b8f  198  SetObjectFramerate */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar1 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  *(float *)(*piVar1 + 0xb4) = (float)param_3 / (float)DAT_1003d618[0x2d];
  return;
}

/* ============================================================================
 * SetProperty @ 0x10016c09 (file functions/0x10016c09.c) | exports: SetProperty (#203)
 * ============================================================================ */
void __cdecl SetProperty(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  
                    /* 0x16c09  203  SetProperty */
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  piVar1 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  *(undefined4 *)(*(int *)(*piVar1 + 0xe4) * 0x10 + *piVar1 + 0xec + param_3 * 4) = param_4;
  return;
}

/* ============================================================================
 * SetPosition @ 0x10016c76 (file functions/0x10016c76.c) | exports: SetPosition (#201)
 * ============================================================================ */
void __cdecl SetPosition(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  
                    /* 0x16c76  201  SetPosition */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar3 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar2 = *piVar3;
  FUN_1001a7ed(iVar2,(float)param_3 / (float)DAT_1003d618[0x2d],
               (float)param_4 / (float)DAT_1003d618[0x2d],(float)param_5 / (float)DAT_1003d618[0x2d]
              );
  puVar1 = (uint *)(iVar2 + 0x54);
  *puVar1 = *puVar1 | 8;
  return;
}

/* ============================================================================
 * SetRadius @ 0x10016d31 (file functions/0x10016d31.c) | exports: SetRadius (#204)
 * ============================================================================ */
void __cdecl SetRadius(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  
                    /* 0x16d31  204  SetRadius */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar1 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  *(float *)(*piVar1 + 0x58) = (float)param_3 / (float)DAT_1003d618[0x2d];
  return;
}

/* ============================================================================
 * SetScaleFactor @ 0x10016da8 (file functions/0x10016da8.c) | exports: SetScaleFactor (#205)
 * ============================================================================ */
void __cdecl SetScaleFactor(undefined4 param_1,int param_2)

{
                    /* 0x16da8  205  SetScaleFactor */
  DAT_1003d618 = &DAT_1003cf38;
  DAT_1003cfec = (float)param_2;
  return;
}

/* ============================================================================
 * SetTargetAxis @ 0x10016dd9 (file functions/0x10016dd9.c) | exports: SetTargetAxis (#206)
 * ============================================================================ */
void __cdecl
SetTargetAxis(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  float local_14;
  float *local_10;
  float local_c;
  
                    /* 0x16dd9  206  SetTargetAxis */
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  piVar4 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  iVar1 = *piVar4;
  if ((*(float *)(iVar1 + 0x74) == 0.0) || (param_3 != 0)) {
    if (param_4 == 1) {
      local_c = *(float *)(iVar1 + 0xd0);
      local_14 = *(float *)(iVar1 + 0xc4);
      local_10 = (float *)(iVar1 + 0x60);
    }
    else if (param_4 == 2) {
      local_c = *(float *)(iVar1 + 0xd4);
      local_14 = *(float *)(iVar1 + 200);
      local_10 = (float *)(iVar1 + 100);
    }
    if ((*local_10 != 0.0) || (param_3 != 0)) {
      fVar2 = local_14 * 4.0;
      fVar3 = (float)param_5 / 1000.0;
      if (param_3 < 0) {
        if (*local_10 <= 0.0) {
          if (*local_10 == 0.0) {
            local_14 = local_14 * 0.01;
          }
          else {
            local_14 = fVar3 * local_14;
          }
        }
        else {
          local_14 = fVar3 * fVar2;
        }
        if ((float)param_3 * local_c <= *local_10 - local_14) {
          *local_10 = *local_10 - local_14;
        }
        else {
          *local_10 = (float)param_3 * local_c;
        }
      }
      else if (param_3 < 1) {
        fVar3 = fVar3 * fVar2;
        if (0.0 <= *local_10) {
          if (0.0 <= *local_10 - fVar3) {
            *local_10 = *local_10 - fVar3;
          }
          else {
            *local_10 = 0.0;
          }
        }
        else if (*local_10 + fVar3 <= 0.0) {
          *local_10 = *local_10 + fVar3;
        }
        else {
          *local_10 = 0.0;
        }
      }
      else {
        if (0.0 <= *local_10) {
          if (*local_10 == 0.0) {
            local_14 = local_14 * 0.01;
          }
          else {
            local_14 = fVar3 * local_14;
          }
        }
        else {
          local_14 = fVar3 * fVar2;
        }
        if (*local_10 + local_14 <= (float)param_3 * local_c) {
          *local_10 = *local_10 + local_14;
        }
        else {
          *local_10 = (float)param_3 * local_c;
        }
      }
    }
  }
  return;
}

/* ============================================================================
 * SetTargetAxisAngle @ 0x100170de (file functions/0x100170de.c) | exports: SetTargetAxisAngle (#207)
 * ============================================================================ */
void __cdecl SetTargetAxisAngle(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  
                    /* 0x170de  207  SetTargetAxisAngle */
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  piVar1 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  if (param_4 == 2) {
    *(float *)(*piVar1 + 0x74) = (float)param_3 / 100.0;
  }
  return;
}

/* ============================================================================
 * SetTargetTwist @ 0x1001714a (file functions/0x1001714a.c) | exports: SetTargetTwist (#208)
 * ============================================================================ */
undefined4 __cdecl SetTargetTwist(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  undefined4 uVar6;
  float *pfVar7;
  longlong lVar8;
  float local_14;
  
                    /* 0x1714a  208  SetTargetTwist */
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  piVar5 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  iVar1 = *piVar5;
  if (*(float *)(iVar1 + 0x70) == 0.0) {
    fVar2 = *(float *)(iVar1 + 0xd4);
    fVar3 = *(float *)(iVar1 + 200);
    pfVar7 = (float *)(iVar1 + 0x6c);
    if ((*pfVar7 == 0.0) && (param_3 == 0)) {
      uVar6 = 0;
    }
    else {
      fVar4 = fVar3 * 4.0;
      local_14 = (float)param_4 / 1000.0;
      if (param_3 < 0) {
        if (*pfVar7 <= 0.0) {
          if (*pfVar7 == 0.0) {
            local_14 = fVar3 * 0.01;
          }
          else {
            local_14 = local_14 * fVar3;
          }
        }
        else {
          local_14 = local_14 * fVar4;
        }
        if ((float)param_3 * fVar2 <= *pfVar7 - local_14) {
          *pfVar7 = *pfVar7 - local_14;
        }
        else {
          *pfVar7 = (float)param_3 * fVar2;
        }
      }
      else if (param_3 < 1) {
        local_14 = local_14 * fVar4;
        if (0.0 <= *pfVar7) {
          if (0.0 <= *pfVar7 - local_14) {
            *pfVar7 = *pfVar7 - local_14;
          }
          else {
            *pfVar7 = 0.0;
          }
        }
        else if (*pfVar7 + local_14 <= 0.0) {
          *pfVar7 = *pfVar7 + local_14;
        }
        else {
          *pfVar7 = 0.0;
        }
      }
      else {
        if (0.0 <= *pfVar7) {
          if (*pfVar7 == 0.0) {
            local_14 = fVar3 * 0.01;
          }
          else {
            local_14 = local_14 * fVar3;
          }
        }
        else {
          local_14 = local_14 * fVar4;
        }
        if (*pfVar7 + local_14 <= (float)param_3 * fVar2) {
          *pfVar7 = *pfVar7 + local_14;
        }
        else {
          *pfVar7 = (float)param_3 * fVar2;
        }
      }
      lVar8 = __ftol();
      uVar6 = (undefined4)lVar8;
    }
  }
  else {
    uVar6 = 0;
  }
  return uVar6;
}

/* ============================================================================
 * SetTargetTwistAngle @ 0x10017408 (file functions/0x10017408.c) | exports: SetTargetTwistAngle (#209)
 * ============================================================================ */
longlong __cdecl SetTargetTwistAngle(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  longlong lVar3;
  
                    /* 0x17408  209  SetTargetTwistAngle */
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  piVar2 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  iVar1 = *piVar2;
  *(float *)(iVar1 + 0x70) =
       (float)param_3 / 100.0 -
       (float)*(int *)(*(int *)(iVar1 + 0xe4) * 0x10 + iVar1 + 0xec + param_4 * 4) / 100.0;
  lVar3 = __ftol();
  return lVar3;
}

/* ============================================================================
 * SetUpdateScript @ 0x100174b3 (file functions/0x100174b3.c) | exports: SetUpdateScript (#211)
 * ============================================================================ */
void __cdecl SetUpdateScript(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  
                    /* 0x174b3  211  SetUpdateScript */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar1 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  *(undefined4 *)(*piVar1 + 0xf0) = param_3;
  return;
}

/* ============================================================================
 * SetVelocityForward @ 0x10017516 (file functions/0x10017516.c) | exports: SetVelocityForward (#212)
 * ============================================================================ */
void __cdecl SetVelocityForward(undefined4 param_1,undefined4 param_2,int param_3)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  
                    /* 0x17516  212  SetVelocityForward */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar3 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar2 = *piVar3;
  fVar1 = (float)DAT_1003d618[0x2d];
  FUN_1001a6c5(iVar2,(float)param_3 / fVar1);
  *(uint *)(iVar2 + 0x54) = *(uint *)(iVar2 + 0x54) & 0xffffffef;
  *(float *)(iVar2 + 0x80) = (float)param_3 / fVar1;
  if (*(float *)(iVar2 + 0xb8) != 0.0) {
    *(float *)(iVar2 + 0xb4) = *(float *)(iVar2 + 0x80) / *(float *)(iVar2 + 0xb8);
  }
  return;
}

/* ============================================================================
 * SetVelocityXZ @ 0x100175dc (file functions/0x100175dc.c) | exports: SetVelocityXZ (#213)
 * ============================================================================ */
void __cdecl SetVelocityXZ(undefined4 param_1,undefined4 param_2,int param_3)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  
                    /* 0x175dc  213  SetVelocityXZ */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar3 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar2 = *piVar3;
  fVar1 = (float)DAT_1003d618[0x2d];
  FUN_1001a702(iVar2,(float)param_3 / fVar1);
  *(uint *)(iVar2 + 0x54) = *(uint *)(iVar2 + 0x54) | 0x10;
  *(float *)(iVar2 + 0x80) = (float)param_3 / fVar1;
  return;
}

/* ============================================================================
 * SphericalToRectangular @ 0x1001766d (file functions/0x1001766d.c) | exports: SphericalToRectangular (#214)
 * ============================================================================ */
longlong __thiscall SphericalToRectangular(void *this)

{
  undefined4 extraout_ECX;
  longlong lVar1;
  int in_stack_00000014;
  
                    /* 0x1766d  214  SphericalToRectangular */
  if (in_stack_00000014 == 0) {
    FUN_1002a9d8(this);
    FUN_1002a9e2();
    lVar1 = __ftol();
  }
  else if (in_stack_00000014 == 1) {
    FUN_1002a9e2();
    lVar1 = __ftol();
  }
  else {
    FUN_1002a9d8(this);
    FUN_1002a9d8(extraout_ECX);
    lVar1 = __ftol();
  }
  return lVar1;
}

/* ============================================================================
 * Srand @ 0x10017766 (file functions/0x10017766.c) | exports: Srand (#215)
 * ============================================================================ */
void __cdecl Srand(undefined4 param_1,ulong param_2)

{
                    /* 0x17766  215  Srand */
  DAT_1003d618 = &DAT_1003cf38;
  FUN_1002a730(param_2);
  RtSrand(DAT_1003d618[0x12a],param_2);
  return;
}

/* ============================================================================
 * StepTwist @ 0x100177a4 (file functions/0x100177a4.c) | exports: StepTwist (#216)
 * ============================================================================ */
longlong __cdecl
StepTwist(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  float fVar1;
  int iVar2;
  float fVar3;
  int *piVar4;
  float10 fVar5;
  longlong lVar6;
  float local_8;
  
                    /* 0x177a4  216  StepTwist */
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  piVar4 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  iVar2 = *piVar4;
  if (*(float *)(iVar2 + 0x70) == 0.0) goto LAB_10017aee;
  fVar1 = (float)*(int *)(*(int *)(iVar2 + 0xe4) * 0x10 + iVar2 + 0xec + param_4 * 4) / 100.0;
  fVar3 = (float)*(int *)(*(int *)(iVar2 + 0xe4) * 0x10 + iVar2 + 0xec + param_5 * 4) / 100.0;
  fVar5 = FUN_1001c460(*(float *)(iVar2 + 0x70),1,*(float *)(iVar2 + 200),(float *)(iVar2 + 0x6c),
                       (float)param_3 / 1000.0,*(float *)(iVar2 + 0xd4));
  local_8 = (float)fVar5;
  if (fVar3 < 180.0) {
    if ((fVar1 <= 0.0) || (fVar1 + local_8 <= fVar3)) {
      if ((fVar1 < 0.0) && (fVar3 < -fVar1 - local_8)) {
        local_8 = -(fVar3 + fVar1);
        *(undefined4 *)(iVar2 + 0x6c) = 0;
      }
    }
    else {
      local_8 = fVar3 - fVar1;
      *(undefined4 *)(iVar2 + 0x6c) = 0;
    }
  }
  *(float *)(iVar2 + 0x70) = *(float *)(iVar2 + 0x70) - local_8;
  if ((local_8 == 0.0) && (*(float *)(iVar2 + 0x6c) == 0.0)) {
    if (*(float *)(iVar2 + 0x70) <= 0.0) {
      fVar1 = -*(float *)(iVar2 + 0x70);
    }
    else {
      fVar1 = *(float *)(iVar2 + 0x70);
    }
    if (10.0 <= fVar1) goto LAB_100179f2;
  }
  else {
LAB_100179f2:
    if (*(float *)(iVar2 + 0x70) <= 0.0) {
      fVar1 = -*(float *)(iVar2 + 0x70);
    }
    else {
      fVar1 = *(float *)(iVar2 + 0x70);
    }
    if (1.0 <= fVar1) goto LAB_10017aee;
    if (local_8 <= 0.0) {
      local_8 = -local_8;
    }
    if (0.5 < local_8) goto LAB_10017aee;
  }
  *(undefined4 *)(iVar2 + 0x6c) = 0;
  *(undefined4 *)(iVar2 + 0x70) = 0;
LAB_10017aee:
  lVar6 = __ftol();
  return lVar6;
}

/* ============================================================================
 * TurnOffTextures @ 0x10017b06 (file functions/0x10017b06.c) | exports: TurnOffTextures (#219)
 * ============================================================================ */
void TurnOffTextures(void)

{
                    /* 0x17b06  219  TurnOffTextures */
  DAT_10037048 = 0;
  return;
}

/* ============================================================================
 * UpdateFrameCycle @ 0x10017b20 (file functions/0x10017b20.c) | exports: UpdateFrameCycle (#223)
 * ============================================================================ */
ulonglong __cdecl UpdateFrameCycle(undefined4 param_1,undefined4 param_2,int param_3)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  longlong lVar4;
  ulonglong uVar5;
  int local_14;
  int local_10;
  
                    /* 0x17b20  223  UpdateFrameCycle */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar3 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar2 = *piVar3;
  if ((*(float *)(iVar2 + 0xb4) != 0.0) && (*(int *)(iVar2 + 0x98) != 0)) {
    fVar1 = *(float *)(iVar2 + 0xb4);
    if (*(float *)(iVar2 + 0xbc) < 0.0) {
      lVar4 = __ftol();
      local_10 = (int)lVar4;
    }
    else {
      lVar4 = __ftol();
      local_10 = (int)lVar4;
    }
    if (*(float *)(iVar2 + 0xbc) + fVar1 * ((float)param_3 / 1000.0) < 0.0) {
      uVar5 = __ftol();
    }
    else {
      uVar5 = __ftol();
    }
    local_14 = (int)uVar5;
    if (local_14 - local_10 == 0) {
      return uVar5 & 0xffffffff00000000;
    }
    *(float *)(iVar2 + 0xbc) = *(float *)(iVar2 + 0xbc) + (float)(local_14 - local_10);
    while (lVar4 = __ftol(), *(int *)(*(int *)(iVar2 + 0x9c) + 8) <= (int)lVar4) {
      *(float *)(iVar2 + 0xbc) =
           *(float *)(iVar2 + 0xbc) - (float)*(int *)(*(int *)(iVar2 + 0x9c) + 8);
    }
    while (lVar4 = __ftol(), (int)lVar4 < 0) {
      *(float *)(iVar2 + 0xbc) =
           (float)*(int *)(*(int *)(iVar2 + 0x9c) + 8) + *(float *)(iVar2 + 0xbc);
    }
    *(uint *)(iVar2 + 0x54) = *(uint *)(iVar2 + 0x54) | 8;
    lVar4 = __ftol();
    FUN_10006085(*(int *)(iVar2 + 0x98),*(int *)(iVar2 + 0x9c),(int)lVar4);
  }
  uVar5 = __ftol();
  return uVar5;
}

/* ============================================================================
 * UpdateFrameTerm @ 0x10017d88 (file functions/0x10017d88.c) | exports: UpdateFrameTerm (#224)
 * ============================================================================ */
ulonglong __cdecl UpdateFrameTerm(undefined4 param_1,undefined4 param_2,int param_3)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  longlong lVar4;
  ulonglong uVar5;
  int local_14;
  int local_10;
  
                    /* 0x17d88  224  UpdateFrameTerm */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar3 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar2 = *piVar3;
  if (((*(int *)(iVar2 + 0x9c) != 0) && (*(float *)(iVar2 + 0xb4) != 0.0)) &&
     (*(int *)(iVar2 + 0x98) != 0)) {
    fVar1 = *(float *)(iVar2 + 0xb4);
    if (*(float *)(iVar2 + 0xbc) < 0.0) {
      lVar4 = __ftol();
      local_10 = (int)lVar4;
    }
    else {
      lVar4 = __ftol();
      local_10 = (int)lVar4;
    }
    if (*(float *)(iVar2 + 0xbc) + fVar1 * ((float)param_3 / 1000.0) < 0.0) {
      uVar5 = __ftol();
    }
    else {
      uVar5 = __ftol();
    }
    local_14 = (int)uVar5;
    if (local_14 - local_10 == 0) {
      return uVar5 & 0xffffffff00000000;
    }
    *(float *)(iVar2 + 0xbc) = *(float *)(iVar2 + 0xbc) + (float)(local_14 - local_10);
    lVar4 = __ftol();
    if ((*(int *)(*(int *)(iVar2 + 0x9c) + 8) <= (int)lVar4) || (lVar4 = __ftol(), (int)lVar4 < 0))
    {
      uVar5 = __ftol();
      return uVar5;
    }
    *(uint *)(iVar2 + 0x54) = *(uint *)(iVar2 + 0x54) | 8;
    lVar4 = __ftol();
    FUN_10006085(*(int *)(iVar2 + 0x98),*(int *)(iVar2 + 0x9c),(int)lVar4);
  }
  uVar5 = __ftol();
  return uVar5;
}

/* ============================================================================
 * UpdateGroundCheck @ 0x10017fbb (file functions/0x10017fbb.c) | exports: UpdateGroundCheck (#225)
 * ============================================================================ */
bool __cdecl UpdateGroundCheck(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
                    /* 0x17fbb  225  UpdateGroundCheck */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar2 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar1 = *piVar2;
  return (*(float *)(iVar1 + 0x58) + *(float *)(iVar1 + 0x84)) - *(float *)(iVar1 + 0x10) <= 0.0;
}

/* ============================================================================
 * UpdateGroundHeight @ 0x1001804c (file functions/0x1001804c.c) | exports: UpdateGroundHeight (#226)
 * ============================================================================ */
void __cdecl UpdateGroundHeight(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  float10 fVar3;
  float local_8;
  
                    /* 0x1804c  226  UpdateGroundHeight */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar2 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar1 = *piVar2;
  if (DAT_1003d618[0x22] == 0) {
    local_8 = 0.0;
  }
  else {
    fVar3 = FUN_1001a012(*(float *)(iVar1 + 0xc),*(float *)(iVar1 + 0x14));
    local_8 = (float)fVar3;
  }
  *(float *)(iVar1 + 0x10) = (local_8 - *(float *)(iVar1 + 0x84)) + *(float *)(iVar1 + 0x10);
  *(float *)(iVar1 + 0x84) = local_8;
  return;
}

/* ============================================================================
 * UpdateOrient @ 0x100180fe (file functions/0x100180fe.c) | exports: UpdateOrient (#228)
 * ============================================================================ */
void __cdecl UpdateOrient(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  
                    /* 0x180fe  228  UpdateOrient */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar3 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar2 = *piVar3;
  puVar1 = (uint *)(iVar2 + 0x54);
  *puVar1 = *puVar1 | 8;
  FUN_1001a290(iVar2,(float)param_3 / 1000.0);
  return;
}

/* ============================================================================
 * UpdatePos @ 0x1001817e (file functions/0x1001817e.c) | exports: UpdatePos (#229)
 * ============================================================================ */
void __cdecl UpdatePos(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
                    /* 0x1817e  229  UpdatePos */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar2 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar1 = *piVar2;
  if (*(float *)(iVar1 + 0x80) != 0.0) {
    *(uint *)(iVar1 + 0x54) = *(uint *)(iVar1 + 0x54) | 8;
  }
  FUN_1001a754(iVar1,(float)param_3 / 1000.0,*(float *)(iVar1 + 0x7c));
  return;
}

/* ============================================================================
 * UpdatePosOrient @ 0x1001821f (file functions/0x1001821f.c) | exports: UpdatePosOrient (#230)
 * ============================================================================ */
void __cdecl UpdatePosOrient(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
                    /* 0x1821f  230  UpdatePosOrient */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar2 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar1 = *piVar2;
  if (*(float *)(iVar1 + 0x80) != 0.0) {
    *(uint *)(iVar1 + 0x54) = *(uint *)(iVar1 + 0x54) | 8;
  }
  FUN_1001a754(iVar1,(float)param_3 / 1000.0,*(float *)(iVar1 + 0x7c));
  FUN_1001a290(iVar1,(float)param_3 / 1000.0);
  return;
}

/* ============================================================================
 * UpdateCollideCheck @ 0x100182d0 (file functions/0x100182d0.c) | exports: UpdateCollideCheck (#222)
 * ============================================================================ */
undefined4 __cdecl
UpdateCollideCheck(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  float10 fVar6;
  float local_20;
  undefined4 local_18;
  int local_14;
  int local_8;
  
                    /* 0x182d0  222  UpdateCollideCheck */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar4 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar2 = *piVar4;
  local_14 = 0;
  DAT_1003d618 = &DAT_1003cf38;
  piVar4 = *(int **)(&DAT_1004026c + param_3 * 4);
  if (param_5 != 0) {
    RtLoad(DAT_1003d3e0,param_5);
    piVar5 = (int *)RtGetResource(DAT_1003d618[0x12a],param_5);
    local_14 = *piVar5;
  }
  fVar1 = (float)DAT_1003d618[0x2d];
  local_20 = 64000.0;
  for (local_8 = 0; local_8 < *piVar4; local_8 = local_8 + 1) {
    iVar3 = piVar4[local_8 + 1];
    if (iVar3 != 0) {
      RtLoad(DAT_1003d618[0x12a],iVar3);
      piVar5 = (int *)RtGetResource(DAT_1003d618[0x12a],iVar3);
      iVar3 = *piVar5;
      if ((iVar3 != iVar2) && (local_14 != iVar3)) {
        fVar6 = FUN_1001ab5c(iVar2,iVar3,(float)param_4 / fVar1);
        if ((fVar6 != (float10)0.0) && ((float)fVar6 < local_20)) {
          local_18 = *(undefined4 *)(iVar3 + 4);
          local_20 = (float)fVar6;
        }
      }
    }
  }
  if (local_20 == 64000.0) {
    local_18 = 0;
  }
  return local_18;
}

/* ============================================================================
 * ObjectMoveForwardUp @ 0x1001849d (file functions/0x1001849d.c) | exports: ObjectMoveForwardUp (#135)
 * ============================================================================ */
void __cdecl ObjectMoveForwardUp(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  float local_1c;
  float local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
                    /* 0x1849d  135  ObjectMoveForwardUp */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar2 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar1 = *piVar2;
  local_1c = *(float *)(iVar1 + 0x30);
  local_18 = *(float *)(iVar1 + 0x34);
  local_14 = *(undefined4 *)(iVar1 + 0x38);
  (*DAT_10041690)(&local_1c);
  FUN_10019133((float)param_3 / 100.0,&local_1c);
  local_18 = local_18 + (float)param_4 / 100.0;
  (*DAT_10041254)(iVar1 + 0xc,&local_1c,&local_10);
  FUN_1001a7ed(iVar1,local_10,local_c,local_8);
  return;
}

/* ============================================================================
 * ObjectMoveUp @ 0x10018581 (file functions/0x10018581.c) | exports: ObjectMoveUp (#136)
 * ============================================================================ */
void __cdecl ObjectMoveUp(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  
                    /* 0x18581  136  ObjectMoveUp */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar1 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  *(float *)(*piVar1 + 0x10) = (float)param_3 / 100.0 + *(float *)(*piVar1 + 0x10);
  return;
}

/* ============================================================================
 * FUN_10018600 @ 0x10018600 (file functions/0x10018600.c)
 * ============================================================================ */
void __cdecl FUN_10018600(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *param_2 - *param_1;
  fVar2 = fVar1;
  if (fVar1 <= 0.0) {
    fVar2 = -fVar1;
  }
  if (fVar2 < 1e-06) {
    FUN_10018f95(fVar1);
  }
  return;
}

/* ============================================================================
 * FUN_100186a9 @ 0x100186a9 (file functions/0x100186a9.c)
 * ============================================================================ */
void __cdecl
FUN_100186a9(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  
  fVar3 = (float10)FUN_10018600(param_2,param_3);
  fVar1 = (float)fVar3;
  fVar3 = (float10)FUN_10018600(param_4,param_5);
  fVar2 = (float)fVar3;
  param_1[2] = ((param_2[2] * fVar2 - param_4[2] * fVar1) + fVar2 * fVar1 * (*param_4 - *param_2)) /
               (fVar2 - fVar1);
  param_1[1] = 0.0;
  *param_1 = param_1[2] / fVar1 + (*param_2 - param_2[1] / fVar1);
  return;
}

/* ============================================================================
 * FUN_10018740 @ 0x10018740 (file functions/0x10018740.c)
 * ============================================================================ */
undefined4 __cdecl
FUN_10018740(float param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
            float param_7,float param_8,float *param_9,float *param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  float10 fVar11;
  float10 fVar12;
  
  fVar1 = param_4 - param_2;
  fVar2 = param_1 - param_3;
  fVar3 = param_3 * param_2 - param_4 * param_1;
  fVar4 = param_6 * fVar2 + param_5 * fVar1 + fVar3;
  fVar5 = param_7 * fVar1 + param_8 * fVar2 + fVar3;
  fVar6 = fVar4;
  if (fVar4 <= 0.0) {
    fVar6 = -fVar4;
  }
  if (0.01 < fVar6) {
    fVar6 = fVar5;
    if (fVar5 <= 0.0) {
      fVar6 = -fVar5;
    }
    if (0.01 < fVar6) {
      fVar11 = FUN_10018f95(fVar5);
      fVar12 = FUN_10018f95(fVar4);
      if (fVar12 == (float10)(float)fVar11) {
        return 0;
      }
    }
  }
  fVar4 = param_8 - param_6;
  fVar5 = param_5 - param_7;
  fVar6 = param_7 * param_6 - param_8 * param_5;
  fVar7 = param_1 * fVar4 + fVar5 * param_2 + fVar6;
  fVar8 = param_4 * fVar5 + fVar6 + param_3 * fVar4;
  fVar9 = fVar7;
  if (fVar7 <= 0.0) {
    fVar9 = -fVar7;
  }
  if (0.01 < fVar9) {
    fVar9 = fVar8;
    if (fVar8 <= 0.0) {
      fVar9 = -fVar8;
    }
    if (0.01 < fVar9) {
      fVar11 = FUN_10018f95(fVar8);
      fVar12 = FUN_10018f95(fVar7);
      if (fVar12 == (float10)(float)fVar11) {
        return 0;
      }
    }
  }
  fVar7 = fVar5 * fVar1 - fVar4 * fVar2;
  fVar8 = fVar7;
  if (fVar7 <= 0.0) {
    fVar8 = -fVar7;
  }
  if (0.01 <= fVar8) {
    *param_9 = (fVar6 * fVar2 - fVar3 * fVar5) / fVar7;
    *param_10 = (fVar3 * fVar4 - fVar6 * fVar1) / fVar7;
    uVar10 = 1;
  }
  else {
    uVar10 = 2;
  }
  return uVar10;
}

/* ============================================================================
 * FUN_10018a72 @ 0x10018a72 (file functions/0x10018a72.c)
 * ============================================================================ */
undefined4 __cdecl
FUN_10018a72(float param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
            float param_7,float param_8,float *param_9,float *param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float10 fVar7;
  float local_40;
  float local_38;
  float local_14;
  float local_10;
  
  fVar1 = param_3 - param_1;
  fVar2 = param_5 - param_7;
  fVar7 = FUN_10018f95(fVar1);
  if (fVar7 == (float10)-1.0) {
    local_10 = param_3;
    local_38 = param_1;
  }
  else {
    local_38 = param_3;
    local_10 = param_1;
  }
  fVar7 = FUN_10018f95(fVar2);
  if (fVar7 == (float10)1.0) {
    if ((local_38 < param_7) || (param_5 < local_10)) {
      return 0;
    }
  }
  else if ((local_38 < param_5) || (param_7 < local_10)) {
    return 0;
  }
  fVar3 = param_4 - param_2;
  fVar4 = param_6 - param_8;
  fVar7 = FUN_10018f95(fVar3);
  if (fVar7 == (float10)-1.0) {
    local_14 = param_4;
    local_40 = param_2;
  }
  else {
    local_40 = param_4;
    local_14 = param_2;
  }
  fVar7 = FUN_10018f95(fVar4);
  if (fVar7 == (float10)1.0) {
    if ((local_40 < param_8) || (param_6 < local_14)) {
      return 0;
    }
  }
  else if ((local_40 < param_6) || (param_8 < local_14)) {
    return 0;
  }
  fVar5 = (param_1 - param_5) * fVar4 - (param_2 - param_6) * fVar2;
  fVar2 = fVar3 * fVar2 - fVar4 * fVar1;
  fVar7 = FUN_10018f95(fVar2);
  if (fVar7 == (float10)1.0) {
    if (fVar5 < 0.01) {
      return 0;
    }
    if (fVar5 - fVar2 <= 0.0) {
      fVar4 = -(fVar5 - fVar2);
    }
    else {
      fVar4 = fVar5 - fVar2;
    }
    if ((0.01 < fVar4) && (fVar2 < fVar5)) {
      return 0;
    }
  }
  else {
    if (0.01 < fVar5) {
      return 0;
    }
    if (fVar5 - fVar2 <= 0.0) {
      fVar4 = -(fVar5 - fVar2);
    }
    else {
      fVar4 = fVar5 - fVar2;
    }
    if ((0.01 < fVar4) && (fVar5 < fVar2)) {
      return 0;
    }
  }
  fVar4 = (param_2 - param_6) * fVar1 - (param_1 - param_5) * fVar3;
  fVar7 = FUN_10018f95(fVar2);
  if (fVar7 == (float10)1.0) {
    if (0.01 <= fVar4) {
      if (fVar4 - fVar2 <= 0.0) {
        fVar6 = -(fVar4 - fVar2);
      }
      else {
        fVar6 = fVar4 - fVar2;
      }
      if ((fVar6 <= 0.01) || (fVar4 <= fVar2)) goto LAB_10018eb3;
    }
    return 0;
  }
  if (fVar4 <= 0.01) {
    if (fVar4 - fVar2 <= 0.0) {
      fVar6 = -(fVar4 - fVar2);
    }
    else {
      fVar6 = fVar4 - fVar2;
    }
    if ((fVar6 <= 0.01) || (fVar2 <= fVar4)) {
LAB_10018eb3:
      if (fVar2 == 0.0) {
        return 2;
      }
      *param_9 = (fVar5 * fVar1) / fVar2 + param_1;
      *param_10 = (fVar5 * fVar3) / fVar2 + param_2;
      return 1;
    }
  }
  return 0;
}

/* ============================================================================
 * FUN_10018f08 @ 0x10018f08 (file functions/0x10018f08.c)
 * ============================================================================ */
void __cdecl
FUN_10018f08(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  return;
}

/* ============================================================================
 * FUN_10018f32 @ 0x10018f32 (file functions/0x10018f32.c)
 * ============================================================================ */
float10 __cdecl FUN_10018f32(float *param_1,float *param_2)

{
  return (float10)*param_2 * (float10)*param_1 +
         (float10)param_2[2] * (float10)param_1[2] + (float10)0.0 * (float10)0.0;
}

/* ============================================================================
 * FUN_10018f95 @ 0x10018f95 (file functions/0x10018f95.c)
 * ============================================================================ */
float10 __cdecl FUN_10018f95(float param_1)

{
  float10 fVar1;
  
  if (param_1 < 0.0) {
    fVar1 = (float10)-1.0;
  }
  else {
    fVar1 = (float10)1.0;
  }
  return fVar1;
}

/* ============================================================================
 * FUN_10018fcf @ 0x10018fcf (file functions/0x10018fcf.c)
 * ============================================================================ */
int __cdecl FUN_10018fcf(int param_1)

{
  if (param_1 < 1) {
    param_1 = -param_1;
  }
  return param_1;
}

/* ============================================================================
 * FUN_10018ffb @ 0x10018ffb (file functions/0x10018ffb.c)
 * ============================================================================ */
void __fastcall FUN_10018ffb(undefined4 param_1)

{
  FUN_1002a7fa(param_1);
  return;
}

/* ============================================================================
 * FUN_10019040 @ 0x10019040 (file functions/0x10019040.c)
 * ============================================================================ */
void __cdecl FUN_10019040(undefined4 *param_1)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = *param_1;
  local_8 = param_1[2];
  local_c = 0;
  FUN_1002a7fa(&local_10);
  return;
}

/* ============================================================================
 * FUN_10019095 @ 0x10019095 (file functions/0x10019095.c)
 * ============================================================================ */
void __fastcall FUN_10019095(undefined4 param_1)

{
  FUN_10018ffb(param_1);
  return;
}

/* ============================================================================
 * FUN_100190e4 @ 0x100190e4 (file functions/0x100190e4.c)
 * ============================================================================ */
void __cdecl FUN_100190e4(float *param_1,float *param_2)

{
  float local_10;
  float local_c;
  float local_8;
  
  local_10 = *param_1 - *param_2;
  local_c = param_1[1] - param_2[1];
  local_8 = param_1[2] - param_2[2];
  FUN_10019040(&local_10);
  return;
}

/* ============================================================================
 * FUN_10019133 @ 0x10019133 (file functions/0x10019133.c)
 * ============================================================================ */
void __cdecl FUN_10019133(float param_1,float *param_2)

{
  *param_2 = *param_2 * param_1;
  param_2[1] = param_2[1] * param_1;
  param_2[2] = param_2[2] * param_1;
  return;
}

/* ============================================================================
 * FUN_1001916e @ 0x1001916e (file functions/0x1001916e.c)
 * ============================================================================ */
undefined4 __cdecl FUN_1001916e(float *param_1,float *param_2,float *param_3,float *param_4)

{
  undefined4 uVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  float local_c;
  float local_8;
  
  if ((((*param_3 <= *param_1) || (*param_4 <= *param_1)) || (*param_3 <= *param_2)) ||
     (*param_4 <= *param_2)) {
    if (((*param_1 <= *param_3) || (*param_1 <= *param_4)) ||
       ((*param_2 <= *param_3 || (*param_2 <= *param_4)))) {
      if (((param_3[2] <= param_1[2]) || (param_4[2] <= param_1[2])) ||
         ((param_3[2] <= param_2[2] || (param_4[2] <= param_2[2])))) {
        if ((((param_1[2] <= param_3[2]) || (param_1[2] <= param_4[2])) ||
            (param_2[2] <= param_3[2])) || (param_2[2] <= param_4[2])) {
          fVar3 = (float10)FUN_10018600(param_1,param_2);
          fVar4 = (float10)FUN_10018600(param_3,param_4);
          if (fVar4 == (float10)(float)fVar3) {
            uVar1 = 0;
          }
          else {
            iVar2 = FUN_10018740(*param_1,param_1[2],*param_2,param_2[2],*param_3,param_3[2],
                                 *param_4,param_4[2],&local_8,&local_c);
            if (iVar2 == 0) {
              uVar1 = 0;
            }
            else {
              uVar1 = 1;
            }
          }
        }
        else {
          uVar1 = 0;
        }
      }
      else {
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

/* ============================================================================
 * AddGround @ 0x100193a0 (file functions/0x100193a0.c) | exports: AddGround (#1)
 * ============================================================================ */
void __cdecl AddGround(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
                    /* 0x193a0  1  AddGround */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar2 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar1 = *piVar2;
  if (DAT_10037ae4 != (undefined4 *)0x0) {
    FUN_10019846((int)DAT_10037ae4);
  }
  DAT_10037ae4 = FUN_100198ff((int *)(iVar1 + 4));
  puVar3 = FUN_10005df2((float)param_3 / 100.0,(float)param_4 / 100.0,(float)param_5 / 100.0);
  DAT_1003d618[0x22] = puVar3;
  FUN_10005f86((undefined4 *)DAT_1003d618[0x22]);
  return;
}

/* ============================================================================
 * RemoveGround @ 0x10019491 (file functions/0x10019491.c) | exports: RemoveGround (#157)
 * ============================================================================ */
void RemoveGround(void)

{
                    /* 0x19491  157  RemoveGround */
  DAT_1003d618 = &DAT_1003cf38;
  FUN_10005f49(DAT_1003cfc0);
  FUN_10019846(DAT_10037ae4);
  DAT_10037ae4 = 0;
  DAT_1003d618[0x22] = 0;
  return;
}

/* ============================================================================
 * FUN_100194e6 @ 0x100194e6 (file functions/0x100194e6.c)
 * ============================================================================ */
void __cdecl FUN_100194e6(int param_1)

{
  uint local_8;
  
  if (param_1 != 0) {
    for (local_8 = 0; local_8 < 4; local_8 = local_8 + 1) {
      FUN_100194e6(*(int *)(param_1 + 0x44 + local_8 * 4));
    }
    winfree(param_1);
  }
  return;
}

/* ============================================================================
 * FUN_10019542 @ 0x10019542 (file functions/0x10019542.c)
 * ============================================================================ */
undefined4 * __cdecl FUN_10019542(undefined4 *param_1,int param_2)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *extraout_ECX;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  float10 fVar10;
  int *local_3c;
  undefined4 *local_38;
  int local_34;
  undefined4 *local_30;
  undefined4 *local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  uint local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_3c = (int *)*param_1;
  local_38 = (undefined4 *)winmalloc(0x68,0);
  for (local_30 = (undefined4 *)0x0; (int)local_30 < 4; local_30 = (undefined4 *)((int)local_30 + 1)
      ) {
    local_34 = *local_3c;
    local_3c = local_3c + 1;
    local_38[(int)local_30] = (local_34 * 3 + -3) * 4 + *(int *)(param_2 + 4);
  }
  pfVar1 = (float *)*local_38;
  pfVar2 = (float *)local_38[2];
  local_2c = (undefined4 *)(*pfVar2 - *pfVar1);
  local_28 = pfVar2[1] - pfVar1[1];
  local_24 = pfVar2[2] - pfVar1[2];
  local_38[4] = 0;
  local_38[8] = 0;
  local_38[5] = 0;
  local_38[9] = local_24;
  local_38[6] = local_2c;
  local_38[10] = local_24;
  local_38[7] = local_2c;
  local_38[0xb] = 0;
  puVar4 = local_2c;
  for (local_30 = (undefined4 *)0x0; (int)local_30 < 4; local_30 = (undefined4 *)((int)local_30 + 1)
      ) {
    local_38[(int)local_30 + 0x11] = 0;
    puVar4 = local_38;
  }
  if (*local_3c == 0x3d) {
    local_14 = local_3c[1];
    piVar7 = local_3c + 2;
    piVar8 = local_3c + 3;
    local_3c = piVar7;
    FUN_100039cf((char *)piVar8,*piVar7);
    local_3c = (int *)((int)local_3c + ((local_14 & 0xfffffffc) - 4));
    puVar4 = extraout_ECX;
  }
  if (*local_3c == 0x2e) {
    local_14 = local_3c[1];
    uVar5 = 0xffffffff;
    piVar7 = local_3c + 2;
    do {
      piVar8 = piVar7;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      piVar8 = (int *)((int)piVar7 + 1);
      iVar3 = *piVar7;
      piVar7 = piVar8;
    } while ((char)iVar3 != '\0');
    uVar5 = ~uVar5;
    puVar4 = (undefined4 *)((int)piVar8 - uVar5);
    puVar9 = local_38 + 0xd;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *puVar9 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar9 = puVar9 + 1;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined1 *)puVar9 = *(undefined1 *)puVar4;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
      puVar9 = (undefined4 *)((int)puVar9 + 1);
    }
    local_3c = local_3c + 2 + local_14;
    puVar4 = (undefined4 *)0x0;
  }
  for (local_30 = (undefined4 *)0x0; (int)local_30 < 4; local_30 = (undefined4 *)((int)local_30 + 1)
      ) {
    if (*local_3c == 0x23) {
      local_3c = local_3c + 1;
      puVar4 = FUN_10019542(&local_3c,param_2);
      local_38[(int)local_30 + 0x11] = puVar4;
      puVar4 = local_30;
    }
    else {
      local_38[(int)local_30 + 0x11] = 0;
      puVar4 = local_38;
      local_3c = local_3c + 1;
    }
  }
  pfVar1 = (float *)local_38[1];
  pfVar2 = (float *)*local_38;
  local_10 = *pfVar2 - *pfVar1;
  local_c = pfVar2[1] - pfVar1[1];
  local_8 = pfVar2[2] - pfVar1[2];
  fVar10 = (float10)FUN_10018ffb(puVar4);
  local_38[0x19] = (float)fVar10;
  pfVar1 = (float *)local_38[1];
  pfVar2 = (float *)local_38[2];
  local_20 = *pfVar2 - *pfVar1;
  local_1c = pfVar2[1] - pfVar1[1];
  local_18 = pfVar2[2] - pfVar1[2];
  (*DAT_10041690)(&local_10);
  (*DAT_10041690)(&local_20);
  local_38[0x15] = local_c * local_18 - local_1c * local_8;
  local_38[0x16] = local_8 * local_20 - local_18 * local_10;
  local_38[0x17] = local_1c * local_10 - local_c * local_20;
  *param_1 = local_3c;
  return local_38;
}

/* ============================================================================
 * FUN_10019846 @ 0x10019846 (file functions/0x10019846.c)
 * ============================================================================ */
void __cdecl FUN_10019846(int param_1)

{
  int local_c;
  int local_8;
  
  for (local_8 = 0; local_8 < *(int *)(param_1 + 0x20); local_8 = local_8 + 1) {
    for (local_c = 0; local_c < *(int *)(param_1 + 0x24); local_c = local_c + 1) {
      FUN_100194e6(*(int *)(*(int *)(param_1 + 0x28 +
                                    (*(int *)(param_1 + 0x24) * local_8 + local_c) * 4) + 8));
      winfree(*(undefined4 *)
               (*(int *)(param_1 + 0x28 + (*(int *)(param_1 + 0x24) * local_8 + local_c) * 4) + 4));
      winfree(*(undefined4 *)(param_1 + 0x28 + (*(int *)(param_1 + 0x24) * local_8 + local_c) * 4));
    }
  }
  winfree(param_1);
  return;
}

/* ============================================================================
 * FUN_100198ff @ 0x100198ff (file functions/0x100198ff.c)
 * ============================================================================ */
undefined4 * __cdecl FUN_100198ff(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  float *local_5c;
  float local_58;
  float local_54;
  float local_50;
  int local_4c;
  undefined4 *local_48;
  float local_44;
  float local_40;
  float local_3c;
  int local_38;
  float local_34;
  int local_30;
  float local_2c;
  int local_28;
  int local_24;
  float local_20;
  int local_1c;
  float local_18;
  float local_14;
  float local_10;
  int local_c;
  uint local_8;
  
  local_1c = *param_1;
  local_4c = param_1[1];
  local_c = param_1[2];
  local_48 = (undefined4 *)winmalloc(local_4c * local_1c * 4 + 0x28,0);
  local_48[8] = local_1c;
  local_48[9] = local_4c;
  local_48[4] = (float)(int)local_48[8] * (float)-local_c;
  local_48[5] = (float)(int)local_48[8] * (float)local_c;
  local_48[6] = (float)(int)local_48[9] * (float)-local_c;
  local_48[7] = (float)(int)local_48[9] * (float)local_c;
  piVar6 = param_1 + 3;
  if (param_1[3] == 0x3d) {
    local_8 = param_1[4];
    FUN_100039cf((char *)(param_1 + 6),param_1[5]);
    piVar6 = (int *)((int)(param_1 + 5) + ((local_8 & 0xfffffffc) - 4));
  }
  param_1 = piVar6;
  if (*param_1 == 0x2e) {
    local_8 = param_1[1];
    uVar4 = 0xffffffff;
    piVar6 = param_1 + 2;
    do {
      piVar7 = piVar6;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      piVar7 = (int *)((int)piVar6 + 1);
      iVar1 = *piVar6;
      piVar6 = piVar7;
    } while ((char)iVar1 != '\0');
    uVar4 = ~uVar4;
    puVar3 = (undefined4 *)((int)piVar7 - uVar4);
    puVar8 = local_48;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *puVar8 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar8 = puVar8 + 1;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined1 *)puVar8 = *(undefined1 *)puVar3;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
      puVar8 = (undefined4 *)((int)puVar8 + 1);
    }
    param_1 = param_1 + 2 + local_8;
  }
  FUN_10018f08(&local_18,local_48[4],0,local_48[6]);
  FUN_10018f08(&local_44,(float)(local_c * 2),0,0);
  FUN_10018f08(&local_58,0,0,(float)(local_c * 2));
  for (local_28 = 0; local_28 < (int)local_48[8]; local_28 = local_28 + 1) {
    for (local_30 = 0; local_30 < (int)local_48[9]; local_30 = local_30 + 1) {
      uVar2 = winmalloc(0xc,0);
      local_48[local_48[9] * local_28 + local_30 + 10] = uVar2;
      local_24 = *param_1;
      local_5c = (float *)(param_1 + 1);
      *(int *)local_48[local_48[9] * local_28 + local_30 + 10] = local_24;
      uVar2 = winmalloc(local_24 * 0xc,0);
      *(undefined4 *)(local_48[local_48[9] * local_28 + local_30 + 10] + 4) = uVar2;
      for (local_38 = 0; local_38 < local_24; local_38 = local_38 + 1) {
        local_20 = *local_5c;
        local_2c = local_5c[1];
        local_34 = local_5c[2];
        local_5c = local_5c + 3;
        *(float *)(*(int *)(local_48[local_48[9] * local_28 + local_30 + 10] + 4) + local_38 * 0xc)
             = (float)(local_c / 2) + local_18 + local_20;
        *(float *)(*(int *)(local_48[local_48[9] * local_28 + local_30 + 10] + 4) + 4 +
                  local_38 * 0xc) = local_2c;
        *(float *)(*(int *)(local_48[local_48[9] * local_28 + local_30 + 10] + 4) + 8 +
                  local_38 * 0xc) = (float)(local_c / 2) + local_10 + local_34;
      }
      if (*local_5c == 4.90454e-44) {
        local_5c = local_5c + 1;
        puVar3 = FUN_10019542(&local_5c,local_48[local_48[9] * local_28 + local_30 + 10]);
        *(undefined4 **)(local_48[local_48[9] * local_28 + local_30 + 10] + 8) = puVar3;
      }
      else {
        *(undefined4 *)(local_48[local_48[9] * local_28 + local_30 + 10] + 8) = 0;
        local_5c = local_5c + 1;
      }
      local_18 = local_18 + local_58;
      local_14 = local_14 + local_54;
      local_10 = local_10 + local_50;
    }
    local_18 = local_18 + local_44;
    local_14 = local_14 + local_40;
    local_10 = (float)local_48[6] + local_3c;
  }
  return local_48;
}

/* ============================================================================
 * FUN_10019d12 @ 0x10019d12 (file functions/0x10019d12.c)
 * ============================================================================ */
undefined4 __cdecl FUN_10019d12(float param_1,float param_2,int *param_3)

{
  undefined4 uVar1;
  
  if (*(float *)*param_3 <= param_1) {
    if (param_1 <= *(float *)param_3[2]) {
      if (*(float *)(*param_3 + 4) <= param_2) {
        if (param_2 <= *(float *)(param_3[2] + 4)) {
          uVar1 = 1;
        }
        else {
          uVar1 = 0;
        }
      }
      else {
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

/* ============================================================================
 * FUN_10019d9b @ 0x10019d9b (file functions/0x10019d9b.c)
 * ============================================================================ */
undefined4 __cdecl FUN_10019d9b(float param_1,float param_2,int *param_3)

{
  undefined4 uVar1;
  
  if (param_1 < *(float *)param_3[2]) {
    if (param_2 < *(float *)(*param_3 + 8)) {
      if (*(float *)*param_3 <= param_1) {
        if (*(float *)(param_3[2] + 8) <= param_2) {
          uVar1 = 1;
        }
        else {
          uVar1 = 0;
        }
      }
      else {
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

/* ============================================================================
 * FUN_10019e24 @ 0x10019e24 (file functions/0x10019e24.c)
 * ============================================================================ */
int __cdecl FUN_10019e24(float param_1,float param_2,int param_3)

{
  int iVar1;
  int local_c;
  
  local_c = 0;
  while( true ) {
    if (3 < local_c) {
      return param_3;
    }
    if ((*(int *)(param_3 + 0x44 + local_c * 4) != 0) &&
       (iVar1 = FUN_10019d9b(param_1,param_2,*(int **)(param_3 + 0x44 + local_c * 4)), iVar1 != 0))
    break;
    local_c = local_c + 1;
  }
  iVar1 = FUN_10019e24(param_1,param_2,*(int *)(param_3 + 0x44 + local_c * 4));
  return iVar1;
}

/* ============================================================================
 * FUN_10019eb2 @ 0x10019eb2 (file functions/0x10019eb2.c)
 * ============================================================================ */
int __cdecl FUN_10019eb2(float param_1,float param_2)

{
  int iVar1;
  int local_10;
  int local_c;
  int local_8;
  
  local_10 = 0;
  if ((((param_1 <= *(float *)(DAT_10037ae4 + 0x10)) || (*(float *)(DAT_10037ae4 + 0x14) <= param_1)
       ) || (param_2 <= *(float *)(DAT_10037ae4 + 0x18))) ||
     (*(float *)(DAT_10037ae4 + 0x1c) <= param_2)) {
    iVar1 = DAT_10037ae4;
  }
  else {
    for (local_8 = 0; local_8 < *(int *)(DAT_10037ae4 + 0x20); local_8 = local_8 + 1) {
      for (local_c = 0; local_c < *(int *)(DAT_10037ae4 + 0x24); local_c = local_c + 1) {
        iVar1 = FUN_10019d9b(param_1,param_2,
                             *(int **)(*(int *)(DAT_10037ae4 + 0x28 +
                                               (*(int *)(DAT_10037ae4 + 0x24) * local_8 + local_c) *
                                               4) + 8));
        if (iVar1 != 0) {
          local_10 = FUN_10019e24(param_1,param_2,
                                  *(int *)(*(int *)(DAT_10037ae4 + 0x28 +
                                                   (*(int *)(DAT_10037ae4 + 0x24) * local_8 +
                                                   local_c) * 4) + 8));
          local_8 = *(int *)(DAT_10037ae4 + 0x20);
          local_c = *(int *)(DAT_10037ae4 + 0x24);
        }
      }
    }
    if (local_10 == 0) {
      iVar1 = DAT_10037ae4;
    }
    else {
      iVar1 = local_10 + 0x34;
    }
  }
  return iVar1;
}

/* ============================================================================
 * FUN_1001a012 @ 0x1001a012 (file functions/0x1001a012.c)
 * ============================================================================ */
float10 __cdecl FUN_1001a012(float param_1,float param_2)

{
  float fVar1;
  int iVar2;
  float10 fVar3;
  double dVar4;
  int *local_24;
  int local_20;
  int local_1c;
  float local_8;
  
  local_24 = (int *)0x0;
  if ((((param_1 <= *(float *)(DAT_10037ae4 + 0x10)) || (*(float *)(DAT_10037ae4 + 0x14) <= param_1)
       ) || (param_2 <= *(float *)(DAT_10037ae4 + 0x18))) ||
     (*(float *)(DAT_10037ae4 + 0x1c) <= param_2)) {
    fVar3 = (float10)0.0;
  }
  else {
    for (local_1c = 0; local_1c < *(int *)(DAT_10037ae4 + 0x20); local_1c = local_1c + 1) {
      for (local_20 = 0; local_20 < *(int *)(DAT_10037ae4 + 0x24); local_20 = local_20 + 1) {
        iVar2 = FUN_10019d9b(param_1,param_2,
                             *(int **)(*(int *)(DAT_10037ae4 + 0x28 +
                                               (*(int *)(DAT_10037ae4 + 0x24) * local_1c + local_20)
                                               * 4) + 8));
        if (iVar2 != 0) {
          local_24 = (int *)FUN_10019e24(param_1,param_2,
                                         *(int *)(*(int *)(DAT_10037ae4 + 0x28 +
                                                          (*(int *)(DAT_10037ae4 + 0x24) * local_1c
                                                          + local_20) * 4) + 8));
          local_1c = *(int *)(DAT_10037ae4 + 0x20);
          local_20 = *(int *)(DAT_10037ae4 + 0x24);
        }
      }
    }
    if (local_24 == (int *)0x0) {
      fVar3 = (float10)0.0;
    }
    else {
      if (*(float *)local_24[2] - *(float *)*local_24 <= 0.0) {
        local_8 = -(*(float *)local_24[2] - *(float *)*local_24);
      }
      else {
        local_8 = *(float *)local_24[2] - *(float *)*local_24;
      }
      dVar4 = _floor((double)(param_1 / local_8));
      fVar1 = (param_1 - (float)dVar4 * local_8) / local_8;
      dVar4 = _floor((double)(param_2 / local_8));
      local_8 = (param_2 - (float)dVar4 * local_8) / local_8;
      fVar3 = (float10)*(float *)(local_24[1] + 4) * (float10)local_8 * (float10)fVar1 +
              (float10)((1.0 - fVar1) * *(float *)(*local_24 + 4) * local_8 +
                       (1.0 - fVar1) * (1.0 - local_8) * *(float *)(local_24[3] + 4) +
                       (1.0 - local_8) * *(float *)(local_24[2] + 4) * fVar1 + 0.0);
    }
  }
  return fVar3;
}

/* ============================================================================
 * FUN_1001a290 @ 0x1001a290 (file functions/0x1001a290.c)
 * ============================================================================ */
void __cdecl FUN_1001a290(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  
  if (*(float *)(param_1 + 0x74) == 0.0) goto LAB_1001a43b;
  fVar3 = FUN_1001c460(*(float *)(param_1 + 0x74),(uint)(0.0 < *(float *)(param_1 + 0x78)),
                       *(float *)(param_1 + 200),(float *)(param_1 + 100),param_2,
                       *(float *)(param_1 + 0xd4));
  fVar1 = (float)fVar3;
  *(float *)(param_1 + 0x74) = (float)((float10)*(float *)(param_1 + 0x74) - fVar3);
  if (((fVar1 < 0.0) || (0.0 < *(float *)(param_1 + 0x74))) &&
     ((0.0 < fVar1 || (*(float *)(param_1 + 0x74) < 0.0)))) {
    if (*(float *)(param_1 + 0x74) <= 0.0) {
      fVar2 = -*(float *)(param_1 + 0x74);
    }
    else {
      fVar2 = *(float *)(param_1 + 0x74);
    }
    if (0.5 <= fVar2) goto LAB_1001a43b;
    if (fVar1 <= 0.0) {
      fVar1 = -fVar1;
    }
    if (0.1 < fVar1) goto LAB_1001a43b;
  }
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
LAB_1001a43b:
  FUN_100050d0(param_1,*(float *)(param_1 + 0x68) * param_2,*(float *)(param_1 + 0x60) * param_2,
               *(float *)(param_1 + 100) * param_2);
  if (*(int *)(param_1 + 0x98) != 0) {
    FUN_10004e10(param_1);
  }
  return;
}

/* ============================================================================
 * FUN_1001a49a @ 0x1001a49a (file functions/0x1001a49a.c)
 * ============================================================================ */
void __cdecl FUN_1001a49a(int param_1,float param_2,float param_3,float param_4)

{
  *(undefined4 *)(param_1 + 0x3c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0x3f800000;
  FUN_100050d0(param_1,param_2,param_3,param_4);
  return;
}

/* ============================================================================
 * FUN_1001a51c @ 0x1001a51c (file functions/0x1001a51c.c)
 * ============================================================================ */
void __cdecl FUN_1001a51c(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 100) = param_2;
  return;
}

/* ============================================================================
 * FUN_1001a535 @ 0x1001a535 (file functions/0x1001a535.c)
 * ============================================================================ */
void __cdecl FUN_1001a535(int param_1,float param_2)

{
  *(float *)(param_1 + 100) = *(float *)(param_1 + 100) + param_2;
  return;
}

/* ============================================================================
 * FUN_1001a554 @ 0x1001a554 (file functions/0x1001a554.c)
 * ============================================================================ */
void __cdecl FUN_1001a554(int param_1,float param_2)

{
  FUN_100050d0(param_1,0.0,0.0,param_2);
  return;
}

/* ============================================================================
 * FUN_1001a578 @ 0x1001a578 (file functions/0x1001a578.c)
 * ============================================================================ */
void __cdecl FUN_1001a578(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x68) = param_2;
  return;
}

/* ============================================================================
 * FUN_1001a591 @ 0x1001a591 (file functions/0x1001a591.c)
 * ============================================================================ */
void __cdecl FUN_1001a591(int param_1,float param_2)

{
  *(float *)(param_1 + 0x68) = *(float *)(param_1 + 0x68) + param_2;
  return;
}

/* ============================================================================
 * FUN_1001a5b0 @ 0x1001a5b0 (file functions/0x1001a5b0.c)
 * ============================================================================ */
void __cdecl FUN_1001a5b0(int param_1,float param_2)

{
  FUN_100050d0(param_1,param_2,0.0,0.0);
  return;
}

/* ============================================================================
 * FUN_1001a5d4 @ 0x1001a5d4 (file functions/0x1001a5d4.c)
 * ============================================================================ */
void __cdecl FUN_1001a5d4(int param_1,float param_2)

{
  FUN_1000533a(param_1,param_2,0.0,0.0);
  return;
}

/* ============================================================================
 * FUN_1001a5f8 @ 0x1001a5f8 (file functions/0x1001a5f8.c)
 * ============================================================================ */
void __cdecl FUN_1001a5f8(int param_1,float param_2)

{
  FUN_1000533a(param_1,0.0,param_2,0.0);
  return;
}

/* ============================================================================
 * FUN_1001a61c @ 0x1001a61c (file functions/0x1001a61c.c)
 * ============================================================================ */
void __cdecl FUN_1001a61c(int param_1,float param_2)

{
  FUN_1000533a(param_1,0.0,0.0,param_2);
  return;
}

/* ============================================================================
 * FUN_1001a640 @ 0x1001a640 (file functions/0x1001a640.c)
 * ============================================================================ */
void __cdecl FUN_1001a640(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x60) = param_2;
  return;
}

/* ============================================================================
 * FUN_1001a659 @ 0x1001a659 (file functions/0x1001a659.c)
 * ============================================================================ */
void __cdecl FUN_1001a659(int param_1,float param_2)

{
  *(float *)(param_1 + 0x60) = *(float *)(param_1 + 0x60) + param_2;
  return;
}

/* ============================================================================
 * FUN_1001a678 @ 0x1001a678 (file functions/0x1001a678.c)
 * ============================================================================ */
void __cdecl FUN_1001a678(int param_1,float param_2)

{
  FUN_100050d0(param_1,0.0,param_2,0.0);
  return;
}

/* ============================================================================
 * FUN_1001a69c @ 0x1001a69c (file functions/0x1001a69c.c)
 * ============================================================================ */
void __cdecl FUN_1001a69c(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x18) = *param_2;
  *(undefined4 *)(param_1 + 0x1c) = param_2[1];
  *(undefined4 *)(param_1 + 0x20) = param_2[2];
  return;
}

/* ============================================================================
 * FUN_1001a6c5 @ 0x1001a6c5 (file functions/0x1001a6c5.c)
 * ============================================================================ */
void __cdecl FUN_1001a6c5(int param_1,float param_2)

{
  *(float *)(param_1 + 0x18) = *(float *)(param_1 + 0x30) * param_2;
  *(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x34) * param_2;
  *(float *)(param_1 + 0x20) = *(float *)(param_1 + 0x38) * param_2;
  return;
}

/* ============================================================================
 * FUN_1001a702 @ 0x1001a702 (file functions/0x1001a702.c)
 * ============================================================================ */
void __cdecl FUN_1001a702(int param_1,float param_2)

{
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x38);
  (*DAT_10041690)(param_1 + 0x18);
  FUN_10019133(param_2,(float *)(param_1 + 0x18));
  return;
}

/* ============================================================================
 * FUN_1001a754 @ 0x1001a754 (file functions/0x1001a754.c)
 * ============================================================================ */
void __cdecl FUN_1001a754(int param_1,float param_2,float param_3)

{
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x14);
  *(float *)(param_1 + 0x1c) = param_3 * param_2 + *(float *)(param_1 + 0x1c);
  *(float *)(param_1 + 0xc) = *(float *)(param_1 + 0x18) * param_2 + *(float *)(param_1 + 0xc);
  *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x1c) * param_2 + *(float *)(param_1 + 0x10);
  *(float *)(param_1 + 0x14) = *(float *)(param_1 + 0x20) * param_2 + *(float *)(param_1 + 0x14);
  if (*(int *)(param_1 + 0x98) != 0) {
    FUN_10004f3a(param_1);
  }
  return;
}

/* ============================================================================
 * FUN_1001a7ed @ 0x1001a7ed (file functions/0x1001a7ed.c)
 * ============================================================================ */
void __cdecl FUN_1001a7ed(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  *(undefined4 *)(param_1 + 0x10) = param_3;
  *(undefined4 *)(param_1 + 0x14) = param_4;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x14);
  if (*(int *)(param_1 + 0x98) != 0) {
    FUN_10004f3a(param_1);
  }
  return;
}

/* ============================================================================
 * FUN_1001a850 @ 0x1001a850 (file functions/0x1001a850.c)
 * ============================================================================ */
void __cdecl FUN_1001a850(undefined4 *param_1)

{
  *param_1 = 0x4433424f;
  FUN_10018f08(param_1 + 3,0,0,0);
  FUN_10018f08(param_1 + 6,0,0,0);
  FUN_10018f08(param_1 + 0xc,0,0,0x3f800000);
  FUN_10018f08(param_1 + 0x12,0,0x3f800000,0);
  FUN_10018f08(param_1 + 0xf,0x3f800000,0,0);
  param_1[0x1b] = 0;
  FUN_10018f08(param_1 + 0x18,0,0,0);
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  FUN_10018f08(param_1 + 0x31,0x40e00000,0x42200000,0x40e00000);
  FUN_10018f08(param_1 + 0x34,0x40e00000,0x42b40000,0x40e00000);
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x2e] = 0;
  param_1[0x2d] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x21] = 0;
  param_1[0x16] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x2f] = 0;
  param_1[0x15] = 0;
  param_1[0x38] = 0;
  param_1[1] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x23] = 0;
  param_1[0x22] = 0;
  param_1[0x2c] = 0;
  param_1[2] = 0;
  param_1[0x30] = 0x3e4ccccd;
  return;
}

/* ============================================================================
 * FUN_1001aa50 @ 0x1001aa50 (file functions/0x1001aa50.c)
 * ============================================================================ */
void __thiscall FUN_1001aa50(void *this,int param_1,int param_2,float param_3)

{
  float *pfVar1;
  float10 fVar2;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_10 = *(float *)(param_1 + 0xc) - *(float *)(param_2 + 0xc);
  local_c = *(float *)(param_1 + 0x10) - *(float *)(param_2 + 0x10);
  local_8 = *(float *)(param_1 + 0x14) - *(float *)(param_2 + 0x14);
  fVar2 = (float10)FUN_10018ffb(this);
  local_18 = (float)fVar2;
  local_14 = *(float *)(param_2 + 0x58) + *(float *)(param_1 + 0x58) + param_3;
  if ((0.0 < local_18) && (local_18 < local_14)) {
    local_14 = local_14 - local_18;
    local_24 = *(float *)(param_1 + 0x18);
    local_20 = *(float *)(param_1 + 0x1c);
    local_1c = *(float *)(param_1 + 0x20);
    pfVar1 = (float *)(*DAT_10041690)(&local_24);
    local_24 = *pfVar1;
    local_20 = pfVar1[1];
    local_1c = pfVar1[2];
    FUN_1001a7ed(param_1,*(float *)(param_1 + 0xc) - local_24 * local_14,
                 *(float *)(param_1 + 0x10) - local_20 * local_14,
                 *(float *)(param_1 + 0x14) - local_1c * local_14);
  }
  return;
}

/* ============================================================================
 * FUN_1001ab5c @ 0x1001ab5c (file functions/0x1001ab5c.c)
 * ============================================================================ */
float10 __cdecl FUN_1001ab5c(int param_1,int param_2,float param_3)

{
  float fVar1;
  float10 fVar2;
  float local_10;
  float local_8;
  
  local_10 = *(float *)(param_1 + 0xc) - *(float *)(param_2 + 0xc);
  local_8 = *(float *)(param_1 + 0x14) - *(float *)(param_2 + 0x14);
  if (local_10 <= 0.0) {
    local_10 = -local_10;
  }
  if (local_8 <= 0.0) {
    local_8 = -local_8;
  }
  fVar1 = local_8 + local_10;
  if (local_10 <= local_8) {
    local_8 = local_10;
  }
  fVar1 = fVar1 - local_8 / 2.0;
  if (*(float *)(param_2 + 0x58) + *(float *)(param_1 + 0x58) + param_3 <= fVar1) {
    fVar2 = (float10)0.0;
  }
  else {
    fVar2 = (float10)fVar1;
  }
  return fVar2;
}

/* ============================================================================
 * setTaskProps @ 0x1001ac50 (file functions/0x1001ac50.c) | exports: setTaskProps (#260)
 * ============================================================================ */
void __cdecl setTaskProps(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
                    /* 0x1ac50  260  setTaskProps */
  DAT_10041210 = param_2;
  DAT_10041214 = param_3;
  return;
}

/* ============================================================================
 * getTaskField @ 0x1001ac70 (file functions/0x1001ac70.c) | exports: getTaskField (#251)
 * ============================================================================ */
undefined4 __cdecl getTaskField(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
                    /* 0x1ac70  251  getTaskField */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar2 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar1 = *(int *)(*(int *)(*piVar2 + 0xe4) * 0x10 + *piVar2 + 0xec + DAT_10041210 * 4);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    RtLoad(DAT_1003d618[0x12a],iVar1);
    piVar2 = (int *)RtGetResource(DAT_1003d618[0x12a],iVar1);
    if ((int *)*piVar2 == (int *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(*(int *)*piVar2 + (param_3 * 9 + param_4) * 4);
    }
  }
  return uVar3;
}

/* ============================================================================
 * setTaskField @ 0x1001ad57 (file functions/0x1001ad57.c) | exports: setTaskField (#259)
 * ============================================================================ */
undefined4 __cdecl
setTaskField(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
                    /* 0x1ad57  259  setTaskField */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar2 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar1 = *(int *)(*(int *)(*piVar2 + 0xe4) * 0x10 + *piVar2 + 0xec + DAT_10041210 * 4);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    RtLoad(DAT_1003d618[0x12a],iVar1);
    piVar2 = (int *)RtGetResource(DAT_1003d618[0x12a],iVar1);
    piVar2 = (int *)*piVar2;
    if (piVar2 == (int *)0x0) {
      uVar3 = 0;
    }
    else {
      *(undefined4 *)(*piVar2 + (param_3 * 9 + param_4) * 4) = param_5;
      uVar3 = *(undefined4 *)(*piVar2 + (param_3 * 9 + param_4) * 4);
    }
  }
  return uVar3;
}

/* ============================================================================
 * FUN_1001ae52 @ 0x1001ae52 (file functions/0x1001ae52.c)
 * ============================================================================ */
int __cdecl FUN_1001ae52(undefined4 param_1,int *param_2)

{
  int local_c;
  
  if (param_2 != (int *)0x0) {
    local_c = 0;
    for (; local_c < param_2[10]; local_c = local_c + 1) {
      if (*(int *)(*param_2 + 4 + local_c * 0x24) == 0) {
        return local_c;
      }
    }
  }
  return -1;
}

/* ============================================================================
 * clearTask @ 0x1001aec9 (file functions/0x1001aec9.c) | exports: clearTask (#239)
 * ============================================================================ */
undefined4 __cdecl clearTask(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
                    /* 0x1aec9  239  clearTask */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar1 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar2 = *(int *)(*(int *)(*piVar1 + 0xe4) * 0x10 + *piVar1 + 0xec + DAT_10041210 * 4);
  if (iVar2 != 0) {
    RtLoad(DAT_1003d618[0x12a],iVar2);
    piVar1 = (int *)RtGetResource(DAT_1003d618[0x12a],iVar2);
    piVar1 = (int *)*piVar1;
    if (piVar1 != (int *)0x0) {
      puVar3 = (undefined4 *)(param_3 * 0x24 + *piVar1);
      for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
      }
      *(undefined4 *)(param_3 * 0x24 + 0x1c + *piVar1) = 0xffffffff;
    }
  }
  return 0;
}

/* ============================================================================
 * clearTaskList @ 0x1001afd0 (file functions/0x1001afd0.c) | exports: clearTaskList (#240)
 * ============================================================================ */
undefined4 __cdecl clearTaskList(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int local_c;
  
                    /* 0x1afd0  240  clearTaskList */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar2 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  uVar1 = *(undefined4 *)(*(int *)(*piVar2 + 0xe4) * 0x10 + *piVar2 + 0xec + DAT_10041210 * 4);
  RtLoad(DAT_1003d618[0x12a],uVar1);
  piVar2 = (int *)RtGetResource(DAT_1003d618[0x12a],uVar1);
  piVar2 = (int *)*piVar2;
  if (piVar2 != (int *)0x0) {
    for (local_c = 0; local_c < piVar2[10]; local_c = local_c + 1) {
      puVar4 = (undefined4 *)(*piVar2 + local_c * 0x24);
      for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      *(undefined4 *)(*piVar2 + 0x1c + local_c * 0x24) = 0xffffffff;
    }
  }
  return 0;
}

/* ============================================================================
 * doNextTask @ 0x1001b0e9 (file functions/0x1001b0e9.c) | exports: doNextTask (#244)
 * ============================================================================ */
undefined4 __cdecl doNextTask(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  
                    /* 0x1b0e9  244  doNextTask */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar4 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar1 = *piVar4;
  iVar2 = *(int *)(*(int *)(iVar1 + 0xe4) * 0x10 + iVar1 + 0xec + DAT_10041210 * 4);
  if (iVar2 == 0) {
    uVar5 = 0;
  }
  else {
    RtLoad(DAT_1003d618[0x12a],iVar2);
    piVar4 = (int *)RtGetResource(DAT_1003d618[0x12a],iVar2);
    piVar4 = (int *)*piVar4;
    if (piVar4 == (int *)0x0) {
      uVar5 = 0;
    }
    else {
      iVar2 = *(int *)(*(int *)(iVar1 + 0xe4) * 0x10 + iVar1 + 0xec + DAT_10041214 * 4);
      if ((*(int *)(iVar2 * 0x24 + 4 + *piVar4) != 0) &&
         (iVar3 = *(int *)(iVar2 * 0x24 + 0x1c + *piVar4), -1 < iVar3)) {
        *(int *)(*(int *)(iVar1 + 0xe4) * 0x10 + iVar1 + 0xec + DAT_10041214 * 4) = iVar3;
      }
      uVar5 = *(undefined4 *)(iVar2 * 0x24 + 0xc + *piVar4);
    }
  }
  return uVar5;
}

/* ============================================================================
 * setCurrentTask @ 0x1001b24f (file functions/0x1001b24f.c) | exports: setCurrentTask (#256)
 * ============================================================================ */
int __cdecl
setCurrentTask(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
              undefined4 param_9,int param_10)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  
                    /* 0x1b24f  256  setCurrentTask */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar2 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar3 = *piVar2;
  iVar1 = *(int *)(*(int *)(iVar3 + 0xe4) * 0x10 + iVar3 + 0xec + DAT_10041210 * 4);
  if (iVar1 == 0) {
    iVar3 = 0;
  }
  else {
    RtLoad(DAT_1003d618[0x12a],iVar1);
    puVar4 = (undefined4 *)RtGetResource(DAT_1003d618[0x12a],iVar1);
    piVar2 = (int *)*puVar4;
    iVar3 = *(int *)(*(int *)(iVar3 + 0xe4) * 0x10 + iVar3 + 0xec + DAT_10041214 * 4);
    if (iVar3 != -1) {
      *(undefined4 *)(iVar3 * 0x24 + *piVar2) = param_3;
      *(undefined4 *)(iVar3 * 0x24 + 0x20 + *piVar2) = param_4;
      *(undefined4 *)(iVar3 * 0x24 + 0xc + *piVar2) = param_5;
      *(undefined4 *)(iVar3 * 0x24 + 0x10 + *piVar2) = param_6;
      *(undefined4 *)(iVar3 * 0x24 + 0x14 + *piVar2) = param_7;
      *(undefined4 *)(iVar3 * 0x24 + 0x18 + *piVar2) = param_8;
      *(undefined4 *)(iVar3 * 0x24 + 8 + *piVar2) = param_9;
      *(undefined4 *)(iVar3 * 0x24 + 4 + *piVar2) = 1;
      if (param_10 == 0) {
        *(undefined4 *)(iVar3 * 0x24 + 0x1c + *piVar2) = 0xffffffff;
      }
      else {
        *(int *)(iVar3 * 0x24 + 0x1c + *piVar2) = param_10;
      }
    }
  }
  return iVar3;
}

/* ============================================================================
 * setNextTask @ 0x1001b426 (file functions/0x1001b426.c) | exports: setNextTask (#258)
 * ============================================================================ */
int __cdecl
setNextTask(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
           undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
           undefined4 param_9,int param_10)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  
                    /* 0x1b426  258  setNextTask */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar2 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar1 = *piVar2;
  iVar3 = *(int *)(*(int *)(iVar1 + 0xe4) * 0x10 + iVar1 + 0xec + DAT_10041210 * 4);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    RtLoad(DAT_1003d618[0x12a],iVar3);
    puVar4 = (undefined4 *)RtGetResource(DAT_1003d618[0x12a],iVar3);
    piVar2 = (int *)*puVar4;
    iVar3 = FUN_1001ae52(iVar1,piVar2);
    if (-1 < iVar3) {
      iVar1 = *(int *)(*(int *)(iVar1 + 0xe4) * 0x10 + iVar1 + 0xec + DAT_10041214 * 4);
      *(undefined4 *)(iVar3 * 0x24 + *piVar2) = param_3;
      *(undefined4 *)(iVar3 * 0x24 + 0x20 + *piVar2) = param_4;
      *(undefined4 *)(iVar3 * 0x24 + 0xc + *piVar2) = param_5;
      *(undefined4 *)(iVar3 * 0x24 + 0x10 + *piVar2) = param_6;
      *(undefined4 *)(iVar3 * 0x24 + 0x14 + *piVar2) = param_7;
      *(undefined4 *)(iVar3 * 0x24 + 0x18 + *piVar2) = param_8;
      *(undefined4 *)(iVar3 * 0x24 + 8 + *piVar2) = param_9;
      *(undefined4 *)(iVar3 * 0x24 + 4 + *piVar2) = 1;
      if (param_10 == 0) {
        *(undefined4 *)(iVar3 * 0x24 + 0x1c + *piVar2) = 0xffffffff;
      }
      else {
        *(int *)(iVar3 * 0x24 + 0x1c + *piVar2) = param_10;
      }
      *(int *)(*piVar2 + 0x1c + iVar1 * 0x24) = iVar3;
    }
  }
  return iVar3;
}

/* ============================================================================
 * insertTask @ 0x1001b625 (file functions/0x1001b625.c) | exports: insertTask (#252)
 * ============================================================================ */
int __cdecl
insertTask(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
          undefined4 param_9,int param_10)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  
                    /* 0x1b625  252  insertTask */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar2 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar3 = *piVar2;
  iVar1 = *(int *)(*(int *)(iVar3 + 0xe4) * 0x10 + iVar3 + 0xec + DAT_10041210 * 4);
  if (iVar1 == 0) {
    iVar3 = 0;
  }
  else {
    RtLoad(DAT_1003d618[0x12a],iVar1);
    puVar4 = (undefined4 *)RtGetResource(DAT_1003d618[0x12a],iVar1);
    piVar2 = (int *)*puVar4;
    iVar3 = FUN_1001ae52(iVar3,piVar2);
    if (-1 < iVar3) {
      *(undefined4 *)(*piVar2 + iVar3 * 0x24) = param_3;
      *(undefined4 *)(*piVar2 + 0x20 + iVar3 * 0x24) = param_4;
      *(undefined4 *)(*piVar2 + 0xc + iVar3 * 0x24) = param_5;
      *(undefined4 *)(*piVar2 + 0x10 + iVar3 * 0x24) = param_6;
      *(undefined4 *)(*piVar2 + 0x14 + iVar3 * 0x24) = param_7;
      *(undefined4 *)(*piVar2 + 0x18 + iVar3 * 0x24) = param_8;
      *(undefined4 *)(*piVar2 + 8 + iVar3 * 0x24) = param_9;
      *(undefined4 *)(*piVar2 + 4 + iVar3 * 0x24) = 1;
      if (param_10 == 0) {
        *(undefined4 *)(*piVar2 + 0x1c + iVar3 * 0x24) = 0xffffffff;
      }
      else {
        *(int *)(*piVar2 + 0x1c + iVar3 * 0x24) = param_10;
      }
    }
  }
  return iVar3;
}

/* ============================================================================
 * FUN_1001b7ec @ 0x1001b7ec (file functions/0x1001b7ec.c)
 * ============================================================================ */
int __cdecl
FUN_1001b7ec(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,int param_11)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  piVar2 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  iVar1 = *(int *)(*(int *)(*piVar2 + 0xe4) * 0x10 + *piVar2 + 0xec + DAT_10041210 * 4);
  if (iVar1 == 0) {
    param_3 = 0;
  }
  else {
    RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),iVar1);
    puVar3 = (undefined4 *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),iVar1);
    piVar2 = (int *)*puVar3;
    *(undefined4 *)(*piVar2 + param_3 * 0x24) = param_4;
    *(undefined4 *)(*piVar2 + 0x20 + param_3 * 0x24) = param_5;
    *(undefined4 *)(*piVar2 + 0xc + param_3 * 0x24) = param_6;
    *(undefined4 *)(*piVar2 + 0x10 + param_3 * 0x24) = param_7;
    *(undefined4 *)(*piVar2 + 0x14 + param_3 * 0x24) = param_8;
    *(undefined4 *)(*piVar2 + 0x18 + param_3 * 0x24) = param_9;
    *(undefined4 *)(*piVar2 + 8 + param_3 * 0x24) = param_10;
    *(undefined4 *)(*piVar2 + 4 + param_3 * 0x24) = 1;
    if (param_11 == 0) {
      *(undefined4 *)(*piVar2 + 0x1c + param_3 * 0x24) = 0xffffffff;
    }
    else {
      *(int *)(*piVar2 + 0x1c + param_3 * 0x24) = param_11;
    }
  }
  return param_3;
}

/* ============================================================================
 * TaskSetHighestIndex @ 0x1001b98c (file functions/0x1001b98c.c) | exports: TaskSetHighestIndex (#218)
 * ============================================================================ */
undefined4 __cdecl TaskSetHighestIndex(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_c;
  
                    /* 0x1b98c  218  TaskSetHighestIndex */
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  piVar3 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  iVar1 = *piVar3;
  iVar2 = *(int *)(*(int *)(iVar1 + 0xe4) * 0x10 + iVar1 + 0xec + DAT_10041210 * 4);
  if (iVar2 == 0) {
    local_20 = 0;
  }
  else {
    RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),iVar2);
    piVar3 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),iVar2);
    piVar3 = (int *)*piVar3;
    local_18 = 0;
    local_c = 0;
    iVar2 = *(int *)(*(int *)(iVar1 + 0xe4) * 0x10 + iVar1 + 0xec + DAT_10041214 * 4);
    local_20 = 0;
    local_1c = iVar2;
    if ((-1 < iVar2) && (*(int *)(iVar2 * 0x24 + 4 + *piVar3) != 0)) {
      local_c = *(int *)(iVar2 * 0x24 + 0x20 + *piVar3);
    }
    for (; local_18 < piVar3[10]; local_18 = local_18 + 1) {
      if ((*(int *)(local_18 * 0x24 + 4 + *piVar3) != 0) &&
         (local_c < *(int *)(local_18 * 0x24 + 0x20 + *piVar3))) {
        local_1c = local_18;
        local_c = *(int *)(local_18 * 0x24 + 0x20 + *piVar3);
      }
    }
    if (local_c != 0) {
      if (local_1c != iVar2) {
        local_20 = *(undefined4 *)(iVar2 * 0x24 + 0xc + *piVar3);
      }
      *(int *)(*(int *)(iVar1 + 0xe4) * 0x10 + iVar1 + 0xec + DAT_10041214 * 4) = local_1c;
    }
  }
  return local_20;
}

/* ============================================================================
 * completeTask @ 0x1001bb74 (file functions/0x1001bb74.c) | exports: completeTask (#241)
 * ============================================================================ */
undefined4 __cdecl completeTask(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
                    /* 0x1bb74  241  completeTask */
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  piVar2 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  iVar1 = *(int *)(*(int *)(*piVar2 + 0xe4) * 0x10 + *piVar2 + 0xec + DAT_10041210 * 4);
  if (iVar1 != 0) {
    RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),iVar1);
    puVar3 = (undefined4 *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),iVar1);
    *(undefined4 *)(param_3 * 0x24 + 4 + *(int *)*puVar3) = 0;
  }
  return 0;
}

/* ============================================================================
 * changeTaskPriority @ 0x1001bc47 (file functions/0x1001bc47.c) | exports: changeTaskPriority (#238)
 * ============================================================================ */
int __cdecl changeTaskPriority(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int local_c;
  
                    /* 0x1bc47  238  changeTaskPriority */
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  piVar2 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  iVar1 = *(int *)(*(int *)(*piVar2 + 0xe4) * 0x10 + *piVar2 + 0xec + DAT_10041210 * 4);
  if (iVar1 == 0) {
    local_c = 0;
  }
  else {
    RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),iVar1);
    piVar2 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),iVar1);
    piVar2 = (int *)*piVar2;
    if (piVar2 == (int *)0x0) {
      local_c = 0;
    }
    else {
      local_c = *(int *)(*piVar2 + 0x20 + param_3 * 0x24) + param_4;
      if (local_c < 0) {
        local_c = 0;
      }
      *(int *)(*piVar2 + 0x20 + param_3 * 0x24) = local_c;
    }
  }
  return local_c;
}

/* ============================================================================
 * existsGoal @ 0x1001bd54 (file functions/0x1001bd54.c) | exports: existsGoal (#246)
 * ============================================================================ */
int __cdecl existsGoal(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int local_14;
  
                    /* 0x1bd54  246  existsGoal */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar1 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar2 = *(int *)(*(int *)(*piVar1 + 0xe4) * 0x10 + *piVar1 + 0xec + DAT_10041210 * 4);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    RtLoad(DAT_1003d618[0x12a],iVar2);
    piVar1 = (int *)RtGetResource(DAT_1003d618[0x12a],iVar2);
    piVar1 = (int *)*piVar1;
    if (piVar1 == (int *)0x0) {
      iVar2 = -1;
    }
    else {
      local_14 = 0;
      for (; local_14 < piVar1[10]; local_14 = local_14 + 1) {
        if ((*(int *)(*piVar1 + local_14 * 0x24) == param_3) &&
           (*(int *)(*piVar1 + 0xc + local_14 * 0x24) == param_4)) {
          return local_14;
        }
      }
      iVar2 = -1;
    }
  }
  return iVar2;
}

/* ============================================================================
 * FUN_1001be93 @ 0x1001be93 (file functions/0x1001be93.c)
 * ============================================================================ */
int __cdecl FUN_1001be93(int *param_1)

{
  int iVar1;
  int local_10;
  int local_c;
  
  local_c = 0;
  for (local_10 = 0; local_10 < param_1[10]; local_10 = local_10 + 1) {
    if ((*(int *)(*param_1 + 4 + local_10 * 0x24) != 0) &&
       (iVar1 = *(int *)(*param_1 + 0x20 + local_10 * 0x24), local_c < iVar1)) {
      local_c = iVar1;
    }
  }
  return local_c;
}

/* ============================================================================
 * FUN_1001bf13 @ 0x1001bf13 (file functions/0x1001bf13.c)
 * ============================================================================ */
int __cdecl FUN_1001bf13(int *param_1)

{
  int iVar1;
  int local_10;
  int local_c;
  
  local_10 = *(int *)(*param_1 + 0x20);
  for (local_c = 0; local_c < param_1[10]; local_c = local_c + 1) {
    if ((*(int *)(*param_1 + 4 + local_c * 0x24) != 0) &&
       (iVar1 = *(int *)(*param_1 + 0x20 + local_c * 0x24), iVar1 < local_10)) {
      local_10 = iVar1;
    }
  }
  return local_10;
}

/* ============================================================================
 * activateGoal @ 0x1001bf97 (file functions/0x1001bf97.c) | exports: activateGoal (#234)
 * ============================================================================ */
int __cdecl activateGoal(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
                    /* 0x1bf97  234  activateGoal */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar1 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar3 = *(int *)(*(int *)(*piVar1 + 0xe4) * 0x10 + *piVar1 + 0xec + DAT_10041210 * 4);
  if (iVar3 == 0) {
    param_4 = 0;
  }
  else {
    RtLoad(DAT_1003d618[0x12a],iVar3);
    puVar2 = (undefined4 *)RtGetResource(DAT_1003d618[0x12a],iVar3);
    piVar1 = (int *)*puVar2;
    if ((piVar1 == (int *)0x0) || (param_3 == -1)) {
      param_4 = 0;
    }
    else {
      *(undefined4 *)(param_3 * 0x24 + 4 + *piVar1) = 1;
      switch(param_4) {
      case -4:
        param_4 = FUN_1001bf13(piVar1);
        break;
      case -3:
        param_4 = FUN_1001be93(piVar1);
        break;
      case -2:
        iVar3 = FUN_1001be93(piVar1);
        param_4 = iVar3 + 1;
        break;
      case -1:
        return 0;
      default:
        param_4 = *(int *)(param_3 * 0x24 + 0x20 + *piVar1);
      }
      if (param_4 < 0) {
        param_4 = 0;
      }
      *(int *)(param_3 * 0x24 + 0x20 + *piVar1) = param_4;
      *(undefined4 *)(param_3 * 0x24 + 4 + *piVar1) = 1;
    }
  }
  return param_4;
}

/* ============================================================================
 * equalizeGoalPriorities @ 0x1001c162 (file functions/0x1001c162.c) | exports: equalizeGoalPriorities (#245)
 * ============================================================================ */
int __cdecl equalizeGoalPriorities(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int local_c;
  
                    /* 0x1c162  245  equalizeGoalPriorities */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar2 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  uVar1 = *(undefined4 *)(*(int *)(*piVar2 + 0xe4) * 0x10 + *piVar2 + 0xec + DAT_10041210 * 4);
  RtLoad(DAT_1003d618[0x12a],uVar1);
  puVar3 = (undefined4 *)RtGetResource(DAT_1003d618[0x12a],uVar1);
  piVar2 = (int *)*puVar3;
  if (piVar2 == (int *)0x0) {
    param_3 = 0;
  }
  else {
    local_c = 0;
    if (param_3 == -3) {
      param_3 = FUN_1001be93(piVar2);
    }
    else if (param_3 == -4) {
      param_3 = FUN_1001bf13(piVar2);
    }
    else if (param_3 < 0) {
      param_3 = 0;
    }
    for (; local_c < piVar2[10]; local_c = local_c + 1) {
      *(int *)(*piVar2 + 0x20 + local_c * 0x24) = param_3;
    }
  }
  return param_3;
}

/* ============================================================================
 * getHighestPriority @ 0x1001c2aa (file functions/0x1001c2aa.c) | exports: getHighestPriority (#249)
 * ============================================================================ */
int __cdecl getHighestPriority(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  
                    /* 0x1c2aa  249  getHighestPriority */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar2 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  uVar1 = *(undefined4 *)(*(int *)(*piVar2 + 0xe4) * 0x10 + *piVar2 + 0xec + DAT_10041210 * 4);
  RtLoad(DAT_1003d618[0x12a],uVar1);
  puVar3 = (undefined4 *)RtGetResource(DAT_1003d618[0x12a],uVar1);
  if ((int *)*puVar3 == (int *)0x0) {
    iVar4 = -1;
  }
  else {
    iVar4 = FUN_1001be93((int *)*puVar3);
  }
  return iVar4;
}

/* ============================================================================
 * getLowestPriority @ 0x1001c37e (file functions/0x1001c37e.c) | exports: getLowestPriority (#250)
 * ============================================================================ */
int __cdecl getLowestPriority(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  
                    /* 0x1c37e  250  getLowestPriority */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar2 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  uVar1 = *(undefined4 *)(*(int *)(*piVar2 + 0xe4) * 0x10 + *piVar2 + 0xec + DAT_10041210 * 4);
  RtLoad(DAT_1003d618[0x12a],uVar1);
  puVar3 = (undefined4 *)RtGetResource(DAT_1003d618[0x12a],uVar1);
  if ((int *)*puVar3 == (int *)0x0) {
    iVar4 = -1;
  }
  else {
    iVar4 = FUN_1001bf13((int *)*puVar3);
  }
  return iVar4;
}

/* ============================================================================
 * FUN_1001c460 @ 0x1001c460 (file functions/0x1001c460.c)
 * ============================================================================ */
float10 __cdecl
FUN_1001c460(float param_1,int param_2,float param_3,float *param_4,float param_5,float param_6)

{
  float fVar1;
  float local_14;
  float local_8;
  
  if (*param_4 <= 0.0) {
    if (*param_4 < 0.0) {
      local_8 = *param_4 - param_5 * param_3;
    }
  }
  else {
    local_8 = param_5 * param_3 + *param_4;
  }
  local_14 = 0.0;
  fVar1 = param_3 * 2.0;
  if ((param_2 == 0) ||
     ((((param_1 <= 0.0 || (local_8 <= 0.0)) ||
       ((local_8 * local_8 + param_5 * local_8 * fVar1) / (param_3 * 4.0) <= param_1)) &&
      (((0.0 <= param_1 || (0.0 <= local_8)) ||
       (param_1 <= -((local_8 * local_8 + -(fVar1 * param_5 * local_8)) / (param_3 * 4.0)))))))) {
    if (0.0 <= *param_4) {
      if (*param_4 == 0.0) {
        fVar1 = param_5 * param_5 * param_3;
        if (param_1 <= fVar1 * 2.0) {
          if (-fVar1 * 2.0 <= param_1) {
            if (param_1 <= fVar1) {
              if (param_1 < -fVar1) {
                local_14 = -fVar1;
              }
            }
            else {
              local_14 = fVar1;
            }
          }
          else {
            *param_4 = -(param_3 * param_5);
            local_14 = -fVar1;
          }
        }
        else {
          *param_4 = param_5 * param_3;
          local_14 = fVar1;
        }
      }
      else {
        if (param_1 <= 0.0) {
          *param_4 = *param_4 - param_5 * fVar1;
          if (*param_4 < -param_6) {
            *param_4 = -param_6;
          }
        }
        else {
          *param_4 = param_5 * param_3 + *param_4;
          if (param_6 < *param_4) {
            *param_4 = param_6;
          }
        }
        local_14 = *param_4 * param_5;
      }
    }
    else {
      if (0.0 <= param_1) {
        *param_4 = param_5 * fVar1 + *param_4;
        if (param_6 < *param_4) {
          *param_4 = param_6;
        }
      }
      else {
        *param_4 = *param_4 - param_5 * param_3;
        if (*param_4 < -param_6) {
          *param_4 = -param_6;
        }
      }
      local_14 = *param_4 * param_5;
    }
  }
  else {
    if (0.0 <= *param_4) {
      *param_4 = *param_4 - param_5 * fVar1;
      if (*param_4 < 0.0) {
        *param_4 = 0.0;
      }
    }
    else {
      *param_4 = param_5 * fVar1 + *param_4;
      if (0.0 < *param_4) {
        *param_4 = 0.0;
      }
    }
    local_14 = *param_4 * param_5;
  }
  return (float10)local_14;
}

/* ============================================================================
 * FUN_1001c7df @ 0x1001c7df (file functions/0x1001c7df.c)
 * ============================================================================ */
float10 __thiscall FUN_1001c7df(undefined4 param_1,int param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  float10 fVar5;
  float10 fVar6;
  float local_2c;
  float local_28;
  
  fVar1 = *param_3;
  fVar2 = param_3[2];
  fVar3 = *(float *)(param_2 + 0x30);
  fVar4 = *(float *)(param_2 + 0x38);
  fVar5 = (float10)FUN_1002a7fa(param_1);
  fVar6 = (float10)FUN_1002a7fa(extraout_ECX);
  fVar5 = (float10)(double)((float10)fVar1 / fVar5) * (float10)(double)((float10)fVar3 / fVar6) +
          ((float10)fVar4 / (float10)(double)fVar6) * (float10)(fVar2 / (float)fVar5);
  local_28 = (float)fVar5;
  if ((float10)1.0 < fVar5) {
    local_28 = 1.0;
  }
  if (local_28 < -1.0) {
    local_28 = -1.0;
  }
  if (*(float *)(param_2 + 0x3c) * *param_3 + *(float *)(param_2 + 0x44) * param_3[2] <= 0.0) {
    fVar5 = (float10)FUN_1002a7cc(extraout_ECX_00);
    fVar5 = -(fVar5 * (float10)57.2957795);
  }
  else {
    fVar5 = (float10)FUN_1002a7cc(extraout_ECX_00);
    fVar5 = fVar5 * (float10)57.2957795;
  }
  local_2c = (float)fVar5;
  *(float *)(param_2 + 0x74) = local_2c;
  *(float *)(param_2 + 0x78) = local_28;
  return (float10)0.0;
}

/* ============================================================================
 * FUN_1001c926 @ 0x1001c926 (file functions/0x1001c926.c)
 * ============================================================================ */
float10 __thiscall FUN_1001c926(undefined4 param_1,int param_2,float *param_3,float param_4)

{
  float fVar1;
  float fVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float local_28;
  float local_24;
  
  if (0.0 <= *(float *)(param_2 + 0x30) * *param_3 + *(float *)(param_2 + 0x38) * param_3[2]) {
    fVar1 = param_3[1];
    fVar3 = (float10)FUN_1002a7fa(param_1);
    fVar2 = *(float *)(param_2 + 0x34);
    fVar4 = (float10)FUN_1002a7fa(extraout_ECX);
    fVar5 = (float10)FUN_1002a7fa(extraout_ECX_00);
    fVar6 = (float10)FUN_1002a7fa(extraout_ECX_01);
    fVar3 = (float10)(double)((float10)fVar2 / fVar6) * (float10)(double)((float10)fVar1 / fVar5) +
            ((float10)(double)fVar4 / (float10)(double)fVar6) *
            (float10)((double)fVar3 / (double)fVar5);
    local_24 = (float)fVar3;
    if ((float10)1.0 < fVar3) {
      local_24 = 1.0;
    }
    if (local_24 < -1.0) {
      local_24 = -1.0;
    }
    if (*(float *)(param_2 + 0x48) * *param_3 +
        *(float *)(param_2 + 0x50) * param_3[2] + *(float *)(param_2 + 0x4c) * param_3[1] <= 0.0) {
      fVar3 = (float10)FUN_1002a7cc(extraout_ECX_02);
      fVar3 = -(fVar3 * (float10)57.2957795);
    }
    else {
      fVar3 = (float10)FUN_1002a7cc(extraout_ECX_02);
      fVar3 = fVar3 * (float10)57.2957795;
    }
    local_28 = (float)fVar3;
    *(float *)(param_2 + 0x60) = -*(float *)(param_2 + 0x60);
    fVar3 = FUN_1001c460(local_28,(uint)(0.0 < local_24),*(float *)(param_2 + 0xc4),
                         (float *)(param_2 + 0x60),param_4,*(float *)(param_2 + 0xd0));
    fVar1 = (float)fVar3;
    *(float *)(param_2 + 0x60) = -*(float *)(param_2 + 0x60);
  }
  else {
    *(undefined4 *)(param_2 + 0x60) = 0;
    fVar1 = 0.0;
  }
  return (float10)fVar1;
}

/* ============================================================================
 * FUN_1001cb46 @ 0x1001cb46 (file functions/0x1001cb46.c)
 * ============================================================================ */
float10 __cdecl FUN_1001cb46(int param_1,int param_2,float param_3,int param_4,float param_5)

{
  float10 fVar1;
  float local_34;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_c = 0.0;
  local_18 = *(float *)(param_2 + 0xc);
  local_10 = *(float *)(param_2 + 0x14);
  local_14 = param_5 / 2.0 + *(float *)(param_2 + 0x10);
  local_24 = local_18 - *(float *)(param_1 + 0xc);
  local_20 = local_14 - *(float *)(param_1 + 0x10);
  local_1c = local_10 - *(float *)(param_1 + 0x14);
  if (local_24 <= 0.0) {
    local_34 = -local_24;
  }
  else {
    local_34 = local_24;
  }
  local_8 = local_1c;
  if (local_1c <= 0.0) {
    local_8 = -local_1c;
  }
  local_8 = local_8 + local_34;
  if (0.0001 < local_8) {
    if (param_4 == 2) {
      fVar1 = FUN_1001c7df(&local_18,param_1,&local_24);
      local_c = (float)fVar1;
    }
    else if (param_4 == 1) {
      fVar1 = FUN_1001c926(&local_18,param_1,&local_24,param_3);
      local_c = (float)fVar1;
    }
  }
  return (float10)local_c;
}

/* ============================================================================
 * FUN_1001cc90 @ 0x1001cc90 (file functions/0x1001cc90.c)
 * ============================================================================ */
float10 __cdecl FUN_1001cc90(int param_1,int param_2,float param_3,int param_4)

{
  float10 fVar1;
  float local_34;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_c = 0.0;
  local_18 = *(float *)(param_2 + 0xc);
  local_14 = *(float *)(param_2 + 0x10);
  local_10 = *(float *)(param_2 + 0x14);
  local_24 = *(float *)(param_1 + 0xc) - local_18;
  local_20 = *(float *)(param_1 + 0x10) - local_14;
  local_1c = *(float *)(param_1 + 0x14) - local_10;
  if (local_24 <= 0.0) {
    local_34 = -local_24;
  }
  else {
    local_34 = local_24;
  }
  local_8 = local_1c;
  if (local_1c <= 0.0) {
    local_8 = -local_1c;
  }
  local_8 = local_8 + local_34;
  if (0.0001 < local_8) {
    if (param_4 == 2) {
      fVar1 = FUN_1001c7df(&local_18,param_1,&local_24);
      local_c = (float)fVar1;
    }
    else {
      fVar1 = FUN_1001c926(&local_18,param_1,&local_24,param_3);
      local_c = (float)fVar1;
    }
  }
  return (float10)local_c;
}

/* ============================================================================
 * FUN_1001cdc1 @ 0x1001cdc1 (file functions/0x1001cdc1.c)
 * ============================================================================ */
float10 __cdecl FUN_1001cdc1(int param_1,float *param_2,float param_3,int param_4)

{
  float10 fVar1;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_c = 0.0;
  local_24 = *(float *)(param_1 + 0xc);
  local_20 = *(float *)(param_1 + 0x10);
  local_1c = *(float *)(param_1 + 0x14);
  local_18 = *param_2 - local_24;
  local_14 = param_2[1] - local_20;
  local_10 = param_2[2] - local_1c;
  if (local_18 <= 0.0) {
    local_28 = -local_18;
  }
  else {
    local_28 = local_18;
  }
  local_8 = local_10;
  if (local_10 <= 0.0) {
    local_8 = -local_10;
  }
  local_8 = local_8 + local_28;
  if (0.0001 < local_8) {
    if (param_4 == 2) {
      fVar1 = FUN_1001c7df(&local_24,param_1,&local_18);
      local_c = (float)fVar1;
    }
    else {
      fVar1 = FUN_1001c926(&local_24,param_1,&local_18,param_3);
      local_c = (float)fVar1;
    }
  }
  return (float10)local_c;
}

/* ============================================================================
 * FUN_1001cee1 @ 0x1001cee1 (file functions/0x1001cee1.c)
 * ============================================================================ */
float10 __cdecl FUN_1001cee1(int param_1,float *param_2,float param_3,int param_4)

{
  float10 fVar1;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_c = 0.0;
  local_24 = *(float *)(param_1 + 0xc);
  local_20 = *(float *)(param_1 + 0x10);
  local_1c = *(float *)(param_1 + 0x14);
  local_18 = local_24 - *param_2;
  local_14 = local_20 - param_2[1];
  local_10 = local_1c - param_2[2];
  if (local_18 <= 0.0) {
    local_28 = -local_18;
  }
  else {
    local_28 = local_18;
  }
  local_8 = local_10;
  if (local_10 <= 0.0) {
    local_8 = -local_10;
  }
  local_8 = local_8 + local_28;
  if (0.0001 < local_8) {
    if (param_4 == 2) {
      fVar1 = FUN_1001c7df(&local_24,param_1,&local_18);
      local_c = (float)fVar1;
    }
    else {
      fVar1 = FUN_1001c926(&local_24,param_1,&local_18,param_3);
      local_c = (float)fVar1;
    }
  }
  return (float10)local_c;
}

/* ============================================================================
 * FUN_1001d001 @ 0x1001d001 (file functions/0x1001d001.c)
 * ============================================================================ */
float10 __cdecl FUN_1001d001(int param_1,int param_2,float param_3)

{
  float fVar1;
  float10 fVar2;
  float local_74;
  float local_6c;
  float local_64;
  float local_60;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  float local_14;
  float local_10;
  undefined4 local_c;
  float local_8;
  
  local_30 = 0.0;
  local_28 = *(undefined4 *)(param_1 + 0x30);
  local_24 = *(undefined4 *)(param_1 + 0x34);
  local_20 = *(undefined4 *)(param_1 + 0x38);
  local_3c = *(float *)(param_2 + 0xc);
  local_38 = *(float *)(param_2 + 0x10);
  local_34 = *(float *)(param_2 + 0x14);
  local_1c = *(float *)(param_2 + 0x30);
  local_18 = *(undefined4 *)(param_2 + 0x34);
  local_14 = *(float *)(param_2 + 0x38);
  local_10 = *(float *)(param_2 + 0x3c);
  local_c = *(undefined4 *)(param_2 + 0x40);
  local_8 = *(float *)(param_2 + 0x44);
  local_48 = local_3c - *(float *)(param_1 + 0xc);
  local_44 = local_38 - *(float *)(param_1 + 0x10);
  local_40 = local_34 - *(float *)(param_1 + 0x14);
  if (local_48 <= 0.0) {
    local_74 = -local_48;
  }
  else {
    local_74 = local_48;
  }
  local_2c = local_40;
  if (local_40 <= 0.0) {
    local_2c = -local_40;
  }
  local_2c = local_2c + local_74;
  if (0.0001 < local_2c) {
    fVar1 = local_48 * local_10 + local_40 * local_8;
    if (0.0 < local_48 * local_1c + local_40 * local_14) {
      param_3 = fVar1 * param_3;
    }
    if (0.0 <= fVar1) {
      local_64 = local_48 * -1.0;
      local_6c = local_40;
    }
    else {
      local_6c = local_40 * -1.0;
      local_64 = local_48;
    }
    if (param_3 <= local_2c) {
      local_60 = param_3 / local_2c;
    }
    else {
      local_60 = local_2c / param_3;
      local_48 = local_48 * -1.0;
      local_40 = local_40 * -1.0;
    }
    local_48 = local_6c * local_60 + (1.0 - local_60) * local_48;
    local_40 = local_64 * local_60 + local_40 * (1.0 - local_60);
    fVar2 = FUN_1001c7df(&local_10,param_1,&local_48);
    local_30 = (float)fVar2;
  }
  return (float10)local_30;
}

/* ============================================================================
 * FUN_1001d241 @ 0x1001d241 (file functions/0x1001d241.c)
 * ============================================================================ */
float10 __cdecl FUN_1001d241(int param_1,int param_2,float param_3)

{
  float10 fVar1;
  float local_64;
  float local_5c;
  float local_54;
  float local_50;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  float local_10;
  undefined4 local_c;
  float local_8;
  
  local_24 = 0.0;
  local_1c = *(undefined4 *)(param_1 + 0x30);
  local_18 = *(undefined4 *)(param_1 + 0x34);
  local_14 = *(undefined4 *)(param_1 + 0x38);
  local_10 = *(float *)(param_1 + 0x3c);
  local_c = *(undefined4 *)(param_1 + 0x40);
  local_8 = *(float *)(param_1 + 0x44);
  local_30 = *(float *)(param_2 + 0xc);
  local_2c = *(float *)(param_2 + 0x10);
  local_28 = *(float *)(param_2 + 0x14);
  local_3c = local_30 - *(float *)(param_1 + 0xc);
  local_38 = local_2c - *(float *)(param_1 + 0x10);
  local_34 = local_28 - *(float *)(param_1 + 0x14);
  if (local_3c <= 0.0) {
    local_64 = -local_3c;
  }
  else {
    local_64 = local_3c;
  }
  local_20 = local_34;
  if (local_34 <= 0.0) {
    local_20 = -local_34;
  }
  local_20 = local_20 + local_64;
  if (0.0001 < local_20) {
    if (local_3c * local_10 + local_8 * local_34 <= 0.0) {
      local_54 = local_3c * -1.0;
      local_5c = local_34;
    }
    else {
      local_5c = local_34 * -1.0;
      local_54 = local_3c;
    }
    if (param_3 <= local_20) {
      local_50 = param_3 / local_20;
    }
    else {
      local_50 = local_20 / param_3;
      local_3c = local_3c * -1.0;
      local_34 = local_34 * -1.0;
    }
    local_3c = local_3c * (1.0 - local_50) + local_5c * local_50;
    local_34 = local_34 * (1.0 - local_50) + local_54 * local_50;
    fVar1 = FUN_1001c7df(&local_30,param_1,&local_3c);
    local_24 = (float)fVar1;
  }
  return (float10)local_24;
}

/* ============================================================================
 * FUN_1001d440 @ 0x1001d440 (file functions/0x1001d440.c)
 * ============================================================================ */
void __cdecl
FUN_1001d440(float *param_1,float param_2,undefined4 param_3,float *param_4,float *param_5)

{
  *param_1 = *param_4;
  param_1[1] = param_4[1];
  param_1[2] = param_4[2];
  FUN_10019133(param_2,param_1);
  *param_1 = *param_1 - *param_5;
  param_1[1] = param_1[1] - param_5[1];
  param_1[2] = param_1[2] - param_5[2];
  (*DAT_10041690)(param_1);
  return;
}

/* ============================================================================
 * FUN_1001d4b8 @ 0x1001d4b8 (file functions/0x1001d4b8.c)
 * ============================================================================ */
float10 __thiscall FUN_1001d4b8(undefined4 param_1,float param_2,float param_3)

{
  float10 fVar1;
  
  fVar1 = (float10)FUN_10018ffb(param_1);
  return (float10)(float)fVar1 - (float10)param_3 * (float10)param_2;
}

/* ============================================================================
 * FUN_1001d51a @ 0x1001d51a (file functions/0x1001d51a.c)
 * ============================================================================ */
undefined4 __cdecl
FUN_1001d51a(float *param_1,float *param_2,float param_3,float *param_4,float *param_5,float param_6
            )

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  float10 fVar2;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  undefined1 local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_14 = 0;
  FUN_10018f08(param_1,0,0,0x3f800000);
  local_2c = *param_2 - *param_4;
  local_28 = param_2[1] - param_4[1];
  local_24 = param_2[2] - param_4[2];
  local_1c = 0.0;
  fVar2 = FUN_1001d4b8(extraout_ECX,0.0,param_3);
  local_8 = (float)fVar2;
  fVar2 = FUN_1001d4b8(extraout_ECX_00,param_6,param_3);
  local_10 = (float)fVar2;
  if (0.0 < local_8) {
    uVar1 = extraout_ECX_01;
    if (local_10 <= 0.0) {
      while (0.01 < param_6 - local_1c) {
        local_c = (param_6 + local_1c) / 2.0;
        fVar2 = FUN_1001d4b8(uVar1,local_c,param_3);
        local_18 = (float)fVar2;
        uVar1 = extraout_ECX_02;
        if (fVar2 <= (float10)0.0) {
          param_6 = local_c;
          local_10 = local_18;
        }
        else {
          local_1c = local_c;
          local_8 = local_18;
        }
      }
      local_20 = (param_6 + local_1c) / 2.0;
      FUN_1001d440(param_1,local_20,param_3,param_5,&local_2c);
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}

/* ============================================================================
 * FUN_1001d690 @ 0x1001d690 (file functions/0x1001d690.c)
 * ============================================================================ */
float * __cdecl FUN_1001d690(float *param_1,float *param_2,float param_3)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  float local_10;
  float local_c;
  float local_8;
  
  uVar2 = _rand();
  uVar3 = (int)uVar2 >> 0x1f;
  fVar1 = ((float)(int)(((uVar2 ^ uVar3) - uVar3 & 0x7fff ^ uVar3) - uVar3) / 32768.0) * param_3;
  local_10 = *param_1 - *param_2;
  local_c = param_1[1] - param_2[1];
  local_8 = param_1[2] - param_2[2];
  if (1.0 < param_3) {
    FUN_10019133(fVar1 - (param_3 - 1.0) / 2.0,&local_10);
  }
  else {
    FUN_10019133(fVar1,&local_10);
  }
  *param_1 = *param_2 + local_10;
  param_1[1] = param_2[1] + local_c;
  param_1[2] = param_2[2] + local_8;
  return param_1;
}

/* ============================================================================
 * FUN_1001d780 @ 0x1001d780 (file functions/0x1001d780.c)
 * ============================================================================ */
int __cdecl FUN_1001d780(int param_1,int param_2,float *param_3)

{
  float fVar1;
  int local_18;
  int local_10;
  int local_8;
  
  local_8 = 0;
  fVar1 = param_3[2];
  local_18 = param_2 + -1;
  for (local_10 = 0; local_10 < param_2; local_10 = local_10 + 1) {
    if ((((*(float *)(param_1 + 8 + local_10 * 0xc) <= fVar1) &&
         (fVar1 < *(float *)(param_1 + 8 + local_18 * 0xc))) ||
        ((*(float *)(param_1 + 8 + local_18 * 0xc) <= fVar1 &&
         (fVar1 < *(float *)(param_1 + 8 + local_10 * 0xc))))) &&
       (*param_3 <
        ((fVar1 - *(float *)(param_1 + 8 + local_10 * 0xc)) *
        (*(float *)(param_1 + local_18 * 0xc) - *(float *)(param_1 + local_10 * 0xc))) /
        (*(float *)(param_1 + 8 + local_18 * 0xc) - *(float *)(param_1 + 8 + local_10 * 0xc)) +
        *(float *)(param_1 + local_10 * 0xc))) {
      if (local_8 == 0) {
        local_8 = 1;
      }
      else {
        local_8 = 0;
      }
    }
    local_18 = local_10;
  }
  return local_8;
}

/* ============================================================================
 * FUN_1001d8c4 @ 0x1001d8c4 (file functions/0x1001d8c4.c)
 * ============================================================================ */
bool __cdecl FUN_1001d8c4(int *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  bool bVar4;
  int local_38;
  int local_24;
  int local_20;
  int local_1c;
  float *local_18;
  float *local_14;
  
  local_24 = *param_1;
  if (local_24 < 1) {
    bVar4 = false;
  }
  else {
    fVar1 = *param_2;
    fVar2 = param_2[2];
    local_14 = (float *)((local_24 * 3 + -3) * 4 + param_1[1]);
    if (*local_14 <= fVar1) {
      if (local_14[2] <= fVar2) {
        local_38 = 2;
      }
      else {
        local_38 = 1;
      }
    }
    else if (local_14[2] <= fVar2) {
      local_38 = 3;
    }
    else {
      local_38 = 0;
    }
    local_1c = 0;
    local_18 = (float *)param_1[1];
    local_24 = local_24 + 1;
    while (local_24 = local_24 + -1, local_24 != 0) {
      if (*local_18 <= fVar1) {
        if (local_18[2] <= fVar2) {
          local_20 = 2;
        }
        else {
          local_20 = 1;
        }
      }
      else if (local_18[2] <= fVar2) {
        local_20 = 3;
      }
      else {
        local_20 = 0;
      }
      iVar3 = local_20 - local_38;
      if ((iVar3 == -1) || (iVar3 == 3)) {
        local_1c = local_1c + -1;
        local_38 = local_20;
      }
      else if ((iVar3 == 1) || (iVar3 == -3)) {
        local_1c = local_1c + 1;
        local_38 = local_20;
      }
      else if ((iVar3 == 2) || (iVar3 == -2)) {
        if (fVar1 < (fVar2 - local_14[2]) * ((*local_18 - *local_14) / (local_18[2] - local_14[2]))
                    + *local_14) {
          iVar3 = -iVar3;
        }
        local_1c = local_1c + iVar3;
        local_38 = local_20;
      }
      local_14 = local_18;
      local_18 = local_18 + 3;
    }
    bVar4 = local_1c != 0;
  }
  return bVar4;
}

/* ============================================================================
 * FUN_1001dae3 @ 0x1001dae3 (file functions/0x1001dae3.c)
 * ============================================================================ */
undefined4 __cdecl FUN_1001dae3(int param_1,int param_2,float *param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_3c;
  float local_30;
  int local_28;
  int local_24;
  
  fVar6 = *param_3;
  fVar7 = param_3[2];
  local_24 = 0;
  local_28 = param_2 + -1;
  while( true ) {
    if (param_2 <= local_24) {
      return 0;
    }
    local_30 = *(float *)(param_1 + local_28 * 0xc) - *(float *)(param_1 + local_24 * 0xc);
    if (local_30 == 0.0) {
      local_30 = 1.0;
    }
    else {
      local_30 = (*(float *)(param_1 + 8 + local_28 * 0xc) -
                 *(float *)(param_1 + 8 + local_24 * 0xc)) / local_30;
    }
    if (local_30 == 0.0) {
      local_3c = 1.0;
    }
    else {
      local_3c = -1.0 / local_30;
    }
    fVar8 = *(float *)(param_1 + 8 + local_28 * 0xc) -
            *(float *)(param_1 + local_28 * 0xc) * local_30;
    fVar9 = ((fVar7 - fVar6 * local_3c) - fVar8) / (local_30 - local_3c);
    fVar8 = fVar9 * local_30 + fVar8;
    fVar1 = *(float *)(param_1 + local_28 * 0xc);
    fVar2 = *(float *)(param_1 + local_24 * 0xc);
    if (fVar1 <= fVar2) {
      fVar1 = fVar2;
    }
    fVar2 = *(float *)(param_1 + local_28 * 0xc);
    fVar3 = *(float *)(param_1 + local_24 * 0xc);
    if (fVar3 <= fVar2) {
      fVar2 = fVar3;
    }
    fVar3 = *(float *)(param_1 + 8 + local_28 * 0xc);
    fVar4 = *(float *)(param_1 + 8 + local_24 * 0xc);
    if (fVar3 <= fVar4) {
      fVar3 = fVar4;
    }
    fVar4 = *(float *)(param_1 + 8 + local_28 * 0xc);
    fVar5 = *(float *)(param_1 + 8 + local_24 * 0xc);
    if (fVar5 <= fVar4) {
      fVar4 = fVar5;
    }
    if (((((fVar6 - fVar9) * (fVar6 - fVar9) + (fVar7 - fVar8) * (fVar7 - fVar8) <=
           param_4 * param_4) && (fVar9 <= fVar1)) && (fVar2 <= fVar9)) &&
       ((fVar8 <= fVar3 && (fVar4 <= fVar8)))) break;
    local_28 = local_24;
    local_24 = local_24 + 1;
  }
  return 1;
}

/* ============================================================================
 * FUN_1001dd36 @ 0x1001dd36 (file functions/0x1001dd36.c)
 * ============================================================================ */
int __cdecl FUN_1001dd36(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  float10 fVar3;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  int local_c0;
  float local_bc;
  undefined4 local_b8;
  float local_b4;
  float local_b0 [2];
  float local_a8;
  float local_a4 [2];
  float local_9c;
  float local_98;
  undefined4 local_94;
  float local_90;
  int local_8c;
  int local_88;
  float local_84;
  float local_80 [2];
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  undefined1 local_68 [12];
  float local_5c [2];
  float local_54;
  undefined1 local_50 [12];
  float local_44 [3];
  int local_38;
  undefined1 local_34 [12];
  float local_28;
  undefined4 local_24;
  float local_20;
  float local_1c [2];
  float local_14;
  float local_10;
  undefined4 local_c;
  float local_8;
  
  local_38 = 0;
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_3);
  piVar1 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_3);
  local_c0 = *piVar1;
  local_28 = *(float *)(local_c0 + 0x24);
  local_24 = *(undefined4 *)(local_c0 + 0x28);
  local_20 = *(float *)(local_c0 + 0x2c);
  local_44[1] = 0.0;
  local_b8 = 0;
  local_cc = 0;
  local_c4 = 0;
  local_c8 = 0x3f800000;
  local_8c = param_2 + -1;
  for (local_88 = 0; local_88 < param_2; local_88 = local_88 + 1) {
    local_10 = *(float *)(param_1 + local_8c * 0xc) - *(float *)(param_1 + local_88 * 0xc);
    local_8 = *(float *)(param_1 + 8 + local_8c * 0xc) - *(float *)(param_1 + 8 + local_88 * 0xc);
    local_c = 0;
    (*DAT_100412dc)(&local_cc,&local_10,local_68);
    (*DAT_10041690)(&local_10);
    (*DAT_10041690)(local_68);
    (*DAT_100417a0)(&local_10,*(undefined4 *)(local_c0 + 0x58),local_34);
    (*DAT_100417a0)(local_68,*(undefined4 *)(local_c0 + 0x58),local_50);
    (*DAT_100419b8)(local_88 * 0xc + param_1,local_34,local_a4);
    (*DAT_10041254)(local_8c * 0xc + param_1,local_34,local_b0);
    local_74 = *(float *)(local_c0 + 0x30);
    local_70 = *(float *)(local_c0 + 0x34);
    local_6c = *(float *)(local_c0 + 0x38);
    (*DAT_10041690)(&local_74);
    if (*(float *)(local_c0 + 0x80) < 0.0) {
      local_74 = -local_74;
      local_70 = -local_70;
      local_6c = -local_6c;
    }
    fVar3 = (float10)(*DAT_10041330)(local_68,&local_74);
    local_84 = (float)fVar3;
    if ((((float10)-0.1 <= fVar3) && (param_4 == 0)) || ((local_84 <= 0.1 && (param_4 != 0)))) {
      if (param_4 == 0) {
        (*DAT_10041254)(local_c0 + 0xc,local_50,local_1c);
        (*DAT_10041254)(&local_28,local_50,local_5c);
      }
      else {
        (*DAT_100419b8)(local_c0 + 0xc,local_50,local_1c);
        (*DAT_100419b8)(&local_28,local_50,local_5c);
      }
      local_44[0] = 0.0;
      local_44[1] = 0.0;
      local_44[2] = 0.0;
      iVar2 = FUN_10018740(local_1c[0],local_14,local_5c[0],local_54,local_a4[0],local_9c,
                           local_b0[0],local_a8,local_44,local_44 + 2);
      if (iVar2 == 1) {
        if (param_4 == 0) {
          (*DAT_10041254)(&local_28,local_50,local_80);
        }
        else {
          (*DAT_100419b8)(&local_28,local_50,local_80);
        }
        local_bc = (local_44[0] + local_28) - local_80[0];
        local_b4 = (local_44[2] + local_20) - local_78;
        local_38 = 1;
        FUN_1001a7ed(local_c0,local_bc,local_b8,local_b4);
        local_98 = local_10;
        local_94 = local_c;
        local_90 = local_8;
      }
    }
    local_8c = local_88;
  }
  if (local_38 == 1) {
    fVar3 = (float10)(*DAT_10041330)(&local_74,&local_98);
    fVar3 = FUN_10018f95((float)fVar3);
    FUN_1001a554(local_c0,(float)(fVar3 * (float10)-1.9924));
  }
  return local_38;
}

/* ============================================================================
 * FUN_1001e13e @ 0x1001e13e (file functions/0x1001e13e.c)
 * ============================================================================ */
undefined4 __cdecl FUN_1001e13e(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  int local_88;
  undefined4 local_80;
  float local_78 [2];
  float local_70;
  float local_6c [2];
  float local_64;
  int local_60;
  int local_5c;
  undefined1 local_58 [12];
  undefined1 local_4c [12];
  float local_40 [3];
  undefined1 local_34 [12];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c [2];
  float local_14;
  float local_10 [3];
  
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_3);
  piVar1 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_3);
  local_88 = *piVar1;
  local_28 = *(undefined4 *)(local_88 + 0x24);
  local_24 = *(undefined4 *)(local_88 + 0x28);
  local_20 = *(undefined4 *)(local_88 + 0x2c);
  local_40[1] = 0.0;
  local_80 = 0;
  local_94 = 0;
  local_8c = 0;
  local_90 = 0x3f800000;
  local_5c = 0;
  local_60 = param_2 + -1;
  while( true ) {
    if (param_2 <= local_5c) {
      return 0;
    }
    local_10[0] = *(float *)(param_1 + local_5c * 0xc) - *(float *)(param_1 + local_60 * 0xc);
    local_10[2] = *(float *)(param_1 + 8 + local_5c * 0xc) -
                  *(float *)(param_1 + 8 + local_60 * 0xc);
    local_10[1] = 0.0;
    (*DAT_100412dc)(&local_94,local_10,local_58);
    (*DAT_10041690)(local_10);
    (*DAT_10041690)(local_58);
    (*DAT_100417a0)(local_10,*(undefined4 *)(local_88 + 0x58),local_34);
    (*DAT_100417a0)(local_58,*(undefined4 *)(local_88 + 0x58),local_4c);
    (*DAT_100419b8)(local_60 * 0xc + param_1,local_34,local_6c);
    (*DAT_10041254)(local_5c * 0xc + param_1,local_34,local_78);
    local_40[0] = 0.0;
    local_40[1] = 0.0;
    local_40[2] = 0.0;
    (*DAT_10041254)(local_88 + 0xc,local_4c,local_1c);
    iVar2 = FUN_10018a72(local_1c[0],local_14,*(float *)(local_88 + 0xc),*(float *)(local_88 + 0x14)
                         ,local_6c[0],local_64,local_78[0],local_70,local_40,local_40 + 2);
    if (iVar2 == 1) break;
    (*DAT_100419b8)(local_88 + 0xc,local_4c,local_1c);
    iVar2 = FUN_10018a72(local_1c[0],local_14,*(float *)(local_88 + 0xc),*(float *)(local_88 + 0x14)
                         ,local_6c[0],local_64,local_78[0],local_70,local_40,local_40 + 2);
    if (iVar2 == 1) {
      return 1;
    }
    local_60 = local_5c;
    local_5c = local_5c + 1;
  }
  return 1;
}

/* ============================================================================
 * FUN_1001e3b9 @ 0x1001e3b9 (file functions/0x1001e3b9.c)
 * ============================================================================ */
int __cdecl
FUN_1001e3b9(int param_1,int param_2,float param_3,float param_4,float param_5,float param_6,
            float *param_7)

{
  int iVar1;
  float local_28;
  float local_24;
  float local_20;
  int local_1c;
  int local_18;
  float local_14;
  float local_10;
  float local_c;
  int local_8;
  
  local_8 = 0;
  local_18 = 0;
  local_1c = param_2 + -1;
  do {
    if (param_2 <= local_18) {
      return local_8;
    }
    local_14 = 0.0;
    local_10 = 0.0;
    local_c = 0.0;
    iVar1 = FUN_10018a72(*(float *)(param_1 + local_1c * 0xc),
                         *(float *)(param_1 + 8 + local_1c * 0xc),
                         *(float *)(param_1 + local_18 * 0xc),
                         *(float *)(param_1 + 8 + local_18 * 0xc),param_3,param_4,param_5,param_6,
                         &local_14,&local_c);
    if (iVar1 == 1) {
      if (param_7 == (float *)0x0) {
        return 1;
      }
      if (local_8 == 0) {
        *param_7 = local_14;
        param_7[1] = local_10;
        param_7[2] = local_c;
      }
      else {
        if (local_14 - param_5 <= 0.0) {
          local_20 = -(local_14 - param_5);
        }
        else {
          local_20 = local_14 - param_5;
        }
        if (local_c - param_6 <= 0.0) {
          local_24 = -(local_c - param_6);
        }
        else {
          local_24 = local_c - param_6;
        }
        if (*param_7 - param_5 <= 0.0) {
          local_28 = -(*param_7 - param_5);
        }
        else {
          local_28 = *param_7 - param_5;
        }
        if (param_7[2] - param_6 <= 0.0) {
          if (local_20 + local_24 < -(param_7[2] - param_6) + local_28) goto LAB_1001e5ca;
        }
        else if (local_20 + local_24 < (param_7[2] - param_6) + local_28) {
LAB_1001e5ca:
          *param_7 = local_14;
          param_7[1] = local_10;
          param_7[2] = local_c;
        }
      }
      local_8 = 1;
    }
    local_1c = local_18;
    local_18 = local_18 + 1;
  } while( true );
}

/* ============================================================================
 * FUN_1001e608 @ 0x1001e608 (file functions/0x1001e608.c)
 * ============================================================================ */
bool __cdecl FUN_1001e608(int param_1,int param_2,undefined4 param_3,int param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  undefined4 extraout_ECX;
  float10 fVar9;
  int local_7c;
  int local_78;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_3);
  piVar5 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_3);
  iVar8 = *piVar5;
  local_1c = *(float *)(iVar8 + 0x24);
  local_14 = *(float *)(iVar8 + 0x2c);
  local_10 = *(float *)(iVar8 + 0xc);
  local_8 = *(float *)(iVar8 + 0x14);
  local_24 = 0.0;
  local_18 = 0;
  local_c = 0.0;
  local_78 = 0;
  local_7c = param_2 + -1;
  while( true ) {
    if (param_2 <= local_78) {
      iVar7 = FUN_1001d780(param_1,param_2,(float *)(iVar8 + 0xc));
      if (iVar7 != 0) {
        FUN_1001e95e(param_1,param_2,iVar8,param_4);
      }
      return true;
    }
    pfVar6 = (float *)(local_7c * 0xc + param_1);
    local_58 = *pfVar6;
    local_54 = pfVar6[1];
    local_50 = pfVar6[2];
    pfVar6 = (float *)(local_78 * 0xc + param_1);
    local_4c = *pfVar6;
    local_48 = pfVar6[1];
    local_44 = pfVar6[2];
    if ((*(int *)(param_4 + local_78 * 4) == 0) &&
       (iVar7 = FUN_10018a72(local_1c,local_14,local_10,local_8,local_58,local_50,local_4c,local_44,
                             &local_28,&local_20), iVar7 == 1)) break;
    local_7c = local_78;
    local_78 = local_78 + 1;
  }
  local_64 = local_4c - local_28;
  local_60 = 0.0 - local_24;
  local_5c = local_44 - local_20;
  local_40 = local_10 - local_28;
  local_3c = local_c - local_24;
  local_38 = local_8 - local_20;
  fVar9 = (float10)FUN_10018ffb(extraout_ECX);
  (*DAT_10041690)(&local_40);
  (*DAT_10041690)(&local_64);
  fVar1 = (local_64 * local_40 + local_5c * local_38 + local_60 * local_3c) * (float)fVar9;
  local_34 = 0;
  local_30 = 0x3f800000;
  local_2c = 0;
  fVar2 = local_5c * 1.0 - local_60 * 0.0;
  fVar3 = local_60 * 0.0 - local_64 * 1.0;
  fVar4 = fVar2 * local_40 + local_38 * fVar3 + (local_64 * 0.0 - local_5c * 0.0) * local_3c;
  if (fVar4 <= param_5) {
    return false;
  }
  if (0.0 < fVar4) {
    return true;
  }
  *(float *)(iVar8 + 0xc) = local_64 * fVar1 + local_28;
  *(float *)(iVar8 + 0x14) = local_5c * fVar1 + local_20;
  *(float *)(iVar8 + 0xc) = *(float *)(iVar8 + 0xc) + fVar2 / 100.0;
  *(float *)(iVar8 + 0x10) = *(float *)(iVar8 + 0x10) + 0.0;
  *(float *)(iVar8 + 0x14) = *(float *)(iVar8 + 0x14) + fVar3 / 100.0;
  iVar8 = FUN_1001d780(param_1,param_2,(float *)(iVar8 + 0xc));
  return iVar8 == 0;
}

/* ============================================================================
 * FUN_1001e95e @ 0x1001e95e (file functions/0x1001e95e.c)
 * ============================================================================ */
undefined4 __cdecl FUN_1001e95e(int param_1,int param_2,int param_3,int param_4)

{
  float *pfVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  float10 fVar3;
  int local_70;
  int local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_28 = *(float *)(param_3 + 0x24);
  local_20 = *(float *)(param_3 + 0x2c);
  local_1c = *(float *)(param_3 + 0xc);
  local_14 = *(float *)(param_3 + 0x14);
  local_34 = 0.0;
  local_24 = 0.0;
  local_18 = 0.0;
  local_44 = local_1c - local_28;
  local_40 = 0.0;
  local_3c = local_14 - local_20;
  (*DAT_10041690)(&local_44);
  local_44 = local_44 * 8.0;
  local_3c = local_3c * 8.0;
  local_1c = local_44 + local_1c;
  local_18 = local_40 + local_18;
  local_14 = local_3c + local_14;
  local_28 = local_28 - local_44;
  local_24 = local_24 - local_40;
  local_20 = local_20 - local_3c;
  local_10 = *(float *)(param_3 + 0x24);
  local_c = *(float *)(param_3 + 0x28);
  local_8 = *(float *)(param_3 + 0x2c);
  local_2c = 50000.0;
  local_70 = param_2 + -1;
  for (local_6c = 0; local_6c < param_2; local_6c = local_6c + 1) {
    pfVar1 = (float *)(local_70 * 0xc + param_1);
    local_5c = *pfVar1;
    local_58 = pfVar1[1];
    local_54 = pfVar1[2];
    pfVar1 = (float *)(local_6c * 0xc + param_1);
    local_50 = *pfVar1;
    local_4c = pfVar1[1];
    local_48 = pfVar1[2];
    if ((*(int *)(param_4 + local_6c * 4) == 0) &&
       (iVar2 = FUN_10018a72(local_28,local_20,local_1c,local_14,local_5c,local_54,local_50,local_48
                             ,&local_38,&local_30), iVar2 == 1)) {
      local_68 = *(float *)(param_3 + 0xc) - local_38;
      local_64 = *(float *)(param_3 + 0x10) - local_34;
      local_60 = *(float *)(param_3 + 0x14) - local_30;
      fVar3 = (float10)FUN_10018ffb(extraout_ECX);
      if (fVar3 < (float10)local_2c) {
        local_10 = local_38;
        local_c = local_34;
        local_8 = local_30;
        local_2c = (float)fVar3;
      }
    }
    local_70 = local_6c;
  }
  local_1c = *(float *)(param_3 + 0xc);
  local_18 = *(float *)(param_3 + 0x10);
  local_14 = *(float *)(param_3 + 0x14);
  local_68 = *(float *)(param_3 + 0x3c);
  local_64 = *(float *)(param_3 + 0x40);
  local_60 = *(float *)(param_3 + 0x44);
  (*DAT_10041690)(&local_68);
  local_1c = local_1c - local_68;
  local_18 = local_18 - local_64;
  local_14 = local_14 - local_60;
  local_28 = *(float *)(param_3 + 0xc) + local_68;
  local_24 = *(float *)(param_3 + 0x10) + local_64;
  local_20 = *(float *)(param_3 + 0x14) + local_60;
  local_70 = param_2 + -1;
  for (local_6c = 0; local_6c < param_2; local_6c = local_6c + 1) {
    pfVar1 = (float *)(local_70 * 0xc + param_1);
    local_5c = *pfVar1;
    local_58 = pfVar1[1];
    local_54 = pfVar1[2];
    pfVar1 = (float *)(local_6c * 0xc + param_1);
    local_50 = *pfVar1;
    local_4c = pfVar1[1];
    local_48 = pfVar1[2];
    if ((*(int *)(param_4 + local_6c * 4) == 0) &&
       (iVar2 = FUN_10018a72(local_28,local_20,local_1c,local_14,local_5c,local_54,local_50,local_48
                             ,&local_38,&local_30), iVar2 == 1)) {
      local_44 = *(float *)(param_3 + 0xc) - local_38;
      local_40 = *(float *)(param_3 + 0x10) - local_34;
      local_3c = *(float *)(param_3 + 0x14) - local_30;
      fVar3 = (float10)FUN_10018ffb(extraout_ECX_00);
      if (fVar3 < (float10)local_2c) {
        local_10 = local_38;
        local_c = local_34;
        local_8 = local_30;
        local_2c = (float)fVar3;
      }
    }
    local_70 = local_6c;
  }
  *(float *)(param_3 + 0xc) = local_10;
  *(float *)(param_3 + 0x14) = local_8;
  return 1;
}

/* ============================================================================
 * FUN_1001ed30 @ 0x1001ed30 (file functions/0x1001ed30.c)
 * ============================================================================ */
uint __cdecl FUN_1001ed30(int param_1,undefined4 param_2,short param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  short local_8;
  
  local_8 = param_3;
  local_20 = 5;
  local_24 = 0;
  while ((local_24 < 5 && (*(int *)(local_24 * 0x6a + 0x512 + DAT_1003d618) != 0))) {
    if (*(short *)(local_24 * 0x6a + 0x4e0 + DAT_1003d618) <= local_8) {
      local_8 = *(short *)(local_24 * 0x6a + 0x4e0 + DAT_1003d618);
      local_20 = local_24;
    }
    local_24 = local_24 + 1;
  }
  if (local_24 == 5) {
    local_24 = local_20;
  }
  if (local_24 == 5) {
    local_24 = 0xffffffff;
  }
  else {
    local_1c = 0x14;
    local_18 = param_2;
    local_14 = *(undefined4 *)(*(int *)(DAT_1003d618 + 0x4b8) + 0x36 + param_1 * 0x50);
    local_10 = 0;
    local_c = *(int *)(DAT_1003d618 + 0x4b8) + param_1 * 0x50 + 0x3a;
    if (*(int *)(local_24 * 0x6a + 0x512 + DAT_1003d618) != 0) {
      (**(code **)(**(int **)(local_24 * 0x6a + 0x512 + DAT_1003d618) + 0x48))
                (*(undefined4 *)(local_24 * 0x6a + 0x512 + DAT_1003d618));
      (**(code **)(**(int **)(local_24 * 0x6a + 0x512 + DAT_1003d618) + 8))
                (*(undefined4 *)(local_24 * 0x6a + 0x512 + DAT_1003d618));
      uVar1 = *(undefined4 *)(local_24 * 0x6a + 0x50e + DAT_1003d618);
      puVar3 = (undefined4 *)(local_24 * 0x6a + 0x4c0 + DAT_1003d618);
      for (iVar2 = 0x1a; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
      }
      *(undefined2 *)puVar3 = 0;
      *(undefined4 *)(local_24 * 0x6a + 0x50e + DAT_1003d618) = uVar1;
    }
    iVar2 = (**(code **)(**(int **)(DAT_1003d618 + 0x4ac) + 0xc))
                      (*(undefined4 *)(DAT_1003d618 + 0x4ac),&local_1c,
                       local_24 * 0x6a + DAT_1003d618 + 0x512,0);
    if (iVar2 != 0) {
      local_24 = 0xffffffff;
    }
  }
  return local_24;
}

/* ============================================================================
 * FUN_1001efbe @ 0x1001efbe (file functions/0x1001efbe.c)
 * ============================================================================ */
int __cdecl FUN_1001efbe(int param_1)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (*(int *)(DAT_1003d618 + 0x4b4) <= local_8) {
      return -1;
    }
    if (*(int *)(*(int *)(DAT_1003d618 + 0x4b8) + 0x18 + local_8 * 0x50) == param_1) break;
    local_8 = local_8 + 1;
  }
  return local_8;
}

/* ============================================================================
 * FUN_1001f027 @ 0x1001f027 (file functions/0x1001f027.c)
 * ============================================================================ */
int FUN_1001f027(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int local_c;
  
  if (*(int *)(DAT_1003d618 + 0x4b4) == 0) {
    uVar1 = winmalloc(0x50,0);
    *(undefined4 *)(DAT_1003d618 + 0x4b8) = uVar1;
    if (*(int *)(DAT_1003d618 + 0x4b8) == 0) {
      iVar2 = -1;
    }
    else {
      *(int *)(DAT_1003d618 + 0x4b4) = *(int *)(DAT_1003d618 + 0x4b4) + 1;
      iVar2 = 0;
    }
  }
  else {
    for (local_c = 0; local_c < *(int *)(DAT_1003d618 + 0x4b4); local_c = local_c + 1) {
      if (*(int *)(*(int *)(DAT_1003d618 + 0x4b8) + 0x18 + local_c * 0x50) == 0) {
        return local_c;
      }
    }
    iVar2 = winrealloc(*(undefined4 *)(DAT_1003d618 + 0x4b8),
                       (*(int *)(DAT_1003d618 + 0x4b4) * 5 + 5) * 0x10,0);
    if (iVar2 == 0) {
      iVar2 = -1;
    }
    else {
      puVar4 = (undefined4 *)(*(int *)(DAT_1003d618 + 0x4b4) * 0x50 + iVar2);
      for (iVar3 = 0x14; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      *(int *)(DAT_1003d618 + 0x4b8) = iVar2;
      *(int *)(DAT_1003d618 + 0x4b4) = *(int *)(DAT_1003d618 + 0x4b4) + 1;
      iVar2 = *(int *)(DAT_1003d618 + 0x4b4) + -1;
    }
  }
  return iVar2;
}

/* ============================================================================
 * FUN_1001f165 @ 0x1001f165 (file functions/0x1001f165.c)
 * ============================================================================ */
int __cdecl FUN_1001f165(int param_1)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (4 < local_8) {
      return -1;
    }
    if ((*(int *)(local_8 * 0x6a + 0x512 + DAT_1003d618) != 0) &&
       (*(int *)(local_8 * 0x6a + 0x4c0 + DAT_1003d618) == param_1)) break;
    local_8 = local_8 + 1;
  }
  return local_8;
}

/* ============================================================================
 * FUN_1001f1ed @ 0x1001f1ed (file functions/0x1001f1ed.c)
 * ============================================================================ */
undefined4 __cdecl FUN_1001f1ed(int param_1)

{
  if (*(int *)(param_1 * 0x6a + 0x4ee + DAT_1003d618) != 0) {
    RtPost(*(undefined4 *)(DAT_1003d618 + 0x4a8),
           *(undefined4 *)(param_1 * 0x6a + 0x4ee + DAT_1003d618),
           *(undefined4 *)(param_1 * 0x6a + 0x4c0 + DAT_1003d618),0);
    *(undefined4 *)(param_1 * 0x6a + 0x4ee + DAT_1003d618) = 0;
  }
  return 1;
}

/* ============================================================================
 * DSInitWavePlay @ 0x1001f2a3 (file functions/0x1001f2a3.c) | exports: DSInitWavePlay (#30)
 * ============================================================================ */
undefined4 DSInitWavePlay(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
                    /* 0x1f2a3  30  DSInitWavePlay */
  DAT_1003d618 = &DAT_1003cf38;
  if (DAT_1003d3e4 == 0) {
    iVar2 = DirectSoundCreate(0,&DAT_1003d3e4,0);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(*(int *)DAT_1003d618[299] + 0x18))(DAT_1003d618[299],*DAT_1003d618,2);
      if (iVar2 == 0) {
        local_10 = 0;
        local_c = 0;
        local_8 = 0;
        local_18 = 0x14;
        local_14 = 0xc1;
        (**(code **)(*(int *)DAT_1003d618[299] + 0xc))
                  (DAT_1003d618[299],&local_18,DAT_1003d618 + 300,0);
        if (DAT_1003d618[300] != 0) {
          (**(code **)(*(int *)DAT_1003d618[300] + 0x18))
                    (DAT_1003d618[300],(int)DAT_1003d618 + 0x6d2);
          (**(code **)(*(int *)DAT_1003d618[300] + 0x1c))
                    (DAT_1003d618[300],(int)DAT_1003d618 + 0x6d6);
        }
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

/* ============================================================================
 * DSDeInitWavePlay @ 0x1001f3fe (file functions/0x1001f3fe.c) | exports: DSDeInitWavePlay (#26)
 * ============================================================================ */
undefined4 DSDeInitWavePlay(void)

{
  undefined4 uVar1;
  
                    /* 0x1f3fe  26  DSDeInitWavePlay */
  DAT_1003d618 = &DAT_1003cf38;
  if (DAT_1003d3e4 == 0) {
    uVar1 = 0;
  }
  else {
    if (DAT_1003d3e8 != (int *)0x0) {
      (**(code **)(*DAT_1003d3e8 + 0x3c))(DAT_1003d3e8,DAT_1003d60a);
      (**(code **)(*(int *)DAT_1003d618[300] + 0x40))
                (DAT_1003d618[300],*(undefined4 *)((int)DAT_1003d618 + 0x6d6));
      (**(code **)(*(int *)DAT_1003d618[300] + 8))(DAT_1003d618[300]);
      DAT_1003d618[300] = 0;
    }
    (**(code **)(*(int *)DAT_1003d618[299] + 8))(DAT_1003d618[299]);
    DAT_1003d618[299] = 0;
    uVar1 = 1;
  }
  return uVar1;
}

/* ============================================================================
 * DSLoadWave @ 0x1001f4ee (file functions/0x1001f4ee.c) | exports: DSLoadWave (#31)
 * ============================================================================ */
int __cdecl DSLoadWave(undefined4 param_1,int param_2)

{
  int iVar1;
  
                    /* 0x1f4ee  31  DSLoadWave */
  DAT_1003d618 = &DAT_1003cf38;
  iVar1 = FUN_1001efbe(param_2);
  if (iVar1 < 0) {
    iVar1 = ResCreateWaveEvent(DAT_1003d618[0x2a],param_1,param_2,FUN_1001f578);
    if (iVar1 != 0) {
      *(int *)(DAT_1003d618[0x12e] + 0x18 + (iVar1 * 5 + -5) * 0x10) = param_2;
    }
  }
  else {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}

/* ============================================================================
 * FUN_1001f578 @ 0x1001f578 (file functions/0x1001f578.c)
 * ============================================================================ */
int FUN_1001f578(undefined4 param_1,int *param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  uint local_38;
  byte local_34;
  uint local_24;
  byte local_20;
  byte local_1e;
  undefined4 local_1c;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  undefined2 local_8;
  ushort local_6;
  
  DAT_1003d618 = &DAT_1003cf38;
  if ((param_2 == (int *)0x0) || (*param_2 == 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_1001f027();
    if (iVar1 < 0) {
      if (param_2[2] != 0) {
        (*(code *)param_2[2])(param_2[5]);
      }
      iVar1 = 0;
    }
    else {
      puVar7 = &local_24;
      for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar7 = *param_3;
        param_3 = param_3 + 1;
        puVar7 = puVar7 + 1;
      }
      if (local_20 == 0) {
        local_38 = ((int)(uint)local_6 >> 3) * local_10 * 2 & 0xffffe000;
      }
      else if (local_1e == 0) {
        local_38 = local_24;
      }
      else {
        local_38 = local_24 << (local_6 == 0x10) + 1;
      }
      if (local_1e == 0) {
        if (local_24 < local_38) {
          local_38 = local_24;
        }
      }
      else if (local_24 << (local_6 == 0x10) + 1 < local_38) {
        local_38 = local_24 << (local_6 == 0x10) + 1;
      }
      if (local_1e == 0) {
        *(uint *)(DAT_1003d618[0x12e] + 0x1c + iVar1 * 0x50) = local_24;
      }
      else {
        local_38 = local_38 >> (local_6 == 0x10) + 1;
        *(uint *)(DAT_1003d618[0x12e] + 0x1c + iVar1 * 0x50) = local_24 << (local_6 == 0x10) + 1;
      }
      *(uint *)(DAT_1003d618[0x12e] + 0x2a + iVar1 * 0x50) = local_38;
      *(uint *)(DAT_1003d618[0x12e] + 0x24 + iVar1 * 0x50) = (uint)local_1e;
      *(uint *)(DAT_1003d618[0x12e] + 0x20 + iVar1 * 0x50) = (uint)local_20;
      *(short *)(DAT_1003d618[0x12e] + 0x28 + iVar1 * 0x50) = (short)local_1c;
      iVar4 = DAT_1003d618[0x12e] + iVar1 * 0x50;
      *(undefined4 *)(iVar4 + 0x3a) = local_14;
      *(int *)(iVar4 + 0x3e) = local_10;
      *(undefined4 *)(iVar4 + 0x42) = local_c;
      *(undefined2 *)(iVar4 + 0x46) = local_8;
      *(ushort *)(DAT_1003d618[0x12e] + 0x48 + iVar1 * 0x50) = local_6;
      *(undefined2 *)(DAT_1003d618[0x12e] + 0x4a + iVar1 * 0x50) = 0;
      *(undefined4 *)(DAT_1003d618[0x12e] + 0x32 + iVar1 * 0x50) = 0;
      if (*(int *)(DAT_1003d618[0x12e] + 0x24 + iVar1 * 0x50) == 0) {
        uVar5 = *(int *)(DAT_1003d618[0x12e] + 0x3e + iVar1 * 0x50) * ((int)(uint)local_6 >> 3) * 2
                & 0xffffe000;
        uVar2 = *(uint *)(DAT_1003d618[0x12e] + 0x2a + iVar1 * 0x50);
        if (uVar2 <= uVar5) {
          uVar5 = uVar2;
        }
        *(uint *)(DAT_1003d618[0x12e] + 0x36 + iVar1 * 0x50) = uVar5;
      }
      else {
        if (*(short *)(DAT_1003d618[0x12e] + 0x48 + iVar1 * 0x50) == 0x10) {
          local_34 = 2;
        }
        else {
          local_34 = 1;
        }
        uVar2 = *(int *)(DAT_1003d618[0x12e] + 0x3e + iVar1 * 0x50) * ((int)(uint)local_6 >> 3) * 2
                & 0xffffe000;
        uVar5 = *(int *)(DAT_1003d618[0x12e] + 0x2a + iVar1 * 0x50) << local_34;
        if (uVar5 <= uVar2) {
          uVar2 = uVar5;
        }
        *(uint *)(DAT_1003d618[0x12e] + 0x36 + iVar1 * 0x50) = uVar2;
      }
      uVar3 = winmalloc(*(undefined4 *)(DAT_1003d618[0x12e] + 0x2a + iVar1 * 0x50),0);
      *(undefined4 *)(DAT_1003d618[0x12e] + 0x2e + iVar1 * 0x50) = uVar3;
      if (*(int *)(DAT_1003d618[0x12e] + 0x2e + iVar1 * 0x50) == 0) {
        puVar9 = (undefined4 *)(DAT_1003d618[0x12e] + iVar1 * 0x50);
        for (iVar4 = 0x14; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar9 = 0;
          puVar9 = puVar9 + 1;
        }
        iVar1 = 0;
      }
      else {
        piVar6 = param_2;
        piVar8 = (int *)(DAT_1003d618[0x12e] + iVar1 * 0x50);
        for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
          *piVar8 = *piVar6;
          piVar6 = piVar6 + 1;
          piVar8 = piVar8 + 1;
        }
        iVar4 = (*(code *)*param_2)(param_2[5],
                                    *(undefined4 *)(DAT_1003d618[0x12e] + 0x2e + iVar1 * 0x50),
                                    *(undefined4 *)(DAT_1003d618[0x12e] + 0x2a + iVar1 * 0x50));
        if (iVar4 == 0) {
          puVar9 = (undefined4 *)(DAT_1003d618[0x12e] + iVar1 * 0x50);
          for (iVar4 = 0x14; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar9 = 0;
            puVar9 = puVar9 + 1;
          }
          iVar1 = 0;
        }
        else {
          if (*(int *)(DAT_1003d618[0x12e] + 0x24 + iVar1 * 0x50) == 0) {
            piVar6 = (int *)(DAT_1003d618[0x12e] + 0x32 + iVar1 * 0x50);
            *piVar6 = *piVar6 + *(int *)(DAT_1003d618[0x12e] + 0x36 + iVar1 * 0x50);
          }
          else {
            piVar6 = (int *)(DAT_1003d618[0x12e] + 0x32 + iVar1 * 0x50);
            *piVar6 = *piVar6 + (*(uint *)(DAT_1003d618[0x12e] + 0x36 + iVar1 * 0x50) >>
                                (local_34 & 0x1f));
          }
          iVar1 = iVar1 + 1;
        }
      }
    }
  }
  return iVar1;
}

/* ============================================================================
 * DSGetDSObj @ 0x1001fb29 (file functions/0x1001fb29.c) | exports: DSGetDSObj (#27)
 * ============================================================================ */
undefined4 DSGetDSObj(void)

{
                    /* 0x1fb29  27  DSGetDSObj */
  DAT_1003d618 = &DAT_1003cf38;
  return DAT_1003d3e4;
}

/* ============================================================================
 * DSUnloadWave @ 0x1001fb4e (file functions/0x1001fb4e.c) | exports: DSUnloadWave (#38)
 * ============================================================================ */
undefined4 __cdecl DSUnloadWave(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int local_c;
  
                    /* 0x1fb4e  38  DSUnloadWave */
  DAT_1003d618 = &DAT_1003cf38;
  if (param_2 == 0) {
    DAT_1003d3f4 = 0;
    DSStopWave(param_1,0);
    for (local_c = 0; local_c < (int)DAT_1003d618[0x12d]; local_c = local_c + 1) {
      if (*(int *)(DAT_1003d618[0x12e] + 0x2e + local_c * 0x50) != 0) {
        winfree(*(undefined4 *)(DAT_1003d618[0x12e] + 0x2e + local_c * 0x50));
      }
    }
    DAT_1003d618[0x12d] = 0;
    winfree(DAT_1003d618[0x12e]);
    DAT_1003d618[0x12e] = 0;
  }
  else {
    iVar1 = FUN_1001efbe(param_2);
    if (iVar1 < 0) {
      return 0;
    }
    DSStopWave(param_1,param_2);
    if (*(int *)(DAT_1003d618[0x12e] + 8 + iVar1 * 0x50) != 0) {
      (**(code **)(DAT_1003d618[0x12e] + 8 + iVar1 * 0x50))
                (*(undefined4 *)(DAT_1003d618[0x12e] + 0x14 + iVar1 * 0x50));
    }
    if (*(int *)(DAT_1003d618[0x12e] + 0x2e + iVar1 * 0x50) != 0) {
      winfree(*(undefined4 *)(DAT_1003d618[0x12e] + 0x2e + iVar1 * 0x50));
    }
    puVar3 = (undefined4 *)(DAT_1003d618[0x12e] + iVar1 * 0x50);
    for (iVar2 = 0x14; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
  }
  return 1;
}

/* ============================================================================
 * DSPlayWave @ 0x1001fd0c (file functions/0x1001fd0c.c) | exports: DSPlayWave (#33)
 * ============================================================================ */
undefined4 __cdecl
DSPlayWave(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,int param_7)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iStack00000020;
  undefined4 local_24;
  undefined2 local_20;
  undefined2 uStack_1e;
  int local_1c;
  undefined4 local_18;
  uint local_14;
  undefined4 local_10;
  int local_c;
  undefined4 *local_8;
  
                    /* 0x1fd0c  33  DSPlayWave */
  DAT_1003d618 = &DAT_1003cf38;
  iStack00000020 = 1;
  iVar2 = DSLoadWave(param_1,param_2);
  if (iVar2 == 0) {
    return 0;
  }
  local_1c = FUN_1001efbe(param_2);
  if (local_1c < 0) {
    return 0;
  }
  if (param_7 == 0) {
    uVar1 = *(undefined2 *)(DAT_1003d618[0x12e] + 0x28 + local_1c * 0x50);
  }
  else {
    uVar1 = (undefined2)param_7;
  }
  _local_20 = CONCAT22(uStack_1e,uVar1);
  local_14 = FUN_1001f165(param_2);
  if (((int)local_14 < 0) || (iStack00000020 == 0)) {
    local_14 = FUN_1001ed30(local_1c,0xf0,(short)_local_20);
    if ((int)local_14 < 0) {
      return 0;
    }
  }
  else {
    (**(code **)(**(int **)(local_14 * 0x6a + 0x512 + (int)DAT_1003d618) + 0x48))
              (*(undefined4 *)(local_14 * 0x6a + 0x512 + (int)DAT_1003d618));
    (**(code **)(**(int **)(local_14 * 0x6a + 0x512 + (int)DAT_1003d618) + 0x34))
              (*(undefined4 *)(local_14 * 0x6a + 0x512 + (int)DAT_1003d618),0);
  }
  *(int *)(local_14 * 0x6a + 0x4c0 + (int)DAT_1003d618) = param_2;
  *(undefined4 *)(local_14 * 0x6a + 0x4c4 + (int)DAT_1003d618) =
       *(undefined4 *)(DAT_1003d618[0x12e] + 0x1c + local_1c * 0x50);
  *(undefined4 *)(local_14 * 0x6a + 0x4c8 + (int)DAT_1003d618) =
       *(undefined4 *)(DAT_1003d618[0x12e] + 0x36 + local_1c * 0x50);
  *(undefined4 *)(local_14 * 0x6a + 0x4cc + (int)DAT_1003d618) = 0;
  *(undefined4 *)(local_14 * 0x6a + 0x4d0 + (int)DAT_1003d618) = 0;
  *(undefined4 *)(local_14 * 0x6a + 0x4d4 + (int)DAT_1003d618) =
       *(undefined4 *)(DAT_1003d618[0x12e] + 0x32 + local_1c * 0x50);
  *(undefined4 *)(local_14 * 0x6a + 0x4d8 + (int)DAT_1003d618) =
       *(undefined4 *)(DAT_1003d618[0x12e] + 0x24 + local_1c * 0x50);
  *(undefined4 *)(local_14 * 0x6a + 0x4dc + (int)DAT_1003d618) =
       *(undefined4 *)(DAT_1003d618[0x12e] + 0x20 + local_1c * 0x50);
  *(undefined4 *)(local_14 * 0x6a + 0x4e6 + (int)DAT_1003d618) = param_5;
  *(undefined4 *)(local_14 * 0x6a + 0x4ea + (int)DAT_1003d618) = 0;
  *(undefined4 *)(local_14 * 0x6a + 0x4ee + (int)DAT_1003d618) = param_6;
  *(int *)(local_14 * 0x6a + 0x516 + (int)DAT_1003d618) = local_1c;
  *(undefined2 *)(local_14 * 0x6a + 0x4e0 + (int)DAT_1003d618) = local_20;
  if (*(int *)(local_14 * 0x6a + 0x4d8 + (int)DAT_1003d618) != 0) {
    if (*(short *)(DAT_1003d618[0x12e] + 0x3c + local_1c * 0x50) == 2) {
      *(undefined4 *)(local_14 * 0x6a + 0x4f6 + (int)DAT_1003d618) = 1;
    }
    else {
      *(undefined4 *)(local_14 * 0x6a + 0x4f6 + (int)DAT_1003d618) = 0;
    }
    if (*(short *)(DAT_1003d618[0x12e] + 0x48 + local_1c * 0x50) == 0x10) {
      *(undefined4 *)(local_14 * 0x6a + 0x4f2 + (int)DAT_1003d618) = 2;
    }
    else {
      *(undefined4 *)(local_14 * 0x6a + 0x4f2 + (int)DAT_1003d618) = 1;
    }
    if (*(int *)(local_14 * 0x6a + 0x50e + (int)DAT_1003d618) == 0) {
      uVar3 = winmalloc(0x1000,0);
      *(undefined4 *)(local_14 * 0x6a + 0x50e + (int)DAT_1003d618) = uVar3;
    }
    *(uint *)(local_14 * 0x6a + 0x506 + (int)DAT_1003d618) =
         *(uint *)(DAT_1003d618[0x12e] + 0x1c + local_1c * 0x50) >>
         (*(byte *)(local_14 * 0x6a + 0x4f2 + (int)DAT_1003d618) & 0x1f);
    *(undefined4 *)(local_14 * 0x6a + 0x50a + (int)DAT_1003d618) =
         *(undefined4 *)(DAT_1003d618[0x12e] + 0x32 + local_1c * 0x50);
    *(int *)(local_14 * 0x6a + 0x4d4 + (int)DAT_1003d618) =
         *(int *)(DAT_1003d618[0x12e] + 0x32 + local_1c * 0x50) <<
         (*(byte *)(local_14 * 0x6a + 0x4f2 + (int)DAT_1003d618) & 0x1f);
    puVar6 = DAT_1003d618;
    *(undefined4 *)((int)DAT_1003d618 + local_14 * 0x6a + 0x4fa) = 0;
    *(undefined4 *)((int)puVar6 + local_14 * 0x6a + 0x4fe) = 0;
    *(undefined4 *)((int)puVar6 + local_14 * 0x6a + 0x502) = 0;
  }
  DSSetVolume(param_1,*(int *)(local_14 * 0x6a + 0x4c0 + (int)DAT_1003d618),param_3);
  DSSetPan(param_1,*(int *)(local_14 * 0x6a + 0x4c0 + (int)DAT_1003d618),param_4);
  local_c = (**(code **)(**(int **)(local_14 * 0x6a + 0x512 + (int)DAT_1003d618) + 0x2c))
                      (*(undefined4 *)(local_14 * 0x6a + 0x512 + (int)DAT_1003d618),0,
                       *(undefined4 *)(local_14 * 0x6a + 0x4c8 + (int)DAT_1003d618),&local_8,
                       &local_10,&local_24,&local_18,0);
  if (local_c == 0) {
    if (*(int *)(local_14 * 0x6a + 0x4d8 + (int)DAT_1003d618) == 0) {
      uVar5 = *(uint *)(local_14 * 0x6a + 0x4c8 + (int)DAT_1003d618);
      puVar6 = *(undefined4 **)(DAT_1003d618[0x12e] + 0x2e + local_1c * 0x50);
      puVar7 = local_8;
      for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
        puVar6 = (undefined4 *)((int)puVar6 + 1);
        puVar7 = (undefined4 *)((int)puVar7 + 1);
      }
    }
    else {
      ima2pcm((int)DAT_1003d618 + local_14 * 0x6a + 0x4fa,local_8,
              *(undefined4 *)(DAT_1003d618[0x12e] + 0x2e + local_1c * 0x50),
              *(uint *)(local_14 * 0x6a + 0x4c8 + (int)DAT_1003d618) >>
              (*(byte *)(local_14 * 0x6a + 0x4f2 + (int)DAT_1003d618) & 0x1f),
              *(undefined4 *)(local_14 * 0x6a + 0x4f6 + (int)DAT_1003d618));
    }
    (**(code **)(**(int **)(local_14 * 0x6a + 0x512 + (int)DAT_1003d618) + 0x4c))
              (*(undefined4 *)(local_14 * 0x6a + 0x512 + (int)DAT_1003d618),local_8,local_10,
               local_24,local_18);
    if ((*(uint *)(local_14 * 0x6a + 0x4d4 + (int)DAT_1003d618) <
         *(uint *)(local_14 * 0x6a + 0x4c4 + (int)DAT_1003d618)) ||
       (*(int *)(local_14 * 0x6a + 0x4e6 + (int)DAT_1003d618) != 0)) {
      (**(code **)(**(int **)(local_14 * 0x6a + 0x512 + (int)DAT_1003d618) + 0x30))
                (*(undefined4 *)(local_14 * 0x6a + 0x512 + (int)DAT_1003d618),0,0,1);
      *(undefined4 *)(local_14 * 0x6a + 0x526 + (int)DAT_1003d618) = 1;
    }
    else {
      (**(code **)(**(int **)(local_14 * 0x6a + 0x512 + (int)DAT_1003d618) + 0x30))
                (*(undefined4 *)(local_14 * 0x6a + 0x512 + (int)DAT_1003d618),0,0,0);
      *(undefined4 *)(local_14 * 0x6a + 0x526 + (int)DAT_1003d618) = 0;
    }
    *(undefined4 *)(local_14 * 0x6a + 0x4e2 + (int)DAT_1003d618) = 1;
    *(undefined4 *)(local_14 * 0x6a + 0x522 + (int)DAT_1003d618) = 0;
    DAT_1003d618[0x12f] = DAT_1003d618[0x12f] + 1;
    return 1;
  }
  if (local_c < -0x7787ffcd) {
    if (local_c == -0x7787ffce) {
      DebugStr(s_Lock_Failed__Invalid_Call_10037b0c);
      return 1;
    }
    if (local_c == -0x7ff8ffa9) {
      DebugStr(s_Lock_Failed__Invalid_Param_10037b28);
      return 1;
    }
  }
  else {
    if (local_c == -0x7787ffba) {
      DebugStr(s_Lock_Failed__Priority_Level_Need_10037b44);
      return 1;
    }
    if (local_c == -0x7787ff6a) {
      DebugStr(s_Lock_Failed__Buffer_Lost_10037af0);
      return 1;
    }
  }
  DebugStr(s_Lock_Failed_10037b68);
  return 1;
}

/* ============================================================================
 * DSStopWave @ 0x10020746 (file functions/0x10020746.c) | exports: DSStopWave (#37)
 * ============================================================================ */
bool __cdecl DSStopWave(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  bool bVar5;
  int local_14;
  
                    /* 0x20746  37  DSStopWave */
  DAT_1003d618 = &DAT_1003cf38;
  if (param_2 == 0) {
    for (local_14 = 0; local_14 < 5; local_14 = local_14 + 1) {
      if (*(int *)(local_14 * 0x6a + 0x512 + (int)DAT_1003d618) != 0) {
        (**(code **)(**(int **)(local_14 * 0x6a + 0x512 + (int)DAT_1003d618) + 0x48))
                  (*(undefined4 *)(local_14 * 0x6a + 0x512 + (int)DAT_1003d618));
        (**(code **)(**(int **)(local_14 * 0x6a + 0x512 + (int)DAT_1003d618) + 8))
                  (*(undefined4 *)(local_14 * 0x6a + 0x512 + (int)DAT_1003d618));
        uVar1 = *(undefined4 *)(local_14 * 0x6a + 0x50e + (int)DAT_1003d618);
        puVar4 = (undefined4 *)(local_14 * 0x6a + 0x4c0 + (int)DAT_1003d618);
        for (iVar2 = 0x1a; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar4 = 0;
          puVar4 = puVar4 + 1;
        }
        *(undefined2 *)puVar4 = 0;
        *(undefined4 *)(local_14 * 0x6a + 0x50e + (int)DAT_1003d618) = uVar1;
      }
    }
    DAT_1003d618[0x12f] = 0;
    bVar5 = true;
  }
  else {
    iVar2 = FUN_1001f165(param_2);
    if (iVar2 < 0) {
      bVar5 = false;
    }
    else {
      DAT_1003d618[0x12f] = DAT_1003d618[0x12f] + -1;
      iVar3 = (**(code **)(**(int **)(iVar2 * 0x6a + 0x512 + (int)DAT_1003d618) + 0x48))
                        (*(undefined4 *)(iVar2 * 0x6a + 0x512 + (int)DAT_1003d618));
      bVar5 = iVar3 == 0;
      (**(code **)(**(int **)(iVar2 * 0x6a + 0x512 + (int)DAT_1003d618) + 8))
                (*(undefined4 *)(iVar2 * 0x6a + 0x512 + (int)DAT_1003d618));
      uVar1 = *(undefined4 *)(iVar2 * 0x6a + 0x50e + (int)DAT_1003d618);
      puVar4 = (undefined4 *)(iVar2 * 0x6a + 0x4c0 + (int)DAT_1003d618);
      for (iVar3 = 0x1a; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      *(undefined2 *)puVar4 = 0;
      *(undefined4 *)(iVar2 * 0x6a + 0x50e + (int)DAT_1003d618) = uVar1;
    }
  }
  return bVar5;
}

/* ============================================================================
 * DSSetFormatPrimary @ 0x100209f3 (file functions/0x100209f3.c) | exports: DSSetFormatPrimary (#34)
 * ============================================================================ */
undefined4 __cdecl DSSetFormatPrimary(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_20 [4];
  undefined1 local_1c [2];
  undefined2 local_1a;
  int local_18;
  int local_14;
  undefined4 local_10;
  
                    /* 0x209f3  34  DSSetFormatPrimary */
  DAT_1003d618 = &DAT_1003cf38;
  if (DAT_1003d3e8 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    iVar2 = (**(code **)(*DAT_1003d3e8 + 0x14))(DAT_1003d3e8,local_1c,0x12,local_20);
    if (iVar2 == 0) {
      local_1a = (undefined2)param_2;
      local_18 = param_3;
      uVar3 = (int)(param_4 * param_2 + (param_4 * param_2 >> 0x1f & 7U)) >> 3;
      local_10 = uVar3 & 0xffff;
      local_14 = local_10 * param_3;
      local_10 = CONCAT22((short)param_4,(short)uVar3);
      iVar2 = (**(code **)(*(int *)DAT_1003d618[300] + 0x38))(DAT_1003d618[300],local_1c);
      if (iVar2 == 0) {
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}

/* ============================================================================
 * DSGetVolume @ 0x10020b1b (file functions/0x10020b1b.c) | exports: DSGetVolume (#29)
 * ============================================================================ */
int __cdecl DSGetVolume(undefined4 param_1,int param_2)

{
  int iVar1;
  int local_8;
  
                    /* 0x20b1b  29  DSGetVolume */
  DAT_1003d618 = &DAT_1003cf38;
  iVar1 = FUN_1001f165(param_2);
  if (iVar1 < 0) {
    local_8 = 0;
  }
  else {
    iVar1 = (**(code **)(**(int **)(iVar1 * 0x6a + 0x512 + (int)DAT_1003d618) + 0x18))
                      (*(undefined4 *)(iVar1 * 0x6a + 0x512 + (int)DAT_1003d618),&local_8);
    if (iVar1 == 0) {
      local_8 = local_8 + 10000;
    }
    else {
      local_8 = -1;
    }
  }
  return local_8;
}

/* ============================================================================
 * DSSetVolume @ 0x10020bbb (file functions/0x10020bbb.c) | exports: DSSetVolume (#36)
 * ============================================================================ */
bool __cdecl DSSetVolume(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  bool bVar2;
  
                    /* 0x20bbb  36  DSSetVolume */
  DAT_1003d618 = &DAT_1003cf38;
  iVar1 = FUN_1001f165(param_2);
  if (iVar1 < 0) {
    bVar2 = false;
  }
  else {
    iVar1 = (**(code **)(**(int **)(iVar1 * 0x6a + 0x512 + (int)DAT_1003d618) + 0x3c))
                      (*(undefined4 *)(iVar1 * 0x6a + 0x512 + (int)DAT_1003d618),param_3 + -10000);
    bVar2 = iVar1 == 0;
  }
  return bVar2;
}

/* ============================================================================
 * DSGetPan @ 0x10020c55 (file functions/0x10020c55.c) | exports: DSGetPan (#28)
 * ============================================================================ */
undefined4 __cdecl DSGetPan(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 local_8;
  
                    /* 0x20c55  28  DSGetPan */
  DAT_1003d618 = &DAT_1003cf38;
  iVar1 = FUN_1001f165(param_2);
  if (iVar1 < 0) {
    local_8 = 0;
  }
  else {
    iVar1 = (**(code **)(**(int **)(iVar1 * 0x6a + 0x512 + (int)DAT_1003d618) + 0x1c))
                      (*(undefined4 *)(iVar1 * 0x6a + 0x512 + (int)DAT_1003d618),&local_8);
    if (iVar1 != 0) {
      local_8 = 0xffffd8ef;
    }
  }
  return local_8;
}

/* ============================================================================
 * DSSetPan @ 0x10020cf0 (file functions/0x10020cf0.c) | exports: DSSetPan (#35)
 * ============================================================================ */
bool __cdecl DSSetPan(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  bool bVar2;
  
                    /* 0x20cf0  35  DSSetPan */
  DAT_1003d618 = &DAT_1003cf38;
  iVar1 = FUN_1001f165(param_2);
  if (iVar1 < 0) {
    bVar2 = false;
  }
  else {
    iVar1 = (**(code **)(**(int **)(iVar1 * 0x6a + 0x512 + (int)DAT_1003d618) + 0x40))
                      (*(undefined4 *)(iVar1 * 0x6a + 0x512 + (int)DAT_1003d618),param_3);
    bVar2 = iVar1 == 0;
  }
  return bVar2;
}

/* ============================================================================
 * DSPauseAudio @ 0x10020d85 (file functions/0x10020d85.c) | exports: DSPauseAudio (#32)
 * ============================================================================ */
void __cdecl DSPauseAudio(undefined4 param_1,int param_2)

{
  int local_c;
  int local_8;
  
                    /* 0x20d85  32  DSPauseAudio */
  if (param_2 == 0) {
    for (local_c = 0; local_c < 5; local_c = local_c + 1) {
      if (*(int *)(local_c * 0x6a + 0x512 + DAT_1003d618) != 0) {
        (**(code **)(**(int **)(local_c * 0x6a + 0x512 + DAT_1003d618) + 0x34))
                  (*(undefined4 *)(local_c * 0x6a + 0x512 + DAT_1003d618),
                   *(undefined4 *)(local_c * 0x6a + 0x51a + DAT_1003d618));
        *(undefined4 *)(local_c * 0x6a + 0x522 + DAT_1003d618) = 0;
        (**(code **)(**(int **)(local_c * 0x6a + 0x512 + DAT_1003d618) + 0x30))
                  (*(undefined4 *)(local_c * 0x6a + 0x512 + DAT_1003d618),0,0,
                   *(int *)(local_c * 0x6a + 0x526 + DAT_1003d618) != 0);
      }
    }
  }
  else {
    for (local_8 = 0; local_8 < 5; local_8 = local_8 + 1) {
      if (*(int *)(local_8 * 0x6a + 0x512 + DAT_1003d618) != 0) {
        (**(code **)(**(int **)(local_8 * 0x6a + 0x512 + DAT_1003d618) + 0x10))
                  (*(undefined4 *)(local_8 * 0x6a + 0x512 + DAT_1003d618),
                   local_8 * 0x6a + DAT_1003d618 + 0x51a,local_8 * 0x6a + DAT_1003d618 + 0x51e);
        *(undefined4 *)(local_8 * 0x6a + 0x522 + DAT_1003d618) = 1;
        (**(code **)(**(int **)(local_8 * 0x6a + 0x512 + DAT_1003d618) + 0x48))
                  (*(undefined4 *)(local_8 * 0x6a + 0x512 + DAT_1003d618));
      }
    }
  }
  return;
}

/* ============================================================================
 * FUN_10021003 @ 0x10021003 (file functions/0x10021003.c)
 * ============================================================================ */
void FUN_10021003(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint local_48;
  uint local_44;
  int local_34;
  undefined4 *local_30;
  uint local_2c;
  uint local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  undefined1 local_18 [4];
  DWORD local_14;
  uint local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  DAT_1003d618 = &DAT_1003cf38;
  if (((DAT_10037aec == 0) && (DAT_1003d3f4 != 0)) &&
     (local_14 = timeGetTime(), 0x14 < local_14 - *(int *)((int)DAT_1003d618 + 0x6da))) {
    *(DWORD *)((int)DAT_1003d618 + 0x6da) = local_14;
    DAT_10037aec = 1;
    for (local_1c = 0; local_1c < 5; local_1c = local_1c + 1) {
      if ((*(int *)(local_1c * 0x6a + 0x512 + (int)DAT_1003d618) != 0) &&
         (*(int *)(local_1c * 0x6a + 0x522 + (int)DAT_1003d618) == 0)) {
        local_c = (undefined4 *)
                  (*(int *)(local_1c * 0x6a + 0x516 + (int)DAT_1003d618) * 0x50 +
                  DAT_1003d618[0x12e]);
        if (*(int *)(local_1c * 0x6a + 0x4c4 + (int)DAT_1003d618) ==
            *(int *)(local_1c * 0x6a + 0x4c8 + (int)DAT_1003d618)) {
          iVar2 = (**(code **)(**(int **)(local_1c * 0x6a + 0x512 + (int)DAT_1003d618) + 0x24))
                            (*(undefined4 *)(local_1c * 0x6a + 0x512 + (int)DAT_1003d618),&local_34)
          ;
          if (((iVar2 == 0) && (local_34 != 1)) &&
             (*(int *)(local_1c * 0x6a + 0x4e6 + (int)DAT_1003d618) == 0)) {
            iVar2 = *(int *)(local_1c * 0x6a + 0x4c0 + (int)DAT_1003d618);
            FUN_1001f1ed(local_1c);
            if ((DAT_1003d618 != (undefined4 *)0xfffffb40) &&
               (*(int *)(local_1c * 0x6a + 0x4c0 + (int)DAT_1003d618) == iVar2)) {
              DSStopWave(param_1,*(int *)(local_1c * 0x6a + 0x4c0 + (int)DAT_1003d618));
            }
          }
        }
        else {
          iVar2 = (**(code **)(**(int **)(local_1c * 0x6a + 0x512 + (int)DAT_1003d618) + 0x10))
                            (*(undefined4 *)(local_1c * 0x6a + 0x512 + (int)DAT_1003d618),&local_2c,
                             local_18);
          if ((iVar2 == 0) && (*(uint *)(local_1c * 0x6a + 0x4cc + (int)DAT_1003d618) != local_2c))
          {
            if (*(uint *)(local_1c * 0x6a + 0x4cc + (int)DAT_1003d618) < local_2c) {
              local_28 = local_2c - *(int *)(local_1c * 0x6a + 0x4cc + (int)DAT_1003d618);
            }
            else {
              local_28 = (*(int *)(local_1c * 0x6a + 0x4c8 + (int)DAT_1003d618) + local_2c) -
                         *(int *)(local_1c * 0x6a + 0x4cc + (int)DAT_1003d618);
            }
            if (*(int *)(local_1c * 0x6a + 0x4ea + (int)DAT_1003d618) == 0) {
              if (*(uint *)(local_1c * 0x6a + 0x4d4 + (int)DAT_1003d618) <
                  *(uint *)(local_1c * 0x6a + 0x4c4 + (int)DAT_1003d618)) {
                if (0x1fff < local_28) {
                  local_48 = *(int *)(local_1c * 0x6a + 0x4c4 + (int)DAT_1003d618) -
                             *(int *)(local_1c * 0x6a + 0x4d4 + (int)DAT_1003d618);
                  if (local_28 <= local_48) {
                    local_48 = local_28;
                  }
                  if ((*(int *)(local_1c * 0x6a + 0x4d8 + (int)DAT_1003d618) != 0) &&
                     ((uint)(0x1000 <<
                            (*(byte *)(local_1c * 0x6a + 0x4f2 + (int)DAT_1003d618) & 0x1f)) <
                      local_48)) {
                    local_48 = 0x1000 << (*(byte *)(local_1c * 0x6a + 0x4f2 + (int)DAT_1003d618) &
                                         0x1f);
                  }
                  piVar1 = (int *)(local_1c * 0x6a + 0x4d0 + (int)DAT_1003d618);
                  *piVar1 = *piVar1 + local_48;
                  iVar2 = (**(code **)(**(int **)(local_1c * 0x6a + 0x512 + (int)DAT_1003d618) +
                                      0x2c))(*(undefined4 *)
                                              (local_1c * 0x6a + 0x512 + (int)DAT_1003d618),
                                             *(undefined4 *)
                                              (local_1c * 0x6a + 0x4cc + (int)DAT_1003d618),local_48
                                             ,&local_8,&local_10,&local_30,&local_20,0);
                  if (iVar2 == 0) {
                    iVar2 = FUN_1001efbe(*(int *)(local_1c * 0x6a + 0x4c0 + (int)DAT_1003d618));
                    if (*(int *)(local_1c * 0x6a + 0x4d8 + (int)DAT_1003d618) == 0) {
                      if (*(int *)(local_1c * 0x6a + 0x4dc + (int)DAT_1003d618) == 0) {
                        local_24 = local_c[5];
                        *(int *)(local_24 + 4) =
                             *(int *)(local_1c * 0x6a + 0x4d4 + (int)DAT_1003d618) +
                             *(int *)(local_24 + 8);
                        local_44 = (*(code *)*local_c)(local_c[5],local_8,local_10);
                      }
                      else {
                        puVar5 = (undefined4 *)
                                 (*(int *)(local_1c * 0x6a + 0x4d4 + (int)DAT_1003d618) +
                                 *(int *)(DAT_1003d618[0x12e] + 0x2e + iVar2 * 0x50));
                        puVar6 = local_8;
                        for (uVar4 = local_10 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
                          *puVar6 = *puVar5;
                          puVar5 = puVar5 + 1;
                          puVar6 = puVar6 + 1;
                        }
                        for (uVar4 = local_10 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
                          *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
                          puVar5 = (undefined4 *)((int)puVar5 + 1);
                          puVar6 = (undefined4 *)((int)puVar6 + 1);
                        }
                        local_44 = local_10;
                      }
                    }
                    else {
                      local_44 = local_10 >>
                                 (*(byte *)(local_1c * 0x6a + 0x4f2 + (int)DAT_1003d618) & 0x1f);
                      if (*(int *)(local_1c * 0x6a + 0x4dc + (int)DAT_1003d618) == 0) {
                        local_24 = local_c[5];
                        *(int *)(local_24 + 4) =
                             *(int *)(local_1c * 0x6a + 0x50a + (int)DAT_1003d618) +
                             *(int *)(local_24 + 8);
                        local_44 = (*(code *)*local_c)(local_c[5],
                                                       *(undefined4 *)
                                                        (local_1c * 0x6a + 0x50e + (int)DAT_1003d618
                                                        ),local_44);
                      }
                      else {
                        puVar5 = (undefined4 *)
                                 (*(int *)(local_1c * 0x6a + 0x50a + (int)DAT_1003d618) +
                                 *(int *)(DAT_1003d618[0x12e] + 0x2e + iVar2 * 0x50));
                        puVar6 = *(undefined4 **)(local_1c * 0x6a + 0x50e + (int)DAT_1003d618);
                        for (uVar4 = local_44 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
                          *puVar6 = *puVar5;
                          puVar5 = puVar5 + 1;
                          puVar6 = puVar6 + 1;
                        }
                        for (uVar4 = local_44 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
                          *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
                          puVar5 = (undefined4 *)((int)puVar5 + 1);
                          puVar6 = (undefined4 *)((int)puVar6 + 1);
                        }
                      }
                      iVar3 = ima2pcm((int)DAT_1003d618 + local_1c * 0x6a + 0x4fa,local_8,
                                      *(undefined4 *)(local_1c * 0x6a + 0x50e + (int)DAT_1003d618),
                                      local_44,*(undefined4 *)
                                                (local_1c * 0x6a + 0x4f6 + (int)DAT_1003d618));
                      piVar1 = (int *)(local_1c * 0x6a + 0x50a + (int)DAT_1003d618);
                      *piVar1 = *piVar1 + iVar3;
                      local_44 = iVar3 << (*(byte *)(local_1c * 0x6a + 0x4f2 + (int)DAT_1003d618) &
                                          0x1f);
                    }
                    piVar1 = (int *)(local_1c * 0x6a + 0x4d4 + (int)DAT_1003d618);
                    *piVar1 = *piVar1 + local_44;
                    piVar1 = (int *)(local_1c * 0x6a + 0x4cc + (int)DAT_1003d618);
                    *piVar1 = *piVar1 + local_44;
                    if (*(uint *)(local_1c * 0x6a + 0x4c8 + (int)DAT_1003d618) <=
                        *(uint *)(local_1c * 0x6a + 0x4cc + (int)DAT_1003d618)) {
                      *(undefined4 *)(local_1c * 0x6a + 0x4cc + (int)DAT_1003d618) = 0;
                    }
                    if (local_20 != 0) {
                      if (*(int *)(local_1c * 0x6a + 0x4d8 + (int)DAT_1003d618) == 0) {
                        if (*(int *)(local_1c * 0x6a + 0x4dc + (int)DAT_1003d618) == 0) {
                          local_24 = local_c[5];
                          *(int *)(local_24 + 4) =
                               *(int *)(local_1c * 0x6a + 0x4d4 + (int)DAT_1003d618) +
                               *(int *)(local_24 + 8);
                          local_44 = (*(code *)*local_c)(local_c[5],local_30,local_20);
                        }
                        else {
                          puVar5 = (undefined4 *)
                                   (*(int *)(local_1c * 0x6a + 0x4d4 + (int)DAT_1003d618) +
                                   *(int *)(DAT_1003d618[0x12e] + 0x2e + iVar2 * 0x50));
                          puVar6 = local_30;
                          for (uVar4 = local_20 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
                            *puVar6 = *puVar5;
                            puVar5 = puVar5 + 1;
                            puVar6 = puVar6 + 1;
                          }
                          for (uVar4 = local_20 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
                            *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
                            puVar5 = (undefined4 *)((int)puVar5 + 1);
                            puVar6 = (undefined4 *)((int)puVar6 + 1);
                          }
                          local_44 = local_20;
                        }
                      }
                      else {
                        local_44 = local_20 >>
                                   (*(byte *)(local_1c * 0x6a + 0x4f2 + (int)DAT_1003d618) & 0x1f);
                        if (*(int *)(local_1c * 0x6a + 0x4dc + (int)DAT_1003d618) == 0) {
                          local_24 = local_c[5];
                          *(int *)(local_24 + 4) =
                               *(int *)(local_1c * 0x6a + 0x50a + (int)DAT_1003d618) +
                               *(int *)(local_24 + 8);
                          local_44 = (*(code *)*local_c)(local_c[5],
                                                         *(undefined4 *)
                                                          (local_1c * 0x6a + 0x50e +
                                                          (int)DAT_1003d618),local_44);
                        }
                        else {
                          puVar5 = (undefined4 *)
                                   (*(int *)(local_1c * 0x6a + 0x50a + (int)DAT_1003d618) +
                                   *(int *)(DAT_1003d618[0x12e] + 0x2e + iVar2 * 0x50));
                          puVar6 = *(undefined4 **)(local_1c * 0x6a + 0x50e + (int)DAT_1003d618);
                          for (uVar4 = local_44 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
                            *puVar6 = *puVar5;
                            puVar5 = puVar5 + 1;
                            puVar6 = puVar6 + 1;
                          }
                          for (uVar4 = local_44 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
                            *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
                            puVar5 = (undefined4 *)((int)puVar5 + 1);
                            puVar6 = (undefined4 *)((int)puVar6 + 1);
                          }
                        }
                        iVar2 = ima2pcm((int)DAT_1003d618 + local_1c * 0x6a + 0x4fa,local_30,
                                        *(undefined4 *)(local_1c * 0x6a + 0x50e + (int)DAT_1003d618)
                                        ,local_44,
                                        *(undefined4 *)(local_1c * 0x6a + 0x4f6 + (int)DAT_1003d618)
                                       );
                        piVar1 = (int *)(local_1c * 0x6a + 0x50a + (int)DAT_1003d618);
                        *piVar1 = *piVar1 + iVar2;
                        local_44 = iVar2 << (*(byte *)(local_1c * 0x6a + 0x4f2 + (int)DAT_1003d618)
                                            & 0x1f);
                      }
                      piVar1 = (int *)(local_1c * 0x6a + 0x4d4 + (int)DAT_1003d618);
                      *piVar1 = *piVar1 + local_44;
                      *(uint *)(local_1c * 0x6a + 0x4cc + (int)DAT_1003d618) = local_20;
                    }
                    (**(code **)(**(int **)(local_1c * 0x6a + 0x512 + (int)DAT_1003d618) + 0x4c))
                              (*(undefined4 *)(local_1c * 0x6a + 0x512 + (int)DAT_1003d618),local_8,
                               local_10,local_30,local_20);
                    if ((*(uint *)(local_1c * 0x6a + 0x4c4 + (int)DAT_1003d618) <=
                         *(uint *)(local_1c * 0x6a + 0x4d4 + (int)DAT_1003d618)) &&
                       (*(int *)(local_1c * 0x6a + 0x4e6 + (int)DAT_1003d618) == 0)) {
                      *(undefined4 *)(local_1c * 0x6a + 0x4ea + (int)DAT_1003d618) = 1;
                    }
                  }
                  else if (iVar2 < -0x7787ffcd) {
                    if (iVar2 == -0x7787ffce) {
                      DebugStr(s_Lock_Failed__Invalid_Call_10037b90);
                    }
                    else {
                      if (iVar2 != -0x7ff8ffa9) goto LAB_10021f0a;
                      DebugStr(s_Lock_Failed__Invalid_Param_10037bac);
                    }
                  }
                  else if (iVar2 == -0x7787ffba) {
                    DebugStr(s_Lock_Failed__Priority_Level_Need_10037bc8);
                  }
                  else if (iVar2 == -0x7787ff6a) {
                    DebugStr(s_Lock_Failed__Buffer_Lost_10037b74);
                  }
                  else {
LAB_10021f0a:
                    DebugStr(s_Lock_Failed_10037bec);
                  }
                }
              }
              else if (*(int *)(local_1c * 0x6a + 0x4e6 + (int)DAT_1003d618) != 0) {
                *(undefined4 *)(local_1c * 0x6a + 0x4d4 + (int)DAT_1003d618) = 0;
                *(undefined4 *)(local_1c * 0x6a + 0x50a + (int)DAT_1003d618) = 0;
                (*(code *)local_c[1])(local_c[5]);
                puVar5 = DAT_1003d618;
                *(undefined4 *)((int)DAT_1003d618 + local_1c * 0x6a + 0x4fa) = 0;
                *(undefined4 *)((int)puVar5 + local_1c * 0x6a + 0x4fe) = 0;
                *(undefined4 *)((int)puVar5 + local_1c * 0x6a + 0x502) = 0;
              }
            }
            else {
              iVar2 = (**(code **)(**(int **)(local_1c * 0x6a + 0x512 + (int)DAT_1003d618) + 0x2c))
                                (*(undefined4 *)(local_1c * 0x6a + 0x512 + (int)DAT_1003d618),
                                 *(undefined4 *)(local_1c * 0x6a + 0x4cc + (int)DAT_1003d618),
                                 local_28,&local_8,&local_10,&local_30,&local_20,0);
              if (iVar2 == 0) {
                if (local_10 != 0) {
                  puVar5 = local_8;
                  for (uVar4 = local_10 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
                    *puVar5 = 0;
                    puVar5 = puVar5 + 1;
                  }
                  for (uVar4 = local_10 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
                    *(undefined1 *)puVar5 = 0;
                    puVar5 = (undefined4 *)((int)puVar5 + 1);
                  }
                }
                if (local_20 != 0) {
                  puVar5 = local_30;
                  for (uVar4 = local_20 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
                    *puVar5 = 0;
                    puVar5 = puVar5 + 1;
                  }
                  for (uVar4 = local_20 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
                    *(undefined1 *)puVar5 = 0;
                    puVar5 = (undefined4 *)((int)puVar5 + 1);
                  }
                }
                (**(code **)(**(int **)(local_1c * 0x6a + 0x512 + (int)DAT_1003d618) + 0x4c))
                          (*(undefined4 *)(local_1c * 0x6a + 0x512 + (int)DAT_1003d618),local_8,
                           local_10,local_30,local_20);
                piVar1 = (int *)(local_1c * 0x6a + 0x4d0 + (int)DAT_1003d618);
                *piVar1 = *piVar1 + local_28;
                *(uint *)(local_1c * 0x6a + 0x4cc + (int)DAT_1003d618) = local_2c;
                if (*(uint *)(local_1c * 0x6a + 0x4c4 + (int)DAT_1003d618) <=
                    *(uint *)(local_1c * 0x6a + 0x4d0 + (int)DAT_1003d618)) {
                  iVar2 = *(int *)(local_1c * 0x6a + 0x4c0 + (int)DAT_1003d618);
                  FUN_1001f1ed(local_1c);
                  if ((DAT_1003d618 != (undefined4 *)0xfffffb40) &&
                     (*(int *)(local_1c * 0x6a + 0x4c0 + (int)DAT_1003d618) == iVar2)) {
                    DSStopWave(param_1,*(int *)(local_1c * 0x6a + 0x4c0 + (int)DAT_1003d618));
                  }
                }
              }
            }
          }
        }
      }
    }
    DAT_10037aec = 0;
  }
  return;
}

/* ============================================================================
 * FUN_10022030 @ 0x10022030 (file functions/0x10022030.c)
 * ============================================================================ */
void FUN_10022030(void)

{
  int local_8;
  
  for (local_8 = 0; local_8 < DAT_10037c00; local_8 = local_8 + 1) {
    *(undefined4 *)(DAT_10037bf8 + 0xc + local_8 * 0x44) = 0;
    *(undefined4 *)(DAT_10037bf8 + 8 + local_8 * 0x44) =
         *(undefined4 *)(DAT_10037bf8 + 0xc + local_8 * 0x44);
    *(undefined4 *)(DAT_10037bf8 + 4 + local_8 * 0x44) =
         *(undefined4 *)(DAT_10037bf8 + 8 + local_8 * 0x44);
    *(undefined4 *)(DAT_10037bf8 + 0x28 + local_8 * 0x44) = 0;
    *(undefined4 *)(DAT_10037bf8 + 0x24 + local_8 * 0x44) =
         *(undefined4 *)(DAT_10037bf8 + 0x28 + local_8 * 0x44);
    *(undefined4 *)(DAT_10037bf8 + 0x20 + local_8 * 0x44) =
         *(undefined4 *)(DAT_10037bf8 + 0x24 + local_8 * 0x44);
    *(undefined4 *)(DAT_10037bf8 + local_8 * 0x44) = 0;
    *(undefined4 *)(DAT_10037bf8 + 0x10 + local_8 * 0x44) = 0;
    *(undefined4 *)(DAT_10037bf8 + 0x18 + local_8 * 0x44) = 0;
    *(undefined4 *)(DAT_10037bf8 + 0x1c + local_8 * 0x44) = 0;
    *(undefined4 *)(DAT_10037bf8 + 0x2c + local_8 * 0x44) = 0;
    *(undefined4 *)(DAT_10037bf8 + 0x34 + local_8 * 0x44) = 0;
    *(undefined4 *)(DAT_10037bf8 + 0x14 + local_8 * 0x44) = 0;
    *(undefined4 *)(DAT_10037bf8 + 0x30 + local_8 * 0x44) = 0;
    *(undefined4 *)(DAT_10037bf8 + 0x38 + local_8 * 0x44) = 0;
    *(undefined4 *)(DAT_10037bf8 + 0x3c + local_8 * 0x44) = 0;
    *(undefined4 *)(DAT_10037bf8 + 0x40 + local_8 * 0x44) = 0;
  }
  return;
}

/* ============================================================================
 * AllocHotspots @ 0x1002223c (file functions/0x1002223c.c) | exports: AllocHotspots (#5)
 * ============================================================================ */
undefined4 __cdecl AllocHotspots(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int local_4c;
  undefined4 local_48 [11];
  int local_1c;
  int local_18;
  
                    /* 0x2223c  5  AllocHotspots */
  if (param_2 < 1) {
    uVar1 = 0;
  }
  else {
    if (DAT_10037bf8 != 0) {
      for (local_4c = 0; local_4c < DAT_10037c00; local_4c = local_4c + 1) {
        puVar3 = (undefined4 *)(local_4c * 0x44 + DAT_10037bf8);
        puVar4 = local_48;
        for (iVar2 = 0x11; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar4 = *puVar3;
          puVar3 = puVar3 + 1;
          puVar4 = puVar4 + 1;
        }
        if (local_1c != 0) {
          winfree(local_1c);
        }
        if (local_18 != 0) {
          winfree(local_18);
        }
      }
      winfree(DAT_10037bf8);
    }
    DAT_10037bfc = 0;
    DAT_10037c00 = param_2;
    DAT_10037bf8 = winmalloc(param_2 * 0x44,0);
    if (DAT_10037bf8 == 0) {
      uVar1 = 0;
    }
    else {
      FUN_10022030();
      uVar1 = 1;
    }
  }
  return uVar1;
}

/* ============================================================================
 * AddHotSpot @ 0x1002232a (file functions/0x1002232a.c) | exports: AddHotSpot (#2)
 * ============================================================================ */
int __cdecl
AddHotSpot(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
          undefined4 param_7,int param_8,int param_9,int param_10,int param_11,undefined4 param_12,
          undefined4 param_13,undefined4 param_14,undefined4 param_15,int param_16)

{
  uint *puVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  int *piVar12;
  undefined4 uVar13;
  float *pfVar14;
  int iVar15;
  float10 fVar16;
  longlong lVar17;
  float local_7c;
  float local_68;
  float local_60;
  float local_5c;
  float local_54;
  undefined1 local_50 [64];
  int local_10;
  int local_c;
  int local_8;
  
                    /* 0x2232a  2  AddHotSpot */
  DAT_1003d618 = &DAT_1003cf38;
  if (DAT_10037bfc < DAT_10037c00) {
    if (*(int *)(DAT_10037bf8 + 0x2c + DAT_10037bfc * 0x44) != 0) {
      winfree(*(undefined4 *)(DAT_10037bf8 + 0x2c + DAT_10037bfc * 0x44));
    }
    *(undefined4 *)(DAT_10037bf8 + DAT_10037bfc * 0x44) = param_2;
    *(float *)(DAT_10037bf8 + 4 + DAT_10037bfc * 0x44) = (float)param_3 / (float)DAT_1003d618[0x2d];
    *(float *)(DAT_10037bf8 + 8 + DAT_10037bfc * 0x44) = (float)param_4 / (float)DAT_1003d618[0x2d];
    *(float *)(DAT_10037bf8 + 0xc + DAT_10037bfc * 0x44) =
         (float)param_5 / (float)DAT_1003d618[0x2d];
    *(float *)(DAT_10037bf8 + 0x10 + DAT_10037bfc * 0x44) =
         (float)param_6 / (float)DAT_1003d618[0x2d];
    *(undefined4 *)(DAT_10037bf8 + 0x14 + DAT_10037bfc * 0x44) = param_7;
    *(int *)(DAT_10037bf8 + 0x18 + DAT_10037bfc * 0x44) = param_8;
    *(undefined4 *)(DAT_10037bf8 + 0x1c + DAT_10037bfc * 0x44) = param_12;
    *(undefined4 *)(DAT_10037bf8 + 0x20 + DAT_10037bfc * 0x44) = param_13;
    *(undefined4 *)(DAT_10037bf8 + 0x24 + DAT_10037bfc * 0x44) = param_14;
    *(undefined4 *)(DAT_10037bf8 + 0x28 + DAT_10037bfc * 0x44) = param_15;
    if (param_8 == 4) {
      *(float *)(DAT_10037bf8 + 0x38 + DAT_10037bfc * 0x44) =
           (float)param_9 / (float)DAT_1003d618[0x2d];
      *(float *)(DAT_10037bf8 + 0x3c + DAT_10037bfc * 0x44) =
           (float)param_10 / (float)DAT_1003d618[0x2d];
      *(float *)(DAT_10037bf8 + 0x40 + DAT_10037bfc * 0x44) =
           (float)param_11 / (float)DAT_1003d618[0x2d];
      (*DAT_10041690)(DAT_10037bfc * 0x44 + DAT_10037bf8 + 0x38);
    }
    if (param_8 == 0x10) {
      *(undefined4 *)(DAT_10037bf8 + 0x34 + DAT_10037bfc * 0x44) = 0;
      *(undefined4 *)(DAT_10037bf8 + 0x2c + DAT_10037bfc * 0x44) = 0;
    }
    else {
      RtLoad(DAT_1003d618[0x12a],*(undefined4 *)(DAT_10037bf8 + DAT_10037bfc * 0x44));
      piVar12 = (int *)RtGetResource(DAT_1003d618[0x12a],
                                     *(undefined4 *)(DAT_10037bf8 + DAT_10037bfc * 0x44));
      local_8 = *piVar12;
      uVar13 = (*DAT_10041490)(*(undefined4 *)(local_8 + 0x10));
      *(undefined4 *)(DAT_10037bf8 + 0x34 + DAT_10037bfc * 0x44) = uVar13;
      if (*(int *)(DAT_10037bf8 + 0x34 + DAT_10037bfc * 0x44) == 0) {
        RtUnload(DAT_1003d618[0x12a],*(undefined4 *)(DAT_10037bf8 + DAT_10037bfc * 0x44));
        return 0;
      }
      if (param_16 != 0) {
        RtLoad(DAT_1003d618[0x12a],param_16);
        piVar12 = (int *)RtGetResource(DAT_1003d618[0x12a],param_16);
        iVar15 = *piVar12;
        (*DAT_100416e4)();
        uVar13 = (*DAT_100417a4)();
        (*DAT_10041480)(*(undefined4 *)(*(int *)(iVar15 + 0x98) + 0x10),uVar13);
        uVar13 = (*DAT_100417a4)(local_50);
        (*DAT_10041544)(uVar13);
      }
      uVar13 = winmalloc(*(int *)(DAT_10037bf8 + 0x34 + DAT_10037bfc * 0x44) * 0xc,0);
      *(undefined4 *)(DAT_10037bf8 + 0x2c + DAT_10037bfc * 0x44) = uVar13;
      uVar13 = winmalloc(*(int *)(DAT_10037bf8 + 0x34 + DAT_10037bfc * 0x44) << 2,0);
      *(undefined4 *)(DAT_10037bf8 + 0x30 + DAT_10037bfc * 0x44) = uVar13;
      for (local_c = 1; local_c <= *(int *)(DAT_10037bf8 + 0x34 + DAT_10037bfc * 0x44);
          local_c = local_c + 1) {
        (*DAT_100414ac)(*(undefined4 *)(local_8 + 0x10),local_c,
                        *(int *)(DAT_10037bf8 + 0x2c + DAT_10037bfc * 0x44) + (local_c * 3 + -3) * 4
                       );
        uVar13 = (*DAT_100417a4)(3,0,0);
        (*DAT_100418a0)(uVar13);
        uVar13 = (*DAT_100417a4)(3,1,0);
        (*DAT_100418a0)(uVar13);
        uVar13 = (*DAT_100417a4)(3,2,0);
        (*DAT_100418a0)(uVar13);
        if (param_16 != 0) {
          uVar13 = (*DAT_100417a4)();
          (*DAT_100419f4)(*(int *)(DAT_10037bf8 + 0x2c + DAT_10037bfc * 0x44) +
                          (local_c * 3 + -3) * 4,uVar13);
        }
        *(float *)(*(int *)(DAT_10037bf8 + 0x2c + DAT_10037bfc * 0x44) + (local_c * 3 + -3) * 4) =
             *(float *)(*(int *)(DAT_10037bf8 + 0x2c + DAT_10037bfc * 0x44) + (local_c * 3 + -3) * 4
                       ) + *(float *)(DAT_10037bf8 + 4 + DAT_10037bfc * 0x44);
        *(float *)(*(int *)(DAT_10037bf8 + 0x2c + DAT_10037bfc * 0x44) + 8 + (local_c * 3 + -3) * 4)
             = *(float *)(*(int *)(DAT_10037bf8 + 0x2c + DAT_10037bfc * 0x44) + 8 +
                         (local_c * 3 + -3) * 4) +
               *(float *)(DAT_10037bf8 + 0xc + DAT_10037bfc * 0x44);
        *(float *)(*(int *)(DAT_10037bf8 + 0x2c + DAT_10037bfc * 0x44) + 4 + (local_c * 3 + -3) * 4)
             = *(float *)(*(int *)(DAT_10037bf8 + 0x2c + DAT_10037bfc * 0x44) + 4 +
                         (local_c * 3 + -3) * 4) +
               *(float *)(DAT_10037bf8 + 8 + DAT_10037bfc * 0x44);
        *(undefined4 *)(*(int *)(DAT_10037bf8 + 0x30 + DAT_10037bfc * 0x44) + -4 + local_c * 4) = 0;
      }
      RtUnload(DAT_1003d618[0x12a],*(undefined4 *)(DAT_10037bf8 + DAT_10037bfc * 0x44));
      iVar15 = *(int *)(DAT_10037bf8 + 0x34 + DAT_10037bfc * 0x44);
      iVar2 = *(int *)(DAT_10037bf8 + 0x2c + DAT_10037bfc * 0x44);
      local_10 = iVar15 + -1;
      for (local_c = 0; local_c < iVar15; local_c = local_c + 1) {
        pfVar14 = (float *)(local_10 * 0xc + iVar2);
        fVar3 = *pfVar14;
        fVar4 = pfVar14[2];
        pfVar14 = (float *)(local_c * 0xc + iVar2);
        fVar5 = *pfVar14;
        fVar6 = pfVar14[2];
        if (fVar3 / 12.0 <= 0.0) {
          local_7c = -(fVar3 / 12.0);
        }
        else {
          local_7c = fVar3 / 12.0;
        }
        lVar17 = __ftol();
        if (local_7c - (float)(int)lVar17 <= 0.0) {
          lVar17 = __ftol();
          if (-(local_7c - (float)(int)lVar17) < 0.04) goto LAB_10022b64;
LAB_10022b70:
          bVar8 = false;
        }
        else {
          lVar17 = __ftol();
          if (0.04 <= local_7c - (float)(int)lVar17) goto LAB_10022b70;
LAB_10022b64:
          bVar8 = true;
        }
        if (fVar4 / 12.0 <= 0.0) {
          local_7c = -(fVar4 / 12.0);
        }
        else {
          local_7c = fVar4 / 12.0;
        }
        lVar17 = __ftol();
        if (local_7c - (float)(int)lVar17 <= 0.0) {
          lVar17 = __ftol();
          if (-(local_7c - (float)(int)lVar17) < 0.04) goto LAB_10022c6c;
LAB_10022c78:
          bVar10 = false;
        }
        else {
          lVar17 = __ftol();
          if (0.04 <= local_7c - (float)(int)lVar17) goto LAB_10022c78;
LAB_10022c6c:
          bVar10 = true;
        }
        if (fVar5 / 12.0 <= 0.0) {
          local_7c = -(fVar5 / 12.0);
        }
        else {
          local_7c = fVar5 / 12.0;
        }
        lVar17 = __ftol();
        if (local_7c - (float)(int)lVar17 <= 0.0) {
          lVar17 = __ftol();
          if (-(local_7c - (float)(int)lVar17) < 0.04) goto LAB_10022d74;
LAB_10022d80:
          bVar9 = false;
        }
        else {
          lVar17 = __ftol();
          if (0.04 <= local_7c - (float)(int)lVar17) goto LAB_10022d80;
LAB_10022d74:
          bVar9 = true;
        }
        if (fVar6 / 12.0 <= 0.0) {
          local_7c = -(fVar6 / 12.0);
        }
        else {
          local_7c = fVar6 / 12.0;
        }
        lVar17 = __ftol();
        if (local_7c - (float)(int)lVar17 <= 0.0) {
          lVar17 = __ftol();
          if (-(local_7c - (float)(int)lVar17) < 0.04) goto LAB_10022e7c;
LAB_10022e8b:
          bVar11 = false;
        }
        else {
          lVar17 = __ftol();
          if (0.04 <= local_7c - (float)(int)lVar17) goto LAB_10022e8b;
LAB_10022e7c:
          bVar11 = true;
        }
        if ((bVar8) && (bVar9)) {
          if (fVar3 - fVar5 <= 0.0) {
            fVar3 = -(fVar3 - fVar5);
          }
          else {
            fVar3 = fVar3 - fVar5;
          }
          if (0.04 <= fVar3) goto LAB_10022f3b;
          *(undefined4 *)(*(int *)(DAT_10037bf8 + 0x30 + DAT_10037bfc * 0x44) + local_c * 4) = 0x10;
        }
        else {
LAB_10022f3b:
          if ((bVar10) && (bVar11)) {
            if (fVar4 - fVar6 <= 0.0) {
              fVar4 = -(fVar4 - fVar6);
            }
            else {
              fVar4 = fVar4 - fVar6;
            }
            if (fVar4 < 0.04) {
              *(undefined4 *)(*(int *)(DAT_10037bf8 + 0x30 + DAT_10037bfc * 0x44) + local_c * 4) =
                   0x10;
              goto LAB_10022a1c;
            }
          }
          if (bVar8) {
            puVar1 = (uint *)(*(int *)(DAT_10037bf8 + 0x30 + DAT_10037bfc * 0x44) + local_c * 4);
            *puVar1 = *puVar1 | 1;
          }
          if (bVar9) {
            puVar1 = (uint *)(*(int *)(DAT_10037bf8 + 0x30 + DAT_10037bfc * 0x44) + local_c * 4);
            *puVar1 = *puVar1 | 2;
          }
          if (bVar10) {
            puVar1 = (uint *)(*(int *)(DAT_10037bf8 + 0x30 + DAT_10037bfc * 0x44) + local_c * 4);
            *puVar1 = *puVar1 | 4;
          }
          if (bVar11) {
            puVar1 = (uint *)(*(int *)(DAT_10037bf8 + 0x30 + DAT_10037bfc * 0x44) + local_c * 4);
            *puVar1 = *puVar1 | 8;
          }
        }
LAB_10022a1c:
        local_10 = local_c;
      }
      local_10 = iVar15 + -1;
      for (local_c = 0; local_c < iVar15; local_c = local_c + 1) {
        pfVar14 = (float *)(local_10 * 0xc + iVar2);
        local_68 = *pfVar14;
        fVar3 = pfVar14[1];
        local_60 = pfVar14[2];
        pfVar14 = (float *)(local_c * 0xc + iVar2);
        local_5c = *pfVar14;
        fVar4 = pfVar14[1];
        local_54 = pfVar14[2];
        uVar7 = *(uint *)(*(int *)(DAT_10037bf8 + 0x30 + DAT_10037bfc * 0x44) + local_c * 4);
        if ((uVar7 & 1) != 0) {
          fVar16 = FUN_10018f95(local_68 - local_5c);
          local_68 = (float)(fVar16 * (float10)0.2 + (float10)local_68);
        }
        if ((uVar7 & 2) != 0) {
          fVar16 = FUN_10018f95(local_5c - *(float *)(iVar2 + local_10 * 0xc));
          local_5c = (float)(fVar16 * (float10)0.2 + (float10)local_5c);
        }
        if ((uVar7 & 4) != 0) {
          fVar16 = FUN_10018f95(local_60 - local_54);
          local_60 = (float)(fVar16 * (float10)0.2 + (float10)local_60);
        }
        if ((uVar7 & 8) != 0) {
          fVar16 = FUN_10018f95(local_54 - *(float *)(iVar2 + 8 + local_10 * 0xc));
          local_54 = (float)(fVar16 * (float10)0.2 + (float10)local_54);
        }
        puVar1 = (uint *)(*(int *)(DAT_10037bf8 + 0x30 + DAT_10037bfc * 0x44) + local_c * 4);
        *puVar1 = *puVar1 & 0x10;
        pfVar14 = (float *)(local_10 * 0xc + iVar2);
        *pfVar14 = local_68;
        pfVar14[1] = fVar3;
        pfVar14[2] = local_60;
        pfVar14 = (float *)(local_c * 0xc + iVar2);
        *pfVar14 = local_5c;
        pfVar14[1] = fVar4;
        pfVar14[2] = local_54;
        local_10 = local_c;
      }
      if (param_16 != 0) {
        (*DAT_100416cc)();
      }
    }
    DAT_10037bfc = DAT_10037bfc + 1;
    iVar15 = DAT_10037bfc;
  }
  else {
    iVar15 = 0;
  }
  return iVar15;
}

/* ============================================================================
 * CheckPositionCollision @ 0x1002325c (file functions/0x1002325c.c) | exports: CheckPositionCollision (#19)
 * ============================================================================ */
uint __cdecl CheckPositionCollision(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  float local_14 [3];
  uint local_8;
  
                    /* 0x2325c  19  CheckPositionCollision */
  local_8 = 0;
  local_14[0] = (float)param_3 / *(float *)(DAT_1003d618 + 0xb4);
  local_14[2] = (float)param_4 / *(float *)(DAT_1003d618 + 0xb4);
  local_14[1] = 0.0;
  if (DAT_10037bfc < param_2) {
    local_8 = 0;
  }
  else if (*(int *)(DAT_10037bf8 + 0x18 + (param_2 + -1) * 0x44) == 8) {
    iVar1 = FUN_1001d780(*(int *)(DAT_10037bf8 + 0x2c + (param_2 + -1) * 0x44),
                         *(int *)(DAT_10037bf8 + 0x34 + (param_2 + -1) * 0x44),local_14);
    local_8 = (uint)(iVar1 == 0);
  }
  else if (*(int *)(DAT_10037bf8 + 0x18 + (param_2 + -1) * 0x44) == 1) {
    local_8 = FUN_1001d780(*(int *)(DAT_10037bf8 + 0x2c + (param_2 + -1) * 0x44),
                           *(int *)(DAT_10037bf8 + 0x34 + (param_2 + -1) * 0x44),local_14);
  }
  return local_8;
}

/* ============================================================================
 * ObjectPositionCollision @ 0x1002338f (file functions/0x1002338f.c) | exports: ObjectPositionCollision (#140)
 * ============================================================================ */
uint __cdecl ObjectPositionCollision(undefined4 param_1,int param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  float local_28;
  float local_24;
  float local_20;
  uint local_1c;
  
                    /* 0x2338f  140  ObjectPositionCollision */
  local_1c = 0;
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_3);
  piVar3 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_3);
  iVar4 = *piVar3;
  local_28 = *(float *)(iVar4 + 0xc);
  local_24 = *(float *)(iVar4 + 0x10);
  local_20 = *(float *)(iVar4 + 0x14);
  if ((DAT_10037bfc < param_2) ||
     ((*(byte *)(DAT_10037bf8 + 0x14 + (param_2 + -1) * 0x44) & 1) == 0)) {
    local_1c = 0;
  }
  else if ((*(float *)(DAT_10037bf8 + 0x10 + (param_2 + -1) * 0x44) == 0.0) ||
          ((local_24 <= *(float *)(DAT_10037bf8 + 0x10 + (param_2 + -1) * 0x44) && (0.0 <= local_24)
           ))) {
    if (*(int *)(DAT_10037bf8 + 0x18 + (param_2 + -1) * 0x44) == 0x10) {
      fVar1 = *(float *)(DAT_10037bf8 + 4 + (param_2 + -1) * 0x44) - *(float *)(iVar4 + 0xc);
      fVar2 = *(float *)(DAT_10037bf8 + 0xc + (param_2 + -1) * 0x44) - *(float *)(iVar4 + 0x14);
      fVar1 = fVar1 * fVar1 + fVar2 * fVar2;
      fVar2 = (float)*(int *)(DAT_10037bf8 + (param_2 + -1) * 0x44) /
              *(float *)(DAT_1003d618 + 0xb4);
      if ((*(byte *)(DAT_10037bf8 + 0x14 + (param_2 + -1) * 0x44) & 2) == 0) {
        if (fVar1 <= fVar2 * fVar2) {
          local_1c = 1;
        }
      }
      else if (fVar2 * fVar2 < fVar1) {
        if (fVar1 <= (*(float *)(iVar4 + 0x58) + fVar2) * (*(float *)(iVar4 + 0x58) + fVar2)) {
          local_1c = 2;
        }
      }
      else {
        local_1c = 1;
      }
    }
    else if (*(int *)(DAT_10037bf8 + 0x18 + (param_2 + -1) * 0x44) == 8) {
      iVar4 = FUN_1001d780(*(int *)(DAT_10037bf8 + 0x2c + (param_2 + -1) * 0x44),
                           *(int *)(DAT_10037bf8 + 0x34 + (param_2 + -1) * 0x44),&local_28);
      local_1c = (uint)(iVar4 == 0);
    }
    else if ((*(byte *)(DAT_10037bf8 + 0x14 + (param_2 + -1) * 0x44) & 2) == 0) {
      local_1c = FUN_1001d780(*(int *)(DAT_10037bf8 + 0x2c + (param_2 + -1) * 0x44),
                              *(int *)(DAT_10037bf8 + 0x34 + (param_2 + -1) * 0x44),&local_28);
    }
    else {
      iVar5 = FUN_1001d780(*(int *)(DAT_10037bf8 + 0x2c + (param_2 + -1) * 0x44),
                           *(int *)(DAT_10037bf8 + 0x34 + (param_2 + -1) * 0x44),&local_28);
      if (iVar5 == 0) {
        if (*(float *)(iVar4 + 0x80) < 0.0) {
          local_28 = local_28 - *(float *)(iVar4 + 0x30) * *(float *)(iVar4 + 0x58);
          local_24 = local_24 - *(float *)(iVar4 + 0x34) * *(float *)(iVar4 + 0x58);
          local_20 = local_20 - *(float *)(iVar4 + 0x38) * *(float *)(iVar4 + 0x58);
        }
        else {
          local_28 = *(float *)(iVar4 + 0x30) * *(float *)(iVar4 + 0x58) + local_28;
          local_24 = *(float *)(iVar4 + 0x34) * *(float *)(iVar4 + 0x58) + local_24;
          local_20 = *(float *)(iVar4 + 0x38) * *(float *)(iVar4 + 0x58) + local_20;
        }
        iVar4 = FUN_1001d780(*(int *)(DAT_10037bf8 + 0x2c + (param_2 + -1) * 0x44),
                             *(int *)(DAT_10037bf8 + 0x34 + (param_2 + -1) * 0x44),&local_28);
        if (iVar4 != 0) {
          local_1c = 2;
        }
      }
      else {
        local_1c = 1;
      }
    }
  }
  else {
    local_1c = 0;
  }
  return local_1c;
}

/* ============================================================================
 * ClearAllHotspots @ 0x10023795 (file functions/0x10023795.c) | exports: ClearAllHotspots (#20)
 * ============================================================================ */
undefined4 ClearAllHotspots(void)

{
                    /* 0x23795  20  ClearAllHotspots */
  DAT_10037bfc = 0;
  return 1;
}

/* ============================================================================
 * ClearHotSpotFlag @ 0x100237b4 (file functions/0x100237b4.c) | exports: ClearHotSpotFlag (#21)
 * ============================================================================ */
undefined4 __cdecl ClearHotSpotFlag(undefined4 param_1,int param_2,uint param_3)

{
  uint *puVar1;
  undefined4 uVar2;
  
                    /* 0x237b4  21  ClearHotSpotFlag */
  if ((DAT_10037c00 < param_2) || (param_2 < 1)) {
    uVar2 = 0;
  }
  else {
    puVar1 = (uint *)(DAT_10037bf8 + 0x14 + (param_2 + -1) * 0x44);
    *puVar1 = *puVar1 & ~param_3;
    uVar2 = 1;
  }
  return uVar2;
}

/* ============================================================================
 * CollideHotSpot @ 0x10023803 (file functions/0x10023803.c) | exports: CollideHotSpot (#23)
 * ============================================================================ */
undefined4 __cdecl CollideHotSpot(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  float10 fVar6;
  undefined1 local_6c [6];
  undefined2 local_66;
  undefined4 local_64;
  undefined1 local_60;
  undefined1 local_5e;
  undefined1 local_5d;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  int local_4c;
  undefined4 local_48;
  int local_44;
  undefined4 local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  uint local_28;
  undefined4 local_24;
  int local_20;
  float local_1c;
  double local_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
                    /* 0x23803  23  CollideHotSpot */
  local_20 = 0;
  local_24 = 0;
  local_28 = *(uint *)(DAT_10037bf8 + 0x18 + (param_2 + -1) * 0x44);
  DAT_1003d618 = &DAT_1003cf38;
  if (((DAT_10037c00 < param_2) || (param_2 < 1)) ||
     ((*(byte *)(DAT_10037bf8 + 0x14 + (param_2 + -1) * 0x44) & 1) == 0)) {
    uVar2 = 0;
  }
  else {
    iVar1 = param_2 + -1;
    RtLoad(DAT_1003d3e0,param_3);
    piVar3 = (int *)RtGetResource(DAT_1003d618[0x12a],param_3);
    local_44 = *piVar3;
    if (*(float *)(DAT_10037bf8 + 0x10 + iVar1 * 0x44) != 0.0) {
      local_2c = *(float *)(local_44 + 0x10);
      local_3c = *(float *)(DAT_10037bf8 + 0x10 + iVar1 * 0x44);
      if ((local_3c < local_2c) || (local_2c < 0.0)) {
        return 0;
      }
    }
    if ((local_28 & 0x10) == 0) {
      if (local_28 == 8) {
        if ((*(byte *)(DAT_10037bf8 + 0x14 + iVar1 * 0x44) & 2) == 0) {
          local_20 = FUN_1001d780(*(int *)(DAT_10037bf8 + 0x2c + iVar1 * 0x44),
                                  *(int *)(DAT_10037bf8 + 0x34 + iVar1 * 0x44),
                                  (float *)(local_44 + 0xc));
        }
        else {
          local_20 = FUN_1001dd36(*(int *)(DAT_10037bf8 + 0x2c + iVar1 * 0x44),
                                  *(int *)(DAT_10037bf8 + 0x34 + iVar1 * 0x44),param_3,1);
        }
      }
      else if (local_28 == 1) {
        if ((*(byte *)(DAT_10037bf8 + 0x14 + iVar1 * 0x44) & 2) == 0) {
          local_20 = FUN_1001d780(*(int *)(DAT_10037bf8 + 0x2c + iVar1 * 0x44),
                                  *(int *)(DAT_10037bf8 + 0x34 + iVar1 * 0x44),
                                  (float *)(local_44 + 0xc));
        }
        else {
          local_20 = FUN_1001dd36(*(int *)(DAT_10037bf8 + 0x2c + iVar1 * 0x44),
                                  *(int *)(DAT_10037bf8 + 0x34 + iVar1 * 0x44),param_3,0);
        }
      }
      else if ((*(byte *)(DAT_10037bf8 + 0x14 + iVar1 * 0x44) & 2) == 0) {
        local_20 = FUN_1001d780(*(int *)(DAT_10037bf8 + 0x2c + iVar1 * 0x44),
                                *(int *)(DAT_10037bf8 + 0x34 + iVar1 * 0x44),
                                (float *)(local_44 + 0xc));
      }
      else {
        local_20 = FUN_1001e13e(*(int *)(DAT_10037bf8 + 0x2c + iVar1 * 0x44),
                                *(int *)(DAT_10037bf8 + 0x34 + iVar1 * 0x44),param_3);
      }
    }
    else {
      local_10 = *(undefined4 *)(DAT_10037bf8 + 4 + iVar1 * 0x44);
      local_c = *(undefined4 *)(DAT_10037bf8 + 8 + iVar1 * 0x44);
      local_8 = *(undefined4 *)(DAT_10037bf8 + 0xc + iVar1 * 0x44);
      fVar6 = (float10)FUN_10019095(DAT_10037bf8);
      local_1c = (float)fVar6;
      if ((*(byte *)(DAT_10037bf8 + 0x14 + iVar1 * 0x44) & 2) == 0) {
        if (local_1c <= (float)*(int *)(DAT_10037bf8 + iVar1 * 0x44) / (float)DAT_1003d618[0x2d]) {
          local_20 = 1;
        }
      }
      else if (local_1c <=
               (float)*(int *)(DAT_10037bf8 + iVar1 * 0x44) / (float)DAT_1003d618[0x2d] +
               *(float *)(local_44 + 0x58)) {
        local_20 = 1;
      }
    }
    if (((local_20 == 1) && (*(int *)(DAT_10037bf8 + 0x1c + iVar1 * 0x44) != 0)) &&
       ((*(byte *)(DAT_10037bf8 + 0x14 + iVar1 * 0x44) & 4) != 0)) {
      if (local_28 == 4) {
        local_38 = *(undefined4 *)(local_44 + 0x30);
        local_34 = *(undefined4 *)(local_44 + 0x34);
        local_30 = *(undefined4 *)(local_44 + 0x38);
        (*DAT_10041690)(&local_38);
        local_40 = (*DAT_10041a48)();
        fVar6 = (float10)(*DAT_10041330)(&local_38,iVar1 * 0x44 + DAT_10037bf8 + 0x38);
        local_18 = (double)fVar6;
        if (fVar6 < (float10)0.9962) {
          return 0;
        }
      }
      puVar5 = (undefined4 *)local_6c;
      for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
      local_66 = 1;
      local_64 = *(undefined4 *)(DAT_10037bf8 + 0x1c + iVar1 * 0x44);
      local_60 = 0;
      local_5c = *(undefined4 *)(DAT_10037bf8 + 0x20 + iVar1 * 0x44);
      local_58 = *(undefined4 *)(DAT_10037bf8 + 0x24 + iVar1 * 0x44);
      local_54 = *(undefined4 *)(DAT_10037bf8 + 0x28 + iVar1 * 0x44);
      local_50 = *(undefined4 *)(DAT_10037bf8 + 0x18 + iVar1 * 0x44);
      local_48 = param_3;
      local_5d = 6;
      local_5e = 0x10;
      local_6c._2_4_ = 0x22;
      local_6c._0_2_ = 0x15;
      local_4c = iVar1;
      RtRunMsg(DAT_1003d618[0x12a],&local_66);
    }
    if (local_20 == 1) {
      uVar2 = *(undefined4 *)(DAT_10037bf8 + 0x14 + iVar1 * 0x44);
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}

/* ============================================================================
 * DeflectObject @ 0x10023dac (file functions/0x10023dac.c) | exports: DeflectObject (#43)
 * ============================================================================ */
undefined4 __cdecl
DeflectObject(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  longlong lVar5;
  float local_1c;
  float local_18 [4];
  int local_8;
  
                    /* 0x23dac  43  DeflectObject */
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_3);
  piVar2 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  iVar1 = *piVar2;
  piVar2 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_3);
  local_8 = *piVar2;
  if (param_5 == 0) {
    local_1c = *(float *)(local_8 + 0x58);
  }
  else {
    local_1c = *(float *)(local_8 + 0x58) + *(float *)(iVar1 + 0x58);
  }
  local_18[0] = *(float *)(iVar1 + 0xc) - *(float *)(local_8 + 0xc);
  local_18[2] = *(float *)(iVar1 + 0x14) - *(float *)(local_8 + 0x14);
  if (local_18[0] * local_18[0] + local_18[2] * local_18[2] <= local_1c * local_1c) {
    local_18[1] = 0.0;
    (*DAT_10041690)(local_18);
    lVar5 = __ftol();
    uVar4 = (uint)lVar5;
    if (((*(float *)(iVar1 + 0x80) < 0.0) && (0 < (int)uVar4)) ||
       ((0.0 <= *(float *)(iVar1 + 0x80) && ((int)uVar4 < 0)))) {
      uVar3 = 1;
    }
    else if ((int)((uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f)) < param_4) {
      *(float *)(iVar1 + 0xc) = *(float *)(local_8 + 0xc) + local_18[0] * local_1c;
      *(float *)(iVar1 + 0x14) = *(float *)(local_8 + 0x14) + local_18[2] * local_1c;
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}

/* ============================================================================
 * StopProjectileObject @ 0x10023f7f (file functions/0x10023f7f.c) | exports: StopProjectileObject (#217)
 * ============================================================================ */
void __cdecl
StopProjectileObject(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int local_2c;
  float local_28 [3];
  int local_1c;
  float local_18;
  float local_14 [3];
  int local_8;
  
                    /* 0x23f7f  217  StopProjectileObject */
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_3);
  piVar1 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  local_1c = *piVar1;
  piVar1 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_3);
  local_8 = *piVar1;
  if (param_4 == 0) {
    local_18 = *(float *)(local_8 + 0x58);
    local_14[0] = *(float *)(local_1c + 0x24) - *(float *)(local_8 + 0xc);
    local_14[2] = *(float *)(local_1c + 0x2c) - *(float *)(local_8 + 0x14);
    local_14[1] = 0.0;
    (*DAT_10041690)(local_14);
    *(float *)(local_1c + 0xc) = *(float *)(local_8 + 0xc) + local_14[0] * local_18;
    *(float *)(local_1c + 0x14) = *(float *)(local_8 + 0x14) + local_14[2] * local_18;
  }
  else if (*(int *)(DAT_10037bf8 + 0x18 + (param_4 + -1) * 0x44) == 0x10) {
    local_18 = *(float *)(local_8 + 0x58);
    local_14[0] = *(float *)(local_1c + 0x24) - *(float *)(local_8 + 0xc);
    local_14[2] = *(float *)(local_1c + 0x2c) - *(float *)(local_8 + 0x14);
    local_14[1] = 0.0;
    (*DAT_10041690)(local_14);
    *(float *)(local_1c + 0xc) = *(float *)(local_8 + 0xc) + local_14[0] * local_18;
    *(float *)(local_1c + 0x14) = *(float *)(local_8 + 0x14) + local_14[2] * local_18;
  }
  else {
    local_2c = FUN_1001e3b9(*(int *)(DAT_10037bf8 + 0x2c + (param_4 + -1) * 0x44),
                            *(int *)(DAT_10037bf8 + 0x34 + (param_4 + -1) * 0x44),
                            *(float *)(local_1c + 0xc),*(float *)(local_1c + 0x14),
                            *(float *)(local_1c + 0x24),*(float *)(local_1c + 0x2c),local_28);
    if (local_2c == 0) {
      local_28[0] = *(float *)(local_1c + 0x24);
      local_28[1] = 0.0;
      local_28[2] = *(float *)(local_1c + 0x2c);
      local_2c = FUN_1001d780(*(int *)(DAT_10037bf8 + 0x2c + (param_4 + -1) * 0x44),
                              *(int *)(DAT_10037bf8 + 0x34 + (param_4 + -1) * 0x44),
                              (float *)(local_1c + 0xc));
    }
    if (local_2c != 0) {
      *(float *)(local_1c + 0xc) = local_28[0];
      *(float *)(local_1c + 0x14) = local_28[2];
    }
  }
  return;
}

/* ============================================================================
 * DeflectHotspot @ 0x1002421e (file functions/0x1002421e.c) | exports: DeflectHotspot (#42)
 * ============================================================================ */
bool __cdecl
DeflectHotspot(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
              int param_6)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  longlong lVar4;
  float local_24;
  float local_20 [4];
  int local_10;
  int local_c;
  
                    /* 0x2421e  42  DeflectHotspot */
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_4);
  piVar2 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  local_10 = *piVar2;
  piVar2 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_4);
  local_c = *piVar2;
  if (*(int *)(DAT_10037bf8 + 0x18 + (param_3 + -1) * 0x44) == 0x10) {
    if (param_6 == 0) {
      local_24 = *(float *)(local_c + 0x58);
    }
    else {
      local_24 = *(float *)(local_c + 0x58) + *(float *)(local_10 + 0x58);
    }
    local_20[0] = *(float *)(local_10 + 0xc) - *(float *)(local_c + 0xc);
    local_20[2] = *(float *)(local_10 + 0x14) - *(float *)(local_c + 0x14);
    if (local_24 * local_24 < local_20[0] * local_20[0] + local_20[2] * local_20[2]) {
      return true;
    }
    local_20[1] = 0.0;
    (*DAT_10041690)(local_20);
    lVar4 = __ftol();
    uVar3 = (uint)lVar4;
    if (((*(float *)(local_10 + 0x80) < 0.0) && (0 < (int)uVar3)) ||
       ((0.0 <= *(float *)(local_10 + 0x80) && ((int)uVar3 < 0)))) {
      return true;
    }
    if (param_5 <= (int)((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f))) {
      return false;
    }
    *(float *)(local_10 + 0xc) = *(float *)(local_c + 0xc) + local_20[0] * local_24;
    *(float *)(local_10 + 0x14) = *(float *)(local_c + 0x14) + local_20[2] * local_24;
    bVar1 = true;
  }
  else {
    bVar1 = FUN_1001e608(*(int *)(DAT_10037bf8 + 0x2c + (param_3 + -1) * 0x44),
                         *(int *)(DAT_10037bf8 + 0x34 + (param_3 + -1) * 0x44),param_2,
                         *(int *)(DAT_10037bf8 + 0x30 + (param_3 + -1) * 0x44),
                         -((float)param_5 / 10000.0));
  }
  return bVar1;
}

/* ============================================================================
 * FastmovingHotspotCollide @ 0x1002447f (file functions/0x1002447f.c) | exports: FastmovingHotspotCollide (#49)
 * ============================================================================ */
int __cdecl
FastmovingHotspotCollide(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int *piVar11;
  float10 fVar12;
  int local_20;
  
                    /* 0x2447f  49  FastmovingHotspotCollide */
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  piVar11 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  iVar1 = *piVar11;
  piVar11 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_3);
  iVar2 = *piVar11;
  if ((DAT_10037bfc < param_4) ||
     ((*(byte *)(DAT_10037bf8 + 0x14 + (param_4 + -1) * 0x44) & 1) == 0)) {
    local_20 = 0;
  }
  else if ((*(float *)(DAT_10037bf8 + 0x10 + (param_4 + -1) * 0x44) == 0.0) ||
          ((*(float *)(iVar1 + 0x10) <= *(float *)(DAT_10037bf8 + 0x10 + (param_4 + -1) * 0x44) &&
           (0.0 <= *(float *)(iVar1 + 0x10))))) {
    fVar3 = *(float *)(iVar1 + 0xc);
    fVar4 = *(float *)(iVar1 + 0x14);
    fVar5 = *(float *)(iVar1 + 0x24);
    fVar6 = *(float *)(iVar1 + 0x2c);
    fVar7 = *(float *)(iVar2 + 0xc) - *(float *)(iVar2 + 0x58);
    fVar8 = *(float *)(iVar2 + 0xc) + *(float *)(iVar2 + 0x58);
    fVar9 = *(float *)(iVar2 + 0x14) - *(float *)(iVar2 + 0x58);
    fVar10 = *(float *)(iVar2 + 0x14) + *(float *)(iVar2 + 0x58);
    if (((fVar3 < fVar7) && (fVar5 < fVar7)) ||
       ((((fVar4 < fVar9 && (fVar6 < fVar9)) || ((fVar8 < fVar3 && (fVar8 < fVar5)))) ||
        ((fVar10 < fVar4 && (fVar10 < fVar6)))))) {
      local_20 = 0;
    }
    else if (*(int *)(DAT_10037bf8 + 0x18 + (param_4 + -1) * 0x44) == 0x10) {
      fVar3 = *(float *)(DAT_10037bf8 + 4 + (param_4 + -1) * 0x44);
      fVar4 = *(float *)(DAT_10037bf8 + 0xc + (param_4 + -1) * 0x44);
      fVar12 = (float10)FUN_10019095(DAT_10037bf8);
      fVar3 = ((fVar4 - *(float *)(iVar1 + 0x2c)) *
               (*(float *)(iVar1 + 0xc) - *(float *)(iVar1 + 0x24)) -
              (fVar3 - *(float *)(iVar1 + 0x24)) *
              (*(float *)(iVar1 + 0x14) - *(float *)(iVar1 + 0x2c))) / (float)fVar12;
      if (fVar3 <= 0.0) {
        fVar3 = -fVar3;
      }
      if (fVar3 < (float)*(int *)(DAT_10037bf8 + (param_4 + -1) * 0x44) /
                  *(float *)(DAT_1003d618 + 0xb4)) {
        local_20 = 1;
      }
      else {
        local_20 = 0;
      }
    }
    else {
      local_20 = FUN_1001d780(*(int *)(DAT_10037bf8 + 0x2c + (param_4 + -1) * 0x44),
                              *(int *)(DAT_10037bf8 + 0x34 + (param_4 + -1) * 0x44),
                              (float *)(iVar1 + 0xc));
      if (local_20 == 0) {
        local_20 = FUN_1001e3b9(*(int *)(DAT_10037bf8 + 0x2c + (param_4 + -1) * 0x44),
                                *(int *)(DAT_10037bf8 + 0x34 + (param_4 + -1) * 0x44),fVar3,fVar4,
                                fVar5,fVar6,(float *)0x0);
      }
    }
  }
  else {
    local_20 = 0;
  }
  return local_20;
}

/* ============================================================================
 * DestroyAllHotspots @ 0x1002485f (file functions/0x1002485f.c) | exports: DestroyAllHotspots (#44)
 * ============================================================================ */
undefined4 DestroyAllHotspots(void)

{
  int local_8;
  
                    /* 0x2485f  44  DestroyAllHotspots */
  DAT_10037bfc = 0;
  if (DAT_10037bf8 != 0) {
    for (local_8 = 0; local_8 < DAT_10037c00; local_8 = local_8 + 1) {
      if (*(int *)(DAT_10037bf8 + 0x2c + local_8 * 0x44) != 0) {
        winfree(*(undefined4 *)(DAT_10037bf8 + 0x2c + local_8 * 0x44));
      }
      if (*(int *)(DAT_10037bf8 + 0x30 + local_8 * 0x44) != 0) {
        winfree(*(undefined4 *)(DAT_10037bf8 + 0x30 + local_8 * 0x44));
      }
    }
    winfree(DAT_10037bf8);
  }
  DAT_10037bf8 = 0;
  DAT_10037c00 = 0;
  return 1;
}

/* ============================================================================
 * FUN_10024939 @ 0x10024939 (file functions/0x10024939.c)
 * ============================================================================ */
int __cdecl FUN_10024939(undefined4 param_1,int param_2)

{
  uint *puVar1;
  int local_8;
  
  for (local_8 = 0; local_8 < DAT_10037bfc; local_8 = local_8 + 1) {
    if (*(int *)(DAT_10037bf8 + 0x18 + local_8 * 0x44) == param_2) {
      puVar1 = (uint *)(DAT_10037bf8 + 0x14 + local_8 * 0x44);
      *puVar1 = *puVar1 & 0xfffffffe;
    }
  }
  return param_2;
}

/* ============================================================================
 * FUN_100249a4 @ 0x100249a4 (file functions/0x100249a4.c)
 * ============================================================================ */
int __cdecl FUN_100249a4(undefined4 param_1,int param_2)

{
  uint *puVar1;
  int local_8;
  
  for (local_8 = 0; local_8 < DAT_10037bfc; local_8 = local_8 + 1) {
    if (*(int *)(DAT_10037bf8 + 0x18 + local_8 * 0x44) == param_2) {
      puVar1 = (uint *)(DAT_10037bf8 + 0x14 + local_8 * 0x44);
      *puVar1 = *puVar1 | 1;
    }
  }
  return param_2;
}

/* ============================================================================
 * GetHotSpotFlags @ 0x10024a0e (file functions/0x10024a0e.c) | exports: GetHotSpotFlags (#84)
 * ============================================================================ */
undefined4 __cdecl GetHotSpotFlags(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
                    /* 0x24a0e  84  GetHotSpotFlags */
  if ((DAT_10037c00 < param_2) || (param_2 < 1)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(DAT_10037bf8 + 0x14 + (param_2 + -1) * 0x44);
  }
  return uVar1;
}

/* ============================================================================
 * GetHotSpotHeight @ 0x10024a53 (file functions/0x10024a53.c) | exports: GetHotSpotHeight (#85)
 * ============================================================================ */
undefined8 __fastcall
GetHotSpotHeight(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  longlong lVar2;
  
                    /* 0x24a53  85  GetHotSpotHeight */
  DAT_1003d618 = &DAT_1003cf38;
  if ((DAT_10037c00 < param_4) || (param_4 < 1)) {
    uVar1 = 0;
  }
  else {
    __ftol();
    lVar2 = __ftol();
    param_2 = (undefined4)((ulonglong)lVar2 >> 0x20);
    uVar1 = (undefined4)lVar2;
  }
  return CONCAT44(param_2,uVar1);
}

/* ============================================================================
 * GetHotSpotType @ 0x10024ac0 (file functions/0x10024ac0.c) | exports: GetHotSpotType (#86)
 * ============================================================================ */
undefined4 __cdecl GetHotSpotType(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
                    /* 0x24ac0  86  GetHotSpotType */
  DAT_1003d618 = &DAT_1003cf38;
  if ((DAT_10037c00 < param_2) || (param_2 < 1)) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = *(undefined4 *)(DAT_10037bf8 + 0x18 + (param_2 + -1) * 0x44);
  }
  return uVar1;
}

/* ============================================================================
 * GetNumHotSpots @ 0x10024b12 (file functions/0x10024b12.c) | exports: GetNumHotSpots (#89)
 * ============================================================================ */
undefined4 GetNumHotSpots(void)

{
                    /* 0x24b12  89  GetNumHotSpots */
  return DAT_10037bfc;
}

/* ============================================================================
 * SetCallbackID @ 0x10024b27 (file functions/0x10024b27.c) | exports: SetCallbackID (#170)
 * ============================================================================ */
undefined4 __cdecl SetCallbackID(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
                    /* 0x24b27  170  SetCallbackID */
  if ((DAT_10037c00 < param_2) || (param_2 < 1)) {
    uVar1 = 0;
  }
  else {
    *(undefined4 *)(DAT_10037bf8 + 0x1c + (param_2 + -1) * 0x44) = param_3;
    uVar1 = 1;
  }
  return uVar1;
}

/* ============================================================================
 * SetCallbackParm @ 0x10024b74 (file functions/0x10024b74.c) | exports: SetCallbackParm (#171)
 * ============================================================================ */
undefined4 __cdecl SetCallbackParm(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
                    /* 0x24b74  171  SetCallbackParm */
  if ((DAT_10037c00 < param_2) || (param_2 < 1)) {
    uVar1 = 0;
  }
  else if (param_3 < 4) {
    if (param_3 == 1) {
      *(undefined4 *)(DAT_10037bf8 + 0x20 + (param_2 + -1) * 0x44) = param_4;
    }
    else if (param_3 == 2) {
      *(undefined4 *)(DAT_10037bf8 + 0x24 + (param_2 + -1) * 0x44) = param_4;
    }
    else {
      if (param_3 != 3) {
        return 0;
      }
      *(undefined4 *)(DAT_10037bf8 + 0x28 + (param_2 + -1) * 0x44) = param_4;
    }
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

/* ============================================================================
 * GetCallbackParm @ 0x10024c4d (file functions/0x10024c4d.c) | exports: GetCallbackParm (#78)
 * ============================================================================ */
undefined4 __cdecl GetCallbackParm(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 local_8;
  
                    /* 0x24c4d  78  GetCallbackParm */
  if ((DAT_10037c00 < param_2) || (param_2 < 1)) {
    uVar1 = 0;
  }
  else if (param_3 < 4) {
    if (param_3 == 1) {
      uVar1 = *(undefined4 *)(DAT_10037bf8 + 0x20 + (param_2 + -1) * 0x44);
    }
    else if (param_3 == 2) {
      uVar1 = *(undefined4 *)(DAT_10037bf8 + 0x24 + (param_2 + -1) * 0x44);
    }
    else {
      if (param_3 != 3) {
        return 0;
      }
      uVar1 = *(undefined4 *)(DAT_10037bf8 + 0x28 + (param_2 + -1) * 0x44);
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

/* ============================================================================
 * SetHotSpotFlags @ 0x10024d24 (file functions/0x10024d24.c) | exports: SetHotSpotFlags (#182)
 * ============================================================================ */
undefined4 __cdecl SetHotSpotFlags(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
                    /* 0x24d24  182  SetHotSpotFlags */
  if ((DAT_10037c00 < param_2) || (param_2 < 1)) {
    uVar1 = 0;
  }
  else {
    *(undefined4 *)(DAT_10037bf8 + 0x14 + (param_2 + -1) * 0x44) = param_3;
    uVar1 = 1;
  }
  return uVar1;
}

/* ============================================================================
 * SetHotSpotHeight @ 0x10024d70 (file functions/0x10024d70.c) | exports: SetHotSpotHeight (#183)
 * ============================================================================ */
undefined4 __cdecl SetHotSpotHeight(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
                    /* 0x24d70  183  SetHotSpotHeight */
  DAT_1003d618 = &DAT_1003cf38;
  if ((DAT_10037c00 < param_2) || (param_2 < 1)) {
    uVar1 = 0;
  }
  else {
    *(float *)(DAT_10037bf8 + 0x10 + (param_2 + -1) * 0x44) = (float)param_3 / DAT_1003cfec;
    uVar1 = 1;
  }
  return uVar1;
}

/* ============================================================================
 * SetHotSpotType @ 0x10024ddb (file functions/0x10024ddb.c) | exports: SetHotSpotType (#185)
 * ============================================================================ */
undefined4 __cdecl SetHotSpotType(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
                    /* 0x24ddb  185  SetHotSpotType */
  DAT_1003d618 = &DAT_1003cf38;
  if ((DAT_10037c00 < param_2) || (param_2 < 1)) {
    uVar1 = 0;
  }
  else {
    *(undefined4 *)(DAT_10037bf8 + 0x18 + (param_2 + -1) * 0x44) = param_3;
    uVar1 = 1;
  }
  return uVar1;
}

/* ============================================================================
 * SetHotSpotRadius @ 0x10024e32 (file functions/0x10024e32.c) | exports: SetHotSpotRadius (#184)
 * ============================================================================ */
undefined4 __cdecl SetHotSpotRadius(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
                    /* 0x24e32  184  SetHotSpotRadius */
  DAT_1003d618 = &DAT_1003cf38;
  if ((DAT_10037c00 < param_2) || (param_2 < 1)) {
    uVar1 = 0;
  }
  else if (*(int *)(DAT_10037bf8 + 0x18 + (param_2 + -1) * 0x44) == 0x10) {
    *(undefined4 *)(DAT_10037bf8 + (param_2 + -1) * 0x44) = param_3;
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

/* ============================================================================
 * SetHotSpotXYZ @ 0x10024eaa (file functions/0x10024eaa.c) | exports: SetHotSpotXYZ (#186)
 * ============================================================================ */
undefined4 __cdecl SetHotSpotXYZ(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  
                    /* 0x24eaa  186  SetHotSpotXYZ */
  DAT_1003d618 = &DAT_1003cf38;
  if ((DAT_10037c00 < param_2) || (param_2 < 1)) {
    uVar1 = 0;
  }
  else if (*(int *)(DAT_10037bf8 + 0x18 + (param_2 + -1) * 0x44) == 0x10) {
    *(float *)(DAT_10037bf8 + 4 + (param_2 + -1) * 0x44) = (float)param_3 / DAT_1003cfec;
    *(float *)(DAT_10037bf8 + 8 + (param_2 + -1) * 0x44) =
         (float)param_4 / (float)DAT_1003d618[0x2d];
    *(float *)(DAT_10037bf8 + 0xc + (param_2 + -1) * 0x44) =
         (float)param_5 / (float)DAT_1003d618[0x2d];
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

/* ============================================================================
 * FUN_10024f90 @ 0x10024f90 (file functions/0x10024f90.c)
 * ============================================================================ */
void FUN_10024f90(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 undefined1 param_7)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined1 *puVar10;
  undefined2 *puVar11;
  bool bVar12;
  bool bVar13;
  
  iVar7 = param_4;
  iVar9 = param_3;
  if (param_4 < param_2) {
    LOCK();
    param_4 = param_2;
    UNLOCK();
    param_2 = iVar7;
    LOCK();
    param_3 = param_1;
    UNLOCK();
    param_1 = iVar9;
  }
  iVar9 = param_1 + param_2 * param_5;
  uVar3 = param_4 - param_2;
  uVar6 = param_3 - param_1;
  if (uVar6 == 0) {
    puVar10 = (undefined1 *)(iVar9 + param_6);
    do {
      *puVar10 = param_7;
      puVar10 = puVar10 + param_5;
      uVar3 = uVar3 - 1;
    } while (-1 < (int)uVar3);
  }
  else {
    iVar7 = 1;
    if ((int)uVar6 < 0) {
      iVar7 = -1;
      uVar6 = -uVar6;
    }
    if (uVar3 == 0) {
      puVar11 = (undefined2 *)(iVar9 + param_6);
      if (iVar7 < 0) {
        puVar11 = (undefined2 *)((int)puVar11 - uVar6);
      }
      for (uVar3 = uVar6 + 1 >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar11 = CONCAT11(param_7,param_7);
        puVar11 = puVar11 + 1;
      }
      for (uVar3 = (uint)((uVar6 + 1 & 1) != 0); uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined1 *)puVar11 = param_7;
        puVar11 = (undefined2 *)((int)puVar11 + 1);
      }
    }
    else if (uVar3 == uVar6) {
      puVar10 = (undefined1 *)(iVar9 + param_6);
      do {
        *puVar10 = param_7;
        puVar10 = puVar10 + iVar7 + param_5;
        uVar3 = uVar3 - 1;
      } while (-1 < (int)uVar3);
    }
    else if (uVar6 < uVar3) {
      puVar10 = (undefined1 *)(iVar9 + param_6);
      uVar2 = uVar3 / uVar6;
      uVar1 = (uVar3 % uVar6) * 2;
      uVar4 = (uVar2 >> 1) + 1;
      iVar9 = uVar3 % uVar6 + uVar6 * -2 + uVar6;
      uVar3 = uVar4;
      if (((uVar2 & 1) == 0) && (iVar9 = iVar9 - uVar6, uVar1 == 0)) {
        uVar3 = uVar2 >> 1;
      }
      do {
        *puVar10 = param_7;
        puVar10 = puVar10 + param_5;
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
      puVar10 = puVar10 + iVar7;
      if (1 < uVar6) {
        uVar3 = iVar9 - 1;
        uVar8 = uVar6 >> 1;
        if ((uVar6 & 1) == 0) goto LAB_10025117;
        do {
          bVar13 = CARRY4(uVar3,uVar1);
          uVar3 = uVar3 + uVar1;
          uVar5 = uVar2;
          if (bVar13) {
            uVar5 = uVar2 + 1;
            uVar3 = uVar3 + uVar6 * -2;
          }
          do {
            *puVar10 = param_7;
            puVar10 = puVar10 + param_5;
            uVar5 = uVar5 - 1;
          } while (uVar5 != 0);
          puVar10 = puVar10 + iVar7;
LAB_10025117:
          bVar13 = CARRY4(uVar3,uVar1);
          uVar3 = uVar3 + uVar1;
          uVar5 = uVar2;
          if (bVar13) {
            uVar5 = uVar2 + 1;
            uVar3 = uVar3 + uVar6 * -2;
          }
          do {
            *puVar10 = param_7;
            puVar10 = puVar10 + param_5;
            uVar5 = uVar5 - 1;
          } while (uVar5 != 0);
          puVar10 = puVar10 + iVar7;
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
      }
      do {
        *puVar10 = param_7;
        puVar10 = puVar10 + param_5;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
    else {
      puVar10 = (undefined1 *)(iVar9 + param_6);
      bVar13 = iVar7 < 0;
      uVar2 = uVar6 / uVar3;
      uVar1 = (uVar6 % uVar3) * 2;
      iVar9 = uVar6 % uVar3 - uVar3;
      uVar4 = (uVar2 >> 1) + 1;
      uVar6 = uVar4;
      if (((uVar2 & 1) == 0) && (iVar9 = iVar9 - uVar3, uVar1 == 0)) {
        uVar6 = uVar2 >> 1;
      }
      for (; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar10 = param_7;
        puVar10 = puVar10 + (uint)bVar13 * -2 + 1;
      }
      puVar10 = puVar10 + param_5;
      if (1 < uVar3) {
        uVar6 = iVar9 - 1;
        uVar8 = uVar3 >> 1;
        if ((uVar3 & 1) == 0) goto LAB_1002508f;
        do {
          bVar12 = CARRY4(uVar6,uVar1);
          uVar6 = uVar6 + uVar1;
          uVar5 = uVar2;
          if (bVar12) {
            uVar5 = uVar2 + 1;
            uVar6 = uVar6 + uVar3 * -2;
          }
          for (; uVar5 != 0; uVar5 = uVar5 - 1) {
            *puVar10 = param_7;
            puVar10 = puVar10 + (uint)bVar13 * -2 + 1;
          }
          puVar10 = puVar10 + param_5;
LAB_1002508f:
          bVar12 = CARRY4(uVar6,uVar1);
          uVar6 = uVar6 + uVar1;
          uVar5 = uVar2;
          if (bVar12) {
            uVar5 = uVar2 + 1;
            uVar6 = uVar6 + uVar3 * -2;
          }
          for (; uVar5 != 0; uVar5 = uVar5 - 1) {
            *puVar10 = param_7;
            puVar10 = puVar10 + (uint)bVar13 * -2 + 1;
          }
          puVar10 = puVar10 + param_5;
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
      }
      for (; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar10 = param_7;
        puVar10 = puVar10 + (uint)bVar13 * -2 + 1;
      }
    }
  }
  return;
}

/* ============================================================================
 * FUN_10025150 @ 0x10025150 (file functions/0x10025150.c)
 * ============================================================================ */
undefined4 FUN_10025150(void)

{
  if ((HMODULE)0x20 < DAT_10037c10) {
    FreeLibrary(DAT_10037c10);
  }
  DAT_10037c10 = (HMODULE)0x0;
  return 1;
}

/* ============================================================================
 * FUN_10025193 @ 0x10025193 (file functions/0x10025193.c)
 * ============================================================================ */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_10025193(void)

{
  UINT uMode;
  bool bVar1;
  
  uMode = SetErrorMode(0x8000);
  DAT_10037c10 = LoadLibraryA(s_rwl20_dll_10037c14);
  SetErrorMode(uMode);
  SetErrorMode(uMode);
  bVar1 = (HMODULE)0x20 < DAT_10037c10;
  if (bVar1) {
    DAT_10041218 = GetProcAddress(DAT_10037c10,s_RwAddChildToClump_10037c20);
    DAT_1004121c = GetProcAddress(DAT_10037c10,s_RwAddClumpToScene_10037c34);
    DAT_10041220 = GetProcAddress(DAT_10037c10,s_RwAddHint_10037c48);
    _DAT_10041224 = GetProcAddress(DAT_10037c10,s_RwAddHintToClump_10037c54);
    DAT_10041228 = GetProcAddress(DAT_10037c10,s_RwAddLightToScene_10037c68);
    _DAT_1004122c = GetProcAddress(DAT_10037c10,s_RwAddMaterialModeToMaterial_10037c7c);
    _DAT_10041230 = GetProcAddress(DAT_10037c10,s_RwAddMaterialModeToPolygon_10037c98);
    _DAT_10041234 = GetProcAddress(DAT_10037c10,s_RwAddMaterialModeToSurface_10037cb4);
    _DAT_10041238 = GetProcAddress(DAT_10037c10,s_RwAddPolygonToClump_10037cd0);
    _DAT_1004123c = GetProcAddress(DAT_10037c10,s_RwAddPolygonsToClump_10037ce4);
    _DAT_10041240 = GetProcAddress(DAT_10037c10,s_RwAddTextureModeToMaterial_10037cfc);
    _DAT_10041244 = GetProcAddress(DAT_10037c10,s_RwAddTextureModeToPolygon_10037d18);
    DAT_10041248 = GetProcAddress(DAT_10037c10,s_RwAddTextureModeToSurface_10037d34);
    _DAT_1004124c = GetProcAddress(DAT_10037c10,s_RwAddTextureToDict_10037d50);
    _DAT_10041250 = GetProcAddress(DAT_10037c10,s_RwAddUserDrawToClump_10037d64);
    DAT_10041254 = GetProcAddress(DAT_10037c10,s_RwAddVector_10037d7c);
    _DAT_10041258 = GetProcAddress(DAT_10037c10,s_RwAddVertexToClump_10037d88);
    DAT_1004125c = GetProcAddress(DAT_10037c10,s_RwBeginCameraUpdate_10037d9c);
    _DAT_10041260 = GetProcAddress(DAT_10037c10,s_RwBeginStereoCameraUpdate_10037db0);
    _DAT_10041264 = GetProcAddress(DAT_10037c10,s_RwBitmapRaster_10037dcc);
    DAT_10041268 = GetProcAddress(DAT_10037c10,s_RwBlock_10037ddc);
    _DAT_1004126c = GetProcAddress(DAT_10037c10,s_RwCalculateClumpVertexNormal_10037de4);
    _DAT_10041270 = GetProcAddress(DAT_10037c10,s_RwCheckStartDisplayDeviceExt_10037e04);
    DAT_10041274 = GetProcAddress(DAT_10037c10,s_RwClearCameraViewport_10037e24);
    _DAT_10041278 = GetProcAddress(DAT_10037c10,s_RwClearStereoCameraViewport_10037e3c);
    DAT_1004127c = GetProcAddress(DAT_10037c10,s_RwClose_10037e58);
    _DAT_10041280 = GetProcAddress(DAT_10037c10,s_RwCloseDebugStream_10037e60);
    _DAT_10041284 = GetProcAddress(DAT_10037c10,s_RwCloseDisplayDevice_10037e74);
    _DAT_10041288 = GetProcAddress(DAT_10037c10,s_RwCloseStream_10037e8c);
    DAT_1004128c = GetProcAddress(DAT_10037c10,s_RwClumpBegin_10037e9c);
    DAT_10041290 = GetProcAddress(DAT_10037c10,s_RwClumpDistance_10037eac);
    DAT_10041294 = GetProcAddress(DAT_10037c10,s_RwClumpEnd_10037ebc);
    DAT_10041298 = GetProcAddress(DAT_10037c10,s_RwCone_10037ec8);
    _DAT_1004129c = GetProcAddress(DAT_10037c10,s_RwCopyMaterial_10037ed0);
    _DAT_100412a0 = GetProcAddress(DAT_10037c10,s_RwCopyMatrix_10037ee0);
    DAT_100412a4 = GetProcAddress(DAT_10037c10,s_RwCreateCamera_10037ef0);
    _DAT_100412a8 = GetProcAddress(DAT_10037c10,s_RwCreateClump_10037f00);
    _DAT_100412ac = GetProcAddress(DAT_10037c10,s_RwCreateClumpOrder_10037f10);
    DAT_100412b0 = GetProcAddress(DAT_10037c10,s_RwCreateLight_10037f24);
    _DAT_100412b4 = GetProcAddress(DAT_10037c10,s_RwCreateMaterial_10037f34);
    DAT_100412b8 = GetProcAddress(DAT_10037c10,s_RwCreateMatrix_10037f48);
    DAT_100412bc = GetProcAddress(DAT_10037c10,s_RwCreateRaster_10037f58);
    DAT_100412c0 = GetProcAddress(DAT_10037c10,s_RwCreateScene_10037f68);
    _DAT_100412c4 = GetProcAddress(DAT_10037c10,s_RwCreateSpline_10037f78);
    _DAT_100412c8 = GetProcAddress(DAT_10037c10,s_RwCreateSprite_10037f88);
    _DAT_100412cc = GetProcAddress(DAT_10037c10,s_RwCreateStereoCamera_10037f98);
    DAT_100412d0 = GetProcAddress(DAT_10037c10,s_RwCreateTexture_10037fb0);
    _DAT_100412d4 = GetProcAddress(DAT_10037c10,s_RwCreateUserDraw_10037fc0);
    DAT_100412d8 = GetProcAddress(DAT_10037c10,s_RwCreateUserRaster_10037fd4);
    DAT_100412dc = GetProcAddress(DAT_10037c10,s_RwCrossProduct_10037fe8);
    _DAT_100412e0 = GetProcAddress(DAT_10037c10,s_RwCubicTexturizeClump_10037ff8);
    DAT_100412e4 = GetProcAddress(DAT_10037c10,s_RwCurrentMaterial_10038010);
    DAT_100412e8 = GetProcAddress(DAT_10037c10,s_RwCylinder_10038024);
    DAT_100412ec = GetProcAddress(DAT_10037c10,s_RwDamageCameraViewport_10038030);
    _DAT_100412f0 = GetProcAddress(DAT_10037c10,s_RwDefaultScene_10038048);
    DAT_100412f4 = GetProcAddress(DAT_10037c10,s_RwDestroyCamera_10038058);
    DAT_100412f8 = GetProcAddress(DAT_10037c10,s_RwDestroyClump_10038068);
    _DAT_100412fc = GetProcAddress(DAT_10037c10,s_RwDestroyClumpOrder_10038078);
    DAT_10041300 = GetProcAddress(DAT_10037c10,s_RwDestroyLight_1003808c);
    _DAT_10041304 = GetProcAddress(DAT_10037c10,s_RwDestroyMaterial_1003809c);
    DAT_10041308 = GetProcAddress(DAT_10037c10,s_RwDestroyMatrix_100380b0);
    _DAT_1004130c = GetProcAddress(DAT_10037c10,s_RwDestroyPolygon_100380c0);
    DAT_10041310 = GetProcAddress(DAT_10037c10,s_RwDestroyRaster_100380d4);
    DAT_10041314 = GetProcAddress(DAT_10037c10,s_RwDestroyScene_100380e4);
    _DAT_10041318 = GetProcAddress(DAT_10037c10,s_RwDestroySpline_100380f4);
    _DAT_1004131c = GetProcAddress(DAT_10037c10,s_RwDestroyStereoCamera_10038104);
    DAT_10041320 = GetProcAddress(DAT_10037c10,s_RwDestroyTexture_1003811c);
    _DAT_10041324 = GetProcAddress(DAT_10037c10,s_RwDestroyUserDraw_10038130);
    _DAT_10041328 = GetProcAddress(DAT_10037c10,s_RwDeviceControl_10038144);
    DAT_1004132c = GetProcAddress(DAT_10037c10,s_RwDisc_10038154);
    DAT_10041330 = GetProcAddress(DAT_10037c10,s_RwDotProduct_1003815c);
    _DAT_10041334 = GetProcAddress(DAT_10037c10,s_RwDuplicateCamera_1003816c);
    DAT_10041338 = GetProcAddress(DAT_10037c10,s_RwDuplicateClump_10038180);
    _DAT_1004133c = GetProcAddress(DAT_10037c10,s_RwDuplicateLight_10038194);
    _DAT_10041340 = GetProcAddress(DAT_10037c10,s_RwDuplicateMaterial_100381a8);
    _DAT_10041344 = GetProcAddress(DAT_10037c10,s_RwDuplicateMatrix_100381bc);
    _DAT_10041348 = GetProcAddress(DAT_10037c10,s_RwDuplicateRaster_100381d0);
    _DAT_1004134c = GetProcAddress(DAT_10037c10,s_RwDuplicateSpline_100381e4);
    _DAT_10041350 = GetProcAddress(DAT_10037c10,s_RwDuplicateUserDraw_100381f8);
    DAT_10041354 = GetProcAddress(DAT_10037c10,s_RwEndCameraUpdate_1003820c);
    _DAT_10041358 = GetProcAddress(DAT_10037c10,s_RwEndStereoCameraUpdate_10038220);
    _DAT_1004135c = GetProcAddress(DAT_10037c10,s_RwEnvMapClump_10038238);
    _DAT_10041360 = GetProcAddress(DAT_10037c10,s_RwExtract_10038248);
    _DAT_10041364 = GetProcAddress(DAT_10037c10,s_RwFindClump_10038254);
    _DAT_10041368 = GetProcAddress(DAT_10037c10,s_RwFindClumpInt_10038260);
    _DAT_1004136c = GetProcAddress(DAT_10037c10,s_RwFindClumpLong_10038270);
    _DAT_10041370 = GetProcAddress(DAT_10037c10,s_RwFindClumpPointer_10038280);
    _DAT_10041374 = GetProcAddress(DAT_10037c10,s_RwFindClumpReal_10038294);
    _DAT_10041378 = GetProcAddress(DAT_10037c10,s_RwFindDisplayDevice_100382a4);
    _DAT_1004137c = GetProcAddress(DAT_10037c10,s_RwFindNamedTexture_100382b8);
    _DAT_10041380 = GetProcAddress(DAT_10037c10,s_RwFindStreamChunk_100382cc);
    DAT_10041384 = GetProcAddress(DAT_10037c10,s_RwFindTaggedClump_100382e0);
    _DAT_10041388 = GetProcAddress(DAT_10037c10,s_RwFindTaggedPolygon_100382f4);
    DAT_1004138c = GetProcAddress(DAT_10037c10,s_RwForAllClumpsInHierarchy_10038308);
    DAT_10041390 = GetProcAddress(DAT_10037c10,s_RwForAllClumpsInHierarchyInt_10038324);
    _DAT_10041394 = GetProcAddress(DAT_10037c10,s_RwForAllClumpsInHierarchyLong_10038344);
    DAT_10041398 = GetProcAddress(DAT_10037c10,s_RwForAllClumpsInHierarchyPointer_10038364);
    DAT_1004139c = GetProcAddress(DAT_10037c10,s_RwForAllClumpsInHierarchyReal_10038388);
    DAT_100413a0 = GetProcAddress(DAT_10037c10,s_RwForAllClumpsInScene_100383a8);
    _DAT_100413a4 = GetProcAddress(DAT_10037c10,s_RwForAllClumpsInSceneInt_100383c0);
    _DAT_100413a8 = GetProcAddress(DAT_10037c10,s_RwForAllClumpsInSceneLong_100383dc);
    _DAT_100413ac = GetProcAddress(DAT_10037c10,s_RwForAllClumpsInScenePointer_100383f8);
    _DAT_100413b0 = GetProcAddress(DAT_10037c10,s_RwForAllClumpsInSceneReal_10038418);
    DAT_100413b4 = GetProcAddress(DAT_10037c10,s_RwForAllLightsInScene_10038434);
    _DAT_100413b8 = GetProcAddress(DAT_10037c10,s_RwForAllLightsInSceneInt_1003844c);
    _DAT_100413bc = GetProcAddress(DAT_10037c10,s_RwForAllLightsInSceneLong_10038468);
    _DAT_100413c0 = GetProcAddress(DAT_10037c10,s_RwForAllLightsInScenePointer_10038484);
    _DAT_100413c4 = GetProcAddress(DAT_10037c10,s_RwForAllLightsInSceneReal_100384a4);
    _DAT_100413c8 = GetProcAddress(DAT_10037c10,s_RwForAllNamedTextures_100384c0);
    _DAT_100413cc = GetProcAddress(DAT_10037c10,s_RwForAllNamedTexturesInt_100384d8);
    _DAT_100413d0 = GetProcAddress(DAT_10037c10,s_RwForAllNamedTexturesLong_100384f4);
    _DAT_100413d4 = GetProcAddress(DAT_10037c10,s_RwForAllNamedTexturesPointer_10038510);
    _DAT_100413d8 = GetProcAddress(DAT_10037c10,s_RwForAllNamedTexturesReal_10038530);
    _DAT_100413dc = GetProcAddress(DAT_10037c10,s_RwForAllPolygonsInClump_1003854c);
    _DAT_100413e0 = GetProcAddress(DAT_10037c10,s_RwForAllPolygonsInClumpInt_10038564);
    DAT_100413e4 = GetProcAddress(DAT_10037c10,s_RwForAllPolygonsInClumpLong_10038580);
    DAT_100413e8 = GetProcAddress(DAT_10037c10,s_RwForAllPolygonsInClumpPointer_1003859c);
    DAT_100413ec = GetProcAddress(DAT_10037c10,s_RwForAllPolygonsInClumpReal_100385bc);
    _DAT_100413f0 = GetProcAddress(DAT_10037c10,s_RwForAllUserDrawsInClump_100385d8);
    _DAT_100413f4 = GetProcAddress(DAT_10037c10,s_RwForAllUserDrawsInClumpInt_100385f4);
    _DAT_100413f8 = GetProcAddress(DAT_10037c10,s_RwForAllUserDrawsInClumpLong_10038610);
    _DAT_100413fc = GetProcAddress(DAT_10037c10,s_RwForAllUserDrawsInClumpPointer_10038630);
    _DAT_10041400 = GetProcAddress(DAT_10037c10,s_RwForAllUserDrawsInClumpReal_10038650);
    DAT_10041404 = GetProcAddress(DAT_10037c10,s_RwGetCameraBackColor_10038670);
    DAT_10041408 = GetProcAddress(DAT_10037c10,s_RwGetCameraBackdrop_10038688);
    _DAT_1004140c = GetProcAddress(DAT_10037c10,s_RwGetCameraBackdropOffset_1003869c);
    _DAT_10041410 = GetProcAddress(DAT_10037c10,s_RwGetCameraBackdropViewportRect_100386b8);
    _DAT_10041414 = GetProcAddress(DAT_10037c10,s_RwGetCameraData_100386d8);
    DAT_10041418 = GetProcAddress(DAT_10037c10,s_RwGetCameraFarClipping_100386e8);
    _DAT_1004141c = GetProcAddress(DAT_10037c10,s_RwGetCameraImage_10038700);
    DAT_10041420 = GetProcAddress(DAT_10037c10,s_RwGetCameraLTM_10038714);
    DAT_10041424 = GetProcAddress(DAT_10037c10,s_RwGetCameraLookAt_10038724);
    DAT_10041428 = GetProcAddress(DAT_10037c10,s_RwGetCameraLookRight_10038738);
    DAT_1004142c = GetProcAddress(DAT_10037c10,s_RwGetCameraLookUp_10038750);
    DAT_10041430 = GetProcAddress(DAT_10037c10,s_RwGetCameraNearClipping_10038764);
    DAT_10041434 = GetProcAddress(DAT_10037c10,s_RwGetCameraPosition_1003877c);
    _DAT_10041438 = GetProcAddress(DAT_10037c10,s_RwGetCameraProjection_10038790);
    _DAT_1004143c = GetProcAddress(DAT_10037c10,s_RwGetCameraRaster_100387a8);
    _DAT_10041440 = GetProcAddress(DAT_10037c10,s_RwGetCameraViewOffset_100387bc);
    DAT_10041444 = GetProcAddress(DAT_10037c10,s_RwGetCameraViewport_100387d4);
    _DAT_10041448 = GetProcAddress(DAT_10037c10,s_RwGetCameraViewportRaster_100387e8);
    DAT_1004144c = GetProcAddress(DAT_10037c10,s_RwGetCameraViewwindow_10038804);
    _DAT_10041450 = GetProcAddress(DAT_10037c10,s_RwGetChunkSize_1003881c);
    _DAT_10041454 = GetProcAddress(DAT_10037c10,s_RwGetClumpAxisAlignment_1003882c);
    DAT_10041458 = GetProcAddress(DAT_10037c10,s_RwGetClumpBBox_10038844);
    _DAT_1004145c = GetProcAddress(DAT_10037c10,s_RwGetClumpData_10038854);
    _DAT_10041460 = GetProcAddress(DAT_10037c10,s_RwGetClumpHints_10038864);
    _DAT_10041464 = GetProcAddress(DAT_10037c10,s_RwGetClumpImmPolygon_10038874);
    _DAT_10041468 = GetProcAddress(DAT_10037c10,s_RwGetClumpImmVertex_1003888c);
    _DAT_1004146c = GetProcAddress(DAT_10037c10,s_RwGetClumpImmediateCallBack_100388a0);
    DAT_10041470 = GetProcAddress(DAT_10037c10,s_RwGetClumpJointMatrix_100388bc);
    DAT_10041474 = GetProcAddress(DAT_10037c10,s_RwGetClumpLTM_100388d4);
    _DAT_10041478 = GetProcAddress(DAT_10037c10,s_RwGetClumpLightSampleRate_100388e4);
    _DAT_1004147c = GetProcAddress(DAT_10037c10,s_RwGetClumpLocalBBox_10038900);
    DAT_10041480 = GetProcAddress(DAT_10037c10,s_RwGetClumpMatrix_10038914);
    _DAT_10041484 = GetProcAddress(DAT_10037c10,s_RwGetClumpNumChildren_10038928);
    _DAT_10041488 = GetProcAddress(DAT_10037c10,s_RwGetClumpNumPolygons_10038940);
    _DAT_1004148c = GetProcAddress(DAT_10037c10,s_RwGetClumpNumUserDraws_10038958);
    DAT_10041490 = GetProcAddress(DAT_10037c10,s_RwGetClumpNumVertices_10038970);
    DAT_10041494 = GetProcAddress(DAT_10037c10,s_RwGetClumpOrigin_10038988);
    DAT_10041498 = GetProcAddress(DAT_10037c10,s_RwGetClumpOwner_1003899c);
    DAT_1004149c = GetProcAddress(DAT_10037c10,s_RwGetClumpParent_100389ac);
    DAT_100414a0 = GetProcAddress(DAT_10037c10,s_RwGetClumpRoot_100389c0);
    _DAT_100414a4 = GetProcAddress(DAT_10037c10,s_RwGetClumpState_100389d0);
    DAT_100414a8 = GetProcAddress(DAT_10037c10,s_RwGetClumpTag_100389e0);
    DAT_100414ac = GetProcAddress(DAT_10037c10,s_RwGetClumpVertex_100389f0);
    _DAT_100414b0 = GetProcAddress(DAT_10037c10,s_RwGetClumpVertexNormal_10038a04);
    _DAT_100414b4 = GetProcAddress(DAT_10037c10,s_RwGetClumpVertexUV_10038a1c);
    _DAT_100414b8 = GetProcAddress(DAT_10037c10,s_RwGetClumpVertexViewportPosition_10038a30);
    DAT_100414bc = GetProcAddress(DAT_10037c10,s_RwGetClumpViewportRect_10038a54);
    _DAT_100414c0 = GetProcAddress(DAT_10037c10,s_RwGetDebugAssertionState_10038a6c);
    _DAT_100414c4 = GetProcAddress(DAT_10037c10,s_RwGetDebugMessageState_10038a88);
    _DAT_100414c8 = GetProcAddress(DAT_10037c10,s_RwGetDebugScriptState_10038aa0);
    _DAT_100414cc = GetProcAddress(DAT_10037c10,s_RwGetDebugSeverity_10038ab8);
    _DAT_100414d0 = GetProcAddress(DAT_10037c10,s_RwGetDebugTraceState_10038acc);
    _DAT_100414d4 = GetProcAddress(DAT_10037c10,s_RwGetDepthCueColor_10038ae4);
    _DAT_100414d8 = GetProcAddress(DAT_10037c10,s_RwGetDeviceInfo_10038af8);
    _DAT_100414dc = GetProcAddress(DAT_10037c10,s_RwGetDisplayDevices_10038b08);
    DAT_100414e0 = GetProcAddress(DAT_10037c10,s_RwGetFirstChildClump_10038b1c);
    _DAT_100414e4 = GetProcAddress(DAT_10037c10,s_RwGetLeftStereoCamera_10038b34);
    _DAT_100414e8 = GetProcAddress(DAT_10037c10,s_RwGetLightBrightness_10038b4c);
    _DAT_100414ec = GetProcAddress(DAT_10037c10,s_RwGetLightColor_10038b64);
    _DAT_100414f0 = GetProcAddress(DAT_10037c10,s_RwGetLightConeAngle_10038b74);
    _DAT_100414f4 = GetProcAddress(DAT_10037c10,s_RwGetLightData_10038b88);
    _DAT_100414f8 = GetProcAddress(DAT_10037c10,s_RwGetLightLTM_10038b98);
    _DAT_100414fc = GetProcAddress(DAT_10037c10,s_RwGetLightOwner_10038ba8);
    _DAT_10041500 = GetProcAddress(DAT_10037c10,s_RwGetLightPosition_10038bb8);
    _DAT_10041504 = GetProcAddress(DAT_10037c10,s_RwGetLightRadius_10038bcc);
    _DAT_10041508 = GetProcAddress(DAT_10037c10,s_RwGetLightState_10038be0);
    _DAT_1004150c = GetProcAddress(DAT_10037c10,s_RwGetLightType_10038bf0);
    _DAT_10041510 = GetProcAddress(DAT_10037c10,s_RwGetLightVector_10038c00);
    _DAT_10041514 = GetProcAddress(DAT_10037c10,s_RwGetMaterialAmbient_10038c14);
    _DAT_10041518 = GetProcAddress(DAT_10037c10,s_RwGetMaterialColor_10038c2c);
    _DAT_1004151c = GetProcAddress(DAT_10037c10,s_RwGetMaterialData_10038c40);
    _DAT_10041520 = GetProcAddress(DAT_10037c10,s_RwGetMaterialDiffuse_10038c54);
    _DAT_10041524 = GetProcAddress(DAT_10037c10,s_RwGetMaterialGeometrySampling_10038c6c);
    _DAT_10041528 = GetProcAddress(DAT_10037c10,s_RwGetMaterialLightSampling_10038c8c);
    _DAT_1004152c = GetProcAddress(DAT_10037c10,s_RwGetMaterialModes_10038ca8);
    _DAT_10041530 = GetProcAddress(DAT_10037c10,s_RwGetMaterialOpacity_10038cbc);
    _DAT_10041534 = GetProcAddress(DAT_10037c10,s_RwGetMaterialSpecular_10038cd4);
    DAT_10041538 = GetProcAddress(DAT_10037c10,s_RwGetMaterialTexture_10038cec);
    _DAT_1004153c = GetProcAddress(DAT_10037c10,s_RwGetMaterialTextureModes_10038d04);
    DAT_10041540 = GetProcAddress(DAT_10037c10,s_RwGetMatrixElement_10038d20);
    DAT_10041544 = GetProcAddress(DAT_10037c10,s_RwGetMatrixElements_10038d34);
    _DAT_10041548 = GetProcAddress(DAT_10037c10,s_RwGetNamedTexture_10038d48);
    DAT_1004154c = GetProcAddress(DAT_10037c10,s_RwGetNextClump_10038d5c);
    _DAT_10041550 = GetProcAddress(DAT_10037c10,s_RwGetNumNamedTextures_10038d6c);
    _DAT_10041554 = GetProcAddress(DAT_10037c10,s_RwGetPaletteEntries_10038d84);
    _DAT_10041558 = GetProcAddress(DAT_10037c10,s_RwGetPolygonAmbient_10038d98);
    _DAT_1004155c = GetProcAddress(DAT_10037c10,s_RwGetPolygonCenter_10038dac);
    _DAT_10041560 = GetProcAddress(DAT_10037c10,s_RwGetPolygonColor_10038dc0);
    _DAT_10041564 = GetProcAddress(DAT_10037c10,s_RwGetPolygonData_10038dd4);
    _DAT_10041568 = GetProcAddress(DAT_10037c10,s_RwGetPolygonDiffuse_10038de8);
    _DAT_1004156c = GetProcAddress(DAT_10037c10,s_RwGetPolygonGeometrySampling_10038dfc);
    _DAT_10041570 = GetProcAddress(DAT_10037c10,s_RwGetPolygonLightSampling_10038e1c);
    DAT_10041574 = GetProcAddress(DAT_10037c10,s_RwGetPolygonMaterial_10038e38);
    _DAT_10041578 = GetProcAddress(DAT_10037c10,s_RwGetPolygonMaterialModes_10038e50);
    _DAT_1004157c = GetProcAddress(DAT_10037c10,s_RwGetPolygonNormal_10038e6c);
    _DAT_10041580 = GetProcAddress(DAT_10037c10,s_RwGetPolygonNumSides_10038e80);
    _DAT_10041584 = GetProcAddress(DAT_10037c10,s_RwGetPolygonOpacity_10038e98);
    _DAT_10041588 = GetProcAddress(DAT_10037c10,s_RwGetPolygonOwner_10038eac);
    _DAT_1004158c = GetProcAddress(DAT_10037c10,s_RwGetPolygonSpecular_10038ec0);
    _DAT_10041590 = GetProcAddress(DAT_10037c10,s_RwGetPolygonTag_10038ed8);
    DAT_10041594 = GetProcAddress(DAT_10037c10,s_RwGetPolygonTexture_10038ee8);
    _DAT_10041598 = GetProcAddress(DAT_10037c10,s_RwGetPolygonTextureModes_10038efc);
    _DAT_1004159c = GetProcAddress(DAT_10037c10,s_RwGetPolygonUV_10038f18);
    _DAT_100415a0 = GetProcAddress(DAT_10037c10,s_RwGetPolygonVertices_10038f28);
    _DAT_100415a4 = GetProcAddress(DAT_10037c10,s_RwGetRasterData_10038f40);
    _DAT_100415a8 = GetProcAddress(DAT_10037c10,s_RwGetRasterDepth_10038f50);
    DAT_100415ac = GetProcAddress(DAT_10037c10,s_RwGetRasterHeight_10038f64);
    DAT_100415b0 = GetProcAddress(DAT_10037c10,s_RwGetRasterPixels_10038f78);
    DAT_100415b4 = GetProcAddress(DAT_10037c10,s_RwGetRasterStride_10038f8c);
    DAT_100415b8 = GetProcAddress(DAT_10037c10,s_RwGetRasterWidth_10038fa0);
    _DAT_100415bc = GetProcAddress(DAT_10037c10,s_RwGetRightStereoCamera_10038fb4);
    _DAT_100415c0 = GetProcAddress(DAT_10037c10,s_RwGetSceneData_10038fcc);
    _DAT_100415c4 = GetProcAddress(DAT_10037c10,s_RwGetSceneDepthCueDistance_10038fdc);
    _DAT_100415c8 = GetProcAddress(DAT_10037c10,s_RwGetSceneDepthCueState_10038ff8);
    _DAT_100415cc = GetProcAddress(DAT_10037c10,s_RwGetSceneNumClumps_10039010);
    _DAT_100415d0 = GetProcAddress(DAT_10037c10,s_RwGetSceneNumLights_10039024);
    _DAT_100415d4 = GetProcAddress(DAT_10037c10,s_RwGetShapePath_10039038);
    _DAT_100415d8 = GetProcAddress(DAT_10037c10,s_RwGetSplineData_10039048);
    _DAT_100415dc = GetProcAddress(DAT_10037c10,s_RwGetSplineNumPoints_10039058);
    _DAT_100415e0 = GetProcAddress(DAT_10037c10,s_RwGetSplinePoint_10039070);
    _DAT_100415e4 = GetProcAddress(DAT_10037c10,s_RwGetStereoCameraEyeSeparation_10039084);
    _DAT_100415e8 = GetProcAddress(DAT_10037c10,s_RwGetStereoCameraFocalDistance_100390a4);
    _DAT_100415ec = GetProcAddress(DAT_10037c10,s_RwGetStereoRightScanline_100390c4);
    _DAT_100415f0 = GetProcAddress(DAT_10037c10,s_RwGetSystemInfo_100390e0);
    _DAT_100415f4 = GetProcAddress(DAT_10037c10,s_RwGetTextureData_100390f0);
    _DAT_100415f8 = GetProcAddress(DAT_10037c10,s_RwGetTextureDictSearchMode_10039104);
    _DAT_100415fc = GetProcAddress(DAT_10037c10,s_RwGetTextureDithering_10039120);
    _DAT_10041600 = GetProcAddress(DAT_10037c10,s_RwGetTextureFrame_10039138);
    _DAT_10041604 = GetProcAddress(DAT_10037c10,s_RwGetTextureFrameStep_1003914c);
    _DAT_10041608 = GetProcAddress(DAT_10037c10,s_RwGetTextureGammaCorrection_10039164);
    _DAT_1004160c = GetProcAddress(DAT_10037c10,s_RwGetTextureName_10039180);
    DAT_10041610 = GetProcAddress(DAT_10037c10,s_RwGetTextureNumFrames_10039194);
    DAT_10041614 = GetProcAddress(DAT_10037c10,s_RwGetTextureRaster_100391ac);
    _DAT_10041618 = GetProcAddress(DAT_10037c10,s_RwGetUserDrawAlignment_100391c0);
    _DAT_1004161c = GetProcAddress(DAT_10037c10,s_RwGetUserDrawCallback_100391d8);
    _DAT_10041620 = GetProcAddress(DAT_10037c10,s_RwGetUserDrawData_100391f0);
    _DAT_10041624 = GetProcAddress(DAT_10037c10,s_RwGetUserDrawOffset_10039204);
    _DAT_10041628 = GetProcAddress(DAT_10037c10,s_RwGetUserDrawOwner_10039218);
    _DAT_1004162c = GetProcAddress(DAT_10037c10,s_RwGetUserDrawParentAlignment_1003922c);
    _DAT_10041630 = GetProcAddress(DAT_10037c10,s_RwGetUserDrawSize_1003924c);
    _DAT_10041634 = GetProcAddress(DAT_10037c10,s_RwGetUserDrawType_10039260);
    _DAT_10041638 = GetProcAddress(DAT_10037c10,s_RwGetUserDrawVertexIndex_10039274);
    DAT_1004163c = GetProcAddress(DAT_10037c10,s_RwHemisphere_10039290);
    DAT_10041640 = GetProcAddress(DAT_10037c10,s_RwIdentityCTM_100392a0);
    DAT_10041644 = GetProcAddress(DAT_10037c10,s_RwIdentityJointTM_100392b0);
    DAT_10041648 = GetProcAddress(DAT_10037c10,s_RwIdentityMatrix_100392c4);
    _DAT_1004164c = GetProcAddress(DAT_10037c10,s_RwImmVertexPixelSpace_100392d8);
    _DAT_10041650 = GetProcAddress(DAT_10037c10,s_RwImmZBufferDepth_100392f0);
    _DAT_10041654 = GetProcAddress(DAT_10037c10,s_RwImmediateBegin_10039304);
    _DAT_10041658 = GetProcAddress(DAT_10037c10,s_RwImmediateEnd_10039318);
    DAT_1004165c = GetProcAddress(DAT_10037c10,s_RwInclude_10039328);
    DAT_10041660 = GetProcAddress(DAT_10037c10,s_RwIncludeGeometry_10039334);
    _DAT_10041664 = GetProcAddress(DAT_10037c10,s_RwInitialize_10039348);
    _DAT_10041668 = GetProcAddress(DAT_10037c10,s_RwInvalidateCameraViewport_10039358);
    _DAT_1004166c = GetProcAddress(DAT_10037c10,s_RwInvertMatrix_10039374);
    DAT_10041670 = GetProcAddress(DAT_10037c10,s_RwJointTransformBegin_10039384);
    DAT_10041674 = GetProcAddress(DAT_10037c10,s_RwJointTransformEnd_1003939c);
    DAT_10041678 = GetProcAddress(DAT_10037c10,s_RwMaskTexture_100393b0);
    DAT_1004167c = GetProcAddress(DAT_10037c10,s_RwMaterialBegin_100393c0);
    DAT_10041680 = GetProcAddress(DAT_10037c10,s_RwMaterialEnd_100393d0);
    DAT_10041684 = GetProcAddress(DAT_10037c10,s_RwModelBegin_100393e0);
    DAT_10041688 = GetProcAddress(DAT_10037c10,s_RwModelEnd_100393f0);
    _DAT_1004168c = GetProcAddress(DAT_10037c10,s_RwMultiplyMatrix_100393fc);
    DAT_10041690 = GetProcAddress(DAT_10037c10,s_RwNormalize_10039410);
    _DAT_10041694 = GetProcAddress(DAT_10037c10,s_RwNormalizeClump_1003941c);
    DAT_10041698 = GetProcAddress(DAT_10037c10,s_RwOpen_10039430);
    _DAT_1004169c = GetProcAddress(DAT_10037c10,s_RwOpenDebugStream_10039438);
    _DAT_100416a0 = GetProcAddress(DAT_10037c10,s_RwOpenDisplayDevice_1003944c);
    _DAT_100416a4 = GetProcAddress(DAT_10037c10,s_RwOpenExt_10039460);
    _DAT_100416a8 = GetProcAddress(DAT_10037c10,s_RwOpenStream_1003946c);
    _DAT_100416ac = GetProcAddress(DAT_10037c10,s_RwOrthoNormalizeMatrix_1003947c);
    DAT_100416b0 = GetProcAddress(DAT_10037c10,s_RwPanCamera_10039494);
    _DAT_100416b4 = GetProcAddress(DAT_10037c10,s_RwPickClump_100394a0);
    DAT_100416b8 = GetProcAddress(DAT_10037c10,s_RwPickScene_100394ac);
    _DAT_100416bc = GetProcAddress(DAT_10037c10,s_RwPointCamera_100394b8);
    DAT_100416c0 = GetProcAddress(DAT_10037c10,s_RwPolygon_100394c8);
    DAT_100416c4 = GetProcAddress(DAT_10037c10,s_RwPolygonExt_100394d4);
    _DAT_100416c8 = GetProcAddress(DAT_10037c10,s_RwPopCurrentMaterial_100394e4);
    DAT_100416cc = GetProcAddress(DAT_10037c10,s_RwPopScratchMatrix_100394fc);
    DAT_100416d0 = GetProcAddress(DAT_10037c10,s_RwProtoBegin_10039510);
    DAT_100416d4 = GetProcAddress(DAT_10037c10,s_RwProtoEnd_10039520);
    DAT_100416d8 = GetProcAddress(DAT_10037c10,s_RwProtoInstance_1003952c);
    DAT_100416dc = GetProcAddress(DAT_10037c10,s_RwProtoInstanceGeometry_1003953c);
    _DAT_100416e0 = GetProcAddress(DAT_10037c10,s_RwPushCurrentMaterial_10039554);
    DAT_100416e4 = GetProcAddress(DAT_10037c10,s_RwPushScratchMatrix_1003956c);
    DAT_100416e8 = GetProcAddress(DAT_10037c10,s_RwQuad_10039580);
    DAT_100416ec = GetProcAddress(DAT_10037c10,s_RwQuadExt_10039588);
    _DAT_100416f0 = GetProcAddress(DAT_10037c10,s_RwQueryRotateMatrix_10039594);
    _DAT_100416f4 = GetProcAddress(DAT_10037c10,s_RwRandom_100395a8);
    _DAT_100416f8 = GetProcAddress(DAT_10037c10,s_RwReadMaskRaster_100395b4);
    _DAT_100416fc = GetProcAddress(DAT_10037c10,s_RwReadNamedTexture_100395c8);
    _DAT_10041700 = GetProcAddress(DAT_10037c10,s_RwReadRaster_100395dc);
    _DAT_10041704 = GetProcAddress(DAT_10037c10,s_RwReadShape_100395ec);
    _DAT_10041708 = GetProcAddress(DAT_10037c10,s_RwReadStream_100395f8);
    _DAT_1004170c = GetProcAddress(DAT_10037c10,s_RwReadStreamChunk_10039608);
    _DAT_10041710 = GetProcAddress(DAT_10037c10,s_RwReadStreamChunkHeader_1003961c);
    _DAT_10041714 = GetProcAddress(DAT_10037c10,s_RwReadStreamChunkType_10039634);
    _DAT_10041718 = GetProcAddress(DAT_10037c10,s_RwReadStreamInt_1003964c);
    _DAT_1004171c = GetProcAddress(DAT_10037c10,s_RwReadStreamReal_1003965c);
    _DAT_10041720 = GetProcAddress(DAT_10037c10,s_RwReadTexture_10039670);
    _DAT_10041724 = GetProcAddress(DAT_10037c10,s_RwRelease_10039680);
    DAT_10041728 = GetProcAddress(DAT_10037c10,s_RwReleaseRasterPixels_1003968c);
    DAT_1004172c = GetProcAddress(DAT_10037c10,s_RwRemoveChildFromClump_100396a4);
    DAT_10041730 = GetProcAddress(DAT_10037c10,s_RwRemoveClumpFromScene_100396bc);
    DAT_10041734 = GetProcAddress(DAT_10037c10,s_RwRemoveHint_100396d4);
    _DAT_10041738 = GetProcAddress(DAT_10037c10,s_RwRemoveHintFromClump_100396e4);
    _DAT_1004173c = GetProcAddress(DAT_10037c10,s_RwRemoveLightFromScene_100396fc);
    _DAT_10041740 = GetProcAddress(DAT_10037c10,s_RwRemoveMaterialModeFromMaterial_10039714);
    _DAT_10041744 = GetProcAddress(DAT_10037c10,s_RwRemoveMaterialModeFromPolygon_10039738);
    _DAT_10041748 = GetProcAddress(DAT_10037c10,s_RwRemoveMaterialModeFromSurface_10039758);
    _DAT_1004174c = GetProcAddress(DAT_10037c10,s_RwRemoveTextureModeFromMaterial_10039778);
    _DAT_10041750 = GetProcAddress(DAT_10037c10,s_RwRemoveTextureModeFromPolygon_10039798);
    DAT_10041754 = GetProcAddress(DAT_10037c10,s_RwRemoveTextureModeFromSurface_100397b8);
    _DAT_10041758 = GetProcAddress(DAT_10037c10,s_RwRemoveUserDrawFromClump_100397d8);
    DAT_1004175c = GetProcAddress(DAT_10037c10,s_RwRenderClump_100397f4);
    _DAT_10041760 = GetProcAddress(DAT_10037c10,s_RwRenderImmediateClump_10039804);
    _DAT_10041764 = GetProcAddress(DAT_10037c10,s_RwRenderImmediateLine_1003981c);
    _DAT_10041768 = GetProcAddress(DAT_10037c10,s_RwRenderImmediateTriangle_10039834);
    DAT_1004176c = GetProcAddress(DAT_10037c10,s_RwRenderScene_10039850);
    _DAT_10041770 = GetProcAddress(DAT_10037c10,s_RwRenderStereoClump_10039860);
    _DAT_10041774 = GetProcAddress(DAT_10037c10,s_RwRenderStereoScene_10039874);
    _DAT_10041778 = GetProcAddress(DAT_10037c10,s_RwResetCamera_10039888);
    _DAT_1004177c = GetProcAddress(DAT_10037c10,s_RwReversePolygonFace_10039898);
    _DAT_10041780 = GetProcAddress(DAT_10037c10,s_RwRevolveCamera_100398b0);
    DAT_10041784 = GetProcAddress(DAT_10037c10,s_RwRotateCTM_100398c0);
    DAT_10041788 = GetProcAddress(DAT_10037c10,s_RwRotateJointTM_100398cc);
    DAT_1004178c = GetProcAddress(DAT_10037c10,s_RwRotateMatrix_100398dc);
    _DAT_10041790 = GetProcAddress(DAT_10037c10,s_RwRotateMatrixCos_100398ec);
    _DAT_10041794 = GetProcAddress(DAT_10037c10,s_RwSRandom_10039900);
    DAT_10041798 = GetProcAddress(DAT_10037c10,s_RwScaleCTM_1003990c);
    DAT_1004179c = GetProcAddress(DAT_10037c10,s_RwScaleMatrix_10039918);
    DAT_100417a0 = GetProcAddress(DAT_10037c10,s_RwScaleVector_10039928);
    DAT_100417a4 = GetProcAddress(DAT_10037c10,s_RwScratchMatrix_10039938);
    _DAT_100417a8 = GetProcAddress(DAT_10037c10,s_RwSeekStream_10039948);
    DAT_100417ac = GetProcAddress(DAT_10037c10,s_RwSetAxisAlignment_10039958);
    DAT_100417b0 = GetProcAddress(DAT_10037c10,s_RwSetCameraBackColor_1003996c);
    _DAT_100417b4 = GetProcAddress(DAT_10037c10,s_RwSetCameraBackColorStruct_10039984);
    DAT_100417b8 = GetProcAddress(DAT_10037c10,s_RwSetCameraBackdrop_100399a0);
    DAT_100417bc = GetProcAddress(DAT_10037c10,s_RwSetCameraBackdropOffset_100399b4);
    DAT_100417c0 = GetProcAddress(DAT_10037c10,s_RwSetCameraBackdropViewportRect_100399d0);
    _DAT_100417c4 = GetProcAddress(DAT_10037c10,s_RwSetCameraData_100399f0);
    DAT_100417c8 = GetProcAddress(DAT_10037c10,s_RwSetCameraFarClipping_10039a00);
    DAT_100417cc = GetProcAddress(DAT_10037c10,s_RwSetCameraLookAt_10039a18);
    DAT_100417d0 = GetProcAddress(DAT_10037c10,s_RwSetCameraLookUp_10039a2c);
    DAT_100417d4 = GetProcAddress(DAT_10037c10,s_RwSetCameraNearClipping_10039a40);
    _DAT_100417d8 = GetProcAddress(DAT_10037c10,s_RwSetCameraPosition_10039a58);
    _DAT_100417dc = GetProcAddress(DAT_10037c10,s_RwSetCameraProjection_10039a6c);
    DAT_100417e0 = GetProcAddress(DAT_10037c10,s_RwSetCameraViewOffset_10039a84);
    DAT_100417e4 = GetProcAddress(DAT_10037c10,s_RwSetCameraViewport_10039a9c);
    DAT_100417e8 = GetProcAddress(DAT_10037c10,s_RwSetCameraViewwindow_10039ab0);
    _DAT_100417ec = GetProcAddress(DAT_10037c10,s_RwSetClumpAxisAlignment_10039ac8);
    DAT_100417f0 = GetProcAddress(DAT_10037c10,s_RwSetClumpData_10039ae0);
    DAT_100417f4 = GetProcAddress(DAT_10037c10,s_RwSetClumpHints_10039af0);
    _DAT_100417f8 = GetProcAddress(DAT_10037c10,s_RwSetClumpImmediateCallBack_10039b00);
    _DAT_100417fc = GetProcAddress(DAT_10037c10,s_RwSetClumpLightSampleRate_10039b1c);
    _DAT_10041800 = GetProcAddress(DAT_10037c10,s_RwSetClumpLocalBBox_10039b38);
    _DAT_10041804 = GetProcAddress(DAT_10037c10,s_RwSetClumpOrder_10039b4c);
    _DAT_10041808 = GetProcAddress(DAT_10037c10,s_RwSetClumpState_10039b5c);
    _DAT_1004180c = GetProcAddress(DAT_10037c10,s_RwSetClumpTag_10039b6c);
    _DAT_10041810 = GetProcAddress(DAT_10037c10,s_RwSetClumpVertex_10039b7c);
    _DAT_10041814 = GetProcAddress(DAT_10037c10,s_RwSetClumpVertexNormal_10039b90);
    _DAT_10041818 = GetProcAddress(DAT_10037c10,s_RwSetClumpVertexUV_10039ba8);
    _DAT_1004181c = GetProcAddress(DAT_10037c10,s_RwSetClumpVertices_10039bbc);
    _DAT_10041820 = GetProcAddress(DAT_10037c10,s_RwSetDebugAssertionState_10039bd0);
    _DAT_10041824 = GetProcAddress(DAT_10037c10,s_RwSetDebugMessageState_10039bec);
    _DAT_10041828 = GetProcAddress(DAT_10037c10,s_RwSetDebugOutputState_10039c04);
    _DAT_1004182c = GetProcAddress(DAT_10037c10,s_RwSetDebugScriptState_10039c1c);
    _DAT_10041830 = GetProcAddress(DAT_10037c10,s_RwSetDebugSeverity_10039c34);
    _DAT_10041834 = GetProcAddress(DAT_10037c10,s_RwSetDebugStream_10039c48);
    _DAT_10041838 = GetProcAddress(DAT_10037c10,s_RwSetDebugTraceState_10039c5c);
    DAT_1004183c = GetProcAddress(DAT_10037c10,s_RwSetDepthCueColor_10039c74);
    DAT_10041840 = GetProcAddress(DAT_10037c10,s_RwSetHints_10039c88);
    _DAT_10041844 = GetProcAddress(DAT_10037c10,s_RwSetImmediateZRange_10039c94);
    DAT_10041848 = GetProcAddress(DAT_10037c10,s_RwSetLightBrightness_10039cac);
    DAT_1004184c = GetProcAddress(DAT_10037c10,s_RwSetLightColor_10039cc4);
    _DAT_10041850 = GetProcAddress(DAT_10037c10,s_RwSetLightColorStruct_10039cd4);
    DAT_10041854 = GetProcAddress(DAT_10037c10,s_RwSetLightConeAngle_10039cec);
    _DAT_10041858 = GetProcAddress(DAT_10037c10,s_RwSetLightData_10039d00);
    DAT_1004185c = GetProcAddress(DAT_10037c10,s_RwSetLightPosition_10039d10);
    _DAT_10041860 = GetProcAddress(DAT_10037c10,s_RwSetLightRadius_10039d24);
    DAT_10041864 = GetProcAddress(DAT_10037c10,s_RwSetLightState_10039d38);
    DAT_10041868 = GetProcAddress(DAT_10037c10,s_RwSetLightVector_10039d48);
    _DAT_1004186c = GetProcAddress(DAT_10037c10,s_RwSetMaterialAmbient_10039d5c);
    _DAT_10041870 = GetProcAddress(DAT_10037c10,s_RwSetMaterialColor_10039d74);
    _DAT_10041874 = GetProcAddress(DAT_10037c10,s_RwSetMaterialColorStruct_10039d88);
    _DAT_10041878 = GetProcAddress(DAT_10037c10,s_RwSetMaterialData_10039da4);
    _DAT_1004187c = GetProcAddress(DAT_10037c10,s_RwSetMaterialDiffuse_10039db8);
    _DAT_10041880 = GetProcAddress(DAT_10037c10,s_RwSetMaterialGeometrySampling_10039dd0);
    _DAT_10041884 = GetProcAddress(DAT_10037c10,s_RwSetMaterialLightSampling_10039df0);
    DAT_10041888 = GetProcAddress(DAT_10037c10,s_RwSetMaterialModes_10039e0c);
    DAT_1004188c = GetProcAddress(DAT_10037c10,s_RwSetMaterialOpacity_10039e20);
    _DAT_10041890 = GetProcAddress(DAT_10037c10,s_RwSetMaterialSpecular_10039e38);
    _DAT_10041894 = GetProcAddress(DAT_10037c10,s_RwSetMaterialSurface_10039e50);
    DAT_10041898 = GetProcAddress(DAT_10037c10,s_RwSetMaterialTexture_10039e68);
    DAT_1004189c = GetProcAddress(DAT_10037c10,s_RwSetMaterialTextureModes_10039e80);
    DAT_100418a0 = GetProcAddress(DAT_10037c10,s_RwSetMatrixElement_10039e9c);
    DAT_100418a4 = GetProcAddress(DAT_10037c10,s_RwSetMatrixElements_10039eb0);
    DAT_100418a8 = GetProcAddress(DAT_10037c10,s_RwSetPaletteEntries_10039ec4);
    _DAT_100418ac = GetProcAddress(DAT_10037c10,s_RwSetPolygonAmbient_10039ed8);
    _DAT_100418b0 = GetProcAddress(DAT_10037c10,s_RwSetPolygonColor_10039eec);
    _DAT_100418b4 = GetProcAddress(DAT_10037c10,s_RwSetPolygonColorStruct_10039f00);
    _DAT_100418b8 = GetProcAddress(DAT_10037c10,s_RwSetPolygonData_10039f18);
    _DAT_100418bc = GetProcAddress(DAT_10037c10,s_RwSetPolygonDiffuse_10039f2c);
    _DAT_100418c0 = GetProcAddress(DAT_10037c10,s_RwSetPolygonGeometrySampling_10039f40);
    _DAT_100418c4 = GetProcAddress(DAT_10037c10,s_RwSetPolygonLightSampling_10039f60);
    _DAT_100418c8 = GetProcAddress(DAT_10037c10,s_RwSetPolygonMaterial_10039f7c);
    _DAT_100418cc = GetProcAddress(DAT_10037c10,s_RwSetPolygonMaterialModes_10039f94);
    _DAT_100418d0 = GetProcAddress(DAT_10037c10,s_RwSetPolygonOpacity_10039fb0);
    _DAT_100418d4 = GetProcAddress(DAT_10037c10,s_RwSetPolygonSpecular_10039fc4);
    _DAT_100418d8 = GetProcAddress(DAT_10037c10,s_RwSetPolygonSurface_10039fdc);
    _DAT_100418dc = GetProcAddress(DAT_10037c10,s_RwSetPolygonTag_10039ff0);
    _DAT_100418e0 = GetProcAddress(DAT_10037c10,s_RwSetPolygonTexture_1003a000);
    _DAT_100418e4 = GetProcAddress(DAT_10037c10,s_RwSetPolygonTextureModes_1003a014);
    _DAT_100418e8 = GetProcAddress(DAT_10037c10,s_RwSetPolygonUV_1003a030);
    _DAT_100418ec = GetProcAddress(DAT_10037c10,s_RwSetRasterData_1003a040);
    _DAT_100418f0 = GetProcAddress(DAT_10037c10,s_RwSetSceneData_1003a050);
    DAT_100418f4 = GetProcAddress(DAT_10037c10,s_RwSetSceneDepthCueDistance_1003a060);
    DAT_100418f8 = GetProcAddress(DAT_10037c10,s_RwSetSceneDepthCueState_1003a07c);
    _DAT_100418fc = GetProcAddress(DAT_10037c10,s_RwSetShapePath_1003a094);
    _DAT_10041900 = GetProcAddress(DAT_10037c10,s_RwSetSplineData_1003a0a4);
    _DAT_10041904 = GetProcAddress(DAT_10037c10,s_RwSetSplinePoint_1003a0b4);
    _DAT_10041908 = GetProcAddress(DAT_10037c10,s_RwSetStereoCameraEyeSeparation_1003a0c8);
    _DAT_1004190c = GetProcAddress(DAT_10037c10,s_RwSetStereoCameraFocalDistance_1003a0e8);
    _DAT_10041910 = GetProcAddress(DAT_10037c10,s_RwSetStereoRightScanline_1003a108);
    DAT_10041914 = GetProcAddress(DAT_10037c10,s_RwSetSurface_1003a124);
    DAT_10041918 = GetProcAddress(DAT_10037c10,s_RwSetSurfaceAmbient_1003a134);
    DAT_1004191c = GetProcAddress(DAT_10037c10,s_RwSetSurfaceColor_1003a148);
    DAT_10041920 = GetProcAddress(DAT_10037c10,s_RwSetSurfaceDiffuse_1003a15c);
    DAT_10041924 = GetProcAddress(DAT_10037c10,s_RwSetSurfaceGeometrySampling_1003a170);
    DAT_10041928 = GetProcAddress(DAT_10037c10,s_RwSetSurfaceLightSampling_1003a190);
    DAT_1004192c = GetProcAddress(DAT_10037c10,s_RwSetSurfaceMaterialModes_1003a1ac);
    DAT_10041930 = GetProcAddress(DAT_10037c10,s_RwSetSurfaceOpacity_1003a1c8);
    DAT_10041934 = GetProcAddress(DAT_10037c10,s_RwSetSurfaceSpecular_1003a1dc);
    DAT_10041938 = GetProcAddress(DAT_10037c10,s_RwSetSurfaceTexture_1003a1f4);
    _DAT_1004193c = GetProcAddress(DAT_10037c10,s_RwSetSurfaceTextureExt_1003a208);
    DAT_10041940 = GetProcAddress(DAT_10037c10,s_RwSetSurfaceTextureModes_1003a220);
    DAT_10041944 = GetProcAddress(DAT_10037c10,s_RwSetTag_1003a23c);
    _DAT_10041948 = GetProcAddress(DAT_10037c10,s_RwSetTextureData_1003a248);
    _DAT_1004194c = GetProcAddress(DAT_10037c10,s_RwSetTextureDictSearchMode_1003a25c);
    DAT_10041950 = GetProcAddress(DAT_10037c10,s_RwSetTextureDithering_1003a278);
    DAT_10041954 = GetProcAddress(DAT_10037c10,s_RwSetTextureFrame_1003a290);
    _DAT_10041958 = GetProcAddress(DAT_10037c10,s_RwSetTextureFrameStep_1003a2a4);
    DAT_1004195c = GetProcAddress(DAT_10037c10,s_RwSetTextureGammaCorrection_1003a2bc);
    _DAT_10041960 = GetProcAddress(DAT_10037c10,s_RwSetTextureRaster_1003a2d8);
    _DAT_10041964 = GetProcAddress(DAT_10037c10,s_RwSetUserDrawAlignment_1003a2ec);
    _DAT_10041968 = GetProcAddress(DAT_10037c10,s_RwSetUserDrawCallback_1003a304);
    _DAT_1004196c = GetProcAddress(DAT_10037c10,s_RwSetUserDrawData_1003a31c);
    _DAT_10041970 = GetProcAddress(DAT_10037c10,s_RwSetUserDrawOffset_1003a330);
    _DAT_10041974 = GetProcAddress(DAT_10037c10,s_RwSetUserDrawParentAlignment_1003a344);
    _DAT_10041978 = GetProcAddress(DAT_10037c10,s_RwSetUserDrawSize_1003a364);
    _DAT_1004197c = GetProcAddress(DAT_10037c10,s_RwSetUserDrawType_1003a378);
    _DAT_10041980 = GetProcAddress(DAT_10037c10,s_RwSetUserDrawVertexIndex_1003a38c);
    DAT_10041984 = GetProcAddress(DAT_10037c10,s_RwSetUserRasterParameters_1003a3a8);
    _DAT_10041988 = GetProcAddress(DAT_10037c10,s_RwSetupImmediateLine_1003a3c4);
    _DAT_1004198c = GetProcAddress(DAT_10037c10,s_RwSetupImmediateTriangle_1003a3dc);
    _DAT_10041990 = GetProcAddress(DAT_10037c10,s_RwShowCameraImage_1003a3f8);
    _DAT_10041994 = GetProcAddress(DAT_10037c10,s_RwShowStereoCameraImage_1003a40c);
    _DAT_10041998 = GetProcAddress(DAT_10037c10,s_RwSkipStreamChunk_1003a424);
    DAT_1004199c = GetProcAddress(DAT_10037c10,s_RwSphere_1003a438);
    _DAT_100419a0 = GetProcAddress(DAT_10037c10,s_RwSphericalTexturizeClump_1003a444);
    _DAT_100419a4 = GetProcAddress(DAT_10037c10,s_RwSplinePoint_1003a460);
    _DAT_100419a8 = GetProcAddress(DAT_10037c10,s_RwSplineTransform_1003a470);
    _DAT_100419ac = GetProcAddress(DAT_10037c10,s_RwStartDisplayDevice_1003a484);
    _DAT_100419b0 = GetProcAddress(DAT_10037c10,s_RwStartDisplayDeviceExt_1003a49c);
    _DAT_100419b4 = GetProcAddress(DAT_10037c10,s_RwStopDisplayDevice_1003a4b4);
    DAT_100419b8 = GetProcAddress(DAT_10037c10,s_RwSubtractVector_1003a4c8);
    _DAT_100419bc = GetProcAddress(DAT_10037c10,s_RwTextureDictBegin_1003a4dc);
    _DAT_100419c0 = GetProcAddress(DAT_10037c10,s_RwTextureDictEnd_1003a4f0);
    _DAT_100419c4 = GetProcAddress(DAT_10037c10,s_RwTextureNextFrame_1003a504);
    DAT_100419c8 = GetProcAddress(DAT_10037c10,s_RwTiltCamera_1003a518);
    DAT_100419cc = GetProcAddress(DAT_10037c10,s_RwTransformBegin_1003a528);
    DAT_100419d0 = GetProcAddress(DAT_10037c10,s_RwTransformCTM_1003a53c);
    DAT_100419d4 = GetProcAddress(DAT_10037c10,s_RwTransformCamera_1003a54c);
    _DAT_100419d8 = GetProcAddress(DAT_10037c10,s_RwTransformCameraOrientation_1003a560);
    DAT_100419dc = GetProcAddress(DAT_10037c10,s_RwTransformClump_1003a580);
    DAT_100419e0 = GetProcAddress(DAT_10037c10,s_RwTransformClumpJoint_1003a594);
    DAT_100419e4 = GetProcAddress(DAT_10037c10,s_RwTransformEnd_1003a5ac);
    DAT_100419e8 = GetProcAddress(DAT_10037c10,s_RwTransformJointTM_1003a5bc);
    DAT_100419ec = GetProcAddress(DAT_10037c10,s_RwTransformLight_1003a5d0);
    _DAT_100419f0 = GetProcAddress(DAT_10037c10,s_RwTransformMatrix_1003a5e4);
    DAT_100419f4 = GetProcAddress(DAT_10037c10,s_RwTransformPoint_1003a5f8);
    DAT_100419f8 = GetProcAddress(DAT_10037c10,s_RwTransformVector_1003a60c);
    DAT_100419fc = GetProcAddress(DAT_10037c10,s_RwTranslateCTM_1003a620);
    DAT_10041a00 = GetProcAddress(DAT_10037c10,s_RwTranslateMatrix_1003a630);
    DAT_10041a04 = GetProcAddress(DAT_10037c10,s_RwTriangle_1003a644);
    DAT_10041a08 = GetProcAddress(DAT_10037c10,s_RwTriangleExt_1003a650);
    _DAT_10041a0c = GetProcAddress(DAT_10037c10,s_RwUndamageCameraViewport_1003a660);
    DAT_10041a10 = GetProcAddress(DAT_10037c10,s_RwVCMoveCamera_1003a67c);
    DAT_10041a14 = GetProcAddress(DAT_10037c10,s_RwVertex_1003a68c);
    DAT_10041a18 = GetProcAddress(DAT_10037c10,s_RwVertexExt_1003a698);
    _DAT_10041a1c = GetProcAddress(DAT_10037c10,s_RwWCMoveCamera_1003a6a4);
    _DAT_10041a20 = GetProcAddress(DAT_10037c10,s_RwWriteShape_1003a6b4);
    _DAT_10041a24 = GetProcAddress(DAT_10037c10,s_RwWriteStream_1003a6c4);
    _DAT_10041a28 = GetProcAddress(DAT_10037c10,s_RwWriteStreamChunk_1003a6d4);
    _DAT_10041a2c = GetProcAddress(DAT_10037c10,s_RwWriteStreamChunkHeader_1003a6e8);
    _DAT_10041a30 = GetProcAddress(DAT_10037c10,s_RwWriteStreamInt_1003a704);
    _DAT_10041a34 = GetProcAddress(DAT_10037c10,s_RwWriteStreamReal_1003a718);
    _DAT_10041a38 = GetProcAddress(DAT_10037c10,s__rwPlaneProjectDirectionMatrix_1003a72c);
    _DAT_10041a3c = GetProcAddress(DAT_10037c10,s__rwPlaneProjectPointMatrix_1003a74c);
    _DAT_10041a40 = GetProcAddress(DAT_10037c10,s__rwSetClumpVertices_1003a768);
    _DAT_10041a38 = GetProcAddress(DAT_10037c10,s__rwPlaneProjectDirectionMatrix_1003a77c);
    DAT_10041a48 = GetProcAddress(DAT_10037c10,s_RwGetError_1003a79c);
    _DAT_10041a4c = GetProcAddress(DAT_10037c10,s_RwGetInternalError_1003a7a8);
    _DAT_10041a50 = GetProcAddress(DAT_10037c10,s_RwSetUserError_1003a7bc);
    FUN_10004b4d();
  }
  return bVar1;
}

/* ============================================================================
 * FUN_10027f48 @ 0x10027f48 (file functions/0x10027f48.c)
 * ============================================================================ */
undefined4 FUN_10027f48(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  DWORD DVar5;
  uint local_18;
  
  uVar1 = RtGetNumResources(*(undefined4 *)(DAT_1003d618 + 0x4a8));
  for (local_18 = 0; local_18 < uVar1; local_18 = local_18 + 1) {
    iVar2 = RtGetResType(*(undefined4 *)(DAT_1003d618 + 0x4a8),local_18);
    if ((((iVar2 == 7) || (iVar2 == 9)) || (iVar2 == 10)) || (iVar2 == 8)) {
      RtUnload(*(undefined4 *)(DAT_1003d618 + 0x4a8),local_18);
    }
  }
  *(undefined4 *)(DAT_1003d618 + 0x6c) = 0;
  *(undefined4 *)(DAT_1003d618 + 0x78) = 0;
  FUN_10001d98();
  *(undefined4 *)(DAT_1003d618 + 0x20) = 0;
  FUN_10025150();
  FUN_10025193();
  iVar2 = (*DAT_10041698)(s_MSWindows_1003a7cc,0);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    iVar2 = (*(int *)(DAT_1003d618 + 0x48) - *(int *)(DAT_1003d618 + 0x40)) + 1;
    iVar4 = (*(int *)(DAT_1003d618 + 0x4c) - *(int *)(DAT_1003d618 + 0x44)) + 1;
    DAT_1003fd44 = (*DAT_100412d8)(iVar2,iVar4,*(undefined4 *)(*(int *)(DAT_1003d618 + 0x4a0) + 8),
                                   *(undefined4 *)(*(int *)(DAT_1003d618 + 0x4a0) + 0x20));
    uVar3 = (*DAT_100412a4)(iVar2,iVar4,DAT_1003fd44);
    *(undefined4 *)(DAT_1003d618 + 0x20) = uVar3;
    (*DAT_100417b0)(*(undefined4 *)(DAT_1003d618 + 0x20),0,0,0);
    FUN_10001ec2(iVar2,iVar4,*(undefined4 *)(DAT_1003d618 + 0x20));
    FUN_10001d4c(*(undefined4 *)(DAT_1003d618 + 0x20));
    iVar2 = FUN_10001d00();
    *(int *)(DAT_1003d618 + 0x24) = iVar2;
    iVar2 = FUN_10001d00();
    *(int *)(DAT_1003d618 + 0x28) = iVar2;
    iVar2 = FUN_10001d00();
    *(int *)(DAT_1003d618 + 0x2c) = iVar2;
    if (*(int *)(DAT_1003d618 + 0xec) != 0) {
      FUN_1000167c(DAT_1003d618,*(int *)(DAT_1003d618 + 0xec));
    }
    DVar5 = timeGetTime();
    *(DWORD *)(DAT_1003d618 + 0x90) = DVar5;
    uVar3 = 1;
  }
  return uVar3;
}

/* ============================================================================
 * Projectile_Update @ 0x10028170 (file functions/0x10028170.c) | exports: Projectile_Update (#152)
 * ============================================================================ */
void __cdecl
Projectile_Update(undefined4 param_1,int param_2,int param_3,int param_4,int *param_5,int param_6,
                 int param_7,undefined4 *param_8)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  undefined3 extraout_var;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  longlong lVar8;
  longlong lVar9;
  int local_54;
  undefined1 local_48 [9];
  undefined1 local_3f;
  int local_3e;
  int local_3a;
  int local_36;
  int local_32;
  int local_24;
  int local_20;
  uint local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
                    /* 0x28170  152  Projectile_Update */
  local_10 = 0;
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar4 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar1 = *piVar4;
  local_18 = *(int *)(*(int *)(iVar1 + 0xe4) * 0x10 + 0x19c + iVar1);
  local_c = *(int *)(*(int *)(iVar1 + 0xe4) * 0x10 + 0xec + iVar1);
  iVar2 = *(int *)(*(int *)(iVar1 + 0xe4) * 0x10 + 0x1a0 + iVar1);
  local_14 = *(int *)(*(int *)(iVar1 + 0xe4) * 0x10 + 0x194 + iVar1);
  if (local_18 < 1) {
    RtRun(DAT_1003d618[0x12a],param_8[1],param_2,0);
    return;
  }
  if (param_4 == param_2) {
    if ((*param_5 != 0) && (param_5[-1] == 0)) {
      RtSetSync(DAT_1003d618[0x12a],0);
      RtFadeIn(DAT_1003d618[0x12a],2);
    }
    RtLoad(DAT_1003d618[0x12a],param_4);
    piVar4 = (int *)RtGetResource(DAT_1003d618[0x12a],param_4);
    iVar5 = *piVar4;
    SetTargetAxis(param_1,param_4,*(int *)(*(int *)(iVar5 + 0xe4) * 0x10 + 0x180 + iVar5),2,param_3)
    ;
    SetTargetAxis(param_1,param_4,*(int *)(*(int *)(iVar5 + 0xe4) * 0x10 + 0x184 + iVar5),1,param_3)
    ;
  }
  local_8 = UpdateCollideCheck(param_1,param_2,param_6,param_3 * 2,local_14);
  if (local_8 != 0) {
    puVar7 = (undefined4 *)local_48;
    for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
    *(undefined2 *)puVar7 = 0;
    local_48._0_2_ = 1;
    local_48._2_4_ = *param_8;
    local_3e = param_2;
    local_3a = local_8;
    local_32 = param_3;
    local_3f = 4;
    iVar5 = RtRunMsg(DAT_1003d618[0x12a],local_48);
    if (iVar5 != 0) {
      return;
    }
  }
  UpdatePosOrient(param_1,param_2,param_3);
  local_1c = Process_Sector_Collisions(param_1,param_2,&local_10,&local_20,1,(int)param_8);
  if (local_1c != 0) {
    if (local_8 != 0) {
      lVar8 = ObjectDistance(param_1,param_2,local_20);
      lVar9 = ObjectDistance(param_1,param_2,local_8);
      if ((int)lVar9 < (int)lVar8) {
        local_10 = 0;
        goto LAB_1002849b;
      }
    }
    local_8 = local_20;
    RtLoad(DAT_1003d618[0x12a],local_20);
    piVar4 = (int *)RtGetResource(DAT_1003d618[0x12a],local_20);
    iVar5 = GetNumClumps(param_1,*(undefined4 *)(*(int *)(*piVar4 + 0xe4) * 0x10 + 0x188 + *piVar4))
    ;
    if (0 < iVar5) {
      local_10 = 0;
    }
  }
LAB_1002849b:
  if (local_8 != 0) {
    puVar7 = (undefined4 *)local_48;
    for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
    *(undefined2 *)puVar7 = 0;
    local_48._0_2_ = 1;
    local_48._2_4_ = *param_8;
    local_3e = param_2;
    local_3a = local_8;
    local_36 = local_10;
    local_32 = param_3;
    local_3f = 4;
    local_54 = RtRunMsg(DAT_1003d618[0x12a],local_48);
  }
  if ((local_8 == 0) || (local_54 == 0)) {
    bVar3 = UpdateGroundCheck(param_1,param_2);
    if (CONCAT31(extraout_var,bVar3) == 0) {
      RtRun(DAT_1003d618[0x12a],param_8[1],param_2,0xffffffff);
    }
    else {
      if (local_c == 0x130) {
        UpdateAnimTexCycle(param_1,param_2);
      }
      *(int *)(*(int *)(iVar1 + 0xe4) * 0x10 + 0x19c + iVar1) = local_18 - param_3;
      if (iVar2 != 0) {
        iVar5 = *(int *)(*(int *)(iVar1 + 0xe4) * 0x10 + 0x194 + iVar1);
        if (param_7 == iVar5) {
          puVar7 = (undefined4 *)local_48;
          for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar7 = 0;
            puVar7 = puVar7 + 1;
          }
          *(undefined2 *)puVar7 = 0;
          local_48._0_2_ = 1;
          local_48._2_4_ = param_8[2];
          local_3e = param_2;
          local_3f = 1;
          local_24 = RtRunMsg(DAT_1003d618[0x12a],local_48);
        }
        if ((param_7 != iVar5) || (local_24 != 7)) {
          lVar8 = MoveToPursue(param_1,param_2,iVar2,1,0x38,param_3);
          piVar4 = (int *)(*(int *)(iVar1 + 0xe4) * 0x10 + 0x158 + iVar1);
          *piVar4 = *piVar4 + (int)lVar8;
          MoveToPursue(param_1,param_2,iVar2,2,0x38,param_3);
        }
      }
      FUN_1001a6c5(iVar1,*(float *)(iVar1 + 0x80));
      *(uint *)(iVar1 + 0x54) = *(uint *)(iVar1 + 0x54) & 0xffffffef;
    }
  }
  return;
}

/* ============================================================================
 * Decrement_Recharge_Timers @ 0x100286ab (file functions/0x100286ab.c) | exports: Decrement_Recharge_Timers (#40)
 * ============================================================================ */
void __cdecl
Decrement_Recharge_Timers(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 local_38 [9];
  undefined1 local_2f;
  undefined4 local_2e;
  int local_2a;
  int local_26;
  int local_22;
  int local_14;
  int local_10;
  uint local_c;
  int local_8;
  
                    /* 0x286ab  40  Decrement_Recharge_Timers */
  DAT_1003d618 = &DAT_1003cf38;
  local_10 = 0;
  RtLoad(DAT_1003d3e0,param_2);
  piVar1 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar4 = *piVar1;
  local_8 = *(int *)(*(int *)(iVar4 + 0xe4) * 0x10 + 0x2c4 + iVar4);
  if (local_8 != 0) {
    local_8 = local_8 - param_3;
    if (local_8 < 0) {
      local_8 = 0;
    }
    *(int *)(*(int *)(iVar4 + 0xe4) * 0x10 + 0x2c4 + iVar4) = local_8;
  }
  local_14 = *(int *)(*(int *)(iVar4 + 0xe4) * 0x10 + 500 + iVar4);
  if (local_14 != 0) {
    local_8 = *(int *)(*(int *)(iVar4 + 0xe4) * 0x10 + 0x274 + iVar4);
    local_c = 0;
    for (; local_10 < *(int *)(*(int *)(iVar4 + 0xe4) * 0x10 + 0x1f8 + iVar4);
        local_10 = local_10 + 1) {
      puVar5 = (undefined4 *)local_38;
      for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
      *(undefined2 *)puVar5 = 0;
      local_38._0_2_ = 1;
      local_38._2_4_ = *(undefined4 *)(param_4 + 0xc);
      local_2e = param_2;
      local_2a = local_10;
      local_26 = param_3;
      local_22 = local_8 / 2;
      local_2f = 4;
      uVar2 = RtRunMsg(DAT_1003d618[0x12a],local_38);
      local_c = local_c | uVar2;
    }
    if (99 < *(int *)(*(int *)(iVar4 + 0xe4) * 0x10 + 0xec + iVar4)) {
      if (local_c != 0) {
        local_8 = local_8 / 2;
        local_38._0_2_ = 1;
        local_38._2_4_ = *(undefined4 *)(param_4 + 0x10);
        local_2e = param_2;
        local_2a = -local_8;
        local_2f = 2;
        RtRunMsg(DAT_1003d618[0x12a],local_38);
      }
      if (*(int *)(*(int *)(iVar4 + 0xe4) * 0x10 + 0x270 + iVar4) <
          *(int *)(*(int *)(iVar4 + 0xe4) * 0x10 + 0x264 + iVar4)) {
        iVar3 = *(int *)(*(int *)(iVar4 + 0xe4) * 0x10 + 0x2ac + iVar4) - (param_3 * local_8) / 1000
        ;
        if (iVar3 < 0) {
          puVar5 = (undefined4 *)local_38;
          for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar5 = 0;
            puVar5 = puVar5 + 1;
          }
          *(undefined2 *)puVar5 = 0;
          local_38._0_2_ = 1;
          local_38._2_4_ = *(undefined4 *)(param_4 + 0x14);
          local_2e = param_2;
          local_2a = 1;
          local_2f = 2;
          RtRunMsg(DAT_1003d618[0x12a],local_38);
          *(undefined4 *)(*(int *)(iVar4 + 0xe4) * 0x10 + 0x2ac + iVar4) = 2000;
        }
        else {
          *(int *)(*(int *)(iVar4 + 0xe4) * 0x10 + 0x2ac + iVar4) = iVar3;
        }
        local_8 = local_8 / 2;
        puVar5 = (undefined4 *)local_38;
        for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar5 = 0;
          puVar5 = puVar5 + 1;
        }
        *(undefined2 *)puVar5 = 0;
        local_38._0_2_ = 1;
        local_38._2_4_ = *(undefined4 *)(param_4 + 0x10);
        local_2e = param_2;
        local_2a = -local_8;
        local_2f = 2;
        RtRunMsg(DAT_1003d618[0x12a],local_38);
      }
    }
  }
  return;
}

/* ============================================================================
 * Process_Sector_Collisions @ 0x100289d0 (file functions/0x100289d0.c) | exports: Process_Sector_Collisions (#151)
 * ============================================================================ */
uint __cdecl
Process_Sector_Collisions
          (undefined4 param_1,undefined4 param_2,int *param_3,int *param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  uint local_54;
  int local_50;
  int local_4c;
  int local_44;
  undefined1 local_34 [9];
  undefined1 local_2b;
  undefined4 local_2a;
  int local_26;
  int local_22;
  uint local_10;
  int local_c;
  int local_8;
  
                    /* 0x289d0  151  Process_Sector_Collisions */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar7 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  local_c = *piVar7;
  local_8 = *(int *)(*(int *)(local_c + 0xe4) * 0x10 + 0xec + local_c);
  if ((local_8 < 200) || (0x10e < local_8)) {
    puVar10 = (undefined4 *)local_34;
    for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
    }
    *(undefined2 *)puVar10 = 0;
    local_34._0_2_ = 1;
    local_34._2_4_ = *(int *)(param_6 + 0x18);
    local_2a = param_2;
    local_2b = 1;
    iVar8 = RtRunMsg(DAT_1003d618[0x12a],local_34);
    if (iVar8 == -1) {
      local_10 = 0;
    }
    else {
      *param_4 = 0;
      *param_3 = *param_4;
      local_10 = 0;
      if (iVar8 != 0) {
        bVar6 = false;
        for (local_4c = 0; local_4c < 0x19; local_4c = local_4c + 1) {
          iVar1 = *(int *)(*(int *)(&DAT_1004026c + iVar8 * 4) + 4 + local_4c * 4);
          if (iVar1 == -1) {
            local_4c = 0x19;
          }
          else if (iVar1 != -2) {
            RtLoad(DAT_1003d618[0x12a],iVar1);
            piVar7 = (int *)RtGetResource(DAT_1003d618[0x12a],iVar1);
            iVar2 = *piVar7;
            iVar3 = *(int *)(*(int *)(iVar2 + 0xe4) * 0x10 + 0xec + iVar2);
            if ((iVar3 < 0xf0) && (*(int *)(*(int *)(iVar2 + 0xe4) * 0x10 + 0x300 + iVar2) != 0)) {
              local_44 = 0;
            }
            else {
              local_44 = *(int *)(*(int *)(iVar2 + 0xe4) * 0x10 + 300 + iVar2);
            }
            if (local_44 != 0) {
              for (local_50 = 0; local_50 < **(int **)(&DAT_1004026c + local_44 * 4);
                  local_50 = local_50 + 1) {
                iVar4 = *(int *)(*(int *)(&DAT_1004026c + local_44 * 4) + 4 + local_50 * 4);
                local_54 = 0;
                if (iVar4 != 0) {
                  if (param_5 == 0) {
                    if ((((!bVar6) || (iVar3 == 500)) &&
                        (local_54 = ObjectPositionCollision(param_1,iVar4,param_2), local_54 != 0))
                       && ((iVar3 == 500 &&
                           (iVar5 = *(int *)(*(int *)(iVar2 + 0xe4) * 0x10 + 0xf4 + iVar2),
                           iVar5 != 0)))) {
                      puVar10 = (undefined4 *)local_34;
                      for (iVar9 = 8; iVar9 != 0; iVar9 = iVar9 + -1) {
                        *puVar10 = 0;
                        puVar10 = puVar10 + 1;
                      }
                      *(undefined2 *)puVar10 = 0;
                      local_34._0_2_ = 1;
                      local_2a = param_2;
                      local_2b = 3;
                      local_34._2_4_ = iVar5;
                      local_26 = iVar1;
                      local_22 = iVar4;
                      RtRunMsg(DAT_1003d618[0x12a],local_34);
                    }
                  }
                  else {
                    local_54 = FastmovingHotspotCollide(param_1,param_2,iVar1,iVar4);
                  }
                  if (((!bVar6) && (0 < (int)local_54)) && (iVar3 != 500)) {
                    *param_3 = iVar4;
                    *param_4 = iVar1;
                    local_10 = local_54;
                    bVar6 = true;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    local_10 = 0;
  }
  return local_10;
}

/* ============================================================================
 * FUN_10028d40 @ 0x10028d40 (file functions/0x10028d40.c)
 * ============================================================================ */
void FUN_10028d40(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 local_2c [6];
  undefined2 local_26;
  undefined4 local_24;
  undefined1 local_20;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined4 local_1c;
  
  puVar2 = (undefined4 *)local_2c;
  for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  local_26 = 1;
  local_24 = param_2;
  local_20 = 0;
  local_1c = *(undefined4 *)(param_1 + 4);
  local_1d = 1;
  local_1e = 10;
  local_2c._2_4_ = 0x22;
  local_2c._0_2_ = 0x15;
  RtRunMsg(*(undefined4 *)(DAT_1003d618 + 0x4a8),&local_26);
  return;
}

/* ============================================================================
 * FUN_10028da7 @ 0x10028da7 (file functions/0x10028da7.c)
 * ============================================================================ */
void FUN_10028da7(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 local_2c [6];
  undefined2 local_26;
  undefined4 local_24;
  undefined1 local_20;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined4 local_1c;
  undefined4 local_18;
  
  puVar2 = (undefined4 *)local_2c;
  for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  local_26 = 1;
  local_24 = param_2;
  local_20 = 0;
  local_1c = *(undefined4 *)(param_1 + 4);
  local_18 = param_3;
  local_1d = 2;
  local_1e = 10;
  local_2c._2_4_ = 0x22;
  local_2c._0_2_ = 0x15;
  RtRunMsg(*(undefined4 *)(DAT_1003d618 + 0x4a8),&local_26);
  return;
}

/* ============================================================================
 * FUN_10028e14 @ 0x10028e14 (file functions/0x10028e14.c)
 * ============================================================================ */
void FUN_10028e14(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 local_2c [6];
  undefined2 local_26;
  undefined4 local_24;
  undefined1 local_20;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined4 local_1c;
  
  puVar2 = (undefined4 *)local_2c;
  for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  local_26 = 1;
  local_24 = param_2;
  local_20 = 0;
  local_1c = param_1;
  local_1d = 1;
  local_1e = 10;
  local_2c._2_4_ = 0x22;
  local_2c._0_2_ = 0x15;
  RtRunMsg(*(undefined4 *)(DAT_1003d618 + 0x4a8),&local_26);
  return;
}

/* ============================================================================
 * FUN_10028e78 @ 0x10028e78 (file functions/0x10028e78.c)
 * ============================================================================ */
void __thiscall FUN_10028e78(void *this,int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  longlong lVar2;
  undefined1 local_24 [12];
  int local_18;
  float local_14;
  float local_10;
  float local_c;
  undefined4 local_8;
  
  FUN_1002a7fa(this);
  lVar2 = __ftol();
  local_18 = 10000 - (int)lVar2;
  if (local_18 < 1) {
    local_18 = 0;
  }
  local_14 = *(float *)(param_1 + 0xc) - *(float *)(DAT_1003d618 + 0x94);
  local_10 = *(float *)(param_1 + 0x10) - *(float *)(DAT_1003d618 + 0x98);
  local_c = *(float *)(param_1 + 0x14) - *(float *)(DAT_1003d618 + 0x9c);
  (*DAT_10041690)(&local_14);
  (*DAT_10041428)(*(undefined4 *)(DAT_1003d618 + 0x20),local_24);
  (*DAT_10041690)(local_24);
  lVar2 = __ftol();
  local_8 = (undefined4)lVar2;
  bVar1 = DSSetVolume(1,*(int *)(param_1 + 0xdc),local_18);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    *(undefined4 *)(param_1 + 0xdc) = 0;
  }
  else {
    DSSetPan(1,*(int *)(param_1 + 0xdc),local_8);
  }
  return;
}

/* ============================================================================
 * FUN_10028fb2 @ 0x10028fb2 (file functions/0x10028fb2.c)
 * ============================================================================ */
void * __cdecl FUN_10028fb2(void *param_1)

{
  longlong lVar1;
  
  DAT_1003d618 = &DAT_1003cf38;
  if (*(int *)((int)param_1 + 0xdc) != 0) {
    FUN_10028e78(param_1,(int)param_1);
  }
  if (*(int *)((int)param_1 + 0xf0) != 0) {
    lVar1 = __ftol();
    FUN_10028da7((int)param_1,*(undefined4 *)((int)param_1 + 0xf0),(int)lVar1);
  }
  return param_1;
}

/* ============================================================================
 * FUN_10029059 @ 0x10029059 (file functions/0x10029059.c)
 * ============================================================================ */
void FUN_10029059(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  bool bVar4;
  int *piVar5;
  DWORD DVar6;
  longlong lVar7;
  int local_24;
  int local_20;
  int local_18;
  float local_14;
  float local_c;
  
  bVar4 = false;
  local_14 = *(float *)(param_1 + 0xc) - *(float *)(DAT_1003d618 + 0x94);
  local_c = *(float *)(param_1 + 0x14) - *(float *)(DAT_1003d618 + 0x9c);
  if (local_14 <= 0.0) {
    local_14 = -local_14;
  }
  if (local_c <= 0.0) {
    local_c = -local_c;
  }
  fVar3 = local_c + local_14;
  if (local_14 <= local_c) {
    local_c = local_14;
  }
  fVar3 = (fVar3 - local_c / 2.0) / *(float *)(DAT_1003d618 + 0x68);
  iVar1 = *(int *)(param_1 + 0xe0);
  if (((iVar1 != 0) && (*(float *)(iVar1 * 0x10 + 0xf4 + param_1) <= fVar3)) &&
     (fVar3 <= *(float *)(iVar1 * 0x10 + 0xf8 + param_1))) {
    bVar4 = true;
  }
  local_18 = *(int *)(param_1 + 0xe4);
  while (local_18 = local_18 + -1, 0 < local_18) {
    switch(*(undefined4 *)(local_18 * 0x10 + 0xec + param_1)) {
    case 1:
      DVar6 = timeGetTime();
      if ((uint)(*(int *)(local_18 * 0x10 + 0xf8 + param_1) +
                *(int *)(local_18 * 0x10 + 0xf4 + param_1)) < DVar6) {
        FUN_10028d40(param_1,*(undefined4 *)(local_18 * 0x10 + 0xf0 + param_1));
        *(DWORD *)(local_18 * 0x10 + 0xf8 + param_1) = DVar6;
      }
      break;
    case 4:
      if (((!bVar4) && (*(float *)(local_18 * 0x10 + 0xf4 + param_1) <= fVar3)) &&
         (fVar3 <= *(float *)(local_18 * 0x10 + 0xf8 + param_1))) {
        if (*(int *)(local_18 * 0x10 + 0xf0 + param_1) == 0) {
          local_20 = 0;
        }
        else {
          uVar2 = *(undefined4 *)(local_18 * 0x10 + 0xf0 + param_1);
          RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),uVar2);
          piVar5 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),uVar2);
          local_20 = *piVar5;
        }
        if ((*(int *)(param_1 + 0x98) != 0) && (*(int *)(param_1 + 0x98) != local_20)) {
          FUN_100070c3(*(int *)(param_1 + 0x98));
        }
        *(int *)(param_1 + 0x98) = local_20;
        if (*(int *)(param_1 + 0x98) != 0) {
          FUN_10004dd0(*(undefined4 *)(DAT_1003d618 + 0x24),
                       *(undefined4 *)(*(int *)(param_1 + 0x98) + 0x10));
          if (*(int *)(param_1 + 0x9c) != 0) {
            lVar7 = __ftol();
            if (*(int *)(*(int *)(param_1 + 0x9c) + 8) <= (int)lVar7) {
              *(float *)(param_1 + 0xbc) = (float)(*(int *)(*(int *)(param_1 + 0x9c) + 8) + -1);
            }
            lVar7 = __ftol();
            FUN_10006085(*(int *)(param_1 + 0x98),*(int *)(param_1 + 0x9c),(int)lVar7);
          }
          FUN_10004f3a(param_1);
          FUN_10004e10(param_1);
          *(uint *)(param_1 + 0x54) = *(uint *)(param_1 + 0x54) | 8;
        }
        *(int *)(param_1 + 0xe0) = local_18;
        bVar4 = true;
      }
      break;
    case 5:
      if (((!bVar4) && (*(float *)(local_18 * 0x10 + 0xf4 + param_1) <= fVar3)) &&
         (fVar3 <= *(float *)(local_18 * 0x10 + 0xf8 + param_1))) {
        if (*(int *)(param_1 + 0x98) == 0) {
          local_24 = 0;
        }
        else {
          local_24 = *(int *)(*(int *)(param_1 + 0x98) + 8);
        }
        FUN_10028da7(param_1,*(undefined4 *)(local_18 * 0x10 + 0xf0 + param_1),local_24);
        if ((*(int *)(param_1 + 0x98) != 0) && (*(int *)(*(int *)(param_1 + 0x98) + 8) != local_24))
        {
          FUN_10004dd0(*(undefined4 *)(DAT_1003d618 + 0x24),
                       *(undefined4 *)(*(int *)(param_1 + 0x98) + 0x10));
          if (*(int *)(param_1 + 0x9c) != 0) {
            lVar7 = __ftol();
            if (*(int *)(*(int *)(param_1 + 0x9c) + 8) <= (int)lVar7) {
              *(float *)(param_1 + 0xbc) = (float)(*(int *)(*(int *)(param_1 + 0x9c) + 8) + -1);
            }
            lVar7 = __ftol();
            FUN_10006085(*(int *)(param_1 + 0x98),*(int *)(param_1 + 0x9c),(int)lVar7);
          }
          FUN_10004f3a(param_1);
          FUN_10004e10(param_1);
          *(uint *)(param_1 + 0x54) = *(uint *)(param_1 + 0x54) | 8;
        }
        *(int *)(param_1 + 0xe0) = local_18;
        bVar4 = true;
      }
      break;
    case 6:
    }
  }
  return;
}

/* ============================================================================
 * FUN_100295c6 @ 0x100295c6 (file functions/0x100295c6.c)
 * ============================================================================ */
int FUN_100295c6(void)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (DAT_10040268 <= local_8) {
      return -1;
    }
    if (*(int *)(DAT_10040264 + local_8 * 4) == 0) break;
    local_8 = local_8 + 1;
  }
  return local_8;
}

/* ============================================================================
 * FUN_1002961b @ 0x1002961b (file functions/0x1002961b.c)
 * ============================================================================ */
void __cdecl FUN_1002961b(int param_1)

{
  int local_8;
  
  for (local_8 = 0; local_8 < DAT_10040268; local_8 = local_8 + 1) {
    if (*(int *)(DAT_10040264 + local_8 * 4) == param_1) {
      *(undefined4 *)(DAT_10040264 + local_8 * 4) = 0;
    }
  }
  return;
}

/* ============================================================================
 * FUN_10029675 @ 0x10029675 (file functions/0x10029675.c)
 * ============================================================================ */
void FUN_10029675(void)

{
  DAT_1003d618 = &DAT_1003cf38;
  if (DAT_1003cf40 != 0) {
    DAT_1003cf40 = -1;
  }
  DAT_1003cf54 = 0;
  return;
}

/* ============================================================================
 * Pause3D @ 0x100296b9 (file functions/0x100296b9.c) | exports: Pause3D (#147)
 * ============================================================================ */
void __cdecl Pause3D(undefined4 param_1,int param_2)

{
                    /* 0x296b9  147  Pause3D */
  DAT_1003d618 = &DAT_1003cf38;
  if ((DAT_1003cf40 != 0) && (DAT_1003cf40 = 4, param_2 != 0)) {
    RtSetComposeBackground(DAT_1003d3e0,0);
  }
  return;
}

/* ============================================================================
 * SetBackProcess @ 0x1002970f (file functions/0x1002970f.c) | exports: SetBackProcess (#168)
 * ============================================================================ */
void __cdecl SetBackProcess(undefined4 param_1,undefined4 param_2)

{
                    /* 0x2970f  168  SetBackProcess */
  *(undefined4 *)(DAT_1003d618 + 0x70) = param_2;
  RtBackgroundProcess(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  return;
}

/* ============================================================================
 * UpdateLOD @ 0x10029743 (file functions/0x10029743.c) | exports: UpdateLOD (#227)
 * ============================================================================ */
void __cdecl UpdateLOD(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
                    /* 0x29743  227  UpdateLOD */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar2 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar1 = *piVar2;
  *(undefined4 *)(iVar1 + 0xe0) = 0;
  FUN_10029059(iVar1);
  return;
}

/* ============================================================================
 * Resume3D @ 0x100297b0 (file functions/0x100297b0.c) | exports: Resume3D (#160)
 * ============================================================================ */
void Resume3D(void)

{
                    /* 0x297b0  160  Resume3D */
  DAT_1003d618 = &DAT_1003cf38;
  if (DAT_1003cf40 != 0) {
    DAT_1003cf40 = 1;
    SpriteSetBackground(DAT_1003d3d4,0xffffffff,0);
  }
  return;
}

/* ============================================================================
 * FullRedraw @ 0x100297fb (file functions/0x100297fb.c) | exports: FullRedraw (#77)
 * ============================================================================ */
void FullRedraw(void)

{
                    /* 0x297fb  77  FullRedraw */
  DAT_1003d618 = &DAT_1003cf38;
  if (((DAT_1003cf40 != 4) && (DAT_1003cf40 != -1)) && (DAT_1003cf40 != 6)) {
    DAT_1003cf40 = 5;
  }
  return;
}

/* ============================================================================
 * FUN_10029856 @ 0x10029856 (file functions/0x10029856.c)
 * ============================================================================ */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10029856(void)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  DWORD DVar5;
  undefined4 *puVar6;
  undefined3 extraout_var;
  longlong lVar7;
  void *local_10;
  int local_c;
  
  DAT_1003d618 = &DAT_1003cf38;
  DVar5 = timeGetTime();
  if (*(short *)(DAT_1003d618 + 2) == 0) {
    return;
  }
  if ((*(short *)(DAT_1003d618 + 2) == 1) && (DVar5 - DAT_1003d618[0x24] < 5)) {
    return;
  }
  if ((DAT_1003d618[0x44] != 0) && (DAT_1003d618[0x57] + DAT_1003d618[0x11f] + 0x14 < DVar5)) {
    DAT_1003d618[0x11f] = DVar5;
    if ((*(byte *)(DAT_1003d618 + 0x44) & 1) != 0) {
      FUN_1000c460(0);
    }
    if ((*(byte *)(DAT_1003d618 + 0x44) & 2) != 0) {
      FUN_1000c460(1);
    }
  }
  switch(*(undefined2 *)(DAT_1003d618 + 2)) {
  default:
    *(undefined2 *)(DAT_1003d618 + 2) = 1;
    break;
  case 1:
  case 5:
    DAT_1003d618[0x1d] = 0;
    DAT_1003a7f8 = timeGetTime();
    if (*(short *)(DAT_1003d618 + 2) == 1) {
      *(undefined2 *)(DAT_1003d618 + 2) = 2;
    }
    DAT_1003d618[4] = 0;
    if (DAT_1003d618[0x1e] == 0) {
      GetNextWindow((HWND__ *)DAT_1003d618[8],(uint)(DAT_1003d618 + 0x25));
      if (DAT_1003d618[5] != 0) {
        FUN_10005bd1();
      }
    }
    else {
      pvVar1 = (void *)DAT_1003d618[0x1e];
      if ((*(int *)((int)pvVar1 + 0xec) == 6) &&
         ((uint)(*(int *)((int)pvVar1 + 0xf4) + *(int *)((int)pvVar1 + 0xf8)) < DAT_1003a7f8)) {
        FUN_10028fb2(pvVar1);
        iVar2 = DAT_1003d618[0x1e];
        if (iVar2 != 0) {
          if ((*(byte *)(iVar2 + 0x54) & 0x40) == 0) {
            *(uint *)(iVar2 + 0xf8) = DAT_1003a7f8;
          }
          *(uint *)(iVar2 + 0x54) = *(uint *)(iVar2 + 0x54) & 0xffffffbf;
          if ((iVar2 != 0) && ((DAT_1003d618[6] == 0 || ((*(byte *)(iVar2 + 0x54) & 8) != 0)))) {
            DAT_1003d618[4] = 1;
            *(uint *)(iVar2 + 0x54) = *(uint *)(iVar2 + 0x54) & 0xfffffff7;
            DAT_1003a7f0 = DAT_1003a7f0 + 1;
            DVar5 = timeGetTime();
            if (1000 < DVar5 - _DAT_1003a7f4) {
              DAT_1003a7d8 = (uint)(DAT_1003a7f0 * 1000) / (DVar5 - _DAT_1003a7f4);
              _DAT_1003a7f4 = timeGetTime();
              DAT_1003a7f0 = 0;
              DAT_1003a7dc = DAT_1003a7dc + DAT_1003a7d8;
              DAT_1003a7e0 = DAT_1003a7e0 + 1;
            }
            DAT_1003d618[0xc] = 0;
            DAT_1003d618[0xd] = 0;
            DAT_1003d618[0xe] = (DAT_1003d618[0x12] - DAT_1003d618[0x10]) + 1;
            DAT_1003d618[0xf] = (DAT_1003d618[0x13] - DAT_1003d618[0x11]) + 1;
            FUN_10006198();
            if (DAT_1003d618[5] != 0) {
              FUN_10005bd1();
            }
          }
        }
      }
    }
    if (*(short *)(DAT_1003d618 + 2) == 2) {
      *(undefined2 *)(DAT_1003d618 + 2) = 3;
    }
    for (local_c = 0; local_c < DAT_10040268; local_c = local_c + 1) {
      local_10 = *(void **)(DAT_10040264 + local_c * 4);
      if (((local_10 != (void *)0x0) && (*(int *)((int)local_10 + 0xec) == 6)) &&
         ((DAT_1003d618[4] != 0 ||
          ((DAT_1003d618[6] != 0 &&
           ((uint)(*(int *)((int)local_10 + 0xf4) + *(int *)((int)local_10 + 0xf8)) < DAT_1003a7f8))
          )))) {
        if ((void *)DAT_1003d618[0x1e] != local_10) {
          FUN_10028fb2(local_10);
          local_10 = *(void **)(DAT_10040264 + local_c * 4);
          if (local_10 != (void *)0x0) {
            if (((*(byte *)((int)local_10 + 0x54) & 8) != 0) && (DAT_1003d618[6] != 0)) {
              uVar3 = *(undefined4 *)((int)local_10 + 8);
              RtLoad(DAT_1003d618[0x12a],uVar3);
              puVar6 = (undefined4 *)RtGetResource(DAT_1003d618[0x12a],uVar3);
              uVar3 = *puVar6;
              lVar7 = FUN_10006ec8();
              SpriteSetLevel(DAT_1003d618[0x127],uVar3,(int)lVar7);
            }
            if ((*(byte *)((int)local_10 + 0x54) & 0x40) == 0) {
              *(uint *)((int)local_10 + 0xf8) = DAT_1003a7f8;
            }
            *(uint *)((int)local_10 + 0x54) = *(uint *)((int)local_10 + 0x54) & 0xffffffbf;
          }
        }
        if (*(short *)(DAT_1003d618 + 2) == 0) {
          return;
        }
        if (local_10 != (void *)0x0) {
          FUN_10029059((int)local_10);
        }
      }
    }
    if (DAT_1003d618[0x1e] == 0) {
      DVar5 = timeGetTime();
      DAT_1003a7e8 = DVar5 - DAT_1003a7f8;
    }
    else if ((DAT_1003d618[4] != 0) || (DAT_1003d618[6] != 0)) {
      DVar5 = timeGetTime();
      DAT_1003a7e8 = DVar5 - DAT_1003a7f8;
    }
    if (*(short *)(DAT_1003d618 + 2) != 5) break;
    *(undefined2 *)(DAT_1003d618 + 2) = 3;
  case 3:
    if (DAT_1003d618[6] == 0) {
      if (DAT_1003d618[0xc] == 30000) {
        *(undefined2 *)(DAT_1003d618 + 2) = 1;
      }
      else {
        bVar4 = FUN_10029eb1();
        if (CONCAT31(extraout_var,bVar4) == 0) {
          *(undefined2 *)(DAT_1003d618 + 2) = 1;
        }
      }
    }
    else {
      for (local_c = 0; local_c < DAT_10040268; local_c = local_c + 1) {
        iVar2 = *(int *)(DAT_10040264 + local_c * 4);
        if ((iVar2 != 0) && ((*(byte *)(iVar2 + 0x54) & 8) != 0)) {
          FUN_10029f5c(iVar2);
        }
      }
      *(undefined2 *)(DAT_1003d618 + 2) = 1;
    }
    break;
  case 4:
  case 6:
    break;
  case 0xffff:
  }
  DVar5 = timeGetTime();
  DAT_1003d618[0x24] = DVar5;
  return;
}

/* ============================================================================
 * FUN_10029eb1 @ 0x10029eb1 (file functions/0x10029eb1.c)
 * ============================================================================ */
bool FUN_10029eb1(void)

{
  int iVar1;
  
  DAT_1003d618 = &DAT_1003cf38;
  if ((DAT_1003a7ec == 0) && (DAT_1003cf54 == 0)) {
    RealizePalette(DAT_1003cf3c);
  }
  iVar1 = FUN_1002a09f();
  if (iVar1 == 0) {
    DAT_1003d618[0xd] = 30000;
    DAT_1003d618[0xc] = DAT_1003d618[0xd];
    DAT_1003d618[0xf] = 0xffff8ad0;
    DAT_1003d618[0xe] = DAT_1003d618[0xf];
    DAT_1003d618[7] = 0;
  }
  return iVar1 != 0;
}

/* ============================================================================
 * FUN_10029f5c @ 0x10029f5c (file functions/0x10029f5c.c)
 * ============================================================================ */
void FUN_10029f5c(int param_1)

{
  undefined4 uVar1;
  int local_18;
  int local_14 [4];
  
  DAT_1003d618 = &DAT_1003cf38;
  uVar1 = *(undefined4 *)(param_1 + 8);
  RtLoad(DAT_1003d3e0,uVar1);
  RtGetResource(DAT_1003d618[0x12a],uVar1);
  local_14[1] = 30000;
  local_14[0] = 30000;
  local_14[3] = 0xffff8ad0;
  local_14[2] = 0xffff8ad0;
  *(uint *)(param_1 + 0x54) = *(uint *)(param_1 + 0x54) & 0xfffffff7;
  if (*(int *)(param_1 + 0x98) != 0) {
    if (*(int *)(*(int *)(param_1 + 0x98) + 4) == 0) {
      FUN_1000632f(*(int *)(*(int *)(param_1 + 0x98) + 0x10),local_14);
    }
    else {
      for (local_18 = 0; local_18 < *(int *)(*(int *)(param_1 + 0x98) + 4); local_18 = local_18 + 1)
      {
        FUN_1000632f(*(int *)(*(int *)(param_1 + 0x98) + 0x14 + local_18 * 4),local_14);
      }
    }
  }
  return;
}

/* ============================================================================
 * FUN_1002a09f @ 0x1002a09f (file functions/0x1002a09f.c)
 * ============================================================================ */
undefined4 FUN_1002a09f(void)

{
  int iVar1;
  DWORD DVar2;
  tagRECT local_9c;
  int local_8c;
  int local_88;
  int local_84;
  undefined4 local_80;
  undefined4 local_7c;
  int local_78;
  int local_74;
  undefined4 local_70 [4];
  int local_60;
  int local_4c;
  
  if (DAT_1003a7ec == 0) {
    if (*(int *)(DAT_1003d618 + 0x30) < *(int *)(DAT_1003d618 + 0x50)) {
      *(undefined4 *)(DAT_1003d618 + 0x30) = *(undefined4 *)(DAT_1003d618 + 0x50);
    }
    if (*(int *)(DAT_1003d618 + 0x34) < *(int *)(DAT_1003d618 + 0x54)) {
      *(undefined4 *)(DAT_1003d618 + 0x34) = *(undefined4 *)(DAT_1003d618 + 0x54);
    }
    if (*(int *)(DAT_1003d618 + 0x48) - *(int *)(DAT_1003d618 + 0x38) <
        *(int *)(DAT_1003d618 + 0x58)) {
      *(int *)(DAT_1003d618 + 0x38) = *(int *)(DAT_1003d618 + 0x48) - *(int *)(DAT_1003d618 + 0x58);
    }
    if (*(int *)(DAT_1003d618 + 0x4c) - *(int *)(DAT_1003d618 + 0x3c) <
        *(int *)(DAT_1003d618 + 0x5c)) {
      *(int *)(DAT_1003d618 + 0x3c) = *(int *)(DAT_1003d618 + 0x4c) - *(int *)(DAT_1003d618 + 0x5c);
    }
    local_9c.left = *(LONG *)(DAT_1003d618 + 0x30);
    local_9c.top = *(LONG *)(DAT_1003d618 + 0x34);
    local_9c.right = *(int *)(DAT_1003d618 + 0x38) + 1;
    local_9c.bottom = *(int *)(DAT_1003d618 + 0x3c) + 1;
    DAT_1003a7e4 = timeGetTime();
    iVar1 = *(int *)(*(int *)(DAT_1003d618 + 0x4a0) + 8);
    local_8c = *(int *)(DAT_1003d618 + 0xe8) * iVar1 +
               *(int *)(*(int *)(DAT_1003d618 + 0x4a0) + 0x20) + *(int *)(DAT_1003d618 + 0xe4);
    FUN_10006446(local_8c,iVar1);
    OffsetRect(&local_9c,*(int *)(DAT_1003d618 + 0xe4),*(int *)(DAT_1003d618 + 0xe8));
    SpritePaintRect(*(undefined4 *)(DAT_1003d618 + 0x49c),&local_9c,1);
    DVar2 = timeGetTime();
    DAT_1003a7e4 = DVar2 - DAT_1003a7e4;
  }
  else {
    if (*(int *)(DAT_1003d618 + 0x30) < *(int *)(DAT_1003d618 + 0x50)) {
      *(undefined4 *)(DAT_1003d618 + 0x30) = *(undefined4 *)(DAT_1003d618 + 0x50);
    }
    if (*(int *)(DAT_1003d618 + 0x34) < *(int *)(DAT_1003d618 + 0x54)) {
      *(undefined4 *)(DAT_1003d618 + 0x34) = *(undefined4 *)(DAT_1003d618 + 0x54);
    }
    if (*(int *)(DAT_1003d618 + 0x48) - *(int *)(DAT_1003d618 + 0x38) <
        *(int *)(DAT_1003d618 + 0x58)) {
      *(int *)(DAT_1003d618 + 0x38) = *(int *)(DAT_1003d618 + 0x48) - *(int *)(DAT_1003d618 + 0x58);
    }
    if (*(int *)(DAT_1003d618 + 0x4c) - *(int *)(DAT_1003d618 + 0x3c) <
        *(int *)(DAT_1003d618 + 0x5c)) {
      *(int *)(DAT_1003d618 + 0x3c) = *(int *)(DAT_1003d618 + 0x4c) - *(int *)(DAT_1003d618 + 0x5c);
    }
    local_88 = (*(int *)(DAT_1003d618 + 0x38) - *(int *)(DAT_1003d618 + 0x30)) + 1;
    local_84 = (*(int *)(DAT_1003d618 + 0x3c) - *(int *)(DAT_1003d618 + 0x34)) + 1;
    local_80 = *(undefined4 *)(DAT_1003d618 + 0x30);
    local_7c = *(undefined4 *)(DAT_1003d618 + 0x34);
    local_78 = *(int *)(DAT_1003d618 + 0x38) + 1;
    local_74 = *(int *)(DAT_1003d618 + 0x3c) + 1;
    local_70[0] = 0x6c;
    iVar1 = (**(code **)(**(int **)(DAT_1003d618 + 0x4a4) + 100))
                      (*(undefined4 *)(DAT_1003d618 + 0x4a4),0,local_70,1,0);
    if (iVar1 != 0) {
      return 1;
    }
    DAT_1003a7e4 = timeGetTime();
    FUN_10006446(local_4c,local_60);
    DVar2 = timeGetTime();
    DAT_1003a7e4 = DVar2 - DAT_1003a7e4;
    (**(code **)(**(int **)(DAT_1003d618 + 0x4a4) + 0x80))(*(undefined4 *)(DAT_1003d618 + 0x4a4),0);
    *(undefined4 *)(*(int *)(DAT_1003d618 + 0x4a0) + 0x20) = 0;
    SpritePaintRect(*(undefined4 *)(DAT_1003d618 + 0x49c),&local_80,1);
  }
  return 0;
}

/* ============================================================================
 * RTLIB32.DLL::winfree @ 0x1002a44e (file functions/0x1002a44e.c)
 * ============================================================================ */
void winfree(void)

{
                    /* WARNING: Could not recover jumptable at 0x1002a44e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  winfree();
  return;
}

/* ============================================================================
 * RTLIB32.DLL::SpriteRealizePalette @ 0x1002a454 (file functions/0x1002a454.c)
 * ============================================================================ */
void SpriteRealizePalette(void)

{
                    /* WARNING: Could not recover jumptable at 0x1002a454. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SpriteRealizePalette();
  return;
}

/* ============================================================================
 * RTLIB32.DLL::RtGetHSL @ 0x1002a45a (file functions/0x1002a45a.c)
 * ============================================================================ */
void RtGetHSL(void)

{
                    /* WARNING: Could not recover jumptable at 0x1002a45a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtGetHSL();
  return;
}

/* ============================================================================
 * RTLIB32.DLL::RtSetRenderLoadProc @ 0x1002a460 (file functions/0x1002a460.c)
 * ============================================================================ */
void RtSetRenderLoadProc(void)

{
                    /* WARNING: Could not recover jumptable at 0x1002a460. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtSetRenderLoadProc();
  return;
}

/* ============================================================================
 * RTLIB32.DLL::RtSetRenderFreeProc @ 0x1002a466 (file functions/0x1002a466.c)
 * ============================================================================ */
void RtSetRenderFreeProc(void)

{
                    /* WARNING: Could not recover jumptable at 0x1002a466. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtSetRenderFreeProc();
  return;
}

/* ============================================================================
 * RTLIB32.DLL::RtSetRenderCopyProc @ 0x1002a46c (file functions/0x1002a46c.c)
 * ============================================================================ */
void RtSetRenderCopyProc(void)

{
                    /* WARNING: Could not recover jumptable at 0x1002a46c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtSetRenderCopyProc();
  return;
}

/* ============================================================================
 * RTLIB32.DLL::RtGetHResfile @ 0x1002a472 (file functions/0x1002a472.c)
 * ============================================================================ */
void RtGetHResfile(void)

{
                    /* WARNING: Could not recover jumptable at 0x1002a472. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtGetHResfile();
  return;
}

/* ============================================================================
 * RTLIB32.DLL::RtGetWindow @ 0x1002a478 (file functions/0x1002a478.c)
 * ============================================================================ */
void RtGetWindow(void)

{
                    /* WARNING: Could not recover jumptable at 0x1002a478. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtGetWindow();
  return;
}

/* ============================================================================
 * RTLIB32.DLL::RtGetDC @ 0x1002a47e (file functions/0x1002a47e.c)
 * ============================================================================ */
void RtGetDC(void)

{
                    /* WARNING: Could not recover jumptable at 0x1002a47e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtGetDC();
  return;
}

/* ============================================================================
 * RTLIB32.DLL::RtSetScreenRes @ 0x1002a484 (file functions/0x1002a484.c)
 * ============================================================================ */
void RtSetScreenRes(void)

{
                    /* WARNING: Could not recover jumptable at 0x1002a484. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtSetScreenRes();
  return;
}

/* ============================================================================
 * RTLIB32.DLL::RtUnload @ 0x1002a48a (file functions/0x1002a48a.c)
 * ============================================================================ */
void RtUnload(void)

{
                    /* WARNING: Could not recover jumptable at 0x1002a48a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtUnload();
  return;
}

/* ============================================================================
 * RTLIB32.DLL::RtGetResType @ 0x1002a490 (file functions/0x1002a490.c)
 * ============================================================================ */
void RtGetResType(void)

{
                    /* WARNING: Could not recover jumptable at 0x1002a490. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtGetResType();
  return;
}

/* ============================================================================
 * RTLIB32.DLL::RtGetNumResources @ 0x1002a496 (file functions/0x1002a496.c)
 * ============================================================================ */
void RtGetNumResources(void)

{
                    /* WARNING: Could not recover jumptable at 0x1002a496. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtGetNumResources();
  return;
}

/* ============================================================================
 * RTLIB32.DLL::winmalloc @ 0x1002a49c (file functions/0x1002a49c.c)
 * ============================================================================ */
void winmalloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x1002a49c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  winmalloc();
  return;
}

/* ============================================================================
 * RTLIB32.DLL::RtGetResource @ 0x1002a4a2 (file functions/0x1002a4a2.c)
 * ============================================================================ */
void RtGetResource(void)

{
                    /* WARNING: Could not recover jumptable at 0x1002a4a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtGetResource();
  return;
}

/* ============================================================================
 * RTLIB32.DLL::RtLoad @ 0x1002a4a8 (file functions/0x1002a4a8.c)
 * ============================================================================ */
void RtLoad(void)

{
                    /* WARNING: Could not recover jumptable at 0x1002a4a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtLoad();
  return;
}

/* ============================================================================
 * RTLIB32.DLL::DebugStr @ 0x1002a4ae (file functions/0x1002a4ae.c)
 * ============================================================================ */
void DebugStr(void)

{
                    /* WARNING: Could not recover jumptable at 0x1002a4ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DebugStr();
  return;
}

/* ============================================================================
 * RTLIB32.DLL::ResExpandBitmapRec @ 0x1002a4b4 (file functions/0x1002a4b4.c)
 * ============================================================================ */
void ResExpandBitmapRec(void)

{
                    /* WARNING: Could not recover jumptable at 0x1002a4b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ResExpandBitmapRec();
  return;
}

/* ============================================================================
 * RTLIB32.DLL::ResLoadResource @ 0x1002a4ba (file functions/0x1002a4ba.c)
 * ============================================================================ */
void ResLoadResource(void)

{
                    /* WARNING: Could not recover jumptable at 0x1002a4ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ResLoadResource();
  return;
}

/* ============================================================================
 * RTLIB32.DLL::ResGetSize @ 0x1002a4c0 (file functions/0x1002a4c0.c)
 * ============================================================================ */
void ResGetSize(void)

{
                    /* WARNING: Could not recover jumptable at 0x1002a4c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ResGetSize();
  return;
}

/* ============================================================================
 * RTLIB32.DLL::RtDynamicResource @ 0x1002a4c6 (file functions/0x1002a4c6.c)
 * ============================================================================ */
void RtDynamicResource(void)

{
                    /* WARNING: Could not recover jumptable at 0x1002a4c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtDynamicResource();
  return;
}

/* ============================================================================
 * RTLIB32.DLL::SpriteSetClipBox @ 0x1002a4cc (file functions/0x1002a4cc.c)
 * ============================================================================ */
void SpriteSetClipBox(void)

{
                    /* WARNING: Could not recover jumptable at 0x1002a4cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SpriteSetClipBox();
  return;
}

/* ============================================================================
 * RTLIB32.DLL::SpriteSetComposeFlags @ 0x1002a4d2 (file functions/0x1002a4d2.c)
 * ============================================================================ */
void SpriteSetComposeFlags(void)

{
                    /* WARNING: Could not recover jumptable at 0x1002a4d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SpriteSetComposeFlags();
  return;
}

/* ============================================================================
 * RTLIB32.DLL::SpriteGetInfo @ 0x1002a4d8 (file functions/0x1002a4d8.c)
 * ============================================================================ */
void SpriteGetInfo(void)

{
                    /* WARNING: Could not recover jumptable at 0x1002a4d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SpriteGetInfo();
  return;
}

/* ============================================================================
 * RTLIB32.DLL::RtRunMsg @ 0x1002a4de (file functions/0x1002a4de.c)
 * ============================================================================ */
void RtRunMsg(void)

{
                    /* WARNING: Could not recover jumptable at 0x1002a4de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtRunMsg();
  return;
}

/* ============================================================================
 * RTLIB32.DLL::RtRun @ 0x1002a4e4 (file functions/0x1002a4e4.c)
 * ============================================================================ */
void RtRun(void)

{
                    /* WARNING: Could not recover jumptable at 0x1002a4e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtRun();
  return;
}

/* ============================================================================
 * RTLIB32.DLL::SpriteDibMerge @ 0x1002a4ea (file functions/0x1002a4ea.c)
 * ============================================================================ */
void SpriteDibMerge(void)

{
                    /* WARNING: Could not recover jumptable at 0x1002a4ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SpriteDibMerge();
  return;
}

/* ============================================================================
 * RTLIB32.DLL::SpriteDibSet @ 0x1002a4f0 (file functions/0x1002a4f0.c)
 * ============================================================================ */
void SpriteDibSet(void)

{
                    /* WARNING: Could not recover jumptable at 0x1002a4f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SpriteDibSet();
  return;
}

/* ============================================================================
 * RTLIB32.DLL::RtGetString @ 0x1002a4f6 (file functions/0x1002a4f6.c)
 * ============================================================================ */
void RtGetString(void)

{
                    /* WARNING: Could not recover jumptable at 0x1002a4f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtGetString();
  return;
}

/* ============================================================================
 * RTLIB32.DLL::SpritePaintRect @ 0x1002a4fc (file functions/0x1002a4fc.c)
 * ============================================================================ */
void SpritePaintRect(void)

{
                    /* WARNING: Could not recover jumptable at 0x1002a4fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SpritePaintRect();
  return;
}

/* ============================================================================
 * RTLIB32.DLL::RtGetVariableString @ 0x1002a502 (file functions/0x1002a502.c)
 * ============================================================================ */
void RtGetVariableString(void)

{
                    /* WARNING: Could not recover jumptable at 0x1002a502. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtGetVariableString();
  return;
}

/* ============================================================================
 * RTLIB32.DLL::RtGetModulePath @ 0x1002a508 (file functions/0x1002a508.c)
 * ============================================================================ */
void RtGetModulePath(void)

{
                    /* WARNING: Could not recover jumptable at 0x1002a508. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtGetModulePath();
  return;
}

/* ============================================================================
 * RTLIB32.DLL::SpriteShowOpaque @ 0x1002a50e (file functions/0x1002a50e.c)
 * ============================================================================ */
void SpriteShowOpaque(void)

{
                    /* WARNING: Could not recover jumptable at 0x1002a50e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SpriteShowOpaque();
  return;
}

/* ============================================================================
 * RTLIB32.DLL::SpriteSetExternalDraw @ 0x1002a514 (file functions/0x1002a514.c)
 * ============================================================================ */
void SpriteSetExternalDraw(void)

{
                    /* WARNING: Could not recover jumptable at 0x1002a514. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SpriteSetExternalDraw();
  return;
}

/* ============================================================================
 * RTLIB32.DLL::SpriteGetBounds @ 0x1002a51a (file functions/0x1002a51a.c)
 * ============================================================================ */
void SpriteGetBounds(void)

{
                    /* WARNING: Could not recover jumptable at 0x1002a51a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SpriteGetBounds();
  return;
}

/* ============================================================================
 * RTLIB32.DLL::RtSrand @ 0x1002a520 (file functions/0x1002a520.c)
 * ============================================================================ */
void RtSrand(void)

{
                    /* WARNING: Could not recover jumptable at 0x1002a520. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtSrand();
  return;
}

/* ============================================================================
 * RTLIB32.DLL::winrealloc @ 0x1002a526 (file functions/0x1002a526.c)
 * ============================================================================ */
void winrealloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x1002a526. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  winrealloc();
  return;
}

/* ============================================================================
 * RTLIB32.DLL::RtPost @ 0x1002a52c (file functions/0x1002a52c.c)
 * ============================================================================ */
void RtPost(void)

{
                    /* WARNING: Could not recover jumptable at 0x1002a52c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtPost();
  return;
}

/* ============================================================================
 * RTLIB32.DLL::ResCreateWaveEvent @ 0x1002a532 (file functions/0x1002a532.c)
 * ============================================================================ */
void ResCreateWaveEvent(void)

{
                    /* WARNING: Could not recover jumptable at 0x1002a532. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ResCreateWaveEvent();
  return;
}

/* ============================================================================
 * RTLIB32.DLL::ima2pcm @ 0x1002a538 (file functions/0x1002a538.c)
 * ============================================================================ */
void ima2pcm(void)

{
                    /* WARNING: Could not recover jumptable at 0x1002a538. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ima2pcm();
  return;
}

/* ============================================================================
 * RTLIB32.DLL::RtFadeIn @ 0x1002a53e (file functions/0x1002a53e.c)
 * ============================================================================ */
void RtFadeIn(void)

{
                    /* WARNING: Could not recover jumptable at 0x1002a53e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtFadeIn();
  return;
}

/* ============================================================================
 * RTLIB32.DLL::RtSetSync @ 0x1002a544 (file functions/0x1002a544.c)
 * ============================================================================ */
void RtSetSync(void)

{
                    /* WARNING: Could not recover jumptable at 0x1002a544. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtSetSync();
  return;
}

/* ============================================================================
 * RTLIB32.DLL::RtSetComposeBackground @ 0x1002a54a (file functions/0x1002a54a.c)
 * ============================================================================ */
void RtSetComposeBackground(void)

{
                    /* WARNING: Could not recover jumptable at 0x1002a54a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtSetComposeBackground();
  return;
}

/* ============================================================================
 * RTLIB32.DLL::RtBackgroundProcess @ 0x1002a550 (file functions/0x1002a550.c)
 * ============================================================================ */
void RtBackgroundProcess(void)

{
                    /* WARNING: Could not recover jumptable at 0x1002a550. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtBackgroundProcess();
  return;
}

/* ============================================================================
 * RTLIB32.DLL::SpriteSetBackground @ 0x1002a556 (file functions/0x1002a556.c)
 * ============================================================================ */
void SpriteSetBackground(void)

{
                    /* WARNING: Could not recover jumptable at 0x1002a556. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SpriteSetBackground();
  return;
}

/* ============================================================================
 * RTLIB32.DLL::SpriteSetLevel @ 0x1002a55c (file functions/0x1002a55c.c)
 * ============================================================================ */
void SpriteSetLevel(void)

{
                    /* WARNING: Could not recover jumptable at 0x1002a55c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SpriteSetLevel();
  return;
}

/* ============================================================================
 * __fpmath @ 0x1002a570 (file functions/0x1002a570.c)
 * ============================================================================ */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __fpmath
   
   Library: Visual Studio 1998 Release */

void __cdecl __fpmath(int param_1)

{
  FUN_1002a5a0();
  _DAT_1003a808 = __ms_p5_mp_test_fdiv();
  __setdefaultprecision();
  return;
}

/* ============================================================================
 * FUN_1002a5a0 @ 0x1002a5a0 (file functions/0x1002a5a0.c)
 * ============================================================================ */
void FUN_1002a5a0(void)

{
  PTR_LAB_1003a844 = &LAB_1002ae80;
  PTR_LAB_1003a848 = &LAB_1002af00;
  PTR_LAB_1003a84c = &LAB_1002ae10;
  PTR_LAB_1003a850 = &LAB_1002aee0;
  PTR_LAB_1003a840 = &LAB_1002b2a0;
  PTR_LAB_1003a854 = &LAB_1002b2a0;
  return;
}

/* ============================================================================
 * FID_conflict:_memcpy @ 0x1002a5e0 (file functions/0x1002a5e0.c)
 * ============================================================================ */
/* Library Function - Multiple Matches With Different Base Names
    _memcpy
    _memmove
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

void * __cdecl FID_conflict__memcpy(void *_Dst,void *_Src,size_t _Size)

{
  uint uVar1;
  int in_EDX;
  uint uVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  
  if ((_Src < _Dst) && (_Dst < (void *)((int)_Src + _Size))) {
    puVar3 = (undefined4 *)((int)_Src + _Size);
    puVar5 = (undefined4 *)((int)_Dst + _Size);
    if (((uint)puVar5 & 3) == 0) {
      uVar1 = _Size >> 2;
      while( true ) {
        puVar5 = puVar5 + -1;
        puVar3 = puVar3 + -1;
        if (uVar1 == 0) break;
        uVar1 = uVar1 - 1;
        *puVar5 = *puVar3;
      }
      switch(_Size & 3) {
      case 1:
switchD_1002a6a9_caseD_1:
        *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
        return _Dst;
      case 2:
switchD_1002a6a9_caseD_2:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        return _Dst;
      case 3:
switchD_1002a6a9_caseD_3:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        *(undefined1 *)((int)puVar5 + 1) = *(undefined1 *)((int)puVar3 + 1);
        return _Dst;
      }
    }
    else {
      puVar4 = (undefined1 *)((int)puVar3 + -1);
      puVar6 = (undefined1 *)((int)puVar5 + -1);
      if (_Size < 0xd) {
        for (; _Size != 0; _Size = _Size - 1) {
          *puVar6 = *puVar4;
          puVar4 = puVar4 + -1;
          puVar6 = puVar6 + -1;
        }
        return _Dst;
      }
      uVar2 = -in_EDX & 3;
      uVar1 = _Size - uVar2;
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + -1;
        puVar6 = puVar6 + -1;
      }
      puVar3 = (undefined4 *)(puVar4 + -3);
      puVar5 = (undefined4 *)(puVar6 + -3);
      for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + -1;
        puVar5 = puVar5 + -1;
      }
      switch(uVar1 & 3) {
      case 1:
        goto switchD_1002a6a9_caseD_1;
      case 2:
        goto switchD_1002a6a9_caseD_2;
      case 3:
        goto switchD_1002a6a9_caseD_3;
      }
    }
    return _Dst;
  }
  puVar3 = _Dst;
  if (((uint)_Dst & 3) == 0) {
    for (uVar1 = _Size >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *(undefined4 *)_Src;
      _Src = (undefined4 *)((int)_Src + 4);
      puVar3 = puVar3 + 1;
    }
    switch(_Size & 3) {
    case 1:
switchD_1002a610_caseD_1:
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      return _Dst;
    case 2:
switchD_1002a610_caseD_2:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      return _Dst;
    case 3:
switchD_1002a610_caseD_3:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)_Src + 2);
      return _Dst;
    }
  }
  else {
    puVar4 = _Dst;
    if (_Size < 0xd) {
      for (; _Size != 0; _Size = _Size - 1) {
        *puVar4 = *(undefined1 *)_Src;
        _Src = (undefined1 *)((int)_Src + 1);
        puVar4 = puVar4 + 1;
      }
      return _Dst;
    }
    uVar2 = -(int)_Dst & 3;
    uVar1 = _Size - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      _Src = (undefined4 *)((int)_Src + 1);
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = *(undefined4 *)_Src;
      _Src = (undefined4 *)((int)_Src + 4);
      puVar3 = puVar3 + 1;
    }
    switch(uVar1 & 3) {
    case 1:
      goto switchD_1002a610_caseD_1;
    case 2:
      goto switchD_1002a610_caseD_2;
    case 3:
      goto switchD_1002a610_caseD_3;
    }
  }
  return _Dst;
}

/* ============================================================================
 * FUN_1002a730 @ 0x1002a730 (file functions/0x1002a730.c)
 * ============================================================================ */
void __cdecl FUN_1002a730(ulong param_1)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  p_Var1->_holdrand = param_1;
  return;
}

/* ============================================================================
 * _rand @ 0x1002a740 (file functions/0x1002a740.c)
 * ============================================================================ */
/* Library Function - Single Match
    _rand
   
   Library: Visual Studio 1998 Release */

int __cdecl _rand(void)

{
  uint uVar1;
  _ptiddata p_Var2;
  
  p_Var2 = __getptd();
  uVar1 = p_Var2->_holdrand * 0x343fd + 0x269ec3;
  p_Var2->_holdrand = uVar1;
  return (uVar1 & 0x7fff0000) >> 0x10;
}

/* ============================================================================
 * __ftol @ 0x1002a770 (file functions/0x1002a770.c)
 * ============================================================================ */
/* Library Function - Single Match
    __ftol
   
   Library: Visual Studio */

longlong __ftol(void)

{
  float10 in_ST0;
  
  return (longlong)ROUND(in_ST0);
}

/* ============================================================================
 * __cintrindisp1 @ 0x1002a7c7 (file functions/0x1002a7c7.c)
 * ============================================================================ */
void __fastcall __cintrindisp1(undefined4 param_1,int param_2)

{
  __cintrindisp1(param_1,param_2);
  return;
}

/* ============================================================================
 * FUN_1002a7cc @ 0x1002a7cc (file functions/0x1002a7cc.c)
 * ============================================================================ */
void __fastcall FUN_1002a7cc(undefined4 param_1)

{
  __cintrindisp1(param_1,0x1003a880);
  return;
}

/* ============================================================================
 * FUN_1002a7fa @ 0x1002a7fa (file functions/0x1002a7fa.c)
 * ============================================================================ */
void __fastcall FUN_1002a7fa(undefined4 param_1)

{
  __cintrindisp1(param_1,0x1003a910);
  return;
}

/* ============================================================================
 * FUN_1002a832 @ 0x1002a832 (file functions/0x1002a832.c)
 * ============================================================================ */
void __fastcall FUN_1002a832(undefined4 param_1)

{
  __cintrindisp2(param_1,0x1003a96a);
  return;
}

/* ============================================================================
 * _toupper @ 0x1002a860 (file functions/0x1002a860.c)
 * ============================================================================ */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _toupper
   
   Library: Visual Studio 1998 Release */

int __cdecl _toupper(int _C)

{
  bool bVar1;
  
  if (DAT_1003ac58 == 0) {
    if ((0x60 < _C) && (_C < 0x7b)) {
      return _C + -0x20;
    }
  }
  else {
    bVar1 = DAT_10042da0 == 0;
    if (bVar1) {
      _DAT_10042da4 = _DAT_10042da4 + 1;
    }
    else {
      __lock(0x13);
    }
    _C = __toupper_lk(_C);
    if (!bVar1) {
      FUN_1002bb80(0x13);
      return _C;
    }
    _DAT_10042da4 = _DAT_10042da4 + -1;
  }
  return _C;
}

/* ============================================================================
 * __toupper_lk @ 0x1002a8d0 (file functions/0x1002a8d0.c)
 * ============================================================================ */
/* Library Function - Single Match
    __toupper_lk
   
   Library: Visual Studio 1998 Release */

uint __cdecl __toupper_lk(uint param_1)

{
  uint uVar1;
  LPCSTR _LpSrcStr;
  int iVar2;
  int unaff_EBX;
  uint in_stack_fffffff8;
  byte local_4;
  byte local_3;
  undefined1 local_2 [2];
  
  if (DAT_1003ac58 == (_locale_t)0x0) {
    if ((0x60 < (int)param_1) && ((int)param_1 < 0x7b)) {
      param_1 = param_1 - 0x20;
    }
    return param_1;
  }
  if ((int)param_1 < 0x100) {
    if (DAT_1003ae84 < 2) {
      uVar1 = *(ushort *)(PTR_DAT_1003ac78 + param_1 * 2) & 2;
    }
    else {
      uVar1 = __isctype(param_1,2);
    }
    if (uVar1 == 0) {
      return param_1;
    }
  }
  local_4 = (byte)(param_1 >> 8);
  if ((PTR_DAT_1003ac78[(uint)local_4 * 2 + 1] & 0x80) == 0) {
    _LpSrcStr = (LPCSTR)0x1;
    local_3 = 0;
    local_4 = (byte)param_1;
  }
  else {
    _LpSrcStr = (LPCSTR)0x2;
    local_2[0] = 0;
    local_3 = (byte)param_1;
  }
  iVar2 = ___crtLCMapStringA(DAT_1003ac58,(LPCWSTR)0x200,(DWORD)&local_4,_LpSrcStr,
                             (int)(local_2 + -6),(LPSTR)0x3,0,unaff_EBX,in_stack_fffffff8);
  if (iVar2 == 0) {
    return param_1;
  }
  if (iVar2 == 1) {
    return in_stack_fffffff8 & 0xff;
  }
  return in_stack_fffffff8 & 0xffff;
}

/* ============================================================================
 * FUN_1002a9d8 @ 0x1002a9d8 (file functions/0x1002a9d8.c)
 * ============================================================================ */
void __fastcall FUN_1002a9d8(undefined4 param_1)

{
  __cintrindisp1(param_1,0x1003aea2);
  return;
}

/* ============================================================================
 * FUN_1002a9e2 @ 0x1002a9e2 (file functions/0x1002a9e2.c)
 * ============================================================================ */
void FUN_1002a9e2(void)

{
  undefined4 in_ECX;
  
  __cintrindisp1(in_ECX,0x1003aec2);
  return;
}

/* ============================================================================
 * _floor @ 0x1002a9f0 (file functions/0x1002a9f0.c)
 * ============================================================================ */
/* Library Function - Single Match
    _floor
   
   Library: Visual Studio 1998 Release */

double __cdecl _floor(double _X)

{
  double dVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  float10 fVar5;
  uint local_8;
  undefined4 uStack_4;
  
  uVar3 = __ctrlfp();
  uVar2 = (uint)((ulonglong)_X >> 0x20);
  if ((_X._6_2_ & 0x7ff0) != 0x7ff0) {
    fVar5 = __frnd(_X);
    dVar1 = (double)fVar5;
    if (fVar5 == (float10)_X) {
      __ctrlfp();
      return dVar1;
    }
    if ((uVar3 & 0x20) == 0) {
      uStack_4 = (undefined4)((ulonglong)dVar1 >> 0x20);
      local_8 = SUB84(dVar1,0);
      fVar5 = __except1(0x10,0xb,_X._0_4_,uVar2,local_8,uStack_4,uVar3);
      return (double)fVar5;
    }
    __ctrlfp();
    return dVar1;
  }
  iVar4 = __sptype(_X._0_4_,uVar2);
  if (0 < iVar4) {
    if (iVar4 < 3) {
      __ctrlfp();
      return _X;
    }
    if (iVar4 == 3) {
      fVar5 = __handle_qnan1(0xb,_X._0_4_,uVar2);
      return (double)fVar5;
    }
  }
  fVar5 = __except1(8,0xb,_X._0_4_,uVar2,SUB84(_X + 1.0,0),(int)((ulonglong)(_X + 1.0) >> 0x20),
                    uVar3);
  return (double)fVar5;
}

/* ============================================================================
 * __CRT_INIT@12 @ 0x1002ab10 (file functions/0x1002ab10.c)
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
    if (DAT_1003a824 < 1) {
      return 0;
    }
    DAT_1003a824 = DAT_1003a824 + -1;
    if (DAT_1003b064 == 0) {
      __cexit();
    }
    __ioterm();
    __mtterm();
    __heap_term();
    return 1;
  }
  DAT_1003b02c = GetVersion();
  if (DAT_1003a838 == 0) {
    if (((char)DAT_1003b02c == '\x03') && ((DAT_1003b02c & 0x80000000) != 0)) {
      FUN_1002d710(2);
    }
    hModule = GetModuleHandleA("kernel32.dll");
    if (hModule != (HMODULE)0x0) {
      pFVar1 = GetProcAddress(hModule,"IsTNT");
      if (pFVar1 != (FARPROC)0x0) {
        FUN_1002d710(1);
      }
    }
  }
  iVar2 = __heap_init();
  if (iVar2 == 0) {
    return 0;
  }
  _DAT_1003b038 = DAT_1003b02c >> 8 & 0xff;
  _DAT_1003b034 = DAT_1003b02c & 0xff;
  _DAT_1003b030 = _DAT_1003b034 * 0x100 + _DAT_1003b038;
  DAT_1003b02c = DAT_1003b02c >> 0x10;
  iVar2 = __mtinit();
  if (iVar2 == 0) {
    __heap_term();
    return 0;
  }
  DAT_10042da8 = GetCommandLineA();
  DAT_1003a828 = ___crtGetEnvironmentStringsA();
  if ((DAT_10042da8 == (LPSTR)0x0) || (DAT_1003a828 == (LPVOID)0x0)) {
    __mtterm();
    __heap_term();
    return 0;
  }
  __ioinit();
  ___initmbctable();
  __setargv();
  __setenvp();
  __cinit(unaff_retaddr);
  DAT_1003a824 = DAT_1003a824 + 1;
  return 1;
}

/* ============================================================================
 * entry @ 0x1002ac70 (file functions/0x1002ac70.c)
 * ============================================================================ */
int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 1;
  if ((param_2 == 0) && (DAT_1003a824 == 0)) {
    return 0;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_10042dac != (code *)0x0) {
      iVar1 = (*DAT_10042dac)(param_1,param_2,param_3);
    }
    if ((iVar1 == 0) || (iVar1 = __CRT_INIT_12(param_1,param_2), iVar1 == 0)) {
      return 0;
    }
  }
  iVar1 = FUN_1002d720();
  if ((param_2 == 1) && (iVar1 == 0)) {
    __CRT_INIT_12(param_1,0);
  }
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = __CRT_INIT_12(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_10042dac != (code *)0x0)) {
      iVar1 = (*DAT_10042dac)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}

/* ============================================================================
 * __amsg_exit @ 0x1002ad30 (file functions/0x1002ad30.c)
 * ============================================================================ */
/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_1003a834 == 1) || ((DAT_1003a834 == 0 && (DAT_1003a838 == 1)))) {
    __FF_MSGBANNER();
  }
  __NMSG_WRITE(param_1);
  (*(code *)PTR___exit_1003a830)(0xff);
  return;
}

/* ============================================================================
 * __setdefaultprecision @ 0x1002ad70 (file functions/0x1002ad70.c)
 * ============================================================================ */
/* Library Function - Single Match
    __setdefaultprecision
   
   Library: Visual Studio 1998 Release */

void __setdefaultprecision(void)

{
  __controlfp(0x10000,0x30000);
  return;
}

/* ============================================================================
 * __ms_p5_test_fdiv @ 0x1002ad90 (file functions/0x1002ad90.c)
 * ============================================================================ */
/* Library Function - Single Match
    __ms_p5_test_fdiv
   
   Library: Visual Studio 1998 Release */

undefined1 __ms_p5_test_fdiv(void)

{
  return 0;
}

/* ============================================================================
 * __ms_p5_mp_test_fdiv @ 0x1002ade0 (file functions/0x1002ade0.c)
 * ============================================================================ */
/* Library Function - Single Match
    __ms_p5_mp_test_fdiv
   
   Library: Visual Studio 1998 Release */

void __ms_p5_mp_test_fdiv(void)

{
  HMODULE hModule;
  FARPROC pFVar1;
  
  hModule = GetModuleHandleA("KERNEL32");
  if (hModule != (HMODULE)0x0) {
    pFVar1 = GetProcAddress(hModule,"IsProcessorFeaturePresent");
    if (pFVar1 != (FARPROC)0x0) {
      (*pFVar1)(0);
      return;
    }
  }
  __ms_p5_test_fdiv();
  return;
}

/* ============================================================================
 * __cftoe @ 0x1002af50 (file functions/0x1002af50.c)
 * ============================================================================ */
/* Library Function - Single Match
    __cftoe
   
   Library: Visual Studio 1998 Release */

errno_t __cdecl __cftoe(double *_Value,char *_Buf,size_t _SizeInBytes,int _Dec,int _Caps)

{
  STRFLT unaff_EDI;
  _strflt local_28;
  char local_18 [24];
  
  __fltout2((_CRT_DOUBLE)*_Value,&local_28,local_18,(size_t)unaff_EDI);
  __fptostr(_Buf + (uint)(0 < (int)_SizeInBytes) + (uint)(local_28.sign == 0x2d),_SizeInBytes + 1,
            (int)&local_28,unaff_EDI);
  __cftoe2(_Buf,_SizeInBytes,_Dec,&local_28.sign,'\0');
  return (errno_t)_Buf;
}

/* ============================================================================
 * __cftoe2 @ 0x1002afd0 (file functions/0x1002afd0.c)
 * ============================================================================ */
/* Library Function - Single Match
    __cftoe2
   
   Library: Visual Studio 1998 Release */

undefined1 * __cdecl __cftoe2(undefined1 *param_1,int param_2,int param_3,int *param_4,char param_5)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (param_5 != '\0') {
    __shift(param_1 + (*param_4 == 0x2d),(uint)(0 < param_2));
  }
  puVar1 = param_1;
  if (*param_4 == 0x2d) {
    puVar1 = param_1 + 1;
    *param_1 = 0x2d;
  }
  puVar2 = puVar1;
  if (0 < param_2) {
    puVar2 = puVar1 + 1;
    *puVar1 = *puVar2;
    *puVar2 = DAT_1003ae88;
  }
  puVar4 = (undefined4 *)(puVar2 + param_2 + (uint)(param_5 == '\0'));
  *puVar4 = 0x30302b65;
  *(undefined2 *)(puVar4 + 1) = 0x30;
  if (param_3 != 0) {
    *(undefined1 *)puVar4 = 0x45;
  }
  if (*(char *)param_4[3] != '0') {
    iVar3 = param_4[1] + -1;
    if (iVar3 < 0) {
      iVar3 = -iVar3;
      *(undefined1 *)((int)puVar4 + 1) = 0x2d;
    }
    if (99 < iVar3) {
      *(char *)((int)puVar4 + 2) = *(char *)((int)puVar4 + 2) + (char)(iVar3 / 100);
      iVar3 = iVar3 % 100;
    }
    if (9 < iVar3) {
      *(char *)((int)puVar4 + 3) = *(char *)((int)puVar4 + 3) + (char)(iVar3 / 10);
      iVar3 = iVar3 % 10;
    }
    *(char *)(puVar4 + 1) = *(char *)(puVar4 + 1) + (char)iVar3;
  }
  return param_1;
}

/* ============================================================================
 * __cftof @ 0x1002b0c0 (file functions/0x1002b0c0.c)
 * ============================================================================ */
/* Library Function - Single Match
    __cftof
   
   Library: Visual Studio 1998 Release */

errno_t __cdecl __cftof(double *_Value,char *_Buf,size_t _SizeInBytes,int _Dec)

{
  STRFLT unaff_EDI;
  _strflt local_28;
  char local_18 [24];
  
  __fltout2((_CRT_DOUBLE)*_Value,&local_28,local_18,(size_t)unaff_EDI);
  __fptostr(_Buf + (local_28.sign == 0x2d),local_28.decpt + _SizeInBytes,(int)&local_28,unaff_EDI);
  __cftof2(_Buf,_SizeInBytes,&local_28.sign,'\0');
  return (errno_t)_Buf;
}

/* ============================================================================
 * __cftof2 @ 0x1002b130 (file functions/0x1002b130.c)
 * ============================================================================ */
/* Library Function - Single Match
    __cftof2
   
   Library: Visual Studio 1998 Release */

char * __cdecl __cftof2(char *param_1,uint param_2,int *param_3,char param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  
  iVar1 = param_3[1];
  if ((param_4 != '\0') && (iVar2 = *param_3, param_2 == iVar1 - 1U)) {
    param_1[(iVar1 - 1U) + (uint)(iVar2 == 0x2d)] = '0';
    (param_1 + (iVar1 - 1U) + (uint)(iVar2 == 0x2d))[1] = '\0';
  }
  pcVar6 = param_1;
  if (*param_3 == 0x2d) {
    pcVar6 = param_1 + 1;
    *param_1 = '-';
  }
  if (param_3[1] < 1) {
    pcVar5 = pcVar6 + 1;
    __shift(pcVar6,1);
    *pcVar6 = '0';
  }
  else {
    pcVar5 = pcVar6 + param_3[1];
  }
  if (0 < (int)param_2) {
    __shift(pcVar5,1);
    *pcVar5 = DAT_1003ae88;
    iVar1 = param_3[1];
    if (iVar1 < 0) {
      if (param_4 == '\0') {
        uVar4 = -iVar1;
        if ((int)param_2 <= -iVar1) {
          uVar4 = param_2;
        }
      }
      else {
        uVar4 = -iVar1;
      }
      __shift(pcVar5 + 1,uVar4);
      uVar3 = uVar4 >> 2;
      pcVar6 = pcVar5 + 1;
      while (uVar3 != 0) {
        uVar3 = uVar3 - 1;
        builtin_strncpy(pcVar6,"0000",4);
        pcVar6 = pcVar6 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar6 = '0';
        pcVar6 = pcVar6 + 1;
      }
    }
  }
  return param_1;
}

/* ============================================================================
 * __cftog @ 0x1002b1f0 (file functions/0x1002b1f0.c)
 * ============================================================================ */
/* Library Function - Single Match
    __cftog
   
   Library: Visual Studio 1998 Release */

void __cdecl __cftog(double *param_1,char *param_2,size_t param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  STRFLT unaff_EBP;
  char *pcVar3;
  _strflt local_28;
  char local_18 [24];
  
  __fltout2((_CRT_DOUBLE)*param_1,&local_28,local_18,(size_t)unaff_EBP);
  iVar2 = local_28.decpt + -1;
  __fptostr(param_2 + (local_28.sign == 0x2d),param_3,(int)&local_28,unaff_EBP);
  local_28.decpt = local_28.decpt + -1;
  if ((local_28.decpt < -4) || ((int)param_3 <= local_28.decpt)) {
    __cftoe2(param_2,param_3,param_4,&local_28.sign,'\x01');
    return;
  }
  pcVar1 = param_2 + (local_28.sign == 0x2d);
  if (iVar2 < local_28.decpt) {
    do {
      pcVar3 = pcVar1;
      pcVar1 = pcVar3 + 1;
    } while (*pcVar3 != '\0');
    pcVar3[-1] = '\0';
  }
  __cftof2(param_2,param_3,&local_28.sign,'\x01');
  return;
}

/* ============================================================================
 * __shift @ 0x1002b310 (file functions/0x1002b310.c)
 * ============================================================================ */
/* Library Function - Single Match
    __shift
   
   Library: Visual Studio 1998 Release */

void __cdecl __shift(char *param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  
  if (param_2 != 0) {
    uVar2 = 0xffffffff;
    pcVar3 = param_1;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FID_conflict__memcpy(param_1 + param_2,param_1,~uVar2);
  }
  return;
}

/* ============================================================================
 * __mtinit @ 0x1002b340 (file functions/0x1002b340.c)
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
  DAT_1003a858 = TlsAlloc();
  if (DAT_1003a858 == 0xffffffff) {
    return 0;
  }
  _Ptd = _calloc(1,0x74);
  if (_Ptd != (_ptiddata)0x0) {
    BVar1 = TlsSetValue(DAT_1003a858,_Ptd);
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
 * __mtterm @ 0x1002b3a0 (file functions/0x1002b3a0.c)
 * ============================================================================ */
/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_1003a858 != 0xffffffff) {
    TlsFree(DAT_1003a858);
    DAT_1003a858 = 0xffffffff;
  }
  return;
}

/* ============================================================================
 * __initptd @ 0x1002b3d0 (file functions/0x1002b3d0.c)
 * ============================================================================ */
/* Library Function - Single Match
    __initptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __initptd(_ptiddata _Ptd,pthreadlocinfo _Locale)

{
  *(undefined **)(_Ptd->_con_ch_buf + 4) = &DAT_1003b380;
  _Ptd->_holdrand = 1;
  return;
}

/* ============================================================================
 * __getptd @ 0x1002b3f0 (file functions/0x1002b3f0.c)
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
  _Ptd = TlsGetValue(DAT_1003a858);
  if (_Ptd == (_ptiddata)0x0) {
    _Ptd = _calloc(1,0x74);
    if (_Ptd != (_ptiddata)0x0) {
      BVar1 = TlsSetValue(DAT_1003a858,_Ptd);
      if (BVar1 != 0) {
        __initptd(_Ptd,unaff_EDI);
        DVar2 = GetCurrentThreadId();
        _Ptd->_tid = DVar2;
        _Ptd->_thandle = 0xffffffff;
        goto LAB_1002b453;
      }
    }
    __amsg_exit(0x10);
  }
LAB_1002b453:
  SetLastError(dwErrCode);
  return _Ptd;
}

/* ============================================================================
 * __freeptd @ 0x1002b460 (file functions/0x1002b460.c)
 * ============================================================================ */
/* Library Function - Single Match
    __freeptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __freeptd(_ptiddata _Ptd)

{
  if (DAT_1003a858 == 0xffffffff) {
    return;
  }
  if ((_Ptd != (_ptiddata)0x0) || (_Ptd = TlsGetValue(DAT_1003a858), _Ptd != (_ptiddata)0x0)) {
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
  TlsSetValue(DAT_1003a858,(LPVOID)0x0);
  return;
}

/* ============================================================================
 * FUN_1002b54c @ 0x1002b54c (file functions/0x1002b54c.c)
 * ============================================================================ */
undefined1  [10] FUN_1002b54c(void)

{
  float10 fVar1;
  int unaff_EBP;
  float10 in_ST0;
  undefined1 auVar2 [10];
  float10 fVar3;
  
  fVar3 = ((float10)1 + ABS(in_ST0)) * ((float10)1 - ABS(in_ST0));
  fVar1 = (float10)0;
  *(ushort *)(unaff_EBP + -0xa0) =
       (ushort)(fVar3 < fVar1) << 8 | (ushort)(NAN(fVar3) || NAN(fVar1)) << 10 |
       (ushort)(fVar3 == fVar1) << 0xe;
  if ((*(byte *)(unaff_EBP + -0x9f) & 1) == 0) {
    return (undefined1  [10])SQRT(fVar3);
  }
  auVar2 = FUN_1002e646();
  return auVar2;
}

/* ============================================================================
 * FUN_1002b57c @ 0x1002b57c (file functions/0x1002b57c.c)
 * ============================================================================ */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [10] FUN_1002b57c(void)

{
  return _DAT_1003b41a;
}

/* ============================================================================
 * __cintrindisp2 @ 0x1002b5c0 (file functions/0x1002b5c0.c)
 * ============================================================================ */
/* Library Function - Single Match
    __cintrindisp2
   
   Library: Visual Studio */

void __fastcall __cintrindisp2(undefined4 param_1,int param_2)

{
  __trandisp2(param_1,param_2);
  FUN_1002b68a();
  return;
}

/* ============================================================================
 * __cintrindisp1 @ 0x1002b5fe (file functions/0x1002b5fe.c)
 * ============================================================================ */
/* Library Function - Single Match
    __cintrindisp1
   
   Library: Visual Studio */

void __fastcall __cintrindisp1(undefined4 param_1,int param_2)

{
  __trandisp1(param_1,param_2);
  FUN_1002b68a();
  return;
}

/* ============================================================================
 * __ctrandisp2 @ 0x1002b63b (file functions/0x1002b63b.c)
 * ============================================================================ */
/* Library Function - Single Match
    __ctrandisp2
   
   Libraries: Visual Studio 1998, Visual Studio 2003, Visual Studio 2005, Visual Studio 2008 */

void __cdecl __ctrandisp2(uint param_1,int param_2,uint param_3,int param_4)

{
  undefined4 extraout_ECX;
  int extraout_EDX;
  
  __fload(param_1,param_2);
  __fload(param_3,param_4);
  __trandisp2(extraout_ECX,extraout_EDX);
  FUN_1002b683();
  return;
}

/* ============================================================================
 * FUN_1002b683 @ 0x1002b683 (file functions/0x1002b683.c)
 * ============================================================================ */
void FUN_1002b683(void)

{
  char cVar1;
  ushort uVar2;
  int unaff_EBP;
  ushort in_FPUStatusWord;
  float10 in_ST0;
  
  *(byte *)(unaff_EBP + -0x2c8) = *(byte *)(unaff_EBP + -0x2c8) & 0xfe;
  if (DAT_1003a804 != 0) {
    return;
  }
  *(double *)(unaff_EBP + -0x2d0) = (double)in_ST0;
  cVar1 = *(char *)(unaff_EBP + -0x90);
  if (cVar1 != '\0') {
    if ((cVar1 != -1) && (cVar1 != -2)) {
      if (cVar1 == '\0') {
        return;
      }
      *(int *)(unaff_EBP + -0x8e) = (int)cVar1;
      goto LAB_1002b759;
    }
    uVar2 = *(ushort *)(unaff_EBP + -0x2ca) & 0x7ff0;
    if (uVar2 == 0) {
      *(undefined4 *)(unaff_EBP + -0x8e) = 4;
      in_ST0 = (float10)fscale(in_ST0,(float10)1536.0);
      if (ABS(in_ST0) < (float10)2.2250738585072014e-308) {
        in_ST0 = in_ST0 * (float10)0.0;
      }
      goto LAB_1002b759;
    }
    if (uVar2 == 0x7ff0) {
      *(undefined4 *)(unaff_EBP + -0x8e) = 3;
      in_ST0 = (float10)fscale(in_ST0,(float10)-1536.0);
      if ((float10)1.7976931348623157e+308 < ABS(in_ST0)) {
        in_ST0 = in_ST0 * (float10)INFINITY;
      }
      goto LAB_1002b759;
    }
  }
  if ((*(ushort *)(unaff_EBP + -0xa4) & 0x20) != 0) {
    return;
  }
  if ((in_FPUStatusWord & 0x20) == 0) {
    return;
  }
  *(undefined4 *)(unaff_EBP + -0x8e) = 8;
LAB_1002b759:
  *(int *)(unaff_EBP + -0x8a) = *(int *)(unaff_EBP + -0x94) + 1;
  if ((*(byte *)(unaff_EBP + -0x2c8) & 1) == 0) {
    *(undefined4 *)(unaff_EBP + -0x86) = *(undefined4 *)(unaff_EBP + 8);
    *(undefined4 *)(unaff_EBP + -0x82) = *(undefined4 *)(unaff_EBP + 0xc);
    if (*(char *)(*(int *)(unaff_EBP + -0x94) + 0xd) != '\x01') {
      *(undefined4 *)(unaff_EBP + -0x7e) = *(undefined4 *)(unaff_EBP + 0x10);
      *(undefined4 *)(unaff_EBP + -0x7a) = *(undefined4 *)(unaff_EBP + 0x14);
    }
  }
  *(double *)(unaff_EBP + -0x76) = (double)in_ST0;
  __87except((int)*(char *)(*(int *)(unaff_EBP + -0x94) + 0xe),(int *)(unaff_EBP + -0x8e),
             (ushort *)(unaff_EBP + -0xa4));
  return;
}

/* ============================================================================
 * FUN_1002b68a @ 0x1002b68a (file functions/0x1002b68a.c)
 * ============================================================================ */
void FUN_1002b68a(void)

{
  char cVar1;
  ushort uVar2;
  int unaff_EBP;
  ushort in_FPUStatusWord;
  float10 in_ST0;
  
  if (DAT_1003a804 != 0) {
    return;
  }
  *(double *)(unaff_EBP + -0x2d0) = (double)in_ST0;
  cVar1 = *(char *)(unaff_EBP + -0x90);
  if (cVar1 != '\0') {
    if ((cVar1 != -1) && (cVar1 != -2)) {
      if (cVar1 == '\0') {
        return;
      }
      *(int *)(unaff_EBP + -0x8e) = (int)cVar1;
      goto LAB_1002b759;
    }
    uVar2 = *(ushort *)(unaff_EBP + -0x2ca) & 0x7ff0;
    if (uVar2 == 0) {
      *(undefined4 *)(unaff_EBP + -0x8e) = 4;
      in_ST0 = (float10)fscale(in_ST0,(float10)1536.0);
      if (ABS(in_ST0) < (float10)2.2250738585072014e-308) {
        in_ST0 = in_ST0 * (float10)0.0;
      }
      goto LAB_1002b759;
    }
    if (uVar2 == 0x7ff0) {
      *(undefined4 *)(unaff_EBP + -0x8e) = 3;
      in_ST0 = (float10)fscale(in_ST0,(float10)-1536.0);
      if ((float10)1.7976931348623157e+308 < ABS(in_ST0)) {
        in_ST0 = in_ST0 * (float10)INFINITY;
      }
      goto LAB_1002b759;
    }
  }
  if ((*(ushort *)(unaff_EBP + -0xa4) & 0x20) != 0) {
    return;
  }
  if ((in_FPUStatusWord & 0x20) == 0) {
    return;
  }
  *(undefined4 *)(unaff_EBP + -0x8e) = 8;
LAB_1002b759:
  *(int *)(unaff_EBP + -0x8a) = *(int *)(unaff_EBP + -0x94) + 1;
  if ((*(byte *)(unaff_EBP + -0x2c8) & 1) == 0) {
    *(undefined4 *)(unaff_EBP + -0x86) = *(undefined4 *)(unaff_EBP + 8);
    *(undefined4 *)(unaff_EBP + -0x82) = *(undefined4 *)(unaff_EBP + 0xc);
    if (*(char *)(*(int *)(unaff_EBP + -0x94) + 0xd) != '\x01') {
      *(undefined4 *)(unaff_EBP + -0x7e) = *(undefined4 *)(unaff_EBP + 0x10);
      *(undefined4 *)(unaff_EBP + -0x7a) = *(undefined4 *)(unaff_EBP + 0x14);
    }
  }
  *(double *)(unaff_EBP + -0x76) = (double)in_ST0;
  __87except((int)*(char *)(*(int *)(unaff_EBP + -0x94) + 0xe),(int *)(unaff_EBP + -0x8e),
             (ushort *)(unaff_EBP + -0xa4));
  return;
}

/* ============================================================================
 * __ctrandisp1 @ 0x1002b7bb (file functions/0x1002b7bb.c)
 * ============================================================================ */
/* Library Function - Single Match
    __ctrandisp1
   
   Library: Visual Studio */

void __cdecl __ctrandisp1(uint param_1,int param_2)

{
  undefined4 extraout_ECX;
  int extraout_EDX;
  
  __fload(param_1,param_2);
  __trandisp1(extraout_ECX,extraout_EDX);
  FUN_1002b683();
  return;
}

/* ============================================================================
 * __fload @ 0x1002b7ee (file functions/0x1002b7ee.c)
 * ============================================================================ */
/* Library Function - Single Match
    __fload
   
   Libraries: Visual Studio 1998, Visual Studio 2003, Visual Studio 2005, Visual Studio 2008 */

float10 __cdecl __fload(uint param_1,int param_2)

{
  float10 fVar1;
  
  if ((param_2._2_2_ & 0x7ff0) == 0x7ff0) {
    fVar1 = (float10)CONCAT28(param_2._2_2_ | 0x7fff,
                              CONCAT44(param_2 << 0xb | param_1 >> 0x15,param_1));
  }
  else {
    fVar1 = (float10)(double)CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1));
  }
  return fVar1;
}

/* ============================================================================
 * __mtinitlocks @ 0x1002ba70 (file functions/0x1002ba70.c)
 * ============================================================================ */
/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1003abd4);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1003abc4);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1003abb4);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1003ab94);
  return extraout_EAX;
}

/* ============================================================================
 * __mtdeletelocks @ 0x1002baa0 (file functions/0x1002baa0.c)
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
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_1003ab90)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       ((iVar1 != 9 && (iVar1 != 1)))) {
      DeleteCriticalSection(lpCriticalSection);
      _free((void *)(&DAT_1003ab90)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1003abb4);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1003abc4);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1003abd4);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1003ab94);
  return;
}

/* ============================================================================
 * __lock @ 0x1002bb10 (file functions/0x1002bb10.c)
 * ============================================================================ */
/* Library Function - Single Match
    __lock
   
   Library: Visual Studio 1998 Release */

void __cdecl __lock(int _File)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  piVar1 = &DAT_1003ab90 + _File;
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
    FUN_1002bb80(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)*piVar1);
  return;
}

/* ============================================================================
 * FUN_1002bb80 @ 0x1002bb80 (file functions/0x1002bb80.c)
 * ============================================================================ */
void __cdecl FUN_1002bb80(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_1003ab90)[param_1]);
  return;
}

/* ============================================================================
 * FID_conflict:__lock_file @ 0x1002bba0 (file functions/0x1002bba0.c)
 * ============================================================================ */
/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if ((_File < (FILE *)0x1003bde0) || ((FILE *)0x1003c040 < _File)) {
    EnterCriticalSection((LPCRITICAL_SECTION)(_File + 1));
    return;
  }
  __lock(((int)(_File + -0x801def) >> 5) + 0x1c);
  return;
}

/* ============================================================================
 * FID_conflict:__lock_file2 @ 0x1002bbe0 (file functions/0x1002bbe0.c)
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
 * FID_conflict:__lock_file @ 0x1002bc10 (file functions/0x1002bc10.c)
 * ============================================================================ */
/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if ((_File < (FILE *)0x1003bde0) || ((FILE *)0x1003c040 < _File)) {
    LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
    return;
  }
  FUN_1002bb80(((int)(_File + -0x801def) >> 5) + 0x1c);
  return;
}

/* ============================================================================
 * FID_conflict:__lock_file2 @ 0x1002bc50 (file functions/0x1002bc50.c)
 * ============================================================================ */
/* Library Function - Multiple Matches With Different Base Names
    __lock_file2
    __unlock_file2
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file2(int _Index,void *_File)

{
  if (_Index < 0x14) {
    FUN_1002bb80(_Index + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)_File + 0x20));
  return;
}

/* ============================================================================
 * ___crtLCMapStringA @ 0x1002bc80 (file functions/0x1002bc80.c)
 * ============================================================================ */
/* Library Function - Single Match
    ___crtLCMapStringA
   
   Library: Visual Studio 1998 Release */

int __cdecl
___crtLCMapStringA(_locale_t _Plocinfo,LPCWSTR _LocaleName,DWORD _DwMapFlag,LPCSTR _LpSrcStr,
                  int _CchSrc,LPSTR _LpDestStr,int _CchDest,int _Code_page,BOOL _BError)

{
  int iVar1;
  LPWSTR lpWideCharStr;
  int iVar2;
  LPWSTR lpDestStr;
  
  if (DAT_1003ac70 == 0) {
    iVar1 = LCMapStringA(0,0x100,"",1,(LPSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_1003ac70 = 1;
    }
    else {
      DAT_1003ac70 = 2;
    }
  }
  if (0 < (int)_LpSrcStr) {
    _LpSrcStr = (LPCSTR)_strncnt((char *)_DwMapFlag,(size_t)_LpSrcStr);
  }
  if (DAT_1003ac70 == 2) {
    iVar1 = LCMapStringA((LCID)_Plocinfo,(DWORD)_LocaleName,(LPCSTR)_DwMapFlag,(int)_LpSrcStr,
                         (LPSTR)_CchSrc,(int)_LpDestStr);
    return iVar1;
  }
  if (DAT_1003ac70 != 1) {
    return DAT_1003ac70;
  }
  lpDestStr = (LPWSTR)0x0;
  if (_CchDest == 0) {
    _CchDest = DAT_1003ac68;
  }
  iVar1 = MultiByteToWideChar(_CchDest,9,(LPCSTR)_DwMapFlag,(int)_LpSrcStr,(LPWSTR)0x0,0);
  if (iVar1 == 0) {
    return 0;
  }
  lpWideCharStr = _malloc(iVar1 * 2);
  if (lpWideCharStr == (LPWSTR)0x0) {
    return 0;
  }
  iVar2 = MultiByteToWideChar(_CchDest,1,(LPCSTR)_DwMapFlag,(int)_LpSrcStr,lpWideCharStr,iVar1);
  if ((iVar2 != 0) &&
     (iVar2 = LCMapStringW((LCID)_Plocinfo,(DWORD)_LocaleName,lpWideCharStr,iVar1,(LPWSTR)0x0,0),
     iVar2 != 0)) {
    if (((uint)_LocaleName & 0x400) == 0) {
      lpDestStr = _malloc(iVar2 * 2);
      if ((lpDestStr == (LPWSTR)0x0) ||
         (iVar1 = LCMapStringW((LCID)_Plocinfo,(DWORD)_LocaleName,lpWideCharStr,iVar1,lpDestStr,
                               iVar2), iVar1 == 0)) goto LAB_1002bdfb;
      if (_LpDestStr == (LPSTR)0x0) {
        iVar2 = WideCharToMultiByte(_CchDest,0x220,lpDestStr,iVar2,(LPSTR)0x0,0,(LPCSTR)0x0,
                                    (LPBOOL)0x0);
        iVar1 = iVar2;
      }
      else {
        iVar2 = WideCharToMultiByte(_CchDest,0x220,lpDestStr,iVar2,(LPSTR)_CchSrc,(int)_LpDestStr,
                                    (LPCSTR)0x0,(LPBOOL)0x0);
        iVar1 = iVar2;
      }
    }
    else {
      if (_LpDestStr == (LPSTR)0x0) goto LAB_1002be92;
      if ((int)_LpDestStr < iVar2) goto LAB_1002bdfb;
      iVar1 = LCMapStringW((LCID)_Plocinfo,(DWORD)_LocaleName,lpWideCharStr,iVar1,(LPWSTR)_CchSrc,
                           (int)_LpDestStr);
    }
    if (iVar1 != 0) {
LAB_1002be92:
      _free(lpWideCharStr);
      _free(lpDestStr);
      return iVar2;
    }
  }
LAB_1002bdfb:
  _free(lpWideCharStr);
  _free(lpDestStr);
  return 0;
}

/* ============================================================================
 * _strncnt @ 0x1002beb0 (file functions/0x1002beb0.c)
 * ============================================================================ */
/* Library Function - Single Match
    _strncnt
   
   Library: Visual Studio 1998 Release */

size_t __cdecl _strncnt(char *_String,size_t _Cnt)

{
  size_t sVar1;
  char *pcVar2;
  
  pcVar2 = _String;
  sVar1 = _Cnt;
  while (sVar1 != 0) {
    sVar1 = sVar1 - 1;
    if (*pcVar2 == '\0') goto LAB_1002bed5;
    pcVar2 = pcVar2 + 1;
  }
  if (*pcVar2 == '\0') {
LAB_1002bed5:
    _Cnt = (int)pcVar2 - (int)_String;
  }
  return _Cnt;
}

/* ============================================================================
 * __isctype @ 0x1002bee0 (file functions/0x1002bee0.c)
 * ============================================================================ */
/* Library Function - Single Match
    __isctype
   
   Library: Visual Studio 1998 Release */

int __cdecl __isctype(int _C,int _Type)

{
  LPCSTR _LpSrcStr;
  BOOL BVar1;
  byte bVar2;
  BOOL unaff_EBX;
  undefined4 local_6;
  undefined1 local_2;
  
  if (_C + 1U < 0x101) {
    return (uint)*(ushort *)(PTR_DAT_1003ac78 + _C * 2) & _Type;
  }
  bVar2 = (byte)((uint)_C >> 8);
  if ((PTR_DAT_1003ac78[(uint)bVar2 * 2 + 1] & 0x80) == 0) {
    _LpSrcStr = (LPCSTR)0x1;
    local_6._0_3_ = CONCAT12((char)_C,(undefined2)local_6);
    local_6 = (uint)(uint3)local_6;
  }
  else {
    _LpSrcStr = (LPCSTR)0x2;
    local_6._0_3_ = CONCAT12(bVar2,(undefined2)local_6);
    local_2 = 0;
    local_6 = CONCAT13((char)_C,(uint3)local_6);
  }
  BVar1 = ___crtGetStringTypeA
                    ((_locale_t)0x1,(int)&local_6 + 2,_LpSrcStr,(int)&local_6,(LPWORD)0x0,0,
                     unaff_EBX);
  if (BVar1 == 0) {
    return 0;
  }
  return local_6 & 0xffff & _Type;
}

/* ============================================================================
 * __handle_qnan1 @ 0x1002bfb0 (file functions/0x1002bfb0.c)
 * ============================================================================ */
/* Library Function - Single Match
    __handle_qnan1
   
   Library: Visual Studio 1998 Release */

float10 __cdecl __handle_qnan1(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  float10 fVar2;
  
  if (DAT_1003c1d8 == 0) {
    fVar2 = __umatherr(1,param_1);
    return fVar2;
  }
  piVar1 = FUN_10030e80();
  *piVar1 = 0x21;
  __ctrlfp();
  return (float10)(double)CONCAT44(param_3,param_2);
}

/* ============================================================================
 * __except1 @ 0x1002c000 (file functions/0x1002c000.c)
 * ============================================================================ */
/* Library Function - Single Match
    __except1
   
   Library: Visual Studio 1998 Release */

float10 __cdecl
__except1(uint param_1,int param_2,uint param_3,undefined4 param_4,uint param_5,undefined4 param_6,
         uint param_7)

{
  bool bVar1;
  undefined3 extraout_var;
  int _Value;
  float10 fVar2;
  uint local_58 [14];
  uint local_20;
  
  bVar1 = __handle_exc(param_1,(double *)&param_5,param_7);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    local_20 = local_20 & 0xfffffffe;
    __raise_exc(local_58,&param_7,param_1,param_2,&param_3,&param_5);
  }
  _Value = __errcode(param_1);
  if ((DAT_1003c1d8 == 0) && (_Value != 0)) {
    fVar2 = __umatherr(_Value,param_2);
    return fVar2;
  }
  __set_errno(_Value);
  __ctrlfp();
  return (float10)(double)CONCAT44(param_6,param_5);
}

/* ============================================================================
 * __raise_exc @ 0x1002c0c0 (file functions/0x1002c0c0.c)
 * ============================================================================ */
/* Library Function - Single Match
    __raise_exc
   
   Library: Visual Studio 1998 Release */

void __cdecl
__raise_exc(uint *param_1,uint *param_2,uint param_3,int param_4,uint *param_5,uint *param_6)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  DWORD local_4;
  
  puVar1 = param_2;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  if ((param_3 & 0x10) != 0) {
    local_4 = 0xc000008f;
    param_1[1] = param_1[1] | 1;
  }
  if ((param_3 & 2) != 0) {
    local_4 = 0xc0000093;
    param_1[1] = param_1[1] | 2;
  }
  if ((param_3 & 1) != 0) {
    local_4 = 0xc0000091;
    param_1[1] = param_1[1] | 4;
  }
  if ((param_3 & 4) != 0) {
    local_4 = 0xc000008e;
    param_1[1] = param_1[1] | 8;
  }
  if ((param_3 & 8) != 0) {
    local_4 = 0xc0000090;
    param_1[1] = param_1[1] | 0x10;
  }
  uVar3 = param_1[2];
  param_1[2] = ((~*param_2 & 1) << 4 ^ uVar3) & 0x10 ^ uVar3;
  uVar3 = param_1[2];
  param_1[2] = ((uint)((*param_2 & 4) == 0) << 3 ^ uVar3) & 8 ^ uVar3;
  uVar3 = param_1[2];
  param_1[2] = ((uint)((*param_2 & 8) == 0) << 2 ^ uVar3) & 4 ^ uVar3;
  uVar3 = param_1[2];
  param_1[2] = ((uint)((*param_2 & 0x10) == 0) * 2 ^ uVar3) & 2 ^ uVar3;
  uVar3 = param_1[2];
  param_1[2] = ((*param_2 & 0x20) == 0 ^ uVar3) & 1 ^ uVar3;
  uVar3 = __statfp();
  puVar2 = param_6;
  if ((uVar3 & 1) != 0) {
    param_1[3] = param_1[3] | 0x10;
  }
  if ((uVar3 & 4) != 0) {
    param_1[3] = param_1[3] | 8;
  }
  if ((uVar3 & 8) != 0) {
    param_1[3] = param_1[3] | 4;
  }
  if ((uVar3 & 0x10) != 0) {
    param_1[3] = param_1[3] | 2;
  }
  if ((uVar3 & 0x20) != 0) {
    param_1[3] = param_1[3] | 1;
  }
  uVar3 = *puVar1 & 0xc00;
  if (uVar3 < 0x401) {
    if (uVar3 == 0x400) {
      *param_1 = *param_1 & 0xfffffffd | 1;
    }
    else if (uVar3 == 0) {
      *param_1 = *param_1 & 0xfffffffc;
    }
  }
  else if (uVar3 == 0x800) {
    *param_1 = *param_1 & 0xfffffffe | 2;
  }
  else if (uVar3 == 0xc00) {
    *param_1 = *param_1 | 3;
  }
  uVar3 = *puVar1 & 0x300;
  if (uVar3 == 0) {
    *param_1 = *param_1 & 0xffffffeb | 8;
  }
  else if (uVar3 == 0x200) {
    *param_1 = *param_1 & 0xffffffe7 | 4;
  }
  else if (uVar3 == 0x300) {
    *param_1 = *param_1 & 0xffffffe3;
  }
  *param_1 = (param_4 << 5 ^ *param_1) & 0x1ffe0 ^ *param_1;
  param_1[8] = param_1[8] | 1;
  param_1[8] = param_1[8] & 0xffffffe3 | 2;
  param_1[5] = param_5[1];
  param_1[4] = *param_5;
  param_1[0x14] = param_1[0x14] | 1;
  param_1[0x14] = param_1[0x14] & 0xffffffe3 | 2;
  param_1[0x11] = param_6[1];
  param_1[0x10] = *param_6;
  __clrfp();
  RaiseException(local_4,0,1,(ULONG_PTR *)&param_1);
  puVar4 = param_1 + 2;
  if ((*puVar4 & 0x10) != 0) {
    *puVar1 = *puVar1 & 0xfffffffe;
  }
  if ((*puVar4 & 8) != 0) {
    *puVar1 = *puVar1 & 0xfffffffb;
  }
  if ((*puVar4 & 4) != 0) {
    *puVar1 = *puVar1 & 0xfffffff7;
  }
  if ((*puVar4 & 2) != 0) {
    *puVar1 = *puVar1 & 0xffffffef;
  }
  if ((*puVar4 & 1) != 0) {
    *puVar1 = *puVar1 & 0xffffffdf;
  }
  switch(*param_1 & 3) {
  case 0:
    *puVar1 = *puVar1 & 0xfffff3ff;
    break;
  case 1:
    *puVar1 = *puVar1 & 0xfffff7ff | 0x400;
    break;
  case 2:
    *puVar1 = *puVar1 & 0xfffffbff | 0x800;
    break;
  case 3:
    *puVar1 = *puVar1 | 0xc00;
  }
  uVar3 = (*param_1 & 0x1c) >> 2;
  if (uVar3 == 0) {
    *puVar1 = *puVar1 & 0xfffff3ff | 0x300;
  }
  else if (uVar3 == 1) {
    *puVar1 = *puVar1 & 0xfffff3ff | 0x200;
  }
  else if (uVar3 == 2) {
    *puVar1 = *puVar1 & 0xfffff3ff;
  }
  puVar2[1] = param_1[0x11];
  *puVar2 = param_1[0x10];
  return;
}

/* ============================================================================
 * __handle_exc @ 0x1002c430 (file functions/0x1002c430.c)
 * ============================================================================ */
/* Library Function - Single Match
    __handle_exc
   
   Library: Visual Studio 1998 Release */

bool __cdecl __handle_exc(uint param_1,double *param_2,uint param_3)

{
  ulonglong uVar1;
  uint uVar2;
  bool bVar3;
  float10 fVar4;
  undefined8 local_c;
  int local_4;
  
  uVar2 = param_1 & 0x1f;
  if (((param_1 & 8) == 0) || ((param_3 & 1) == 0)) {
    if (((param_1 & 4) == 0) || ((param_3 & 4) == 0)) {
      if (((param_1 & 1) == 0) || ((param_3 & 8) == 0)) {
        if (((param_1 & 2) != 0) && ((param_3 & 0x10) != 0)) {
          bVar3 = (param_1 & 0x10) != 0;
          if (((ulonglong)*param_2 & 0x7fffffff00000000) == 0 && *(int *)param_2 == 0) {
            bVar3 = true;
          }
          else {
            fVar4 = __decomp(*(uint *)param_2,*(uint *)((int)param_2 + 4),&local_4);
            local_4 = local_4 + -0x600;
            if (local_4 < -0x432) {
              bVar3 = true;
              local_c = 0.0;
            }
            else {
              local_c = (double)(ulonglong)
                                (SUB87((double)fVar4,0) & 0xfffffffffffff | 0x10000000000000);
              if (local_4 < -0x3fd) {
                local_4 = -0x3fd - local_4;
                do {
                  if ((((ulonglong)local_c & 1) != 0) && (!bVar3)) {
                    bVar3 = true;
                  }
                  uVar2 = (uint)local_c >> 1;
                  uVar1 = (ulonglong)local_c & 0x100000000;
                  local_c._0_4_ = uVar2;
                  if (uVar1 != 0) {
                    local_c._0_4_ = uVar2 | 0x80000000;
                  }
                  local_c = (double)CONCAT44(local_c._4_4_ >> 1,(uint)local_c);
                  local_4 = local_4 + -1;
                } while (local_4 != 0);
              }
              if ((double)fVar4 < 0.0) {
                local_c = -local_c;
              }
            }
            *(uint *)((int)param_2 + 4) = local_c._4_4_;
            *(uint *)param_2 = (uint)local_c;
          }
          if (bVar3) {
            FUN_1002c8c0();
          }
          uVar2 = param_1 & 0x1d;
        }
      }
      else {
        FUN_1002c8c0();
        uVar2 = param_3 & 0xc00;
        if (uVar2 < 0x401) {
          if (uVar2 == 0x400) {
            if (*param_2 <= 0.0) {
              uVar2 = param_1 & 0x1e;
              *param_2 = -(double)CONCAT44(DAT_1003b004,DAT_1003b000);
            }
            else {
              uVar2 = param_1 & 0x1e;
              *(undefined4 *)((int)param_2 + 4) = DAT_1003b014;
              *(undefined4 *)param_2 = DAT_1003b010;
            }
          }
          else if (uVar2 == 0) {
            if (*param_2 <= 0.0) {
              uVar2 = param_1 & 0x1e;
              *param_2 = -(double)CONCAT44(DAT_1003b004,DAT_1003b000);
            }
            else {
              uVar2 = param_1 & 0x1e;
              *(undefined4 *)((int)param_2 + 4) = DAT_1003b004;
              *(undefined4 *)param_2 = DAT_1003b000;
            }
          }
          else {
            uVar2 = param_1 & 0x1e;
          }
        }
        else if (uVar2 == 0x800) {
          if (*param_2 <= 0.0) {
            uVar2 = param_1 & 0x1e;
            *param_2 = -(double)CONCAT44(DAT_1003b014,DAT_1003b010);
          }
          else {
            uVar2 = param_1 & 0x1e;
            *(undefined4 *)((int)param_2 + 4) = DAT_1003b004;
            *(undefined4 *)param_2 = DAT_1003b000;
          }
        }
        else if (uVar2 == 0xc00) {
          if (*param_2 <= 0.0) {
            uVar2 = param_1 & 0x1e;
            *param_2 = -(double)CONCAT44(DAT_1003b014,DAT_1003b010);
          }
          else {
            uVar2 = param_1 & 0x1e;
            *(undefined4 *)((int)param_2 + 4) = DAT_1003b014;
            *(undefined4 *)param_2 = DAT_1003b010;
          }
        }
        else {
          uVar2 = param_1 & 0x1e;
        }
      }
    }
    else {
      uVar2 = param_1 & 0x1b;
      FUN_1002c8c0();
    }
  }
  else {
    uVar2 = param_1 & 0x17;
    FUN_1002c8c0();
  }
  if (((param_1 & 0x10) != 0) && ((param_3 & 0x20) != 0)) {
    uVar2 = uVar2 & 0xffffffef;
    FUN_1002c8c0();
  }
  return uVar2 == 0;
}

/* ============================================================================
 * __umatherr @ 0x1002c6f0 (file functions/0x1002c6f0.c)
 * ============================================================================ */
/* Library Function - Single Match
    __umatherr
   
   Library: Visual Studio 1998 Release */

float10 __cdecl __umatherr(int param_1,int param_2)

{
  int iVar1;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  
  iVar1 = __get_fname(param_2);
  if (iVar1 == 0) {
    __ctrlfp();
    __set_errno(param_1);
    return (float10)(double)CONCAT44(in_stack_00000020,in_stack_0000001c);
  }
  __ctrlfp();
  iVar1 = FUN_10030ea0();
  if (iVar1 == 0) {
    __set_errno(param_1);
  }
  return (float10)(double)CONCAT44(in_stack_00000020,in_stack_0000001c);
}

/* ============================================================================
 * __set_errno @ 0x1002c7a0 (file functions/0x1002c7a0.c)
 * ============================================================================ */
/* Library Function - Single Match
    __set_errno
   
   Library: Visual Studio 1998 Release */

errno_t __cdecl __set_errno(int _Value)

{
  int *piVar1;
  
  if (_Value == 1) {
    piVar1 = FUN_10030e80();
    *piVar1 = 0x21;
    return (errno_t)piVar1;
  }
  if (1 < _Value) {
    if (3 < _Value) {
      return _Value;
    }
    _Value = (int)FUN_10030e80();
    *(int *)_Value = 0x22;
  }
  return _Value;
}

/* ============================================================================
 * __get_fname @ 0x1002c7d0 (file functions/0x1002c7d0.c)
 * ============================================================================ */
/* Library Function - Single Match
    __get_fname
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __get_fname(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = &DAT_1003af08;
  do {
    if (*piVar2 == param_1) {
      return *(undefined4 *)(iVar1 * 8 + 0x1003af0c);
    }
    piVar2 = piVar2 + 2;
    iVar1 = iVar1 + 1;
  } while (piVar2 < &DAT_1003afe0);
  return 0;
}

/* ============================================================================
 * __errcode @ 0x1002c800 (file functions/0x1002c800.c)
 * ============================================================================ */
/* Library Function - Single Match
    __errcode
   
   Library: Visual Studio 1998 Release */

int __cdecl __errcode(uint param_1)

{
  if ((param_1 & 0x20) != 0) {
    return 5;
  }
  if ((param_1 & 8) != 0) {
    return 1;
  }
  if ((param_1 & 4) != 0) {
    return 2;
  }
  if ((param_1 & 1) == 0) {
    return (param_1 & 2) * 2;
  }
  return 3;
}

/* ============================================================================
 * __statfp @ 0x1002c840 (file functions/0x1002c840.c)
 * ============================================================================ */
/* Library Function - Single Match
    __statfp
   
   Library: Visual Studio 1998 Release */

int __statfp(void)

{
  short in_FPUStatusWord;
  
  return (int)in_FPUStatusWord;
}

/* ============================================================================
 * __clrfp @ 0x1002c860 (file functions/0x1002c860.c)
 * ============================================================================ */
/* Library Function - Single Match
    __clrfp
   
   Library: Visual Studio 1998 Release */

int __clrfp(void)

{
  short in_FPUStatusWord;
  
  return (int)in_FPUStatusWord;
}

/* ============================================================================
 * __ctrlfp @ 0x1002c880 (file functions/0x1002c880.c)
 * ============================================================================ */
/* Library Function - Single Match
    __ctrlfp
   
   Library: Visual Studio 1998 Release */

int __ctrlfp(void)

{
  short in_FPUControlWord;
  
  return (int)in_FPUControlWord;
}

/* ============================================================================
 * FUN_1002c8c0 @ 0x1002c8c0 (file functions/0x1002c8c0.c)
 * ============================================================================ */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1002c8c0(void)

{
  return;
}

/* ============================================================================
 * __frnd @ 0x1002c920 (file functions/0x1002c920.c)
 * ============================================================================ */
/* Library Function - Single Match
    __frnd
   
   Library: Visual Studio 1998 Release */

float10 __cdecl __frnd(double param_1)

{
  return (float10)ROUND(param_1);
}

/* ============================================================================
 * __set_exp @ 0x1002c940 (file functions/0x1002c940.c)
 * ============================================================================ */
/* Library Function - Single Match
    __set_exp
   
   Library: Visual Studio 1998 Release */

float10 __cdecl __set_exp(undefined4 param_1,undefined4 param_2,short param_3)

{
  undefined2 uStack_4;
  
  uStack_4 = (undefined2)param_2;
  return (float10)(double)CONCAT26((param_3 + 0x3fe) * 0x10 | param_2._2_2_ & 0x800f,
                                   CONCAT24(uStack_4,param_1));
}

/* ============================================================================
 * __sptype @ 0x1002c980 (file functions/0x1002c980.c)
 * ============================================================================ */
/* Library Function - Single Match
    __sptype
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __sptype(int param_1,uint param_2)

{
  if ((param_2 == 0x7ff00000) && (param_1 == 0)) {
    return 1;
  }
  if ((param_2 == 0xfff00000) && (param_1 == 0)) {
    return 2;
  }
  if ((param_2._2_2_ & 0x7ff8) == 0x7ff8) {
    return 3;
  }
  if (((param_2._2_2_ & 0x7ff8) == 0x7ff0) && (((param_2 & 0x7ffff) != 0 || (param_1 != 0)))) {
    return 4;
  }
  return 0;
}

/* ============================================================================
 * __decomp @ 0x1002c9f0 (file functions/0x1002c9f0.c)
 * ============================================================================ */
/* Library Function - Single Match
    __decomp
   
   Library: Visual Studio 1998 Release */

float10 __cdecl __decomp(uint param_1,uint param_2,int *param_3)

{
  ushort uVar1;
  int iVar2;
  double dVar3;
  byte bVar4;
  int iVar5;
  float10 fVar6;
  double local_8;
  
  if ((param_2 & 0x7fffffff) == 0 && param_1 == 0) {
    iVar5 = 0;
    local_8 = 0.0;
  }
  else if (((param_2 & 0x7ff00000) == 0) && (((param_2 & 0xfffff) != 0 || (param_1 != 0)))) {
    dVar3 = (double)CONCAT17(param_2._3_1_,CONCAT16(param_2._2_1_,CONCAT24((ushort)param_2,param_1))
                            );
    iVar5 = -0x3fd;
    if ((param_2 & 0x100000) == 0) {
      do {
        bVar4 = param_2._2_1_;
        iVar2 = CONCAT13(param_2._3_1_,CONCAT12(param_2._2_1_,(ushort)param_2)) << 1;
        param_2._0_2_ = (ushort)iVar2;
        param_2._2_1_ = (byte)((uint)iVar2 >> 0x10);
        param_2._3_1_ = (byte)((uint)iVar2 >> 0x18);
        if ((param_1 & 0x80000000) != 0) {
          param_2._0_2_ = (ushort)param_2 | 1;
        }
        iVar5 = iVar5 + -1;
        param_1 = param_1 << 1;
      } while ((bVar4 & 8) == 0);
    }
    uVar1 = CONCAT11(param_2._3_1_,param_2._2_1_) & 0xffef;
    param_2._2_1_ = (byte)uVar1;
    param_2._3_1_ = (byte)(uVar1 >> 8);
    if (dVar3 < 0.0) {
      param_2._3_1_ = param_2._3_1_ | 0x80;
    }
    fVar6 = __set_exp(param_1,CONCAT13(param_2._3_1_,CONCAT12(param_2._2_1_,(ushort)param_2)),0);
    local_8 = (double)fVar6;
  }
  else {
    iVar5 = (short)(((ushort)(param_2 >> 0x10) & 0x7ff0) >> 4) + -0x3fe;
    fVar6 = __set_exp(param_1,param_2,0);
    local_8 = (double)fVar6;
  }
  *param_3 = iVar5;
  return (float10)local_8;
}

/* ============================================================================
 * __cinit @ 0x1002cae0 (file functions/0x1002cae0.c)
 * ============================================================================ */
/* Library Function - Single Match
    __cinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __cinit(int param_1)

{
  int iVar1;
  
  if (PTR___fpmath_1003a80c != (undefined *)0x0) {
    (*(code *)PTR___fpmath_1003a80c)();
  }
  __initterm((undefined4 *)&DAT_1003700c,(undefined4 *)&DAT_10037014);
  iVar1 = __initterm((undefined4 *)&DAT_10037000,(undefined4 *)&DAT_10037008);
  return iVar1;
}

/* ============================================================================
 * __exit @ 0x1002cb10 (file functions/0x1002cb10.c)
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
 * __cexit @ 0x1002cb30 (file functions/0x1002cb30.c)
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
 * doexit @ 0x1002cb40 (file functions/0x1002cb40.c)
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
  if (DAT_1003b068 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_1003b064 = 1;
  DAT_1003b060 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_10042d9c != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_10042d98 + -4), DAT_10042d9c <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_10042d9c <= puVar1);
    }
    __initterm((undefined4 *)&DAT_10037018,(undefined4 *)&DAT_10037020);
  }
  __initterm((undefined4 *)&DAT_10037024,(undefined4 *)&DAT_10037028);
  if (param_3 == 0) {
    DAT_1003b068 = 1;
                    /* WARNING: Subroutine does not return */
    ExitProcess(param_1);
  }
  FID_conflict___lockexit();
  return;
}

/* ============================================================================
 * FID_conflict:__lockexit @ 0x1002cc00 (file functions/0x1002cc00.c)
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
 * FID_conflict:__lockexit @ 0x1002cc10 (file functions/0x1002cc10.c)
 * ============================================================================ */
/* Library Function - Multiple Matches With Different Base Names
    __lockexit
    __unlockexit
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lockexit(void)

{
  FUN_1002bb80(0xd);
  return;
}

/* ============================================================================
 * __initterm @ 0x1002cc20 (file functions/0x1002cc20.c)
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
 * __heap_init @ 0x1002cc40 (file functions/0x1002cc40.c)
 * ============================================================================ */
/* Library Function - Single Match
    __heap_init
   
   Library: Visual Studio 1998 Release */

int __cdecl __heap_init(void)

{
  undefined **ppuVar1;
  
  DAT_10042d94 = HeapCreate(0,0x1000,0);
  if (DAT_10042d94 == (HANDLE)0x0) {
    return 0;
  }
  ppuVar1 = ___sbh_new_region();
  if (ppuVar1 == (undefined **)0x0) {
    HeapDestroy(DAT_10042d94);
    return 0;
  }
  return 1;
}

/* ============================================================================
 * __heap_term @ 0x1002cc80 (file functions/0x1002cc80.c)
 * ============================================================================ */
/* Library Function - Single Match
    __heap_term
   
   Library: Visual Studio 1998 Release */

void __cdecl __heap_term(void)

{
  undefined **ppuVar1;
  
  ppuVar1 = &PTR_LOOP_1003c1e0;
  do {
    if (ppuVar1[0x204] != (undefined *)0x0) {
      VirtualFree(ppuVar1[0x204],0,0x8000);
    }
    ppuVar1 = (undefined **)*ppuVar1;
  } while (ppuVar1 != &PTR_LOOP_1003c1e0);
  HeapDestroy(DAT_10042d94);
  return;
}

/* ============================================================================
 * __ioinit @ 0x1002ccc0 (file functions/0x1002ccc0.c)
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
  DAT_10042d90 = 0x20;
  DAT_10042c90 = puVar1;
  if (puVar1 < puVar1 + 0x120) {
    do {
      *(undefined1 *)(puVar1 + 1) = 0;
      puVar5 = puVar1 + 9;
      *puVar1 = 0xffffffff;
      *(undefined1 *)((int)puVar1 + 5) = 10;
      puVar1[2] = 0;
      puVar1 = puVar5;
    } while (puVar5 < DAT_10042c90 + 0x120);
  }
  GetStartupInfoA(&local_44);
  if ((local_44.cbReserved2 != 0) && ((UINT *)local_44.lpReserved2 != (UINT *)0x0)) {
    UVar4 = *(UINT *)local_44.lpReserved2;
    pUVar3 = (UINT *)((int)local_44.lpReserved2 + 4);
    pbVar6 = (byte *)(UVar4 + (int)pUVar3);
    if (0x7ff < (int)UVar4) {
      UVar4 = 0x800;
    }
    if ((int)DAT_10042d90 < (int)UVar4) {
      piVar8 = &DAT_10042c94;
      do {
        puVar1 = _malloc(0x480);
        if (puVar1 == (undefined4 *)0x0) {
          UVar4 = DAT_10042d90;
          break;
        }
        *piVar8 = (int)puVar1;
        DAT_10042d90 = DAT_10042d90 + 0x20;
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
      } while ((int)DAT_10042d90 < (int)UVar4);
    }
    uVar9 = 0;
    if (0 < (int)UVar4) {
      do {
        if (((*(HANDLE *)pbVar6 != (HANDLE)0xffffffff) && ((*pUVar3 & 1) != 0)) &&
           (((*pUVar3 & 8) != 0 || (DVar2 = GetFileType(*(HANDLE *)pbVar6), DVar2 != 0)))) {
          puVar1 = (undefined4 *)
                   ((uVar9 & 0x1f) * 0x24 +
                   *(int *)((int)&DAT_10042c90 + ((int)(uVar9 & 0xffffffe7) >> 3)));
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
    piVar8 = (int *)((int)DAT_10042c90 + iVar7);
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
  UVar4 = SetHandleCount(DAT_10042d90);
  return UVar4;
}

/* ============================================================================
 * __ioterm @ 0x1002cea0 (file functions/0x1002cea0.c)
 * ============================================================================ */
/* Library Function - Single Match
    __ioterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __ioterm(void)

{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = &DAT_10042c90;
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
  } while (puVar2 < &DAT_10042d90);
  return;
}

/* ============================================================================
 * __setenvp @ 0x1002cf00 (file functions/0x1002cf00.c)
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
  cVar1 = *DAT_1003a828;
  pcVar7 = DAT_1003a828;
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
  _DAT_1003b048 = puVar2;
  if (puVar2 == (undefined4 *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = *DAT_1003a828;
  pcVar7 = DAT_1003a828;
  do {
    if (cVar1 == '\0') {
      _free(DAT_1003a828);
      DAT_1003a828 = (char *)0x0;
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
 * __setargv @ 0x1002cff0 (file functions/0x1002cff0.c)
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
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_10041ab8,0x104);
  _DAT_1003b058 = &DAT_10041ab8;
  pbVar2 = &DAT_10041ab8;
  if (*DAT_10042da8 != 0) {
    pbVar2 = DAT_10042da8;
  }
  parse_cmdline(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = _malloc(local_8 * 4 + local_4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  parse_cmdline(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_1003b040 = puVar1;
  _DAT_1003b03c = local_8 + -1;
  return local_8 + -1;
}

/* ============================================================================
 * parse_cmdline @ 0x1002d090 (file functions/0x1002d090.c)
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
      if (((*(byte *)((int)&DAT_1003b098 + *pbVar6 + 1) & 4) != 0) &&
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
      if ((*(byte *)((int)&DAT_1003b098 + bVar1 + 1) & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar6;
          param_3 = param_3 + 1;
        }
        pbVar6 = param_1 + 2;
      }
      if (bVar1 == 0x20) break;
      if (bVar1 == 0) goto LAB_1002d100;
      param_1 = pbVar6;
    } while (bVar1 != 9);
    if (bVar1 == 0) {
LAB_1002d100:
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
          if ((*(byte *)((int)&DAT_1003b098 + bVar1 + 1) & 4) != 0) {
            pbVar6 = pbVar6 + 1;
            *param_5 = *param_5 + 1;
          }
          *param_5 = *param_5 + 1;
          goto LAB_1002d22f;
        }
        pbVar4 = param_3;
        if ((*(byte *)((int)&DAT_1003b098 + bVar1 + 1) & 4) != 0) {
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
LAB_1002d22f:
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
 * __setmbcp @ 0x1002d260 (file functions/0x1002d260.c)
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
  if (DAT_1003b19c == CodePage) {
    FUN_1002bb80(0x19);
    return 0;
  }
  if (CodePage == 0) {
    setSBCS();
    FUN_1002bb80(0x19);
    return 0;
  }
  local_18 = 0;
  pUVar3 = &DAT_1003b1c0;
  do {
    if (*pUVar3 == CodePage) {
      uVar5 = 0;
      puVar10 = &DAT_1003b098;
      for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = 0;
      do {
        pbVar9 = &DAT_1003b1d0 + (local_18 * 6 + uVar5) * 8;
        bVar2 = *pbVar9;
        while ((bVar2 != 0 && (pbVar9[1] != 0))) {
          uVar7 = (uint)*pbVar9;
          if (uVar7 <= pbVar9[1]) {
            bVar2 = (&DAT_1003b1b8)[uVar5];
            do {
              pbVar1 = (byte *)((int)&DAT_1003b098 + uVar7 + 1);
              *pbVar1 = *pbVar1 | bVar2;
              uVar7 = uVar7 + 1;
            } while (uVar7 <= pbVar9[1]);
          }
          pbVar9 = pbVar9 + 2;
          bVar2 = *pbVar9;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < 4);
      DAT_1003b19c = CodePage;
      _DAT_1003b1a0 = _CPtoLCID(CodePage);
      DAT_1003b1ac = *(undefined4 *)(&DAT_1003b1c8 + local_18 * 0x30);
      DAT_1003b1a8 = *(undefined4 *)(&DAT_1003b1c4 + local_18 * 0x30);
      DAT_1003b1b0 = *(undefined4 *)(local_18 * 0x30 + 0x1003b1cc);
      FUN_1002bb80(0x19);
      return 0;
    }
    pUVar3 = pUVar3 + 0xc;
    local_18 = local_18 + 1;
  } while (pUVar3 < &DAT_1003b2b0);
  BVar4 = GetCPInfo(CodePage,&local_14);
  if (BVar4 != 1) {
    if (DAT_1003b1b4 == 0) {
      FUN_1002bb80(0x19);
      return -1;
    }
    setSBCS();
    FUN_1002bb80(0x19);
    return 0;
  }
  puVar10 = &DAT_1003b098;
  for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar10 = 0;
    puVar10 = puVar10 + 1;
  }
  *(undefined1 *)puVar10 = 0;
  if (local_14.MaxCharSize < 2) {
    _DAT_1003b1a0 = 0;
    DAT_1003b19c = 0;
  }
  else {
    pBVar8 = local_14.LeadByte;
    while ((local_14.LeadByte[0] != 0 && (pBVar8[1] != 0))) {
      uVar5 = (uint)*pBVar8;
      if (uVar5 <= pBVar8[1]) {
        do {
          pbVar9 = (byte *)((int)&DAT_1003b098 + uVar5 + 1);
          *pbVar9 = *pbVar9 | 4;
          uVar5 = uVar5 + 1;
        } while (uVar5 <= pBVar8[1]);
      }
      pBVar8 = pBVar8 + 2;
      local_14.LeadByte[0] = *pBVar8;
    }
    uVar5 = 1;
    do {
      pbVar9 = (byte *)((int)&DAT_1003b098 + uVar5 + 1);
      *pbVar9 = *pbVar9 | 8;
      uVar5 = uVar5 + 1;
    } while (uVar5 < 0xff);
    DAT_1003b19c = CodePage;
    _DAT_1003b1a0 = _CPtoLCID(CodePage);
  }
  DAT_1003b1a8 = 0;
  DAT_1003b1ac = 0;
  DAT_1003b1b0 = 0;
  FUN_1002bb80(0x19);
  return 0;
}

/* ============================================================================
 * getSystemCP @ 0x1002d490 (file functions/0x1002d490.c)
 * ============================================================================ */
/* Library Function - Single Match
    _getSystemCP
   
   Library: Visual Studio 1998 Release */

int __cdecl getSystemCP(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_1003b1b4 = 1;
                    /* WARNING: Could not recover jumptable at 0x1002d4ad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_1003b1b4 = 1;
                    /* WARNING: Could not recover jumptable at 0x1002d4c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_1003ac68;
  }
  DAT_1003b1b4 = (uint)bVar2;
  return param_1;
}

/* ============================================================================
 * _CPtoLCID @ 0x1002d4e0 (file functions/0x1002d4e0.c)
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
 * setSBCS @ 0x1002d540 (file functions/0x1002d540.c)
 * ============================================================================ */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _setSBCS
   
   Library: Visual Studio 1998 Release */

void __cdecl setSBCS(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_1003b098;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_1003b1a8 = 0;
  DAT_1003b19c = 0;
  _DAT_1003b1a0 = 0;
  DAT_1003b1ac = 0;
  DAT_1003b1b0 = 0;
  return;
}

/* ============================================================================
 * ___initmbctable @ 0x1002d570 (file functions/0x1002d570.c)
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
 * ___crtGetEnvironmentStringsA @ 0x1002d580 (file functions/0x1002d580.c)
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
  if (DAT_1003b2b4 == 0) {
    lpWideCharStr = GetEnvironmentStringsW();
    if (lpWideCharStr == (LPWCH)0x0) {
      pCVar5 = GetEnvironmentStrings();
      if (pCVar5 == (LPCH)0x0) {
        return (LPVOID)0x0;
      }
      DAT_1003b2b4 = 2;
    }
    else {
      DAT_1003b2b4 = 1;
    }
  }
  if (DAT_1003b2b4 != 1) {
    if (DAT_1003b2b4 != 2) {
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
 * FUN_1002d710 @ 0x1002d710 (file functions/0x1002d710.c)
 * ============================================================================ */
void __cdecl FUN_1002d710(undefined4 param_1)

{
  DAT_1003a838 = param_1;
  return;
}

/* ============================================================================
 * FUN_1002d720 @ 0x1002d720 (file functions/0x1002d720.c)
 * ============================================================================ */
undefined4 FUN_1002d720(void)

{
  return 1;
}

/* ============================================================================
 * __FF_MSGBANNER @ 0x1002d730 (file functions/0x1002d730.c)
 * ============================================================================ */
/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_1003a834 == 1) || ((DAT_1003a834 == 0 && (DAT_1003a838 == 1)))) {
    __NMSG_WRITE(0xfc);
    if (DAT_1003b348 != (code *)0x0) {
      (*DAT_1003b348)();
    }
    __NMSG_WRITE(0xff);
  }
  return;
}

/* ============================================================================
 * __NMSG_WRITE @ 0x1002d770 (file functions/0x1002d770.c)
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
  piVar2 = &DAT_1003b2b8;
  do {
    if (*piVar2 == param_1) break;
    piVar2 = piVar2 + 2;
    iVar4 = iVar4 + 1;
  } while (piVar2 < &DAT_1003b348);
  if ((&DAT_1003b2b8)[iVar4 * 2] == param_1) {
    if ((DAT_1003a834 == 1) || ((DAT_1003a834 == 0 && (DAT_1003a838 == 1)))) {
      if ((DAT_10042c90 == 0) ||
         (hFile = *(HANDLE *)(DAT_10042c90 + 0x48), hFile == (HANDLE)0xffffffff)) {
        hFile = GetStdHandle(0xfffffff4);
      }
      pcVar8 = *(char **)(iVar4 * 8 + 0x1003b2bc);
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
      pcVar8 = *(char **)(iVar4 * 8 + 0x1003b2bc);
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
 * __control87 @ 0x1002d970 (file functions/0x1002d970.c)
 * ============================================================================ */
/* Library Function - Single Match
    __control87
   
   Library: Visual Studio 1998 Release */

uint __cdecl __control87(uint _NewValue,uint _Mask)

{
  uint uVar1;
  ushort in_FPUControlWord;
  
  uVar1 = __abstract_cw(in_FPUControlWord);
  __hw_cw();
  return ~_Mask & uVar1 | _Mask & _NewValue;
}

/* ============================================================================
 * __controlfp @ 0x1002d9b0 (file functions/0x1002d9b0.c)
 * ============================================================================ */
/* Library Function - Single Match
    __controlfp
   
   Library: Visual Studio 1998 Release */

uint __cdecl __controlfp(uint _NewValue,uint _Mask)

{
  uint uVar1;
  
  uVar1 = __control87(_NewValue,_Mask & 0xfff7ffff);
  return uVar1;
}

/* ============================================================================
 * __abstract_cw @ 0x1002d9d0 (file functions/0x1002d9d0.c)
 * ============================================================================ */
/* Library Function - Single Match
    __abstract_cw
   
   Library: Visual Studio 1998 Release */

uint __cdecl __abstract_cw(ushort param_1)

{
  uint uVar1;
  ushort uVar2;
  
  uVar1 = 0;
  if ((param_1 & 1) != 0) {
    uVar1 = 0x10;
  }
  if ((param_1 & 4) != 0) {
    uVar1 = uVar1 | 8;
  }
  if ((param_1 & 8) != 0) {
    uVar1 = uVar1 | 4;
  }
  if ((param_1 & 0x10) != 0) {
    uVar1 = uVar1 | 2;
  }
  if ((param_1 & 0x20) != 0) {
    uVar1 = uVar1 | 1;
  }
  if ((param_1 & 2) != 0) {
    uVar1 = uVar1 | 0x80000;
  }
  uVar2 = param_1 & 0xc00;
  if (uVar2 == 0x400) {
    uVar1 = uVar1 | 0x100;
  }
  else if (uVar2 == 0x800) {
    uVar1 = uVar1 | 0x200;
  }
  else if (uVar2 == 0xc00) {
    uVar1 = uVar1 | 0x300;
  }
  if ((param_1 & 0x300) == 0) {
    uVar1 = uVar1 | 0x20000;
  }
  else if ((param_1 & 0x300) == 0x200) {
    uVar1 = uVar1 | 0x10000;
  }
  if ((param_1 & 0x1000) != 0) {
    uVar1 = uVar1 | 0x40000;
  }
  return uVar1;
}

/* ============================================================================
 * __hw_cw @ 0x1002da80 (file functions/0x1002da80.c)
 * ============================================================================ */
/* Library Function - Single Match
    __hw_cw
   
   Library: Visual Studio 1998 Release */

void __hw_cw(void)

{
  return;
}

/* ============================================================================
 * _tolower @ 0x1002db20 (file functions/0x1002db20.c)
 * ============================================================================ */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _tolower
   
   Library: Visual Studio 1998 Release */

int __cdecl _tolower(int _C)

{
  bool bVar1;
  
  if (DAT_1003ac58 == 0) {
    if ((0x40 < _C) && (_C < 0x5b)) {
      return _C + 0x20;
    }
  }
  else {
    bVar1 = DAT_10042da0 == 0;
    if (bVar1) {
      _DAT_10042da4 = _DAT_10042da4 + 1;
    }
    else {
      __lock(0x13);
    }
    _C = __tolower_lk(_C);
    if (!bVar1) {
      FUN_1002bb80(0x13);
      return _C;
    }
    _DAT_10042da4 = _DAT_10042da4 + -1;
  }
  return _C;
}

/* ============================================================================
 * __tolower_lk @ 0x1002db90 (file functions/0x1002db90.c)
 * ============================================================================ */
/* Library Function - Single Match
    __tolower_lk
   
   Library: Visual Studio 1998 Release */

uint __cdecl __tolower_lk(uint param_1)

{
  uint uVar1;
  LPCSTR _LpSrcStr;
  int iVar2;
  int unaff_EBX;
  uint in_stack_fffffff8;
  byte local_4;
  byte local_3;
  undefined1 local_2 [2];
  
  if (DAT_1003ac58 == (_locale_t)0x0) {
    if ((0x40 < (int)param_1) && ((int)param_1 < 0x5b)) {
      param_1 = param_1 + 0x20;
    }
    return param_1;
  }
  if ((int)param_1 < 0x100) {
    if (DAT_1003ae84 < 2) {
      uVar1 = *(ushort *)(PTR_DAT_1003ac78 + param_1 * 2) & 1;
    }
    else {
      uVar1 = __isctype(param_1,1);
    }
    if (uVar1 == 0) {
      return param_1;
    }
  }
  local_4 = (byte)(param_1 >> 8);
  if ((PTR_DAT_1003ac78[(uint)local_4 * 2 + 1] & 0x80) == 0) {
    _LpSrcStr = (LPCSTR)0x1;
    local_3 = 0;
    local_4 = (byte)param_1;
  }
  else {
    _LpSrcStr = (LPCSTR)0x2;
    local_2[0] = 0;
    local_3 = (byte)param_1;
  }
  iVar2 = ___crtLCMapStringA(DAT_1003ac58,(LPCWSTR)0x100,(DWORD)&local_4,_LpSrcStr,
                             (int)(local_2 + -6),(LPSTR)0x3,0,unaff_EBX,in_stack_fffffff8);
  if (iVar2 == 0) {
    return param_1;
  }
  if (iVar2 == 1) {
    return in_stack_fffffff8 & 0xff;
  }
  return in_stack_fffffff8 & 0xffff;
}

/* ============================================================================
 * __ZeroTail @ 0x1002dc80 (file functions/0x1002dc80.c)
 * ============================================================================ */
/* Library Function - Single Match
    __ZeroTail
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __ZeroTail(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  bVar1 = (byte)(param_2 >> 0x1f);
  if ((*(uint *)(param_1 + iVar2 * 4) &
      ~(-1 << (0x1f - ((((byte)param_2 ^ bVar1) - bVar1 & 0x1f ^ bVar1) - bVar1) & 0x1f))) != 0) {
    return 0;
  }
  iVar2 = iVar2 + 1;
  if (iVar2 < 3) {
    piVar3 = (int *)(param_1 + iVar2 * 4);
    do {
      if (*piVar3 != 0) {
        return 0;
      }
      piVar3 = piVar3 + 1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < 3);
  }
  return 1;
}

/* ============================================================================
 * __IncMan @ 0x1002dcf0 (file functions/0x1002dcf0.c)
 * ============================================================================ */
/* Library Function - Single Match
    __IncMan
   
   Library: Visual Studio 1998 Release */

void __cdecl __IncMan(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  
  iVar2 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  bVar1 = (byte)(param_2 >> 0x1f);
  puVar4 = (uint *)(param_1 + iVar2 * 4);
  iVar3 = ___addl(*puVar4,1 << (0x1f - ((((byte)param_2 ^ bVar1) - bVar1 & 0x1f ^ bVar1) - bVar1) &
                               0x1f),puVar4);
  iVar2 = iVar2 + -1;
  if (-1 < iVar2) {
    puVar4 = (uint *)(param_1 + iVar2 * 4);
    do {
      if (iVar3 == 0) {
        return;
      }
      iVar3 = ___addl(*puVar4,1,puVar4);
      iVar2 = iVar2 + -1;
      puVar4 = puVar4 + -1;
    } while (-1 < iVar2);
  }
  return;
}

/* ============================================================================
 * __RoundMan @ 0x1002dd60 (file functions/0x1002dd60.c)
 * ============================================================================ */
/* Library Function - Single Match
    __RoundMan
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __RoundMan(int param_1,int param_2)

{
  uint *puVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_4;
  
  local_4 = 0;
  iVar3 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  bVar2 = (byte)(param_2 >> 0x1f);
  bVar2 = 0x1f - ((((byte)param_2 ^ bVar2) - bVar2 & 0x1f ^ bVar2) - bVar2);
  puVar1 = (uint *)(param_1 + iVar3 * 4);
  if ((*puVar1 & 1 << (bVar2 & 0x1f)) != 0) {
    iVar4 = __ZeroTail(param_1,param_2 + 1);
    if (iVar4 == 0) {
      local_4 = __IncMan(param_1,param_2 + -1);
    }
  }
  iVar3 = iVar3 + 1;
  *puVar1 = *puVar1 & -1 << (bVar2 & 0x1f);
  if (iVar3 < 3) {
    puVar5 = (undefined4 *)(param_1 + iVar3 * 4);
    for (iVar4 = 3 - iVar3; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
  }
  return local_4;
}

/* ============================================================================
 * __CopyMan @ 0x1002de10 (file functions/0x1002de10.c)
 * ============================================================================ */
/* Library Function - Single Match
    __CopyMan
   
   Library: Visual Studio 1998 Release */

void __cdecl __CopyMan(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = 3;
  do {
    uVar1 = *param_2;
    param_2 = param_2 + 1;
    *param_1 = uVar1;
    param_1 = param_1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

/* ============================================================================
 * __FillZeroMan @ 0x1002de30 (file functions/0x1002de30.c)
 * ============================================================================ */
/* Library Function - Single Match
    __FillZeroMan
   
   Library: Visual Studio 1998 Release */

void __cdecl __FillZeroMan(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}

/* ============================================================================
 * __IsZeroMan @ 0x1002de40 (file functions/0x1002de40.c)
 * ============================================================================ */
/* Library Function - Single Match
    __IsZeroMan
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __IsZeroMan(int *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*param_1 != 0) {
      return 0;
    }
    param_1 = param_1 + 1;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 3);
  return 1;
}

/* ============================================================================
 * __ShrMan @ 0x1002de60 (file functions/0x1002de60.c)
 * ============================================================================ */
/* Library Function - Single Match
    __ShrMan
   
   Library: Visual Studio 1998 Release */

void __cdecl __ShrMan(uint *param_1,int param_2)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  
  iVar3 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  bVar2 = (byte)(param_2 >> 0x1f);
  bVar2 = (((byte)param_2 ^ bVar2) - bVar2 & 0x1f ^ bVar2) - bVar2;
  iVar6 = 3;
  uVar4 = 0;
  puVar5 = param_1;
  do {
    uVar1 = *puVar5;
    uVar8 = uVar1 >> (bVar2 & 0x1f);
    *puVar5 = uVar8;
    uVar8 = uVar8 | uVar4;
    uVar4 = (uVar1 & ~(-1 << (bVar2 & 0x1f))) << (0x20 - bVar2 & 0x1f);
    iVar6 = iVar6 + -1;
    *puVar5 = uVar8;
    puVar5 = puVar5 + 1;
  } while (iVar6 != 0);
  iVar6 = 2;
  puVar7 = param_1 + 2;
  puVar5 = param_1 + (2 - iVar3);
  do {
    if (iVar6 < iVar3) {
      *puVar7 = 0;
    }
    else {
      *puVar7 = *puVar5;
    }
    puVar5 = puVar5 + -1;
    puVar7 = puVar7 + -1;
    iVar6 = iVar6 + -1;
  } while (-1 < iVar6);
  return;
}

/* ============================================================================
 * __ld12cvt @ 0x1002df10 (file functions/0x1002df10.c)
 * ============================================================================ */
/* Library Function - Single Match
    __ld12cvt
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __ld12cvt(ushort *param_1,uint *param_2,int *param_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint local_18;
  uint local_14;
  int local_10;
  undefined4 local_c [3];
  
  uVar1 = param_1[5];
  uVar4 = uVar1 & 0x7fff;
  iVar5 = uVar4 - 0x3fff;
  local_14 = *(uint *)(param_1 + 1);
  local_18 = *(uint *)(param_1 + 3);
  local_10 = (uint)*param_1 << 0x10;
  if (iVar5 == -0x3fff) {
    iVar5 = 0;
    iVar2 = __IsZeroMan((int *)&local_18);
    if (iVar2 == 0) {
      __FillZeroMan(&local_18);
      uVar3 = 2;
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    __CopyMan(local_c,&local_18);
    iVar2 = __RoundMan((int)&local_18,param_3[2]);
    if (iVar2 != 0) {
      iVar5 = uVar4 - 0x3ffe;
    }
    iVar2 = param_3[1];
    if (iVar5 < iVar2 - param_3[2]) {
      iVar5 = 0;
      __FillZeroMan(&local_18);
      uVar3 = 2;
    }
    else if (iVar2 < iVar5) {
      if (iVar5 < *param_3) {
        iVar5 = iVar5 + param_3[5];
        local_18 = local_18 & 0x7fffffff;
        __ShrMan(&local_18,param_3[3]);
        uVar3 = 0;
      }
      else {
        __FillZeroMan(&local_18);
        local_18 = local_18 | 0x80000000;
        __ShrMan(&local_18,param_3[3]);
        iVar5 = param_3[5] + *param_3;
        uVar3 = 1;
      }
    }
    else {
      __CopyMan(&local_18,local_c);
      __ShrMan(&local_18,iVar2 - iVar5);
      __RoundMan((int)&local_18,param_3[2]);
      iVar5 = 0;
      __ShrMan(&local_18,param_3[3] + 1);
      uVar3 = 2;
    }
  }
  local_18 = iVar5 << (0x1fU - (char)param_3[3] & 0x1f) | ((uVar1 & 0x8000) == 0) - 1 & 0x80000000 |
             local_18;
  if (param_3[4] == 0x40) {
    param_2[1] = local_18;
    *param_2 = local_14;
    return uVar3;
  }
  if (param_3[4] == 0x20) {
    *param_2 = local_18;
  }
  return uVar3;
}

/* ============================================================================
 * FID_conflict:__ld12tod @ 0x1002e0e0 (file functions/0x1002e0e0.c)
 * ============================================================================ */
/* Library Function - Multiple Matches With Different Base Names
    __ld12tod
    __ld12tof
   
   Library: Visual Studio 1998 Release */

INTRNCVT_STATUS __cdecl FID_conflict___ld12tod(_LDBL12 *_Ifp,_CRT_DOUBLE *_D)

{
  INTRNCVT_STATUS IVar1;
  
  IVar1 = __ld12cvt((ushort *)_Ifp,(uint *)_D,(int *)&DAT_1003b350);
  return IVar1;
}

/* ============================================================================
 * FID_conflict:__ld12tod @ 0x1002e100 (file functions/0x1002e100.c)
 * ============================================================================ */
/* Library Function - Multiple Matches With Different Base Names
    __ld12tod
    __ld12tof
   
   Library: Visual Studio 1998 Release */

INTRNCVT_STATUS __cdecl FID_conflict___ld12tod(_LDBL12 *_Ifp,_CRT_DOUBLE *_D)

{
  INTRNCVT_STATUS IVar1;
  
  IVar1 = __ld12cvt((ushort *)_Ifp,(uint *)_D,(int *)&DAT_1003b368);
  return IVar1;
}

/* ============================================================================
 * FID_conflict:__atodbl @ 0x1002e120 (file functions/0x1002e120.c)
 * ============================================================================ */
/* Library Function - Multiple Matches With Different Base Names
    __atodbl
    __atoflt
   
   Library: Visual Studio 1998 Release */

int __cdecl FID_conflict___atodbl(_CRT_FLOAT *_Result,char *_Str)

{
  INTRNCVT_STATUS IVar1;
  char *local_10;
  _LDBL12 local_c;
  
  ___strgtold12(&local_c,&local_10,_Str,0,0,0,0);
  IVar1 = FID_conflict___ld12tod(&local_c,(_CRT_DOUBLE *)_Result);
  return IVar1;
}

/* ============================================================================
 * FID_conflict:__atodbl @ 0x1002e160 (file functions/0x1002e160.c)
 * ============================================================================ */
/* Library Function - Multiple Matches With Different Base Names
    __atodbl
    __atoflt
   
   Library: Visual Studio 1998 Release */

int __cdecl FID_conflict___atodbl(_CRT_FLOAT *_Result,char *_Str)

{
  INTRNCVT_STATUS IVar1;
  char *local_10;
  _LDBL12 local_c;
  
  ___strgtold12(&local_c,&local_10,_Str,0,0,0,0);
  IVar1 = FID_conflict___ld12tod(&local_c,(_CRT_DOUBLE *)_Result);
  return IVar1;
}

/* ============================================================================
 * __fptostr @ 0x1002e1a0 (file functions/0x1002e1a0.c)
 * ============================================================================ */
/* Library Function - Single Match
    __fptostr
   
   Library: Visual Studio 1998 Release */

errno_t __cdecl __fptostr(char *_Buf,size_t _SizeInBytes,int _Digits,STRFLT _PtFlt)

{
  char cVar1;
  size_t sVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  
  pcVar7 = _Buf + 1;
  pcVar5 = *(char **)(_Digits + 0xc);
  *_Buf = '0';
  sVar2 = _SizeInBytes;
  pcVar6 = pcVar7;
  if (0 < (int)_SizeInBytes) {
    do {
      cVar1 = *pcVar5;
      if (cVar1 == '\0') {
        *pcVar6 = '0';
      }
      else {
        pcVar5 = pcVar5 + 1;
        *pcVar6 = cVar1;
      }
      pcVar6 = pcVar6 + 1;
      _SizeInBytes = _SizeInBytes - 1;
      sVar2 = 0;
    } while (_SizeInBytes != 0);
  }
  *pcVar6 = '\0';
  if ((-1 < (int)sVar2) && ('4' < *pcVar5)) {
    pcVar6 = pcVar6 + -1;
    cVar1 = *pcVar6;
    while (cVar1 == '9') {
      *pcVar6 = '0';
      pcVar6 = pcVar6 + -1;
      cVar1 = *pcVar6;
    }
    *pcVar6 = *pcVar6 + '\x01';
  }
  if (*_Buf == '1') {
    *(int *)(_Digits + 4) = *(int *)(_Digits + 4) + 1;
    return sVar2;
  }
  uVar3 = 0xffffffff;
  do {
    pcVar5 = pcVar7;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar5 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar5;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar7 = pcVar5 + -uVar3;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)_Buf = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    _Buf = _Buf + 4;
  }
  for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *_Buf = *pcVar7;
    pcVar7 = pcVar7 + 1;
    _Buf = _Buf + 1;
  }
  return uVar3;
}

/* ============================================================================
 * __fltout2 @ 0x1002e230 (file functions/0x1002e230.c)
 * ============================================================================ */
/* Library Function - Single Match
    __fltout2
   
   Library: Visual Studio 1998 Release */

STRFLT __cdecl __fltout2(_CRT_DOUBLE _Dbl,STRFLT _Flt,char *_ResultStr,size_t _SizeInBytes)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  uint local_28;
  uint local_24;
  ushort local_20;
  short local_1c;
  char local_1a;
  char local_18 [24];
  
  ___dtold(&local_28,(uint *)&_Dbl);
  iVar2 = _I10_OUTPUT(local_28,local_24,local_20,0x11,0,&local_1c);
  _Flt->flag = iVar2;
  _Flt->sign = (int)local_1a;
  _Flt->decpt = (int)local_1c;
  uVar3 = 0xffffffff;
  pcVar5 = local_18;
  do {
    pcVar6 = pcVar5;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar5 = pcVar6 + -uVar3;
  pcVar6 = _ResultStr;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar6 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  }
  _Flt->mantissa = _ResultStr;
  return _Flt;
}

/* ============================================================================
 * ___dtold @ 0x1002e2c0 (file functions/0x1002e2c0.c)
 * ============================================================================ */
/* Library Function - Single Match
    ___dtold
   
   Library: Visual Studio 1998 Release */

void __cdecl ___dtold(uint *param_1,uint *param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  
  uVar1 = *(ushort *)((int)param_2 + 6);
  uVar5 = (uVar1 & 0x7ff0) >> 4;
  uVar4 = 0x80000000;
  uVar2 = param_2[1];
  uVar3 = *param_2;
  if (uVar5 == 0) {
    if (((uVar2 & 0xfffff) == 0) && (uVar3 == 0)) {
      *(undefined2 *)(param_1 + 2) = 0;
      param_1[1] = 0;
      *param_1 = 0;
      return;
    }
    uVar5 = 0x3c01;
    uVar4 = 0;
  }
  else if (uVar5 == 0x7ff) {
    uVar5 = 0x7fff;
  }
  else {
    uVar5 = uVar5 + 0x3c00;
  }
  *param_1 = uVar3 << 0xb;
  param_1[1] = (uVar2 & 0xfffff) << 0xb | uVar3 >> 0x15 | uVar4;
  while (uVar4 == 0) {
    uVar5 = uVar5 - 1;
    uVar2 = *param_1;
    uVar3 = param_1[1];
    *param_1 = uVar2 * 2;
    param_1[1] = uVar2 >> 0x1f | uVar3 * 2;
    uVar4 = uVar3 * 2 & 0x80000000;
  }
  *(ushort *)(param_1 + 2) = uVar5 | uVar1 & 0x8000;
  return;
}

/* ============================================================================
 * _calloc @ 0x1002e380 (file functions/0x1002e380.c)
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
      if (DAT_1003c9fc < dwBytes) {
LAB_1002e3f2:
        if (puVar3 != (undefined4 *)0x0) {
          return puVar3;
        }
      }
      else {
        __lock(9);
        puVar3 = (undefined4 *)___sbh_alloc_block(dwBytes >> 4);
        FUN_1002bb80(9);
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
          goto LAB_1002e3f2;
        }
      }
      puVar3 = HeapAlloc(DAT_10042d94,8,dwBytes);
    }
    if ((puVar3 != (undefined4 *)0x0) || (DAT_1003ca20 == 0)) {
      return puVar3;
    }
    iVar1 = __callnewh(dwBytes);
    if (iVar1 == 0) {
      return (void *)0x0;
    }
  } while( true );
}

/* ============================================================================
 * _free @ 0x1002e430 (file functions/0x1002e430.c)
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
      FUN_1002bb80(9);
      return;
    }
    FUN_1002bb80(9);
    HeapFree(DAT_10042d94,0,_Memory);
  }
  return;
}

/* ============================================================================
 * __trandisp1 @ 0x1002e4a0 (file functions/0x1002e4a0.c)
 * ============================================================================ */
/* Library Function - Single Match
    __trandisp1
   
   Library: Visual Studio */

void __fastcall __trandisp1(undefined4 param_1,int param_2)

{
  float10 fVar1;
  byte bVar2;
  undefined2 uVar3;
  int unaff_EBP;
  float10 in_ST0;
  
  if (*(char *)(param_2 + 0xe) == '\x05') {
    uVar3 = (undefined2)
            CONCAT31((uint3)((byte)((ushort)*(undefined2 *)(unaff_EBP + -0xa4) >> 8) & 0xfe | 2),
                     0x3f);
  }
  else {
    uVar3 = 0x133f;
  }
  *(undefined2 *)(unaff_EBP + -0xa2) = uVar3;
  fVar1 = (float10)0;
  *(int *)(unaff_EBP + -0x94) = param_2;
  *(ushort *)(unaff_EBP + -0xa0) =
       (ushort)NAN(in_ST0) << 8 | (ushort)(in_ST0 < fVar1) << 9 | (ushort)(in_ST0 != fVar1) << 10 |
       (ushort)(in_ST0 == fVar1) << 0xe;
  *(undefined1 *)(unaff_EBP + -0x90) = 0;
  bVar2 = (char)(*(char *)(unaff_EBP + -0x9f) << 1) >> 1;
                    /* WARNING: Could not recover jumptable at 0x1002e505. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_2 + (char)(&DAT_1003b42c)[(byte)((bVar2 & 7) << 1 | (char)bVar2 < '\0')] + 0x10
              ))();
  return;
}

/* ============================================================================
 * __trandisp2 @ 0x1002e507 (file functions/0x1002e507.c)
 * ============================================================================ */
/* Library Function - Single Match
    __trandisp2
   
   Libraries: Visual Studio 1998, Visual Studio 2003, Visual Studio 2005, Visual Studio 2008 */

void __fastcall __trandisp2(undefined4 param_1,int param_2)

{
  float10 fVar1;
  char cVar2;
  byte bVar3;
  undefined2 uVar4;
  int unaff_EBP;
  float10 in_ST0;
  float10 in_ST1;
  
  if (*(char *)(param_2 + 0xe) == '\x05') {
    uVar4 = (undefined2)
            CONCAT31((uint3)((byte)((ushort)*(undefined2 *)(unaff_EBP + -0xa4) >> 8) & 0xfe | 2),
                     0x3f);
  }
  else {
    uVar4 = 0x133f;
  }
  *(undefined2 *)(unaff_EBP + -0xa2) = uVar4;
  fVar1 = (float10)0;
  *(int *)(unaff_EBP + -0x94) = param_2;
  *(ushort *)(unaff_EBP + -0xa0) =
       (ushort)NAN(in_ST0) << 8 | (ushort)(in_ST0 < fVar1) << 9 | (ushort)(in_ST0 != fVar1) << 10 |
       (ushort)(in_ST0 == fVar1) << 0xe;
  *(undefined1 *)(unaff_EBP + -0x90) = 0;
  fVar1 = (float10)0;
  *(ushort *)(unaff_EBP + -0xa0) =
       (ushort)NAN(in_ST1) << 8 | (ushort)(in_ST1 < fVar1) << 9 | (ushort)(in_ST1 != fVar1) << 10 |
       (ushort)(in_ST1 == fVar1) << 0xe;
  bVar3 = (char)(*(char *)(unaff_EBP + -0x9f) << 1) >> 1;
  cVar2 = (char)(*(char *)(unaff_EBP + -0x9f) << 1) >> 1;
                    /* WARNING: Could not recover jumptable at 0x1002e591. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_2 + (char)((&DAT_1003b42c)[(byte)(cVar2 << 1 | cVar2 < '\0') & 0xf] |
                               (&DAT_1003b42c)[(byte)((bVar3 & 7) << 1 | (char)bVar3 < '\0')] << 2)
              + 0x10))();
  return;
}

/* ============================================================================
 * FUN_1002e646 @ 0x1002e646 (file functions/0x1002e646.c)
 * ============================================================================ */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [10] FUN_1002e646(void)

{
  int unaff_EBP;
  undefined1 auVar1 [10];
  
  auVar1 = _DAT_1003b410;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return auVar1;
}

/* ============================================================================
 * FUN_1002e663 @ 0x1002e663 (file functions/0x1002e663.c)
 * ============================================================================ */
void FUN_1002e663(void)

{
  return;
}

/* ============================================================================
 * __87except @ 0x1002e670 (file functions/0x1002e670.c)
 * ============================================================================ */
/* Library Function - Single Match
    __87except
   
   Library: Visual Studio 1998 Release */

void __cdecl __87except(int param_1,int *param_2,ushort *param_3)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  uint uVar3;
  uint local_5c;
  uint local_58 [10];
  int local_30;
  int local_2c;
  uint local_20;
  
  local_5c = (uint)*param_3;
  switch(*param_2) {
  case 1:
  case 5:
    uVar3 = 8;
    break;
  case 2:
    uVar3 = 4;
    break;
  case 3:
    uVar3 = 0x11;
    break;
  case 4:
    uVar3 = 0x12;
    break;
  case 7:
    *param_2 = 1;
  default:
    uVar3 = 0;
    break;
  case 8:
    uVar3 = 0x10;
  }
  if (uVar3 != 0) {
    bVar1 = __handle_exc(uVar3,(double *)(param_2 + 6),local_5c);
    if (CONCAT31(extraout_var,bVar1) == 0) {
      if (((param_1 == 0x10) || (param_1 == 0x16)) || (param_1 == 0x1d)) {
        local_2c = param_2[5];
        local_20 = local_20 & 0xffffffe3 | 3;
        local_30 = param_2[4];
      }
      else {
        local_20 = local_20 & 0xfffffffe;
      }
      __raise_exc(local_58,&local_5c,uVar3,param_1,(uint *)(param_2 + 2),(uint *)(param_2 + 6));
    }
  }
  __ctrlfp();
  iVar2 = 0;
  if ((*param_2 != 8) && (DAT_1003c1d8 == 0)) {
    iVar2 = FUN_10030ea0();
  }
  if (iVar2 == 0) {
    __set_errno(*param_2);
  }
  return;
}

/* ============================================================================
 * __get_lc_time @ 0x1002f8a0 (file functions/0x1002f8a0.c)
 * ============================================================================ */
/* Library Function - Single Match
    __get_lc_time
   
   Library: Visual Studio 1998 Release */

uint __cdecl __get_lc_time(LCTYPE param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  void *unaff_EBP;
  
  uVar43 = (uint)DAT_1003b5e0;
  uVar40 = (uint)DAT_1003b5de;
  if (param_1 == 0) {
    return 0xffffffff;
  }
  uVar1 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x31,param_1 + 4,unaff_EBP);
  uVar2 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x32,param_1 + 8,unaff_EBP);
  uVar3 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x33,param_1 + 0xc,unaff_EBP);
  uVar4 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x34,param_1 + 0x10,unaff_EBP);
  uVar5 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x35,param_1 + 0x14,unaff_EBP);
  uVar6 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x36,param_1 + 0x18,unaff_EBP);
  uVar7 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x37,param_1,unaff_EBP);
  uVar8 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x2a,param_1 + 0x20,unaff_EBP);
  uVar9 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x2b,param_1 + 0x24,unaff_EBP);
  uVar10 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x2c,param_1 + 0x28,unaff_EBP);
  uVar11 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x2d,param_1 + 0x2c,unaff_EBP);
  uVar12 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x2e,param_1 + 0x30,unaff_EBP);
  uVar13 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x2f,param_1 + 0x34,unaff_EBP);
  uVar14 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x30,param_1 + 0x1c,unaff_EBP);
  uVar15 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x44,param_1 + 0x38,unaff_EBP);
  uVar16 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x45,param_1 + 0x3c,unaff_EBP);
  uVar17 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x46,param_1 + 0x40,unaff_EBP);
  uVar18 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x47,param_1 + 0x44,unaff_EBP);
  uVar19 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x48,param_1 + 0x48,unaff_EBP);
  uVar20 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x49,param_1 + 0x4c,unaff_EBP);
  uVar21 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x4a,param_1 + 0x50,unaff_EBP);
  uVar22 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x4b,param_1 + 0x54,unaff_EBP);
  uVar23 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x4c,param_1 + 0x58,unaff_EBP);
  uVar24 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x4d,param_1 + 0x5c,unaff_EBP);
  uVar25 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x4e,param_1 + 0x60,unaff_EBP);
  uVar26 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x4f,param_1 + 100,unaff_EBP);
  uVar27 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x38,param_1 + 0x68,unaff_EBP);
  uVar28 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x39,param_1 + 0x6c,unaff_EBP);
  uVar29 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x3a,param_1 + 0x70,unaff_EBP);
  uVar30 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x3b,param_1 + 0x74,unaff_EBP);
  uVar31 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x3c,param_1 + 0x78,unaff_EBP);
  uVar32 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x3d,param_1 + 0x7c,unaff_EBP);
  uVar33 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x3e,param_1 + 0x80,unaff_EBP);
  uVar34 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x3f,param_1 + 0x84,unaff_EBP);
  uVar35 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x40,param_1 + 0x88,unaff_EBP);
  uVar36 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x41,param_1 + 0x8c,unaff_EBP);
  uVar37 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x42,param_1 + 0x90,unaff_EBP);
  uVar38 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x43,param_1 + 0x94,unaff_EBP);
  uVar39 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x28,param_1 + 0x98,unaff_EBP);
  uVar40 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x29,param_1 + 0x9c,unaff_EBP);
  uVar41 = ___getlocaleinfo((_locale_t)0x1,uVar43,(LPCWSTR)0x1f,param_1 + 0xa0,unaff_EBP);
  uVar42 = ___getlocaleinfo((_locale_t)0x1,uVar43,(LPCWSTR)0x20,param_1 + 0xa4,unaff_EBP);
  uVar43 = storeTimeFmt(uVar43,param_1);
  return uVar1 | uVar2 | uVar3 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8 | uVar9 | uVar10 | uVar11 |
         uVar12 | uVar13 | uVar14 | uVar15 | uVar16 | uVar17 | uVar18 | uVar19 | uVar20 | uVar21 |
         uVar22 | uVar23 | uVar24 | uVar25 | uVar26 | uVar27 | uVar28 | uVar29 | uVar30 | uVar31 |
         uVar32 | uVar33 | uVar34 | uVar35 | uVar36 | uVar37 | uVar38 | uVar39 | uVar40 | uVar41 |
         uVar42 | uVar43;
}

/* ============================================================================
 * FUN_1002fc20 @ 0x1002fc20 (file functions/0x1002fc20.c)
 * ============================================================================ */
void __cdecl FUN_1002fc20(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    _free((void *)param_1[1]);
    _free((void *)param_1[2]);
    _free((void *)param_1[3]);
    _free((void *)param_1[4]);
    _free((void *)param_1[5]);
    _free((void *)param_1[6]);
    _free((void *)*param_1);
    _free((void *)param_1[8]);
    _free((void *)param_1[9]);
    _free((void *)param_1[10]);
    _free((void *)param_1[0xb]);
    _free((void *)param_1[0xc]);
    _free((void *)param_1[0xd]);
    _free((void *)param_1[7]);
    _free((void *)param_1[0xe]);
    _free((void *)param_1[0xf]);
    _free((void *)param_1[0x10]);
    _free((void *)param_1[0x11]);
    _free((void *)param_1[0x12]);
    _free((void *)param_1[0x13]);
    _free((void *)param_1[0x14]);
    _free((void *)param_1[0x15]);
    _free((void *)param_1[0x16]);
    _free((void *)param_1[0x17]);
    _free((void *)param_1[0x18]);
    _free((void *)param_1[0x19]);
    _free((void *)param_1[0x1a]);
    _free((void *)param_1[0x1b]);
    _free((void *)param_1[0x1c]);
    _free((void *)param_1[0x1d]);
    _free((void *)param_1[0x1e]);
    _free((void *)param_1[0x1f]);
    _free((void *)param_1[0x20]);
    _free((void *)param_1[0x21]);
    _free((void *)param_1[0x22]);
    _free((void *)param_1[0x23]);
    _free((void *)param_1[0x24]);
    _free((void *)param_1[0x25]);
    _free((void *)param_1[0x26]);
    _free((void *)param_1[0x27]);
    _free((void *)param_1[0x28]);
    _free((void *)param_1[0x29]);
    _free((void *)param_1[0x2a]);
  }
  return;
}

/* ============================================================================
 * storeTimeFmt @ 0x1002fe60 (file functions/0x1002fe60.c)
 * ============================================================================ */
/* Library Function - Single Match
    _storeTimeFmt
   
   Library: Visual Studio 1998 Release */

uint __cdecl storeTimeFmt(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  char *pcVar6;
  char *pcVar7;
  void *unaff_EDI;
  char *local_c;
  int local_8;
  int local_4;
  
  local_4 = 0;
  local_8 = 0;
  uVar2 = ___getlocaleinfo((_locale_t)0x0,param_1,(LPCWSTR)0x23,(LCTYPE)&local_4,unaff_EDI);
  uVar3 = ___getlocaleinfo((_locale_t)0x0,param_1,(LPCWSTR)0x25,(LCTYPE)&local_8,unaff_EDI);
  uVar4 = ___getlocaleinfo((_locale_t)0x1,param_1,(LPCWSTR)0x1e,(LCTYPE)&local_c,unaff_EDI);
  uVar4 = uVar2 | uVar3 | uVar4;
  if (uVar4 != 0) {
    return uVar4;
  }
  puVar5 = _malloc(0xd);
  *(undefined1 **)(param_2 + 0xa8) = puVar5;
  if (local_4 == 0) {
    *puVar5 = 0x68;
    pcVar7 = puVar5 + 1;
    if (local_8 == 0) goto LAB_1002fefb;
    *pcVar7 = 'h';
  }
  else {
    *puVar5 = 0x48;
    pcVar7 = puVar5 + 1;
    if (local_8 == 0) goto LAB_1002fefb;
    *pcVar7 = 'H';
  }
  pcVar7 = puVar5 + 2;
LAB_1002fefb:
  cVar1 = *local_c;
  pcVar6 = local_c;
  while (cVar1 != '\0') {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    *pcVar7 = cVar1;
    pcVar7 = pcVar7 + 1;
    cVar1 = *pcVar6;
  }
  *pcVar7 = 'm';
  pcVar6 = pcVar7 + 1;
  if (local_8 != 0) {
    *pcVar6 = 'm';
    pcVar6 = pcVar7 + 2;
  }
  cVar1 = *local_c;
  pcVar7 = local_c;
  while (cVar1 != '\0') {
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    *pcVar6 = cVar1;
    pcVar6 = pcVar6 + 1;
    cVar1 = *pcVar7;
  }
  *pcVar6 = 's';
  pcVar6[1] = 's';
  pcVar6[2] = '\0';
  _free(local_c);
  return 0;
}

/* ============================================================================
 * ___init_numeric @ 0x1002ff60 (file functions/0x1002ff60.c)
 * ============================================================================ */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___init_numeric
   
   Library: Visual Studio 1998 Release */

int __cdecl ___init_numeric(threadlocinfo *_LocInfo)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  void *unaff_EDI;
  uint _Lc_type;
  
  _Lc_type = (uint)DAT_1003b5da;
  if (DAT_1003ac60 != 0) {
    iVar1 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0xe,0x1003b5a4,unaff_EDI);
    iVar2 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0xf,0x1003b5a8,unaff_EDI);
    iVar3 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0x10,0x1003b5ac,unaff_EDI);
    fix_grouping(DAT_1003b5ac);
    if ((iVar1 != 0 || iVar2 != 0) || iVar3 != 0) {
      _free(DAT_1003b5a4);
      _free(DAT_1003b5a8);
      _free(DAT_1003b5ac);
      DAT_1003b5a4 = (void *)0x0;
      DAT_1003b5a8 = (void *)0x0;
      DAT_1003b5ac = (char *)0x0;
      return -1;
    }
    if (*(undefined **)PTR_PTR_1003cb18 != &DAT_1003cae0) {
      _free(*(undefined **)PTR_PTR_1003cb18);
      _free(*(void **)(PTR_PTR_1003cb18 + 4));
      _free(*(void **)(PTR_PTR_1003cb18 + 8));
    }
    *(void **)PTR_PTR_1003cb18 = DAT_1003b5a4;
    *(void **)(PTR_PTR_1003cb18 + 4) = DAT_1003b5a8;
    *(char **)(PTR_PTR_1003cb18 + 8) = DAT_1003b5ac;
    _DAT_1003ae8c = 1;
    DAT_1003ae88 = **(undefined1 **)PTR_PTR_1003cb18;
    return 0;
  }
  _free(DAT_1003b5a4);
  _free(DAT_1003b5a8);
  _free(DAT_1003b5ac);
  DAT_1003b5a4 = (void *)0x0;
  DAT_1003b5a8 = (void *)0x0;
  DAT_1003b5ac = (char *)0x0;
  pvVar4 = _malloc(2);
  *(void **)PTR_PTR_1003cb18 = pvVar4;
  if (*(undefined2 **)PTR_PTR_1003cb18 == (undefined2 *)0x0) {
    return -1;
  }
  **(undefined2 **)PTR_PTR_1003cb18 = 0x2e;
  pvVar4 = _malloc(2);
  *(void **)(PTR_PTR_1003cb18 + 4) = pvVar4;
  if (*(undefined1 **)(PTR_PTR_1003cb18 + 4) == (undefined1 *)0x0) {
    return -1;
  }
  **(undefined1 **)(PTR_PTR_1003cb18 + 4) = 0;
  pvVar4 = _malloc(2);
  *(void **)(PTR_PTR_1003cb18 + 8) = pvVar4;
  if (*(undefined1 **)(PTR_PTR_1003cb18 + 8) == (undefined1 *)0x0) {
    return -1;
  }
  **(undefined1 **)(PTR_PTR_1003cb18 + 8) = 0;
  _DAT_1003ae8c = 1;
  DAT_1003ae88 = **(undefined1 **)PTR_PTR_1003cb18;
  return 0;
}

/* ============================================================================
 * fix_grouping @ 0x10030180 (file functions/0x10030180.c)
 * ============================================================================ */
/* Library Function - Single Match
    _fix_grouping
   
   Library: Visual Studio 1998 Release */

void __cdecl fix_grouping(char *param_1)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  
  cVar2 = *param_1;
  do {
    if (cVar2 == '\0') {
      return;
    }
    while( true ) {
      while ((cVar2 = *param_1, '/' < cVar2 && (cVar2 < ':'))) {
        *param_1 = cVar2 + -0x30;
        param_1 = param_1 + 1;
        if (*param_1 == '\0') {
          return;
        }
      }
      if (cVar2 != ';') break;
      pcVar3 = param_1;
      do {
        pcVar1 = pcVar3 + 1;
        *pcVar3 = *pcVar1;
        pcVar3 = pcVar1;
      } while (*pcVar1 != '\0');
      if (*param_1 == '\0') {
        return;
      }
    }
    param_1 = param_1 + 1;
    cVar2 = *param_1;
  } while( true );
}

/* ============================================================================
 * FUN_100302c0 @ 0x100302c0 (file functions/0x100302c0.c)
 * ============================================================================ */
uint __cdecl FUN_100302c0(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  void *unaff_EBP;
  
  uVar15 = (uint)DAT_1003b5d4;
  if (param_1 == 0) {
    return 0xffffffff;
  }
  uVar1 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000015,param_1 + 0xc,unaff_EBP);
  uVar2 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000014,param_1 + 0x10,unaff_EBP);
  uVar3 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000016,param_1 + 0x14,unaff_EBP);
  uVar4 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000017,param_1 + 0x18,unaff_EBP);
  uVar5 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000018,param_1 + 0x1cU,unaff_EBP);
  FUN_10030410(*(char **)(param_1 + 0x1cU));
  uVar6 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000050,param_1 + 0x20,unaff_EBP);
  uVar7 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000051,param_1 + 0x24,unaff_EBP);
  uVar8 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_0000001a,param_1 + 0x28,unaff_EBP);
  uVar9 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_00000019,param_1 + 0x29,unaff_EBP);
  uVar10 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_00000054,param_1 + 0x2a,unaff_EBP);
  uVar11 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_00000055,param_1 + 0x2b,unaff_EBP);
  uVar12 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_00000056,param_1 + 0x2c,unaff_EBP);
  uVar13 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_00000057,param_1 + 0x2d,unaff_EBP);
  uVar14 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_00000052,param_1 + 0x2e,unaff_EBP);
  uVar15 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_00000053,param_1 + 0x2f,unaff_EBP);
  return uVar1 | uVar2 | uVar3 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8 | uVar9 | uVar10 | uVar11 |
         uVar12 | uVar13 | uVar14 | uVar15;
}

/* ============================================================================
 * FUN_10030410 @ 0x10030410 (file functions/0x10030410.c)
 * ============================================================================ */
void __cdecl FUN_10030410(char *param_1)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  
  cVar2 = *param_1;
  do {
    if (cVar2 == '\0') {
      return;
    }
    while( true ) {
      while ((cVar2 = *param_1, '/' < cVar2 && (cVar2 < ':'))) {
        *param_1 = cVar2 + -0x30;
        param_1 = param_1 + 1;
        if (*param_1 == '\0') {
          return;
        }
      }
      if (cVar2 != ';') break;
      pcVar3 = param_1;
      do {
        pcVar1 = pcVar3 + 1;
        *pcVar3 = *pcVar1;
        pcVar3 = pcVar1;
      } while (*pcVar1 != '\0');
      if (*param_1 == '\0') {
        return;
      }
    }
    param_1 = param_1 + 1;
    cVar2 = *param_1;
  } while( true );
}

/* ============================================================================
 * FUN_10030460 @ 0x10030460 (file functions/0x10030460.c)
 * ============================================================================ */
void __cdecl FUN_10030460(int param_1)

{
  if ((param_1 != 0) && (*(undefined **)(param_1 + 0xc) != &DAT_1003cae4)) {
    _free(*(undefined **)(param_1 + 0xc));
    _free(*(void **)(param_1 + 0x10));
    _free(*(void **)(param_1 + 0x14));
    _free(*(void **)(param_1 + 0x18));
    _free(*(void **)(param_1 + 0x1c));
    _free(*(void **)(param_1 + 0x20));
    _free(*(void **)(param_1 + 0x24));
  }
  return;
}

/* ============================================================================
 * ___init_ctype @ 0x100304d0 (file functions/0x100304d0.c)
 * ============================================================================ */
/* Library Function - Single Match
    ___init_ctype
   
   Library: Visual Studio 1998 Release */

int __cdecl ___init_ctype(threadlocinfo *_LocInfo)

{
  byte bVar1;
  int iVar2;
  undefined2 *_Memory;
  undefined2 *_Memory_00;
  BOOL BVar3;
  uint uVar4;
  undefined1 *puVar5;
  LPCWSTR pWVar6;
  undefined2 *puVar7;
  BYTE *pBVar8;
  void *unaff_EBP;
  undefined1 *_Memory_01;
  LPCWSTR local_18;
  _cpinfo local_14;
  
  _Memory_01 = (undefined1 *)0x0;
  local_18 = (LPCWSTR)0x0;
  if (DAT_1003ac58 == 0) {
    PTR_DAT_1003ac78 = &DAT_1003ac82;
    PTR_DAT_1003ac7c = &DAT_1003ac82;
    _free(DAT_1003b5b4);
    _free(DAT_1003b5b8);
    DAT_1003b5b4 = (undefined2 *)0x0;
    DAT_1003b5b8 = (undefined2 *)0x0;
    return 0;
  }
  if ((DAT_1003ac68 == 0) &&
     (iVar2 = ___getlocaleinfo((_locale_t)0x0,(uint)DAT_1003b5cc,(LPCWSTR)0xb,0x1003ac68,unaff_EBP),
     iVar2 != 0)) {
    _Memory_00 = (undefined2 *)local_14.MaxCharSize;
    _Memory = (undefined2 *)local_14.MaxCharSize;
  }
  else {
    _Memory = _malloc(0x202);
    _Memory_00 = _malloc(0x202);
    _Memory_01 = _malloc(0x101);
    local_18 = _malloc(0x202);
    if ((((_Memory != (undefined2 *)0x0) && (_Memory_00 != (undefined2 *)0x0)) &&
        (_Memory_01 != (undefined1 *)0x0)) && (local_18 != (LPCWSTR)0x0)) {
      iVar2 = 0;
      puVar5 = _Memory_01;
      do {
        *puVar5 = (char)iVar2;
        puVar5 = puVar5 + 1;
        iVar2 = iVar2 + 1;
      } while (iVar2 < 0x100);
      BVar3 = GetCPInfo(DAT_1003ac68,&local_14);
      if ((BVar3 != 0) && (local_14.MaxCharSize < (undefined2 *)0x3)) {
        DAT_1003ae84 = local_14.MaxCharSize & 0xffff;
        if (1 < DAT_1003ae84) {
          pBVar8 = local_14.LeadByte;
          bVar1 = local_14.LeadByte[0];
          while ((bVar1 != 0 && (pBVar8[1] != 0))) {
            uVar4 = (uint)*pBVar8;
            if (uVar4 <= pBVar8[1]) {
              do {
                _Memory_01[uVar4] = 0;
                uVar4 = uVar4 + 1;
              } while ((int)uVar4 <= (int)(uint)pBVar8[1]);
            }
            pBVar8 = pBVar8 + 2;
            bVar1 = *pBVar8;
          }
        }
        BVar3 = ___crtGetStringTypeA
                          ((_locale_t)0x1,(DWORD)_Memory_01,(LPCSTR)0x100,(int)(_Memory + 1),
                           (LPWORD)0x0,0,(BOOL)unaff_EBP);
        if (BVar3 != 0) {
          *_Memory = 0;
          iVar2 = 0;
          pWVar6 = local_18;
          do {
            *pWVar6 = (WCHAR)iVar2;
            pWVar6 = pWVar6 + 1;
            iVar2 = iVar2 + 1;
          } while (iVar2 < 0x100);
          BVar3 = ___crtGetStringTypeW(1,local_18,0x100,_Memory_00 + 1,0,0);
          if (BVar3 != 0) {
            *_Memory_00 = 0;
            if (1 < (int)DAT_1003ae84) {
              pBVar8 = local_14.LeadByte;
              while ((local_14.LeadByte[0] != 0 && (pBVar8[1] != 0))) {
                uVar4 = (uint)*pBVar8;
                if (uVar4 <= pBVar8[1]) {
                  puVar7 = _Memory + uVar4 + 1;
                  do {
                    *puVar7 = 0x8000;
                    puVar7 = puVar7 + 1;
                    uVar4 = uVar4 + 1;
                  } while ((int)uVar4 <= (int)(uint)pBVar8[1]);
                }
                pBVar8 = pBVar8 + 2;
                local_14.LeadByte[0] = *pBVar8;
              }
            }
            PTR_DAT_1003ac78 = (undefined *)(_Memory + 1);
            PTR_DAT_1003ac7c = (undefined *)(_Memory_00 + 1);
            if (DAT_1003b5b4 != (void *)0x0) {
              _free(DAT_1003b5b4);
            }
            DAT_1003b5b4 = _Memory;
            if (DAT_1003b5b8 != (void *)0x0) {
              _free(DAT_1003b5b8);
            }
            DAT_1003b5b8 = _Memory_00;
            _free(_Memory_01);
            _free(local_18);
            return 0;
          }
        }
      }
    }
  }
  _free(_Memory);
  _free(_Memory_00);
  _free(_Memory_01);
  _free(local_18);
  return 1;
}

/* ============================================================================
 * _strncpy @ 0x10030790 (file functions/0x10030790.c)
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
        goto joined_r0x100307ce;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_1003080b;
        goto LAB_10030879;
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
joined_r0x10030875:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_10030879:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_1003080b;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x10030875;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x10030875;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x10030875;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x100307ce:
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
LAB_1003080b:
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
 * _strcspn @ 0x10030890 (file functions/0x10030890.c)
 * ============================================================================ */
/* Library Function - Single Match
    _strcspn
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

size_t __cdecl _strcspn(char *_Str,char *_Control)

{
  byte bVar1;
  size_t sVar2;
  byte abStack_28 [32];
  
  abStack_28[0x1c] = 0;
  abStack_28[0x1d] = 0;
  abStack_28[0x1e] = 0;
  abStack_28[0x1f] = 0;
  abStack_28[0x18] = 0;
  abStack_28[0x19] = 0;
  abStack_28[0x1a] = 0;
  abStack_28[0x1b] = 0;
  abStack_28[0x14] = 0;
  abStack_28[0x15] = 0;
  abStack_28[0x16] = 0;
  abStack_28[0x17] = 0;
  abStack_28[0x10] = 0;
  abStack_28[0x11] = 0;
  abStack_28[0x12] = 0;
  abStack_28[0x13] = 0;
  abStack_28[0xc] = 0;
  abStack_28[0xd] = 0;
  abStack_28[0xe] = 0;
  abStack_28[0xf] = 0;
  abStack_28[8] = 0;
  abStack_28[9] = 0;
  abStack_28[10] = 0;
  abStack_28[0xb] = 0;
  abStack_28[4] = 0;
  abStack_28[5] = 0;
  abStack_28[6] = 0;
  abStack_28[7] = 0;
  abStack_28[0] = 0;
  abStack_28[1] = 0;
  abStack_28[2] = 0;
  abStack_28[3] = 0;
  while( true ) {
    bVar1 = *_Control;
    if (bVar1 == 0) break;
    _Control = _Control + 1;
    abStack_28[(int)(uint)bVar1 >> 3] = abStack_28[(int)(uint)bVar1 >> 3] | '\x01' << (bVar1 & 7);
  }
  sVar2 = 0xffffffff;
  do {
    sVar2 = sVar2 + 1;
    bVar1 = *_Str;
    if (bVar1 == 0) {
      return sVar2;
    }
    _Str = _Str + 1;
  } while ((abStack_28[(int)(uint)bVar1 >> 3] >> (bVar1 & 7) & 1) == 0);
  return sVar2;
}

/* ============================================================================
 * _strncmp @ 0x100308d0 (file functions/0x100308d0.c)
 * ============================================================================ */
/* Library Function - Single Match
    _strncmp
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

int __cdecl _strncmp(char *_Str1,char *_Str2,size_t _MaxCount)

{
  char cVar1;
  char cVar2;
  size_t sVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  
  uVar5 = 0;
  if (_MaxCount != 0) {
    sVar3 = _MaxCount;
    pcVar6 = _Str1;
    do {
      if (sVar3 == 0) break;
      sVar3 = sVar3 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    iVar4 = _MaxCount - sVar3;
    do {
      pcVar6 = _Str2;
      pcVar7 = _Str1;
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      pcVar7 = _Str1 + 1;
      pcVar6 = _Str2 + 1;
      cVar2 = *_Str1;
      cVar1 = *_Str2;
      _Str2 = pcVar6;
      _Str1 = pcVar7;
    } while (cVar1 == cVar2);
    uVar5 = 0;
    if ((byte)pcVar6[-1] <= (byte)pcVar7[-1]) {
      if (pcVar6[-1] == pcVar7[-1]) {
        return 0;
      }
      uVar5 = 0xfffffffe;
    }
    uVar5 = ~uVar5;
  }
  return uVar5;
}

/* ============================================================================
 * _strpbrk @ 0x10030910 (file functions/0x10030910.c)
 * ============================================================================ */
/* Library Function - Single Match
    _strpbrk
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl _strpbrk(char *_Str,char *_Control)

{
  byte bVar1;
  byte *pbVar2;
  byte abStack_28 [32];
  
  abStack_28[0x1c] = 0;
  abStack_28[0x1d] = 0;
  abStack_28[0x1e] = 0;
  abStack_28[0x1f] = 0;
  abStack_28[0x18] = 0;
  abStack_28[0x19] = 0;
  abStack_28[0x1a] = 0;
  abStack_28[0x1b] = 0;
  abStack_28[0x14] = 0;
  abStack_28[0x15] = 0;
  abStack_28[0x16] = 0;
  abStack_28[0x17] = 0;
  abStack_28[0x10] = 0;
  abStack_28[0x11] = 0;
  abStack_28[0x12] = 0;
  abStack_28[0x13] = 0;
  abStack_28[0xc] = 0;
  abStack_28[0xd] = 0;
  abStack_28[0xe] = 0;
  abStack_28[0xf] = 0;
  abStack_28[8] = 0;
  abStack_28[9] = 0;
  abStack_28[10] = 0;
  abStack_28[0xb] = 0;
  abStack_28[4] = 0;
  abStack_28[5] = 0;
  abStack_28[6] = 0;
  abStack_28[7] = 0;
  abStack_28[0] = 0;
  abStack_28[1] = 0;
  abStack_28[2] = 0;
  abStack_28[3] = 0;
  while( true ) {
    bVar1 = *_Control;
    if (bVar1 == 0) break;
    _Control = _Control + 1;
    abStack_28[(int)(uint)bVar1 >> 3] = abStack_28[(int)(uint)bVar1 >> 3] | '\x01' << (bVar1 & 7);
  }
  do {
    pbVar2 = (byte *)_Str;
    bVar1 = *pbVar2;
    if (bVar1 == 0) {
      return (char *)0x0;
    }
    _Str = (char *)(pbVar2 + 1);
  } while ((abStack_28[(int)(uint)bVar1 >> 3] >> (bVar1 & 7) & 1) == 0);
  return (char *)pbVar2;
}

/* ============================================================================
 * _malloc @ 0x10030950 (file functions/0x10030950.c)
 * ============================================================================ */
/* Library Function - Single Match
    _malloc
   
   Library: Visual Studio 1998 Release */

void * __cdecl _malloc(size_t _Size)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(_Size,DAT_1003ca20);
  return pvVar1;
}

/* ============================================================================
 * __nh_malloc @ 0x10030970 (file functions/0x10030970.c)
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
 * __heap_alloc @ 0x100309c0 (file functions/0x100309c0.c)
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
  if (dwBytes <= DAT_1003c9fc) {
    __lock(9);
    puVar1 = ___sbh_alloc_block(_Size + 0xf >> 4);
    FUN_1002bb80(9);
    if (puVar1 != (undefined *)0x0) {
      return puVar1;
    }
  }
  pvVar2 = HeapAlloc(DAT_10042d94,0,dwBytes);
  return pvVar2;
}

/* ============================================================================
 * ___crtGetStringTypeW @ 0x10030b10 (file functions/0x10030b10.c)
 * ============================================================================ */
/* Library Function - Single Match
    ___crtGetStringTypeW
   
   Library: Visual Studio 1998 Release */

BOOL __cdecl
___crtGetStringTypeW
          (DWORD param_1,LPCWSTR param_2,int param_3,LPWORD param_4,UINT param_5,LCID param_6)

{
  LPWORD pWVar1;
  BOOL in_EAX;
  BOOL BVar2;
  size_t _Size;
  LPSTR lpMultiByteStr;
  int iVar3;
  LPWORD lpCharType;
  BOOL local_4;
  
  local_4 = in_EAX;
  if (DAT_1003c064 == 0) {
    local_4 = GetStringTypeW(1,L"",1,(LPWORD)&local_4);
    if (local_4 == 0) {
      local_4 = GetStringTypeA(0,1,"",1,(LPWORD)&local_4);
      if (local_4 == 0) {
        return 0;
      }
      DAT_1003c064 = 2;
    }
    else {
      DAT_1003c064 = 1;
    }
  }
  if (DAT_1003c064 == 1) {
    BVar2 = GetStringTypeW(param_1,param_2,param_3,param_4);
    return BVar2;
  }
  if (DAT_1003c064 == 2) {
    lpCharType = (LPWORD)0x0;
    local_4 = 0;
    if (param_5 == 0) {
      param_5 = DAT_1003ac68;
    }
    _Size = WideCharToMultiByte(param_5,0x220,param_2,param_3,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
    if (_Size == 0) {
      return 0;
    }
    lpMultiByteStr = _calloc(1,_Size);
    if (lpMultiByteStr == (LPSTR)0x0) {
      return 0;
    }
    iVar3 = WideCharToMultiByte(param_5,0x220,param_2,param_3,lpMultiByteStr,_Size,(LPCSTR)0x0,
                                (LPBOOL)0x0);
    if ((iVar3 != 0) && (lpCharType = _malloc(_Size * 2 + 2), lpCharType != (LPWORD)0x0)) {
      if (param_6 == 0) {
        param_6 = DAT_1003ac58;
      }
      pWVar1 = lpCharType + param_3;
      *pWVar1 = 0xffff;
      pWVar1[-1] = 0xffff;
      local_4 = GetStringTypeA(param_6,param_1,lpMultiByteStr,_Size,lpCharType);
      if ((pWVar1[-1] == 0xffff) || (*pWVar1 != 0xffff)) {
        local_4 = 0;
      }
      else {
        FID_conflict__memcpy(param_4,lpCharType,param_3 * 2);
      }
    }
    _free(lpMultiByteStr);
    _free(lpCharType);
  }
  return local_4;
}

/* ============================================================================
 * ___crtGetStringTypeA @ 0x10030cd0 (file functions/0x10030cd0.c)
 * ============================================================================ */
/* Library Function - Single Match
    ___crtGetStringTypeA
   
   Library: Visual Studio 1998 Release */

BOOL __cdecl
___crtGetStringTypeA
          (_locale_t _Plocinfo,DWORD _DWInfoType,LPCSTR _LpSrcStr,int _CchSrc,LPWORD _LpCharType,
          int _Code_page,BOOL _BError)

{
  BOOL BVar1;
  size_t _Size;
  int cchSrc;
  int iVar2;
  LPWSTR lpWideCharStr;
  WORD local_2;
  
  iVar2 = DAT_1003c068;
  if (DAT_1003c068 == 0) {
    BVar1 = GetStringTypeA(0,1,"",1,&local_2);
    if (BVar1 == 0) {
      BVar1 = GetStringTypeW(1,L"",1,&local_2);
      if (BVar1 == 0) {
        return 0;
      }
      iVar2 = 1;
    }
    else {
      iVar2 = 2;
    }
  }
  DAT_1003c068 = iVar2;
  if (iVar2 == 2) {
    if (_Code_page == 0) {
      _Code_page = DAT_1003ac58;
    }
    BVar1 = GetStringTypeA(_Code_page,(DWORD)_Plocinfo,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                           (LPWORD)_CchSrc);
    return BVar1;
  }
  if (iVar2 == 1) {
    BVar1 = 0;
    lpWideCharStr = (LPWSTR)0x0;
    if (_LpCharType == (LPWORD)0x0) {
      _LpCharType = DAT_1003ac68;
    }
    _Size = MultiByteToWideChar((UINT)_LpCharType,9,(LPCSTR)_DWInfoType,(int)_LpSrcStr,(LPWSTR)0x0,0
                               );
    iVar2 = BVar1;
    if (((_Size != 0) && (lpWideCharStr = _calloc(2,_Size), lpWideCharStr != (LPWSTR)0x0)) &&
       (cchSrc = MultiByteToWideChar((UINT)_LpCharType,1,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                                     lpWideCharStr,_Size), cchSrc != 0)) {
      iVar2 = GetStringTypeW((DWORD)_Plocinfo,lpWideCharStr,cchSrc,(LPWORD)_CchSrc);
    }
    _free(lpWideCharStr);
  }
  return iVar2;
}

/* ============================================================================
 * __dosmaperr @ 0x10030e00 (file functions/0x10030e00.c)
 * ============================================================================ */
/* Library Function - Single Match
    __dosmaperr
   
   Library: Visual Studio 1998 Release */

void __cdecl __dosmaperr(ulong param_1)

{
  ulong *puVar1;
  int *piVar2;
  int iVar3;
  
  puVar1 = FUN_10030e90();
  iVar3 = 0;
  *puVar1 = param_1;
  puVar1 = &DAT_1003c070;
  do {
    if (*puVar1 == param_1) {
      piVar2 = FUN_10030e80();
      *piVar2 = *(int *)(iVar3 * 8 + 0x1003c074);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + 1;
  } while (puVar1 < &DAT_1003c1d8);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    piVar2 = FUN_10030e80();
    *piVar2 = 0xd;
    return;
  }
  if ((param_1 < 0xbc) || (0xca < param_1)) {
    piVar2 = FUN_10030e80();
    *piVar2 = 0x16;
    return;
  }
  piVar2 = FUN_10030e80();
  *piVar2 = 8;
  return;
}

/* ============================================================================
 * FUN_10030e80 @ 0x10030e80 (file functions/0x10030e80.c)
 * ============================================================================ */
int * FUN_10030e80(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}

/* ============================================================================
 * FUN_10030e90 @ 0x10030e90 (file functions/0x10030e90.c)
 * ============================================================================ */
ulong * FUN_10030e90(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}

/* ============================================================================
 * FUN_10030ea0 @ 0x10030ea0 (file functions/0x10030ea0.c)
 * ============================================================================ */
undefined4 FUN_10030ea0(void)

{
  return 0;
}

/* ============================================================================
 * ___sbh_new_region @ 0x10030eb0 (file functions/0x10030eb0.c)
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
  
  if (DAT_1003c9f0 == 0) {
    lpMem = &PTR_LOOP_1003c1e0;
  }
  else {
    lpMem = HeapAlloc(DAT_10042d94,0,0x814);
    if (lpMem == (undefined **)0x0) {
      return (undefined **)0x0;
    }
  }
  lpAddress = VirtualAlloc((LPVOID)0x0,0x400000,0x2000,4);
  if (lpAddress != (undefined4 *)0x0) {
    pvVar1 = VirtualAlloc(lpAddress,0x10000,0x1000,4);
    if (pvVar1 != (LPVOID)0x0) {
      if (lpMem == &PTR_LOOP_1003c1e0) {
        if (PTR_LOOP_1003c1e0 == (undefined *)0x0) {
          PTR_LOOP_1003c1e0 = (undefined *)&PTR_LOOP_1003c1e0;
        }
        if (PTR_LOOP_1003c1e4 == (undefined *)0x0) {
          PTR_LOOP_1003c1e4 = (undefined *)&PTR_LOOP_1003c1e0;
        }
      }
      else {
        *lpMem = (undefined *)&PTR_LOOP_1003c1e0;
        lpMem[1] = PTR_LOOP_1003c1e4;
        PTR_LOOP_1003c1e4 = (undefined *)lpMem;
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
  if (lpMem != &PTR_LOOP_1003c1e0) {
    HeapFree(DAT_10042d94,0,lpMem);
  }
  return (undefined **)0x0;
}

/* ============================================================================
 * ___sbh_release_region @ 0x10031020 (file functions/0x10031020.c)
 * ============================================================================ */
/* Library Function - Single Match
    ___sbh_release_region
   
   Library: Visual Studio 1998 Release */

void __cdecl ___sbh_release_region(undefined **param_1)

{
  VirtualFree(param_1[0x204],0,0x8000);
  if ((undefined **)PTR_LOOP_1003c9f4 == param_1) {
    PTR_LOOP_1003c9f4 = param_1[1];
  }
  if (param_1 == &PTR_LOOP_1003c1e0) {
    DAT_1003c9f0 = 0;
    return;
  }
  *(undefined **)param_1[1] = *param_1;
  *(undefined **)(*param_1 + 4) = param_1[1];
  HeapFree(DAT_10042d94,0,param_1);
  return;
}

/* ============================================================================
 * ___sbh_decommit_pages @ 0x10031080 (file functions/0x10031080.c)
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
  
  ppuVar4 = (undefined **)PTR_LOOP_1003c1e4;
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
            DAT_1003c9f8 = DAT_1003c9f8 + -1;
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
    if ((ppuVar5 == (undefined **)PTR_LOOP_1003c1e4) || (ppuVar4 = ppuVar5, param_1 < 1)) {
      return;
    }
  } while( true );
}

/* ============================================================================
 * ___sbh_find_block @ 0x10031160 (file functions/0x10031160.c)
 * ============================================================================ */
/* Library Function - Single Match
    ___sbh_find_block
   
   Library: Visual Studio 1998 Release */

int __cdecl ___sbh_find_block(undefined *param_1,undefined4 *param_2,uint *param_3)

{
  undefined *puVar1;
  undefined **ppuVar2;
  uint uVar3;
  
  ppuVar2 = &PTR_LOOP_1003c1e0;
  while (((puVar1 = ppuVar2[0x204], puVar1 == (undefined *)0x0 || (param_1 <= puVar1)) ||
         (puVar1 + 0x400000 <= param_1))) {
    ppuVar2 = (undefined **)*ppuVar2;
    if (ppuVar2 == &PTR_LOOP_1003c1e0) {
      return 0;
    }
  }
  *param_2 = ppuVar2;
  uVar3 = (uint)param_1 & 0xfffff000;
  *param_3 = uVar3;
  return ((int)(param_1 + (-0x100 - uVar3)) >> 4) + 8 + uVar3;
}

/* ============================================================================
 * ___sbh_free_block @ 0x100311c0 (file functions/0x100311c0.c)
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
  if ((*(char *)(iVar1 + 0x10) == -0x10) && (DAT_1003c9f8 = DAT_1003c9f8 + 1, DAT_1003c9f8 == 0x20))
  {
    ___sbh_decommit_pages(0x10);
  }
  return;
}

/* ============================================================================
 * ___sbh_alloc_block @ 0x10031210 (file functions/0x10031210.c)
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
  
  piVar10 = (int *)PTR_LOOP_1003c9f4;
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
              PTR_LOOP_1003c9f4 = (undefined *)piVar10;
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
              PTR_LOOP_1003c9f4 = (undefined *)piVar10;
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
  } while (piVar10 != (int *)PTR_LOOP_1003c9f4);
  ppuVar11 = &PTR_LOOP_1003c1e0;
  while ((ppuVar11[0x204] == (undefined *)0x0 || (ppuVar11[3] == (undefined *)0xffffffff))) {
    ppuVar11 = (undefined **)*ppuVar11;
    if (ppuVar11 == &PTR_LOOP_1003c1e0) {
      ppuVar11 = ___sbh_new_region();
      if (ppuVar11 == (undefined **)0x0) {
        return (undefined *)0x0;
      }
      puVar7 = (undefined4 *)ppuVar11[0x204];
      *(char *)(puVar7 + 2) = cVar8;
      PTR_LOOP_1003c9f4 = (undefined *)ppuVar11;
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
  PTR_LOOP_1003c9f4 = (undefined *)ppuVar11;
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
 * ___sbh_alloc_block_from_page @ 0x10031490 (file functions/0x10031490.c)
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
 * ___crtMessageBoxA @ 0x10031610 (file functions/0x10031610.c)
 * ============================================================================ */
/* Library Function - Single Match
    ___crtMessageBoxA
   
   Library: Visual Studio 1998 Release */

int __cdecl ___crtMessageBoxA(LPCSTR _LpText,LPCSTR _LpCaption,UINT _UType)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_1003ca00 != (FARPROC)0x0) {
LAB_1003165f:
    if (DAT_1003ca04 != (FARPROC)0x0) {
      iVar1 = (*DAT_1003ca04)();
    }
    if ((iVar1 != 0) && (DAT_1003ca08 != (FARPROC)0x0)) {
      iVar1 = (*DAT_1003ca08)(iVar1);
    }
    iVar1 = (*DAT_1003ca00)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_1003ca00 = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_1003ca00 != (FARPROC)0x0) {
      DAT_1003ca04 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_1003ca08 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_1003165f;
    }
  }
  return 0;
}

/* ============================================================================
 * ___addl @ 0x100316b0 (file functions/0x100316b0.c)
 * ============================================================================ */
/* Library Function - Single Match
    ___addl
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl ___addl(uint param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  uVar1 = param_1 + param_2;
  if ((uVar1 < param_1) || (uVar1 < param_2)) {
    uVar2 = 1;
  }
  *param_3 = uVar1;
  return uVar2;
}

/* ============================================================================
 * ___add_12 @ 0x100316e0 (file functions/0x100316e0.c)
 * ============================================================================ */
/* Library Function - Single Match
    ___add_12
   
   Library: Visual Studio 1998 Release */

void __cdecl ___add_12(uint *param_1,uint *param_2)

{
  int iVar1;
  
  iVar1 = ___addl(*param_1,*param_2,param_1);
  if (iVar1 != 0) {
    iVar1 = ___addl(param_1[1],1,param_1 + 1);
    if (iVar1 != 0) {
      param_1[2] = param_1[2] + 1;
    }
  }
  iVar1 = ___addl(param_1[1],param_2[1],param_1 + 1);
  if (iVar1 != 0) {
    param_1[2] = param_1[2] + 1;
  }
  ___addl(param_1[2],param_2[2],param_1 + 2);
  return;
}

/* ============================================================================
 * ___shl_12 @ 0x10031750 (file functions/0x10031750.c)
 * ============================================================================ */
/* Library Function - Single Match
    ___shl_12
   
   Library: Visual Studio 1998 Release */

void __cdecl ___shl_12(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  *param_1 = uVar1 * 2;
  param_1[1] = uVar2 * 2 | uVar1 >> 0x1f;
  param_1[2] = param_1[2] * 2 | uVar2 >> 0x1f;
  return;
}

/* ============================================================================
 * ___shr_12 @ 0x10031790 (file functions/0x10031790.c)
 * ============================================================================ */
/* Library Function - Single Match
    ___shr_12
   
   Library: Visual Studio 1998 Release */

void __cdecl ___shr_12(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_1[2];
  uVar2 = param_1[1];
  param_1[2] = uVar1 >> 1;
  param_1[1] = uVar2 >> 1 | uVar1 << 0x1f;
  *param_1 = *param_1 >> 1 | uVar2 << 0x1f;
  return;
}

/* ============================================================================
 * ___mtold12 @ 0x100317d0 (file functions/0x100317d0.c)
 * ============================================================================ */
/* Library Function - Single Match
    ___mtold12
   
   Library: Visual Studio 1998 Release */

void __cdecl ___mtold12(char *param_1,int param_2,uint *param_3)

{
  byte bVar1;
  uint uVar2;
  short sVar3;
  uint local_c;
  uint local_8;
  uint local_4;
  
  sVar3 = 0x404e;
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  if (param_2 != 0) {
    do {
      local_c = *param_3;
      local_8 = param_3[1];
      local_4 = param_3[2];
      ___shl_12(param_3);
      param_2 = param_2 + -1;
      ___shl_12(param_3);
      ___add_12(param_3,&local_c);
      ___shl_12(param_3);
      local_c = (uint)*param_1;
      local_8 = 0;
      local_4 = 0;
      ___add_12(param_3,&local_c);
      param_1 = param_1 + 1;
    } while (param_2 != 0);
  }
  uVar2 = param_3[2];
  while (uVar2 == 0) {
    sVar3 = sVar3 + -0x10;
    uVar2 = param_3[1] >> 0x10;
    param_3[2] = uVar2;
    param_3[1] = param_3[1] << 0x10 | *param_3 >> 0x10;
    *param_3 = *param_3 << 0x10;
  }
  bVar1 = *(byte *)((int)param_3 + 9);
  while ((bVar1 & 0x80) == 0) {
    sVar3 = sVar3 + -1;
    ___shl_12(param_3);
    bVar1 = *(byte *)((int)param_3 + 9);
  }
  *(short *)((int)param_3 + 10) = sVar3;
  return;
}

/* ============================================================================
 * ___strgtold12 @ 0x100318c0 (file functions/0x100318c0.c)
 * ============================================================================ */
/* Library Function - Single Match
    ___strgtold12
   
   Library: Visual Studio 1998 Release */

uint __cdecl
___strgtold12(_LDBL12 *pld12,char **p_end_ptr,char *str,int mult12,int scale,int decpt,
             int implicit_E)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  byte bVar8;
  char *pcVar9;
  char *pcVar10;
  byte *pbVar11;
  int iVar12;
  uint uVar13;
  ushort local_52;
  uint local_50;
  byte *local_4c;
  int local_48;
  uint local_40;
  int local_3c;
  undefined4 local_28 [5];
  char local_11;
  undefined1 local_c [6];
  undefined4 local_6;
  ushort local_2;
  
  local_3c = 1;
  pcVar10 = (char *)local_28;
  iVar12 = 0;
  local_52 = 0;
  local_50 = 0;
  bVar2 = false;
  bVar4 = false;
  bVar3 = false;
  bVar5 = false;
  iVar7 = 0;
  bVar6 = false;
  local_48 = 0;
  local_40 = 0;
  local_4c = (byte *)str;
  for (; (((bVar8 = *str, bVar8 == 0x20 || (bVar8 == 9)) || (bVar8 == 10)) || (bVar8 == 0xd));
      str = str + 1) {
  }
  do {
    bVar8 = *str;
    pbVar11 = (byte *)(str + 1);
    switch(iVar7) {
    case 0:
      if (((char)bVar8 < '1') || ('9' < (char)bVar8)) {
        if (DAT_1003ae88 == bVar8) {
          iVar7 = 5;
        }
        else if (bVar8 == 0x2b) {
          local_52 = 0;
          iVar7 = 2;
        }
        else if (bVar8 == 0x2d) {
          local_52 = 0x8000;
          iVar7 = 2;
        }
        else {
          if (bVar8 != 0x30) goto switchD_10031b70_caseD_2c;
          iVar7 = 1;
        }
        break;
      }
      iVar7 = 3;
      goto LAB_10031d74;
    case 1:
      bVar2 = true;
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 3;
        goto LAB_10031d74;
      }
      if (DAT_1003ae88 == bVar8) {
        iVar7 = 4;
      }
      else {
        switch(bVar8) {
        case 0x2b:
        case 0x2d:
          iVar7 = 0xb;
          pbVar11 = (byte *)str;
          break;
        default:
          goto switchD_10031b70_caseD_2c;
        case 0x30:
          iVar7 = 1;
          break;
        case 0x44:
        case 0x45:
        case 100:
        case 0x65:
          iVar7 = 6;
        }
      }
      break;
    case 2:
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 3;
        goto LAB_10031d74;
      }
      if (DAT_1003ae88 == bVar8) {
        iVar7 = 5;
      }
      else if (bVar8 == 0x30) {
        iVar7 = 1;
      }
      else {
        iVar7 = 10;
        pbVar11 = local_4c;
      }
      break;
    case 3:
      bVar2 = true;
      while( true ) {
        if (DAT_1003ae84 < 2) {
          uVar13 = *(ushort *)(PTR_DAT_1003ac78 + (uint)bVar8 * 2) & 4;
        }
        else {
          uVar13 = __isctype((uint)bVar8,4);
        }
        if (uVar13 == 0) break;
        if (local_50 < 0x19) {
          local_50 = local_50 + 1;
          *pcVar10 = bVar8 - 0x30;
          bVar8 = *pbVar11;
          pcVar10 = pcVar10 + 1;
          pbVar11 = pbVar11 + 1;
        }
        else {
          bVar8 = *pbVar11;
          pbVar11 = pbVar11 + 1;
          local_48 = local_48 + 1;
        }
      }
      if (DAT_1003ae88 == bVar8) {
        iVar7 = 4;
      }
      else {
        switch(bVar8) {
        case 0x2b:
        case 0x2d:
          iVar7 = 0xb;
          pbVar11 = pbVar11 + -1;
          break;
        default:
          goto switchD_10031b70_caseD_2c;
        case 0x44:
        case 0x45:
        case 100:
        case 0x65:
          iVar7 = 6;
        }
      }
      break;
    case 4:
      bVar2 = true;
      bVar4 = true;
      if (local_50 == 0) {
        while (bVar8 == 0x30) {
          local_48 = local_48 + -1;
          bVar8 = *pbVar11;
          pbVar11 = pbVar11 + 1;
        }
      }
      while( true ) {
        if (DAT_1003ae84 < 2) {
          uVar13 = *(ushort *)(PTR_DAT_1003ac78 + (uint)bVar8 * 2) & 4;
        }
        else {
          uVar13 = __isctype((uint)bVar8,4);
        }
        if (uVar13 == 0) break;
        pcVar9 = pcVar10;
        if (local_50 < 0x19) {
          pcVar9 = pcVar10 + 1;
          local_50 = local_50 + 1;
          local_48 = local_48 + -1;
          *pcVar10 = bVar8 - 0x30;
        }
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
        pcVar10 = pcVar9;
      }
      switch(bVar8) {
      case 0x2b:
      case 0x2d:
        iVar7 = 0xb;
        pbVar11 = pbVar11 + -1;
        break;
      default:
        goto switchD_10031b70_caseD_2c;
      case 0x44:
      case 0x45:
      case 100:
      case 0x65:
        iVar7 = 6;
      }
      break;
    case 5:
      bVar4 = true;
      if (DAT_1003ae84 < 2) {
        uVar13 = *(ushort *)(PTR_DAT_1003ac78 + (uint)bVar8 * 2) & 4;
      }
      else {
        uVar13 = __isctype((uint)bVar8,4);
      }
      if (uVar13 != 0) {
        iVar7 = 4;
        goto LAB_10031d74;
      }
      iVar7 = 10;
      pbVar11 = local_4c;
      break;
    case 6:
      local_4c = (byte *)(str + -1);
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 9;
        goto LAB_10031d74;
      }
      if (bVar8 == 0x2b) {
        iVar7 = 7;
      }
      else if (bVar8 == 0x2d) {
        local_3c = -1;
        iVar7 = 7;
      }
      else if (bVar8 == 0x30) {
        iVar7 = 8;
      }
      else {
        iVar7 = 10;
        pbVar11 = local_4c;
      }
      break;
    case 7:
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 9;
        goto LAB_10031d74;
      }
      if (bVar8 == 0x30) {
        iVar7 = 8;
      }
      else {
        iVar7 = 10;
        pbVar11 = local_4c;
      }
      break;
    case 8:
      bVar3 = true;
      while (bVar8 == 0x30) {
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
      }
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 9;
        goto LAB_10031d74;
      }
      goto switchD_10031b70_caseD_2c;
    case 9:
      bVar3 = true;
      iVar12 = 0;
      while( true ) {
        if (DAT_1003ae84 < 2) {
          uVar13 = *(ushort *)(PTR_DAT_1003ac78 + (uint)bVar8 * 2) & 4;
        }
        else {
          uVar13 = __isctype((uint)bVar8,4);
        }
        if (uVar13 == 0) goto LAB_10031cfa;
        iVar12 = (char)bVar8 + -0x30 + iVar12 * 10;
        if (0x1450 < iVar12) break;
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
      }
      iVar12 = 0x1451;
LAB_10031cfa:
      while( true ) {
        if (DAT_1003ae84 < 2) {
          uVar13 = *(ushort *)(PTR_DAT_1003ac78 + (uint)bVar8 * 2) & 4;
        }
        else {
          uVar13 = __isctype((uint)bVar8,4);
        }
        if (uVar13 == 0) break;
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
      }
switchD_10031b70_caseD_2c:
      iVar7 = 10;
LAB_10031d74:
      pbVar11 = pbVar11 + -1;
      break;
    case 0xb:
      if (implicit_E == 0) goto switchD_10031b70_caseD_2c;
      local_4c = (byte *)str;
      if (bVar8 == 0x2b) {
        iVar7 = 7;
      }
      else if (bVar8 == 0x2d) {
        local_3c = -1;
        iVar7 = 7;
      }
      else {
        iVar7 = 10;
        pbVar11 = (byte *)str;
      }
    }
    str = (char *)pbVar11;
  } while (iVar7 != 10);
  *p_end_ptr = (char *)pbVar11;
  if (bVar2) {
    if (0x18 < local_50) {
      if ('\x04' < local_11) {
        local_11 = local_11 + '\x01';
      }
      pcVar10 = pcVar10 + -1;
      local_48 = local_48 + 1;
      local_50 = 0x18;
    }
    if (local_50 == 0) {
      local_c._0_2_ = 0;
      local_6 = 0;
      local_2 = 0;
      local_28[0] = 0;
      goto LAB_10031e72;
    }
    pcVar10 = pcVar10 + -1;
    cVar1 = *pcVar10;
    while (cVar1 == '\0') {
      pcVar10 = pcVar10 + -1;
      local_50 = local_50 - 1;
      local_48 = local_48 + 1;
      cVar1 = *pcVar10;
    }
    ___mtold12((char *)local_28,local_50,(uint *)local_c);
    if (local_3c < 0) {
      iVar12 = -iVar12;
    }
    uVar13 = iVar12 + local_48;
    if (!bVar3) {
      uVar13 = uVar13 + scale;
    }
    if (!bVar4) {
      uVar13 = uVar13 - decpt;
    }
    if ((int)uVar13 < 0x1451) {
      if (-0x1451 < (int)uVar13) {
        ___multtenpow12((int *)local_c,uVar13,mult12);
        local_28[0] = local_c._2_4_;
        goto LAB_10031e72;
      }
      bVar6 = true;
    }
    else {
      bVar5 = true;
    }
  }
  local_6 = local_28[0];
  local_c._0_2_ = (ushort)local_28[0];
  local_2 = (ushort)local_28[0];
LAB_10031e72:
  if (bVar2) {
    if (bVar5) {
      local_2 = 0x7fff;
      local_6 = 0x80000000;
      local_c._0_2_ = 0;
      local_28[0] = 0;
      local_40 = 2;
    }
    else if (bVar6) {
      local_c._0_2_ = 0;
      local_6 = 0;
      local_2 = 0;
      local_28[0] = 0;
      local_40 = 1;
    }
  }
  else {
    local_c._0_2_ = 0;
    local_6 = 0;
    local_2 = 0;
    local_28[0] = 0;
    local_40 = 4;
  }
  *(undefined4 *)(pld12->ld12 + 2) = local_28[0];
  *(undefined2 *)pld12->ld12 = local_c._0_2_;
  *(undefined4 *)(pld12->ld12 + 6) = local_6;
  *(ushort *)(pld12->ld12 + 10) = local_52 | local_2;
  return local_40;
}

/* ============================================================================
 * $I10_OUTPUT @ 0x10032010 (file functions/0x10032010.c)
 * ============================================================================ */
/* Library Function - Single Match
    _$I10_OUTPUT
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl
_I10_OUTPUT(int param_1,uint param_2,ushort param_3,int param_4,byte param_5,short *param_6)

{
  short *psVar1;
  ushort uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  short *psVar6;
  short *psVar7;
  int iVar8;
  short sVar9;
  undefined2 local_28;
  undefined4 uStack_26;
  undefined4 uStack_22;
  undefined1 local_1e;
  char cStack_1d;
  undefined4 local_1c;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  uint local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_18 = 0xcc;
  local_17 = 0xcc;
  local_16 = 0xcc;
  local_15 = 0xcc;
  local_14 = 0xcc;
  local_13 = 0xcc;
  local_12 = 0xcc;
  local_11 = 0xcc;
  local_10 = 0xcc;
  local_f = 0xcc;
  local_e = 0xfb;
  local_d = 0x3f;
  local_1c = 1;
  uVar2 = param_3 & 0x7fff;
  if ((param_3 & 0x8000) == 0) {
    *(undefined1 *)(param_6 + 1) = 0x20;
  }
  else {
    *(undefined1 *)(param_6 + 1) = 0x2d;
  }
  if (((uVar2 == 0) && (param_2 == 0)) && (param_1 == 0)) {
    *(undefined1 *)(param_6 + 1) = 0x20;
    *param_6 = 0;
    *(undefined1 *)((int)param_6 + 3) = 1;
    *(undefined1 *)(param_6 + 2) = 0x30;
    *(undefined1 *)((int)param_6 + 5) = 0;
    return 1;
  }
  if (uVar2 == 0x7fff) {
    *param_6 = 1;
    if (((param_2 != 0x80000000) || (param_1 != 0)) && ((param_2 & 0x40000000) == 0)) {
      param_6[2] = 0x2331;
      param_6[3] = 0x4e53;
      param_6[4] = 0x4e41;
      *(undefined1 *)(param_6 + 5) = 0;
      *(undefined1 *)((int)param_6 + 3) = 6;
      return 0;
    }
    if ((((param_3 & 0x8000) != 0) && (param_2 == 0xc0000000)) && (param_1 == 0)) {
      param_6[2] = 0x2331;
      param_6[3] = 0x4e49;
      param_6[4] = 0x44;
      *(undefined1 *)((int)param_6 + 3) = 5;
      return 0;
    }
    if ((param_2 == 0x80000000) && (param_1 == 0)) {
      param_6[2] = 0x2331;
      param_6[3] = 0x4e49;
      param_6[4] = 0x46;
      *(undefined1 *)((int)param_6 + 3) = 5;
      return 0;
    }
    param_6[2] = 0x2331;
    param_6[3] = 0x4e51;
    param_6[4] = 0x4e41;
    *(undefined1 *)(param_6 + 5) = 0;
    *(undefined1 *)((int)param_6 + 3) = 6;
    return 0;
  }
  local_1e = (undefined1)uVar2;
  cStack_1d = (char)(uVar2 >> 8);
  sVar9 = (short)(((uint)(uVar2 >> 8) + (param_2 >> 0x18) * 2) * 0x4d + (uint)uVar2 * 0x4d10 +
                  -0x134312f4 >> 0x10);
  local_28 = 0;
  uStack_22 = param_2;
  uStack_26 = param_1;
  ___multtenpow12((int *)&local_28,-(int)sVar9,1);
  if (0x3ffe < CONCAT11(cStack_1d,local_1e)) {
    sVar9 = sVar9 + 1;
    ___ld12mul((int *)&local_28,(int *)&local_18);
  }
  *param_6 = sVar9;
  if (((param_5 & 1) != 0) && (param_4 = param_4 + sVar9, param_4 < 1)) {
    *(undefined1 *)(param_6 + 1) = 0x20;
    *param_6 = 0;
    *(undefined1 *)((int)param_6 + 3) = 1;
    *(undefined1 *)(param_6 + 2) = 0x30;
    *(undefined1 *)((int)param_6 + 5) = 0;
    return 1;
  }
  if (0x15 < param_4) {
    param_4 = 0x15;
  }
  iVar8 = 8;
  uVar2 = CONCAT11(cStack_1d,local_1e);
  local_1e = 0;
  cStack_1d = '\0';
  iVar4 = uVar2 - 0x3ffe;
  do {
    ___shl_12((uint *)&local_28);
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  if (iVar4 < 0) {
    for (uVar5 = -iVar4 & 0xff; uVar5 != 0; uVar5 = uVar5 - 1) {
      ___shr_12((uint *)&local_28);
    }
  }
  psVar1 = param_6 + 2;
  iVar8 = param_4 + 1;
  psVar7 = psVar1;
  psVar6 = psVar1;
  iVar4 = uStack_26;
  uVar5 = uStack_22;
  if (0 < iVar8) {
    do {
      uStack_22._2_2_ = (undefined2)(uVar5 >> 0x10);
      uStack_22._0_2_ = (undefined2)uVar5;
      uStack_26._2_2_ = (undefined2)((uint)iVar4 >> 0x10);
      uStack_26._0_2_ = (undefined2)iVar4;
      psVar6 = (short *)((int)psVar7 + 1);
      local_c = CONCAT22((undefined2)uStack_26,local_28);
      local_8 = CONCAT22((undefined2)uStack_22,uStack_26._2_2_);
      local_4 = CONCAT13(cStack_1d,CONCAT12(local_1e,uStack_22._2_2_));
      uStack_26 = iVar4;
      uStack_22 = uVar5;
      ___shl_12((uint *)&local_28);
      ___shl_12((uint *)&local_28);
      ___add_12((uint *)&local_28,&local_c);
      ___shl_12((uint *)&local_28);
      iVar8 = iVar8 + -1;
      *(char *)psVar7 = cStack_1d + '0';
      cStack_1d = '\0';
      psVar7 = psVar6;
      iVar4 = uStack_26;
      uVar5 = uStack_22;
    } while (iVar8 != 0);
  }
  psVar7 = psVar6 + -1;
  if (*(char *)((int)psVar6 + -1) < '5') {
    if (psVar7 < psVar1) {
LAB_10032389:
      *param_6 = 0;
      *(char *)psVar1 = '0';
      *(undefined1 *)(param_6 + 1) = 0x20;
      *(undefined1 *)((int)param_6 + 3) = 1;
      *(undefined1 *)((int)param_6 + 5) = 0;
      return 1;
    }
    do {
      if ((char)*psVar7 != '0') break;
      psVar7 = (short *)((int)psVar7 + -1);
    } while (psVar1 <= psVar7);
    if (psVar7 < psVar1) goto LAB_10032389;
    goto LAB_1003235b;
  }
  if (psVar7 < psVar1) {
LAB_10032355:
    *param_6 = *param_6 + 1;
    psVar7 = (short *)((int)psVar7 + 1);
  }
  else {
    do {
      if ((char)*psVar7 != '9') break;
      *(char *)psVar7 = '0';
      psVar7 = (short *)((int)psVar7 + -1);
    } while (psVar1 <= psVar7);
    if (psVar7 < psVar1) goto LAB_10032355;
  }
  *(char *)psVar7 = (char)*psVar7 + '\x01';
LAB_1003235b:
  cVar3 = ((char)psVar7 - (char)param_6) + -3;
  *(char *)((int)param_6 + 3) = cVar3;
  *(undefined1 *)(cVar3 + 4 + (int)param_6) = 0;
  return local_1c;
}

/* ============================================================================
 * __callnewh @ 0x100323b0 (file functions/0x100323b0.c)
 * ============================================================================ */
/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_10041bbc != (code *)0x0) {
    iVar1 = (*DAT_10041bbc)(_Size);
    if (iVar1 != 0) {
      FUN_1002bb80(9);
      return 1;
    }
  }
  FUN_1002bb80(9);
  return 0;
}

/* ============================================================================
 * ___getlocaleinfo @ 0x100324a0 (file functions/0x100324a0.c)
 * ============================================================================ */
/* Library Function - Single Match
    ___getlocaleinfo
   
   Library: Visual Studio 1998 Release */

int __cdecl
___getlocaleinfo(_locale_t _Locale,int _Lc_type,LPCWSTR _LocaleName,LCTYPE _FieldType,void *_Address
                )

{
  bool bVar1;
  size_t _Size;
  DWORD DVar2;
  LPSTR _LpLCData;
  byte *pbVar3;
  char *_Dest;
  int iVar4;
  uint uVar5;
  byte local_80 [128];
  
  if (_Locale != (_locale_t)0x1) {
    if (_Locale != (_locale_t)0x0) {
      return -1;
    }
    iVar4 = ___crtGetLocaleInfoW(_Lc_type,(LCTYPE)_LocaleName,(LPWSTR)&DAT_10041bc0,4,0);
    if (iVar4 == 0) {
      return -1;
    }
    pbVar3 = &DAT_10041bc0;
    *(undefined1 *)_FieldType = 0;
    while( true ) {
      local_80[0] = *pbVar3;
      if (DAT_1003ae84 < 2) {
        uVar5 = *(ushort *)(PTR_DAT_1003ac78 + (uint)local_80[0] * 2) & 4;
      }
      else {
        uVar5 = __isctype((uint)local_80[0],4);
      }
      if (uVar5 == 0) break;
      pbVar3 = pbVar3 + 2;
      *(byte *)_FieldType = local_80[0] + *(char *)_FieldType * '\n' + -0x30;
      if (&DAT_10041bc8 <= pbVar3) {
        return 0;
      }
    }
    return 0;
  }
  pbVar3 = local_80;
  bVar1 = false;
  _Size = ___crtGetLocaleInfoA((_locale_t)_Lc_type,_LocaleName,(LCTYPE)local_80,(LPSTR)0x80,0);
  if (_Size == 0) {
    DVar2 = GetLastError();
    if (((DVar2 != 0x7a) ||
        (_LpLCData = (LPSTR)___crtGetLocaleInfoA((_locale_t)_Lc_type,_LocaleName,0,(LPSTR)0x0,0),
        _LpLCData == (LPSTR)0x0)) || (pbVar3 = _malloc((size_t)_LpLCData), pbVar3 == (byte *)0x0))
    goto LAB_10032577;
    bVar1 = true;
    _Size = ___crtGetLocaleInfoA((_locale_t)_Lc_type,_LocaleName,(LCTYPE)pbVar3,_LpLCData,0);
    if (_Size == 0) goto LAB_10032577;
  }
  _Dest = _malloc(_Size);
  *(char **)_FieldType = _Dest;
  if (_Dest != (char *)0x0) {
    _strncpy(_Dest,(char *)pbVar3,_Size);
    if (bVar1) {
      _free(pbVar3);
    }
    return 0;
  }
LAB_10032577:
  if (bVar1) {
    _free(pbVar3);
  }
  return -1;
}

/* ============================================================================
 * ___crtGetLocaleInfoW @ 0x10032660 (file functions/0x10032660.c)
 * ============================================================================ */
/* Library Function - Single Match
    ___crtGetLocaleInfoW
   
   Library: Visual Studio 1998 Release */

int __cdecl
___crtGetLocaleInfoW(LCID param_1,LCTYPE param_2,LPWSTR param_3,int param_4,UINT param_5)

{
  int iVar1;
  size_t _Size;
  LPSTR lpLCData;
  
  iVar1 = DAT_1003cb1c;
  if (DAT_1003cb1c == 0) {
    iVar1 = GetLocaleInfoW(0,1,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = GetLocaleInfoA(0,1,(LPSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = 2;
    }
    else {
      iVar1 = 1;
    }
  }
  DAT_1003cb1c = iVar1;
  if (iVar1 == 1) {
    iVar1 = GetLocaleInfoW(param_1,param_2,param_3,param_4);
    return iVar1;
  }
  if (iVar1 == 2) {
    if (param_5 == 0) {
      param_5 = DAT_1003ac68;
    }
    _Size = GetLocaleInfoA(param_1,param_2,(LPSTR)0x0,0);
    if (_Size == 0) {
      return 0;
    }
    lpLCData = _malloc(_Size);
    if (lpLCData == (LPSTR)0x0) {
      return 0;
    }
    iVar1 = GetLocaleInfoA(param_1,param_2,lpLCData,_Size);
    if (iVar1 != 0) {
      if (param_4 == 0) {
        iVar1 = MultiByteToWideChar(param_5,1,lpLCData,-1,(LPWSTR)0x0,0);
      }
      else {
        iVar1 = MultiByteToWideChar(param_5,1,lpLCData,-1,param_3,param_4);
      }
      if (iVar1 != 0) {
        _free(lpLCData);
        return iVar1;
      }
    }
    _free(lpLCData);
    iVar1 = 0;
  }
  return iVar1;
}

/* ============================================================================
 * ___crtGetLocaleInfoA @ 0x10032790 (file functions/0x10032790.c)
 * ============================================================================ */
/* Library Function - Single Match
    ___crtGetLocaleInfoA
   
   Library: Visual Studio 1998 Release */

int __cdecl
___crtGetLocaleInfoA
          (_locale_t _Plocinfo,LPCWSTR _LocaleName,LCTYPE _LCType,LPSTR _LpLCData,int _CchData)

{
  int iVar1;
  LPWSTR lpLCData;
  
  iVar1 = DAT_1003cb20;
  if (DAT_1003cb20 == 0) {
    iVar1 = GetLocaleInfoA(0,1,(LPSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = GetLocaleInfoW(0,1,(LPWSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = 1;
    }
    else {
      iVar1 = 2;
    }
  }
  DAT_1003cb20 = iVar1;
  if (iVar1 == 2) {
    iVar1 = GetLocaleInfoA((LCID)_Plocinfo,(LCTYPE)_LocaleName,(LPSTR)_LCType,(int)_LpLCData);
    return iVar1;
  }
  if (iVar1 == 1) {
    if (_CchData == 0) {
      _CchData = DAT_1003ac68;
    }
    iVar1 = GetLocaleInfoW((LCID)_Plocinfo,(LCTYPE)_LocaleName,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      return 0;
    }
    lpLCData = _malloc(iVar1 * 2);
    if (lpLCData == (LPWSTR)0x0) {
      return 0;
    }
    iVar1 = GetLocaleInfoW((LCID)_Plocinfo,(LCTYPE)_LocaleName,lpLCData,iVar1);
    if (iVar1 != 0) {
      if (_LpLCData == (LPSTR)0x0) {
        iVar1 = WideCharToMultiByte(_CchData,0x220,lpLCData,-1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0)
        ;
      }
      else {
        iVar1 = WideCharToMultiByte(_CchData,0x220,lpLCData,-1,(LPSTR)_LCType,(int)_LpLCData,
                                    (LPCSTR)0x0,(LPBOOL)0x0);
      }
      if (iVar1 != 0) {
        _free(lpLCData);
        return iVar1;
      }
    }
    _free(lpLCData);
    iVar1 = 0;
  }
  return iVar1;
}

/* ============================================================================
 * __strcmpi @ 0x100328d0 (file functions/0x100328d0.c)
 * ============================================================================ */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __strcmpi
   
   Library: Visual Studio 1998 Release */

int __cdecl __strcmpi(char *_Str1,char *_Str2)

{
  char cVar1;
  bool bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  if (DAT_1003ac58 == 0) {
    bVar5 = 0xff;
    do {
      do {
        cVar6 = '\0';
        if (bVar5 == 0) goto LAB_1003291e;
        bVar5 = *_Str2;
        _Str2 = _Str2 + 1;
        bVar4 = *_Str1;
        _Str1 = _Str1 + 1;
      } while (bVar4 == bVar5);
      bVar3 = bVar5 + 0xbf + (-((byte)(bVar5 + 0xbf) < 0x1a) & 0x20U) + 0x41;
      bVar4 = bVar4 + 0xbf;
      bVar5 = bVar4 + (-(bVar4 < 0x1a) & 0x20U) + 0x41;
    } while (bVar5 == bVar3);
    cVar6 = (bVar5 < bVar3) * -2 + '\x01';
LAB_1003291e:
    uVar7 = (uint)cVar6;
  }
  else {
    bVar2 = 0 < DAT_10042da0;
    if (bVar2) {
      __lock(0x13);
    }
    else {
      _DAT_10042da4 = _DAT_10042da4 + 1;
    }
    uVar9 = (uint)bVar2;
    uVar7 = 0xff;
    uVar8 = 0;
    do {
      do {
        if ((char)uVar7 == '\0') goto LAB_10032977;
        cVar6 = *_Str2;
        uVar7 = CONCAT31((int3)(uVar7 >> 8),cVar6);
        _Str2 = _Str2 + 1;
        cVar1 = *_Str1;
        uVar8 = CONCAT31((int3)(uVar8 >> 8),cVar1);
        _Str1 = _Str1 + 1;
      } while (cVar6 == cVar1);
      uVar8 = __tolower_lk(uVar8);
      uVar7 = __tolower_lk(uVar7);
    } while ((byte)uVar8 == (byte)uVar7);
    uVar8 = (uint)((byte)uVar8 < (byte)uVar7);
    uVar7 = (1 - uVar8) - (uint)(uVar8 != 0);
LAB_10032977:
    if (uVar9 == 0) {
      _DAT_10042da4 = _DAT_10042da4 + -1;
    }
    else {
      FUN_1002bb80(0x13);
    }
  }
  return uVar7;
}

/* ============================================================================
 * __fcloseall @ 0x100329a0 (file functions/0x100329a0.c)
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
  if (3 < DAT_10042c80) {
    iVar4 = 0xc;
    do {
      _File = *(FILE **)(DAT_10041c7c + iVar4);
      if (_File != (FILE *)0x0) {
        if ((_File->_flag & 0x83) != 0) {
          iVar1 = _fclose(_File);
          if (iVar1 != -1) {
            iVar2 = iVar2 + 1;
          }
        }
        if (0x4f < iVar4) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_10041c7c + iVar4) + 0x20));
          _free(*(void **)(DAT_10041c7c + iVar4));
          *(undefined4 *)(DAT_10041c7c + iVar4) = 0;
        }
      }
      iVar4 = iVar4 + 4;
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_10042c80);
  }
  FUN_1002bb80(2);
  return iVar2;
}

/* ============================================================================
 * __fflush_lk @ 0x10032a40 (file functions/0x10032a40.c)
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
 * __flush @ 0x10032a80 (file functions/0x10032a80.c)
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
 * flsall @ 0x10032b00 (file functions/0x10032b00.c)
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
  if (0 < DAT_10042c80) {
    iVar4 = 0;
    do {
      _File = *(void **)(DAT_10041c7c + iVar4);
      if ((_File != (void *)0x0) && ((*(byte *)((int)_File + 0xc) & 0x83) != 0)) {
        FID_conflict___lock_file2(_Index,_File);
        pFVar1 = *(FILE **)(DAT_10041c7c + iVar4);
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
        FID_conflict___lock_file2(_Index,*(void **)(DAT_10041c7c + iVar4));
      }
      iVar4 = iVar4 + 4;
      _Index = _Index + 1;
    } while (_Index < DAT_10042c80);
  }
  FUN_1002bb80(2);
  if (param_1 != 1) {
    iVar3 = local_4;
  }
  return iVar3;
}

/* ============================================================================
 * ___ld12mul @ 0x10032bd0 (file functions/0x10032bd0.c)
 * ============================================================================ */
/* Library Function - Single Match
    ___ld12mul
   
   Library: Visual Studio 1998 Release */

void __cdecl ___ld12mul(int *param_1,int *param_2)

{
  uint *puVar1;
  ushort uVar2;
  int iVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  short sVar7;
  int iVar8;
  ushort local_1a;
  undefined4 local_18;
  short local_14 [4];
  int local_c;
  int local_8;
  int local_4;
  
  local_18._0_1_ = 0;
  local_18._1_1_ = 0;
  local_18._2_2_ = 0;
  local_14[0] = 0;
  local_14[1] = 0;
  local_14[2] = 0;
  local_14[3] = 0;
  uVar2 = (*(ushort *)((int)param_2 + 10) ^ *(ushort *)((int)param_1 + 10)) & 0x8000;
  uVar4 = *(ushort *)((int)param_1 + 10) & 0x7fff;
  uVar5 = *(ushort *)((int)param_2 + 10) & 0x7fff;
  local_1a = uVar4 + uVar5;
  if (((0x7ffe < uVar4) || (0x7ffe < uVar5)) || (0xbffd < local_1a)) {
    param_1[1] = 0;
    *param_1 = 0;
    param_1[2] = (-(uint)(uVar2 == 0) & 0x80000000) - 0x8000;
    return;
  }
  if (local_1a < 0x3fc0) {
    param_1[2] = 0;
    param_1[1] = 0;
    *param_1 = 0;
    return;
  }
  if (((uVar4 == 0) && (local_1a = local_1a + 1, (param_1[2] & 0x7fffffffU) == 0)) &&
     ((param_1[1] == 0 && (*param_1 == 0)))) {
    *(undefined2 *)((int)param_1 + 10) = 0;
    return;
  }
  if (((uVar5 == 0) && (local_1a = local_1a + 1, (param_2[2] & 0x7fffffffU) == 0)) &&
     ((param_2[1] == 0 && (*param_2 == 0)))) {
    param_1[2] = 0;
    param_1[1] = 0;
    *param_1 = 0;
    return;
  }
  local_8 = 0;
  local_c = 0;
  do {
    iVar6 = 8;
    iVar8 = local_c * 2;
    local_4 = 5 - local_c;
    if (0 < 5 - local_c) {
      puVar1 = (uint *)((int)local_14 + local_8 + -4);
      do {
        iVar3 = ___addl(*puVar1,(uint)*(ushort *)(iVar6 + (int)param_2) *
                                (uint)*(ushort *)(iVar8 + (int)param_1),puVar1);
        if (iVar3 != 0) {
          *(short *)((int)local_14 + local_8) = *(short *)((int)local_14 + local_8) + 1;
        }
        iVar8 = iVar8 + 2;
        iVar6 = iVar6 + -2;
        local_4 = local_4 + -1;
      } while (local_4 != 0);
    }
    local_8 = local_8 + 2;
    local_c = local_c + 1;
  } while (local_c < 5);
  local_1a = local_1a + 0xc002;
  if (0 < (short)local_1a) {
    do {
      if ((local_14[3] & 0x8000U) != 0) break;
      ___shl_12(&local_18);
      local_1a = local_1a - 1;
    } while (0 < (short)local_1a);
    if (0 < (short)local_1a) goto LAB_10032da3;
  }
  local_1a = local_1a - 1;
  if ((short)local_1a < 0) {
    iVar8 = CONCAT22(local_18._2_2_,CONCAT11(local_18._1_1_,(byte)local_18));
    sVar7 = -local_1a;
    local_1a = 0;
    do {
      if (((byte)local_18 & 1) != 0) {
        iVar8 = iVar8 + 1;
      }
      ___shr_12(&local_18);
      sVar7 = sVar7 + -1;
    } while (sVar7 != 0);
  }
  else {
    iVar8 = CONCAT22(local_18._2_2_,CONCAT11(local_18._1_1_,(byte)local_18));
  }
  if (iVar8 != 0) {
    local_18._0_1_ = (byte)local_18 | 1;
  }
LAB_10032da3:
  iVar6 = CONCAT22(local_14[2],local_14[1]);
  iVar8 = CONCAT22(local_14[0],local_18._2_2_);
  if (0x8000 < CONCAT11(local_18._1_1_,(byte)local_18)) {
    if (CONCAT22(local_14[0],local_18._2_2_) == -1) {
      iVar8 = 0;
      if (CONCAT22(local_14[2],local_14[1]) == -1) {
        if (local_14[3] == 0xffff) {
          local_14[3] = 0x8000;
          local_1a = local_1a + 1;
          iVar6 = 0;
          iVar8 = 0;
        }
        else {
          local_14[3] = local_14[3] + 1;
          iVar6 = 0;
          iVar8 = 0;
        }
      }
      else {
        iVar6 = CONCAT22(local_14[2],local_14[1]) + 1;
      }
    }
    else {
      iVar8 = CONCAT22(local_14[0],local_18._2_2_) + 1;
      iVar6 = CONCAT22(local_14[2],local_14[1]);
    }
  }
  local_14[0] = (short)((uint)iVar8 >> 0x10);
  local_18._2_2_ = (undefined2)iVar8;
  local_14[2] = (short)((uint)iVar6 >> 0x10);
  local_14[1] = (short)iVar6;
  if (local_1a < 0x7fff) {
    *(undefined2 *)param_1 = local_18._2_2_;
    *(uint *)((int)param_1 + 2) = CONCAT22(local_14[1],local_14[0]);
    *(ushort *)((int)param_1 + 10) = local_1a | uVar2;
    *(uint *)((int)param_1 + 6) = CONCAT22(local_14[3],local_14[2]);
    return;
  }
  param_1[1] = 0;
  *param_1 = 0;
  param_1[2] = (-(uint)(uVar2 == 0) & 0x80000000) - 0x8000;
  return;
}

/* ============================================================================
 * ___multtenpow12 @ 0x10032e80 (file functions/0x10032e80.c)
 * ============================================================================ */
/* Library Function - Single Match
    ___multtenpow12
   
   Library: Visual Studio 1998 Release */

void __cdecl ___multtenpow12(int *param_1,uint param_2,int param_3)

{
  ushort *puVar1;
  uint uVar2;
  ushort *puVar3;
  undefined *puVar4;
  uint uVar5;
  ushort local_c;
  undefined4 uStack_a;
  undefined2 uStack_6;
  undefined4 local_4;
  
  puVar4 = &DAT_1003cb90;
  if (param_2 != 0) {
    if ((int)param_2 < 0) {
      param_2 = -param_2;
      puVar4 = &DAT_1003ccf0;
    }
    if (param_3 == 0) {
      *(undefined2 *)param_1 = 0;
    }
    while (param_2 != 0) {
      puVar4 = puVar4 + 0x54;
      uVar5 = (int)param_2 >> 3;
      uVar2 = param_2 & 7;
      param_2 = uVar5;
      if (uVar2 != 0) {
        puVar1 = (ushort *)(puVar4 + uVar2 * 0xc);
        puVar3 = puVar1;
        if (0x7fff < *puVar1) {
          puVar3 = &local_c;
          local_c = (ushort)*(undefined4 *)puVar1;
          uStack_a._0_2_ = (undefined2)((uint)*(undefined4 *)puVar1 >> 0x10);
          uStack_a._2_2_ = (undefined2)*(undefined4 *)(puVar1 + 2);
          uStack_6 = (undefined2)((uint)*(undefined4 *)(puVar1 + 2) >> 0x10);
          local_4 = *(undefined4 *)(puVar1 + 4);
          uStack_a = CONCAT22(uStack_a._2_2_,(undefined2)uStack_a) + -1;
        }
        ___ld12mul(param_1,(int *)puVar3);
      }
    }
  }
  return;
}

/* ============================================================================
 * _fclose @ 0x10033030 (file functions/0x10033030.c)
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
 * __fclose_lk @ 0x10033070 (file functions/0x10033070.c)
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
 * __commit @ 0x100330d0 (file functions/0x100330d0.c)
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
  
  if (DAT_10042d90 <= (uint)_FileHandle) {
LAB_1003315e:
    piVar3 = FUN_10030e80();
    *piVar3 = 9;
    return -1;
  }
  piVar3 = (int *)((int)&DAT_10042c90 + ((int)(_FileHandle & 0xffffffe7U) >> 3));
  iVar5 = (_FileHandle & 0x1fU) * 0x24;
  if ((*(byte *)(*piVar3 + 4 + iVar5) & 1) == 0) goto LAB_1003315e;
  __lock_fhandle(_FileHandle);
  if ((*(byte *)(*piVar3 + 4 + iVar5) & 1) != 0) {
    DVar4 = 0;
    hFile = (HANDLE)__get_osfhandle(_FileHandle);
    BVar1 = FlushFileBuffers(hFile);
    if (BVar1 == 0) {
      DVar4 = GetLastError();
    }
    iVar5 = 0;
    if (DVar4 == 0) goto LAB_1003314f;
    puVar2 = FUN_10030e90();
    *puVar2 = DVar4;
  }
  iVar5 = -1;
  piVar3 = FUN_10030e80();
  *piVar3 = 9;
LAB_1003314f:
  __unlock_fhandle(_FileHandle);
  return iVar5;
}

/* ============================================================================
 * __write @ 0x10033180 (file functions/0x10033180.c)
 * ============================================================================ */
/* Library Function - Single Match
    __write
   
   Library: Visual Studio 1998 Release */

int __cdecl __write(int _FileHandle,void *_Buf,uint _MaxCharCount)

{
  int iVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (((uint)_FileHandle < DAT_10042d90) &&
     ((*(byte *)(*(int *)((int)&DAT_10042c90 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __write_lk(_FileHandle,_Buf,_MaxCharCount);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_10030e80();
  *piVar2 = 9;
  puVar3 = FUN_10030e90();
  *puVar3 = 0;
  return -1;
}

/* ============================================================================
 * __write_lk @ 0x10033200 (file functions/0x10033200.c)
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
  local_410 = (int *)((int)&DAT_10042c90 + ((int)(param_1 & 0xffffffe7) >> 3));
  local_40c = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*local_410 + 4 + local_40c) & 0x20) != 0) {
    __lseek_lk(param_1,0,2);
  }
  if ((*(byte *)((undefined4 *)(local_40c + *local_410) + 1) & 0x80) == 0) {
    BVar2 = WriteFile(*(HANDLE *)(local_40c + *local_410),param_2,param_3,&local_414,
                      (LPOVERLAPPED)0x0);
    if (BVar2 == 0) {
LAB_10033334:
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
      if (BVar2 == 0) goto LAB_10033334;
      local_408 = local_408 + local_414;
    } while ((int)pcVar6 - (int)local_404 <= (int)local_414);
  }
  if (local_408 != 0) {
    return local_408 - iVar7;
  }
  if (local_418 != 0) {
    if (local_418 == 5) {
      piVar3 = FUN_10030e80();
      *piVar3 = 9;
      puVar4 = FUN_10030e90();
      *puVar4 = 5;
      return -1;
    }
    __dosmaperr(local_418);
    return -1;
  }
  if (((*(byte *)(*local_410 + 4 + local_40c) & 0x40) == 0) || (*param_2 != '\x1a')) {
    piVar3 = FUN_10030e80();
    *piVar3 = 0x1c;
    puVar4 = FUN_10030e90();
    *puVar4 = 0;
    return -1;
  }
  return 0;
}

/* ============================================================================
 * __close @ 0x10033400 (file functions/0x10033400.c)
 * ============================================================================ */
/* Library Function - Single Match
    __close
   
   Library: Visual Studio 1998 Release */

int __cdecl __close(int _FileHandle)

{
  int iVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (((uint)_FileHandle < DAT_10042d90) &&
     ((*(byte *)(*(int *)((int)&DAT_10042c90 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __close_lk(_FileHandle);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_10030e80();
  *piVar2 = 9;
  puVar3 = FUN_10030e90();
  *puVar3 = 0;
  return -1;
}

/* ============================================================================
 * __close_lk @ 0x10033470 (file functions/0x10033470.c)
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
    if (iVar1 != iVar2) goto LAB_1003349a;
  }
  else {
LAB_1003349a:
    hObject = (HANDLE)__get_osfhandle(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_100334ba;
    }
  }
  DVar4 = 0;
LAB_100334ba:
  __free_osfhnd(param_1);
  if (DVar4 == 0) {
    *(undefined1 *)
     (*(int *)((int)&DAT_10042c90 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 +
     (param_1 & 0x1f) * 0x24) = 0;
    return 0;
  }
  __dosmaperr(DVar4);
  return 0xffffffff;
}

/* ============================================================================
 * __freebuf @ 0x10033500 (file functions/0x10033500.c)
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
 * __free_osfhnd @ 0x10033540 (file functions/0x10033540.c)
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
  
  if ((uint)param_1 < DAT_10042d90) {
    piVar3 = (int *)((int)&DAT_10042c90 + ((int)(param_1 & 0xffffffe7U) >> 3));
    iVar1 = (param_1 & 0x1fU) * 0x24;
    piVar2 = (int *)(*piVar3 + iVar1);
    if (((*(byte *)(piVar2 + 1) & 1) != 0) && (*piVar2 != -1)) {
      if (DAT_1003a838 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_100335a5;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_100335a5:
      *(undefined4 *)(*piVar3 + iVar1) = 0xffffffff;
      return 0;
    }
  }
  piVar3 = FUN_10030e80();
  *piVar3 = 9;
  puVar4 = FUN_10030e90();
  *puVar4 = 0;
  return -1;
}

/* ============================================================================
 * __get_osfhandle @ 0x100335e0 (file functions/0x100335e0.c)
 * ============================================================================ */
/* Library Function - Single Match
    __get_osfhandle
   
   Library: Visual Studio 1998 Release */

intptr_t __cdecl __get_osfhandle(int _FileHandle)

{
  intptr_t *piVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (((uint)_FileHandle < DAT_10042d90) &&
     (piVar1 = (intptr_t *)
               (*(int *)((int)&DAT_10042c90 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) +
               (_FileHandle & 0x1fU) * 0x24), (*(byte *)(piVar1 + 1) & 1) != 0)) {
    return *piVar1;
  }
  piVar2 = FUN_10030e80();
  *piVar2 = 9;
  puVar3 = FUN_10030e90();
  *puVar3 = 0;
  return -1;
}

/* ============================================================================
 * __lock_fhandle @ 0x10033630 (file functions/0x10033630.c)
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
  
  piVar1 = (int *)((int)&DAT_10042c90 + ((int)(_Filehandle & 0xffffffe7U) >> 3));
  iVar2 = (_Filehandle & 0x1fU) * 0x24;
  iVar3 = *piVar1 + iVar2;
  if (*(int *)(iVar3 + 8) == 0) {
    __lock(0x11);
    if (*(int *)(iVar3 + 8) == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0xc));
      *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
    }
    FUN_1002bb80(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(*piVar1 + iVar2 + 0xc));
  return extraout_EAX;
}

/* ============================================================================
 * __unlock_fhandle @ 0x100336a0 (file functions/0x100336a0.c)
 * ============================================================================ */
/* Library Function - Single Match
    __unlock_fhandle
   
   Library: Visual Studio 1998 Release */

void __cdecl __unlock_fhandle(int _Filehandle)

{
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             (*(int *)((int)&DAT_10042c90 + ((int)(_Filehandle & 0xffffffe7U) >> 3)) +
              (_Filehandle & 0x1fU) * 0x24 + 0xc));
  return;
}

/* ============================================================================
 * __lseek_lk @ 0x100336d0 (file functions/0x100336d0.c)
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
    piVar2 = FUN_10030e80();
    *piVar2 = 9;
    return 0xffffffff;
  }
  DVar3 = SetFilePointer(hFile,param_2,(PLONG)0x0,param_3);
  uVar4 = 0;
  if (DVar3 == 0xffffffff) {
    uVar4 = GetLastError();
  }
  if (uVar4 == 0) {
    pbVar1 = (byte *)(*(int *)((int)&DAT_10042c90 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 +
                     (param_1 & 0x1f) * 0x24);
    *pbVar1 = *pbVar1 & 0xfd;
    return DVar3;
  }
  __dosmaperr(uVar4);
  return 0xffffffff;
}

/* ============================================================================
 * FUN_10033760 @ 0x10033760 (file functions/0x10033760.c)
 * ============================================================================ */
void __cdecl FUN_10033760(char *param_1)

{
  size_t sVar1;
  char *_Dest;
  
  sVar1 = _strlen(param_1);
  _Dest = _malloc(sVar1 + 1);
  if (_Dest != (char *)0x0) {
    FID_conflict___mbscpy(_Dest,param_1);
  }
  return;
}

/* ============================================================================
 * _strlen @ 0x10033860 (file functions/0x10033860.c)
 * ============================================================================ */
/* Library Function - Single Match
    _strlen
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

size_t __cdecl _strlen(char *_Str)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar2 = (uint *)_Str;
  do {
    if (((uint)puVar2 & 3) == 0) goto LAB_10033880;
    uVar1 = *puVar2;
    puVar2 = (uint *)((int)puVar2 + 1);
  } while ((char)uVar1 != '\0');
LAB_100338b3:
  return (size_t)((int)puVar2 + (-1 - (int)_Str));
LAB_10033880:
  do {
    do {
      puVar3 = puVar2;
      puVar2 = puVar3 + 1;
    } while (((*puVar3 ^ 0xffffffff ^ *puVar3 + 0x7efefeff) & 0x81010100) == 0);
    uVar1 = *puVar3;
    if ((char)uVar1 == '\0') {
      return (int)puVar3 - (int)_Str;
    }
    if ((char)(uVar1 >> 8) == '\0') {
      return (size_t)((int)puVar3 + (1 - (int)_Str));
    }
    if ((uVar1 & 0xff0000) == 0) {
      return (size_t)((int)puVar3 + (2 - (int)_Str));
    }
  } while ((uVar1 & 0xff000000) != 0);
  goto LAB_100338b3;
}

/* ============================================================================
 * FID_conflict:__mbscpy @ 0x100338e0 (file functions/0x100338e0.c)
 * ============================================================================ */
/* Library Function - Multiple Matches With Different Base Names
    __mbscpy
    _strcpy
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl FID_conflict___mbscpy(char *_Dest,char *_Source)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  
  puVar4 = (uint *)_Dest;
  while (((uint)_Source & 3) != 0) {
    bVar1 = (byte)*(uint *)_Source;
    uVar3 = (uint)bVar1;
    _Source = (char *)((int)_Source + 1);
    if (bVar1 == 0) goto LAB_100339c8;
    *(byte *)puVar4 = bVar1;
    puVar4 = (uint *)((int)puVar4 + 1);
  }
  do {
    uVar2 = *(uint *)_Source;
    uVar3 = *(uint *)_Source;
    _Source = (char *)((int)_Source + 4);
    if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
      if ((char)uVar3 == '\0') {
LAB_100339c8:
        *(byte *)puVar4 = (byte)uVar3;
        return _Dest;
      }
      if ((char)(uVar3 >> 8) == '\0') {
        *(short *)puVar4 = (short)uVar3;
        return _Dest;
      }
      if ((uVar3 & 0xff0000) == 0) {
        *(short *)puVar4 = (short)uVar3;
        *(byte *)((int)puVar4 + 2) = 0;
        return _Dest;
      }
      if ((uVar3 & 0xff000000) == 0) {
        *puVar4 = uVar3;
        return _Dest;
      }
    }
    *puVar4 = uVar3;
    puVar4 = puVar4 + 1;
  } while( true );
}

/* ============================================================================
 * DSOUND.DLL::DirectSoundCreate @ 0x100339d0 (file functions/0x100339d0.c)
 * ============================================================================ */
void DirectSoundCreate(void)

{
                    /* WARNING: Could not recover jumptable at 0x100339d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DirectSoundCreate();
  return;
}

