/*
 * G-NOME module: NETGN.R32
 * Role: DirectPlay networking plugin (57 exports; 55 exposed to scripts).
 * Source: REA decompile-all -> Ghidra 12.2 C pseudocode (aggregated in address order).
 * This is decompiler pseudocode, not original C, and is not guaranteed to compile as-is.
 * Canonical per-function output: decompiled/NETGN.R32/functions/ (index: decompiled/NETGN.R32/decompile-index.json).
 * REA evidence manifest: analysis/rea/NETGN.R32.decompile-all.json
 */

/* ============================================================================
 * FUN_10001000 @ 0x10001000 (file functions/0x10001000.c)
 * ============================================================================ */
void __cdecl FUN_10001000(int param_1)

{
  int local_8;
  
  for (local_8 = 0; local_8 < 0x40; local_8 = local_8 + 1) {
    *(undefined4 *)(&DAT_10014530 + param_1 * 4 + local_8 * 0x194) = 1;
  }
  for (local_8 = 0; local_8 < 10; local_8 = local_8 + 1) {
    *(undefined2 *)((int)&DAT_10014458 + local_8 * 2 + param_1 * 0x14) = 0;
  }
  *(undefined2 *)((int)&DAT_1001aa00 + param_1 * 2) = 0;
  return;
}

/* ============================================================================
 * FUN_10001090 @ 0x10001090 (file functions/0x10001090.c)
 * ============================================================================ */
undefined4 __cdecl
FUN_10001090(undefined4 param_1,char *param_2,int param_3,char *param_4,int param_5)

{
  int iVar1;
  int local_c;
  int *local_8;
  
  local_c = 0;
  (**(code **)(**(int **)(DAT_1001e01c + 0x20) + 0x54))
            (*(undefined4 *)(DAT_1001e01c + 0x20),param_1,0,&local_c);
  if ((local_c == 0) || (local_8 = (int *)winmalloc(local_c,1), local_8 == (int *)0x0)) {
    return 0;
  }
  *local_8 = local_c;
  iVar1 = (**(code **)(**(int **)(DAT_1001e01c + 0x20) + 0x54))
                    (*(undefined4 *)(DAT_1001e01c + 0x20),param_1,local_8,&local_c);
  if (iVar1 == 0) {
    if (param_2 != (char *)0x0) {
      param_2[param_3 + -1] = '\0';
      _strncpy(param_2,(char *)local_8[2],param_3 - 1);
    }
    if (param_4 != (char *)0x0) {
      param_4[param_5 + -1] = '\0';
      _strncpy(param_4,(char *)local_8[3],param_5 - 1);
    }
  }
  winfree(local_8);
  return 1;
}

/* ============================================================================
 * FUN_1000118d @ 0x1000118d (file functions/0x1000118d.c)
 * ============================================================================ */
void FUN_1000118d(void)

{
  uint local_8;
  
  for (local_8 = 0; local_8 < *(uint *)(DAT_1001e01c + 0x34); local_8 = local_8 + 1) {
    *(undefined4 *)(*(int *)(DAT_1001e01c + 0x38) + 0x25 + local_8 * 0x2d) = 0;
  }
  return;
}

/* ============================================================================
 * FUN_100011de @ 0x100011de (file functions/0x100011de.c)
 * ============================================================================ */
uint __cdecl FUN_100011de(char *param_1,char *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  uint local_c;
  
  local_c = 0;
  do {
    bVar5 = *(uint *)(DAT_1001e01c + 0x34) == local_c;
    if (*(uint *)(DAT_1001e01c + 0x34) <= local_c) {
      local_c = 0;
      while( true ) {
        if (*(uint *)(DAT_1001e01c + 0x34) <= local_c) {
          iVar1 = winrealloc(*(undefined4 *)(DAT_1001e01c + 0x38),
                             (*(int *)(DAT_1001e01c + 0x34) * 5 + 5) * 9,0);
          if (iVar1 == 0) {
            local_c = 0xffffffff;
          }
          else {
            *(int *)(DAT_1001e01c + 0x38) = iVar1;
            puVar2 = (undefined4 *)(*(int *)(DAT_1001e01c + 0x38) + local_c * 0x2d);
            *puVar2 = *(undefined4 *)param_1;
            puVar2[1] = *(undefined4 *)(param_1 + 4);
            puVar2[2] = *(undefined4 *)(param_1 + 8);
            puVar2[3] = *(undefined4 *)(param_1 + 0xc);
            *(undefined1 *)(*(int *)(DAT_1001e01c + 0x38) + 0x24 + local_c * 0x2d) = 0;
            _strncpy((char *)(*(int *)(DAT_1001e01c + 0x38) + local_c * 0x2d + 0x10),param_2,0x14);
            *(int *)(DAT_1001e01c + 0x34) = *(int *)(DAT_1001e01c + 0x34) + 1;
            *(undefined4 *)(*(int *)(DAT_1001e01c + 0x38) + 0x29 + local_c * 0x2d) = 0;
            *(undefined4 *)(*(int *)(DAT_1001e01c + 0x38) + 0x25 + local_c * 0x2d) = 1;
          }
          return local_c;
        }
        if (*(int *)(*(int *)(DAT_1001e01c + 0x38) + 0x29 + local_c * 0x2d) != 0) break;
        local_c = local_c + 1;
      }
      puVar2 = (undefined4 *)(*(int *)(DAT_1001e01c + 0x38) + local_c * 0x2d);
      *puVar2 = *(undefined4 *)param_1;
      puVar2[1] = *(undefined4 *)(param_1 + 4);
      puVar2[2] = *(undefined4 *)(param_1 + 8);
      puVar2[3] = *(undefined4 *)(param_1 + 0xc);
      *(undefined1 *)(*(int *)(DAT_1001e01c + 0x38) + 0x24 + local_c * 0x2d) = 0;
      _strncpy((char *)(*(int *)(DAT_1001e01c + 0x38) + local_c * 0x2d + 0x10),param_2,0x14);
      *(undefined4 *)(*(int *)(DAT_1001e01c + 0x38) + 0x29 + local_c * 0x2d) = 0;
      *(undefined4 *)(*(int *)(DAT_1001e01c + 0x38) + 0x25 + local_c * 0x2d) = 1;
      return local_c;
    }
    iVar1 = 0x10;
    pcVar3 = (char *)(*(int *)(DAT_1001e01c + 0x38) + local_c * 0x2d);
    pcVar4 = param_1;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar5 = *pcVar3 == *pcVar4;
      pcVar3 = pcVar3 + 1;
      pcVar4 = pcVar4 + 1;
    } while (bVar5);
    if (bVar5) {
      *(undefined4 *)(*(int *)(DAT_1001e01c + 0x38) + 0x25 + local_c * 0x2d) = 1;
      return local_c;
    }
    local_c = local_c + 1;
  } while( true );
}

/* ============================================================================
 * FUN_10001426 @ 0x10001426 (file functions/0x10001426.c)
 * ============================================================================ */
void FUN_10001426(void)

{
  uint local_8;
  
  for (local_8 = 0; local_8 < *(uint *)(DAT_1001e01c + 0x34); local_8 = local_8 + 1) {
    if (*(int *)(*(int *)(DAT_1001e01c + 0x38) + 0x25 + local_8 * 0x2d) == 0) {
      *(undefined4 *)(*(int *)(DAT_1001e01c + 0x38) + 0x29 + local_8 * 0x2d) = 1;
    }
  }
  return;
}

/* ============================================================================
 * FUN_10001493 @ 0x10001493 (file functions/0x10001493.c)
 * ============================================================================ */
int __cdecl FUN_10001493(int param_1)

{
  int iVar1;
  DWORD DVar2;
  char local_24 [24];
  uint local_c;
  undefined4 local_8;
  
  local_8 = 0x15;
  iVar1 = FUN_10001090(param_1,local_24,0x15,(char *)0x0,0);
  if (iVar1 != 0) {
    for (local_c = 0; local_c < *(uint *)(DAT_1001e01c + 0x3c); local_c = local_c + 1) {
      if (*(int *)(*(int *)(DAT_1001e01c + 0x44) + local_c * 0x21) == param_1) {
        return 0;
      }
      if (*(int *)(*(int *)(DAT_1001e01c + 0x44) + local_c * 0x21) == 0) {
        *(int *)(*(int *)(DAT_1001e01c + 0x44) + local_c * 0x21) = param_1;
        *(undefined1 *)(*(int *)(DAT_1001e01c + 0x44) + 0x18 + local_c * 0x21) = 0;
        _strncpy((char *)(*(int *)(DAT_1001e01c + 0x44) + local_c * 0x21 + 4),local_24,0x14);
        DVar2 = timeGetTime();
        *(DWORD *)(*(int *)(DAT_1001e01c + 0x44) + 0x1d + local_c * 0x21) = DVar2;
        return local_c + 1;
      }
    }
  }
  return 0;
}

/* ============================================================================
 * FUN_100015b8 @ 0x100015b8 (file functions/0x100015b8.c)
 * ============================================================================ */
int __cdecl FUN_100015b8(int param_1)

{
  int iVar1;
  uint local_8;
  
  local_8 = 0;
  do {
    if (*(uint *)(DAT_1001e01c + 0x3c) <= local_8) {
LAB_10001674:
      return local_8 + 1;
    }
    if (*(int *)(local_8 * 0x21 + *(int *)(DAT_1001e01c + 0x44)) == param_1) {
      *(undefined4 *)(local_8 * 0x21 + *(int *)(DAT_1001e01c + 0x44)) = 0;
      iVar1 = local_8 * 0x21 + *(int *)(DAT_1001e01c + 0x44);
      *(undefined4 *)(iVar1 + 4) = 0;
      *(undefined4 *)(iVar1 + 8) = 0;
      *(undefined4 *)(iVar1 + 0xc) = 0;
      *(undefined4 *)(iVar1 + 0x10) = 0;
      *(undefined4 *)(iVar1 + 0x14) = 0;
      *(undefined1 *)(iVar1 + 0x18) = 0;
      *(int *)(DAT_1001e01c + 0x40) = *(int *)(DAT_1001e01c + 0x40) + -1;
      FUN_10001000(local_8);
      goto LAB_10001674;
    }
    local_8 = local_8 + 1;
  } while( true );
}

/* ============================================================================
 * FUN_10001682 @ 0x10001682 (file functions/0x10001682.c)
 * ============================================================================ */
undefined4 FUN_10001682(undefined4 *param_1,char *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (*(int *)(DAT_1001e01c + 0x30) == 0) {
    uVar1 = winmalloc(0x3e,1);
    *(undefined4 *)(DAT_1001e01c + 0x30) = uVar1;
  }
  else {
    iVar2 = winrealloc(*(undefined4 *)(DAT_1001e01c + 0x30),
                       (*(int *)(DAT_1001e01c + 0x2c) + 1) * 0x3e,0);
    if (iVar2 == 0) {
      return 0;
    }
    *(int *)(DAT_1001e01c + 0x30) = iVar2;
  }
  puVar3 = (undefined4 *)(*(int *)(DAT_1001e01c + 0x2c) * 0x3e + *(int *)(DAT_1001e01c + 0x30));
  *puVar3 = *param_1;
  puVar3[1] = param_1[1];
  puVar3[2] = param_1[2];
  puVar3[3] = param_1[3];
  *(undefined1 *)(*(int *)(DAT_1001e01c + 0x2c) * 0x3e + 0x3d + *(int *)(DAT_1001e01c + 0x30)) = 0;
  _strncpy((char *)(*(int *)(DAT_1001e01c + 0x2c) * 0x3e + *(int *)(DAT_1001e01c + 0x30) + 0x10),
           param_2,0x2d);
  *(int *)(DAT_1001e01c + 0x2c) = *(int *)(DAT_1001e01c + 0x2c) + 1;
  return 1;
}

/* ============================================================================
 * FUN_1000178c @ 0x1000178c (file functions/0x1000178c.c)
 * ============================================================================ */
undefined4
FUN_1000178c(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 local_30 [9];
  undefined1 local_27;
  undefined4 local_26;
  undefined4 local_22;
  int *local_c;
  
  local_c = param_5;
  *(undefined1 *)(*param_5 + 0x2d) = 0;
  _strncpy((char *)*param_5,param_2,0x2d);
  local_c[2] = local_c[2] + 1;
  puVar3 = (undefined4 *)local_30;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  *(undefined2 *)puVar3 = 0;
  local_30._2_4_ = local_c[1];
  local_26 = param_3;
  local_22 = param_4;
  local_27 = 2;
  uVar1 = RtRunMsg(*(undefined4 *)(DAT_1001e01c + 0x14),local_30);
  return uVar1;
}

/* ============================================================================
 * FUN_1000180c @ 0x1000180c (file functions/0x1000180c.c)
 * ============================================================================ */
undefined4
FUN_1000180c(undefined4 *param_1,byte *param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  byte bVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 uVar5;
  bool bVar6;
  
  if ((*param_5 == 0) || (*(char *)*param_5 == '\0')) {
    if (param_5[1] == 0) {
      if (*(int *)(DAT_1001e01c + 0x1c) == 0) {
        uVar5 = winmalloc(0x10,0);
        *(undefined4 *)(DAT_1001e01c + 0x1c) = uVar5;
      }
      puVar2 = *(undefined4 **)(DAT_1001e01c + 0x1c);
      *puVar2 = *param_1;
      puVar2[1] = param_1[1];
      puVar2[2] = param_1[2];
      puVar2[3] = param_1[3];
      return 0;
    }
    param_5[1] = param_5[1] + -1;
  }
  else {
    pbVar3 = (byte *)*param_5;
    do {
      bVar1 = *pbVar3;
      bVar6 = bVar1 < *param_2;
      if (bVar1 != *param_2) {
LAB_10001872:
        iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_10001877;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar3[1];
      bVar6 = bVar1 < param_2[1];
      if (bVar1 != param_2[1]) goto LAB_10001872;
      pbVar3 = pbVar3 + 2;
      param_2 = param_2 + 2;
    } while (bVar1 != 0);
    iVar4 = 0;
LAB_10001877:
    if (iVar4 == 0) {
      if (*(int *)(DAT_1001e01c + 0x1c) == 0) {
        uVar5 = winmalloc(0x10,0);
        *(undefined4 *)(DAT_1001e01c + 0x1c) = uVar5;
      }
      puVar2 = *(undefined4 **)(DAT_1001e01c + 0x1c);
      *puVar2 = *param_1;
      puVar2[1] = param_1[1];
      puVar2[2] = param_1[2];
      puVar2[3] = param_1[3];
      return 0;
    }
  }
  param_5[2] = param_5[2] + 1;
  return 1;
}

/* ============================================================================
 * FUN_10001942 @ 0x10001942 (file functions/0x10001942.c)
 * ============================================================================ */
undefined4 FUN_10001942(char *param_1,undefined4 *param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  undefined1 in_ZF;
  
  iVar1 = 0x10;
  pcVar2 = param_1;
  pcVar3 = &DAT_10010ba8;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    in_ZF = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while ((bool)in_ZF);
  if ((bool)in_ZF) {
    *param_2 = 1;
  }
  else {
    iVar1 = 0x10;
    pcVar2 = param_1;
    pcVar3 = &DAT_10010b98;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      in_ZF = *pcVar2 == *pcVar3;
      pcVar2 = pcVar2 + 1;
      pcVar3 = pcVar3 + 1;
    } while ((bool)in_ZF);
    if ((bool)in_ZF) {
      *param_2 = 2;
    }
    else {
      iVar1 = 0x10;
      pcVar2 = "";
      do {
        if (iVar1 == 0) break;
        iVar1 = iVar1 + -1;
        in_ZF = *param_1 == *pcVar2;
        param_1 = param_1 + 1;
        pcVar2 = pcVar2 + 1;
      } while ((bool)in_ZF);
      if ((bool)in_ZF) {
        *param_2 = 3;
      }
      else {
        *param_2 = 4;
      }
    }
  }
  return 1;
}

/* ============================================================================
 * FUN_100019cb @ 0x100019cb (file functions/0x100019cb.c)
 * ============================================================================ */
undefined4 FUN_100019cb(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 *puVar8;
  undefined1 local_34 [9];
  undefined1 local_2b;
  uint local_2a;
  undefined4 local_26;
  undefined4 local_22;
  int *local_10;
  uint local_8;
  
  if (param_1 == 0) {
    uVar2 = 0;
  }
  else {
    local_8 = FUN_100011de((char *)(param_1 + 8),*(char **)(param_1 + 0x30));
    local_10 = param_4;
    uVar3 = 0xffffffff;
    pcVar6 = (char *)&DAT_10012074;
    do {
      pcVar7 = pcVar6;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar7 = pcVar6 + 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar7;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar6 = pcVar7 + -uVar3;
    pcVar7 = (char *)*param_4;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar7 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar7 = pcVar7 + 1;
    }
    if ((int)local_8 < 0) {
      uVar2 = 0;
    }
    else {
      *(undefined1 *)(*param_4 + 0x14) = 0;
      if ((*(int *)(param_1 + 0x30) == 0) || (**(char **)(param_1 + 0x30) == '\0')) {
        uVar2 = 1;
      }
      else {
        _strncpy((char *)*param_4,*(char **)(param_1 + 0x30),0x14);
        local_10[2] = local_10[2] + 1;
        puVar8 = (undefined4 *)local_34;
        for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar8 = 0;
          puVar8 = puVar8 + 1;
        }
        *(undefined2 *)puVar8 = 0;
        local_34._2_4_ = local_10[1];
        local_2a = local_8;
        local_26 = *(undefined4 *)(param_1 + 0x28);
        local_22 = *(undefined4 *)(param_1 + 0x2c);
        local_2b = 3;
        uVar2 = RtRunMsg(*(undefined4 *)(DAT_1001e01c + 0x14),local_34);
      }
    }
  }
  return uVar2;
}

/* ============================================================================
 * FUN_10001aeb @ 0x10001aeb (file functions/0x10001aeb.c)
 * ============================================================================ */
undefined4 FUN_10001aeb(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int *param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_5c [6];
  uint local_44;
  undefined1 local_34 [9];
  undefined1 local_2b;
  int local_2a;
  int local_26;
  int *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 1;
  local_10 = param_5;
  if (*param_5 != 0) {
    puVar3 = (undefined4 *)*param_5;
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[4] = 0;
    *(undefined1 *)(puVar3 + 5) = 0;
    if (*(int *)(param_3 + 8) != 0) {
      _strncpy((char *)*param_5,*(char **)(param_3 + 8),0x14);
    }
  }
  if (local_10[1] != 0) {
    puVar3 = (undefined4 *)local_10[1];
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[4] = 0;
    *(undefined1 *)(puVar3 + 5) = 0;
    if (*(int *)(param_3 + 0xc) != 0) {
      _strncpy((char *)local_10[1],*(char **)(param_3 + 0xc),0x14);
    }
  }
  local_10[2] = local_10[2] + 1;
  if (*(uint *)(DAT_1001e01c + 0x3c) < (uint)local_10[2]) {
    uVar1 = 0;
  }
  else {
    if (local_10[3] != 0) {
      FUN_10001493(param_1);
      local_5c[0] = 0x28;
      local_8 = (**(code **)(**(int **)(DAT_1001e01c + 0x20) + 0x4c))
                          (*(undefined4 *)(DAT_1001e01c + 0x20),param_1,local_5c,0);
      if (local_44 < 0x3e9) {
        if (local_44 < 100) {
          local_44 = 100;
        }
      }
      else {
        local_44 = 1000;
      }
      if (*(uint *)(DAT_1001e01c + 0x5c) < local_44) {
        *(uint *)(DAT_1001e01c + 0x5c) = local_44;
      }
      *(uint *)((local_10[2] + -1) * 0x21 + 0x19 + *(int *)(DAT_1001e01c + 0x44)) = local_44;
    }
    if (local_10[4] != 0) {
      puVar3 = (undefined4 *)local_34;
      for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
      }
      *(undefined2 *)puVar3 = 0;
      local_34._2_4_ = local_10[4];
      local_2a = param_1;
      local_26 = local_10[2];
      local_2b = 2;
      RtRunMsg(*(undefined4 *)(DAT_1001e01c + 0x14),local_34);
    }
    uVar1 = 1;
  }
  return uVar1;
}

/* ============================================================================
 * FUN_10001d11 @ 0x10001d11 (file functions/0x10001d11.c)
 * ============================================================================ */
int __cdecl FUN_10001d11(int param_1)

{
  int iVar1;
  int local_8;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    for (local_8 = 0; local_8 < *(int *)(DAT_1001e01c + 0x3c); local_8 = local_8 + 1) {
      if (*(int *)(*(int *)(DAT_1001e01c + 0x44) + local_8 * 0x21) == param_1) {
        return local_8 + 1;
      }
    }
    iVar1 = -1;
  }
  return iVar1;
}

/* ============================================================================
 * FUN_10001d86 @ 0x10001d86 (file functions/0x10001d86.c)
 * ============================================================================ */
undefined4 __cdecl FUN_10001d86(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)((param_1 + -1) * 0x21 + *(int *)(DAT_1001e01c + 0x44));
  }
  return uVar1;
}

/* ============================================================================
 * FUN_10001dc3 @ 0x10001dc3 (file functions/0x10001dc3.c)
 * ============================================================================ */
undefined4 __cdecl FUN_10001dc3(undefined4 *param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(DAT_1001e01c + 0x20) != 0) {
    if ((param_3 & 1) != 0) {
      uVar1 = FUN_100045c0(param_1,param_2,0);
      return uVar1;
    }
    iVar2 = (**(code **)(**(int **)(DAT_1001e01c + 0x20) + 0x68))
                      (*(undefined4 *)(DAT_1001e01c + 0x20),*(undefined4 *)(DAT_1001e01c + 0x48),0,
                       param_3,param_1,param_2);
    if (iVar2 == 0) {
      return 1;
    }
  }
  return 0;
}

/* ============================================================================
 * FUN_10001e96 @ 0x10001e96 (file functions/0x10001e96.c)
 * ============================================================================ */
undefined4 __cdecl FUN_10001e96(undefined4 *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(DAT_1001e01c + 0x20) != 0) {
    if ((param_3 & 1) != 0) {
      uVar1 = FUN_100045c0(param_1,param_2,param_4);
      return uVar1;
    }
    iVar2 = (**(code **)(**(int **)(DAT_1001e01c + 0x20) + 0x68))
                      (*(undefined4 *)(DAT_1001e01c + 0x20),*(undefined4 *)(DAT_1001e01c + 0x48),
                       param_4,param_3,param_1,param_2);
    if (iVar2 == 0) {
      return 1;
    }
  }
  return 0;
}

/* ============================================================================
 * FUN_10001f64 @ 0x10001f64 (file functions/0x10001f64.c)
 * ============================================================================ */
undefined4 __cdecl FUN_10001f64(undefined4 param_1)

{
  char cVar1;
  HMMIO pHVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  uint local_c;
  
  local_c = 0;
  iVar3 = *(int *)(DAT_1001e01c + 0x68);
  if (*(int *)(iVar3 + 4) == 0) {
    pHVar2 = mmioOpenA((LPSTR)(*(int *)(DAT_1001e01c + 0x68) + 0x18),(LPMMIOINFO)0x0,0x1001);
    *(HMMIO *)(DAT_1001e01c + 0x60) = pHVar2;
    local_c = 0xffffffff;
    pcVar5 = (char *)(*(int *)(DAT_1001e01c + 0x68) + 0x18);
    do {
      if (local_c == 0) break;
      local_c = local_c - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    local_c = ~local_c;
  }
  if (*(int *)(DAT_1001e01c + 0x60) == 0) {
    uVar4 = 0;
  }
  else {
    mmioSeek(*(HMMIO *)(DAT_1001e01c + 0x60),*(LONG *)(iVar3 + 0x14),0);
    mmioWrite(*(HMMIO *)(DAT_1001e01c + 0x60),
              (char *)(*(int *)(DAT_1001e01c + 0x68) + local_c + 0x18),*(LONG *)(iVar3 + 0x10));
    *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + *(int *)(iVar3 + 0x10);
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + local_c;
    *(undefined4 *)(iVar3 + 0xc) = 0;
    iVar3 = (**(code **)(**(int **)(DAT_1001e01c + 0x20) + 0x68))
                      (*(undefined4 *)(DAT_1001e01c + 0x20),*(undefined4 *)(DAT_1001e01c + 0x48),
                       param_1,1,*(undefined4 *)(DAT_1001e01c + 0x68),0x18);
    if (iVar3 == 0) {
      uVar4 = 1;
    }
    else {
      uVar4 = 0;
    }
  }
  return uVar4;
}

/* ============================================================================
 * FUN_10002092 @ 0x10002092 (file functions/0x10002092.c)
 * ============================================================================ */
undefined4 __cdecl FUN_10002092(undefined4 param_1)

{
  undefined4 uVar1;
  LONG LVar2;
  LONG LVar3;
  int iVar4;
  
  iVar4 = *(int *)(DAT_1001e01c + 0x68);
  if (*(int *)(iVar4 + 4) == *(int *)(iVar4 + 8)) {
    mmioClose(*(HMMIO *)(DAT_1001e01c + 0x60),0);
    uVar1 = 1;
  }
  else if (*(int *)(DAT_1001e01c + 0x60) == 0) {
    uVar1 = 0;
  }
  else {
    LVar2 = mmioSeek(*(HMMIO *)(DAT_1001e01c + 0x60),0,2);
    LVar3 = mmioSeek(*(HMMIO *)(DAT_1001e01c + 0x60),*(LONG *)(iVar4 + 0x14),0);
    if ((uint)(LVar2 - LVar3) < *(uint *)(iVar4 + 0x10)) {
      *(LONG *)(iVar4 + 0x10) = LVar2 - LVar3;
    }
    *(undefined4 *)(iVar4 + 0xc) = 1;
    mmioRead(*(HMMIO *)(DAT_1001e01c + 0x60),(HPSTR)(*(int *)(DAT_1001e01c + 0x68) + 0x18),
             *(LONG *)(iVar4 + 0x10));
    iVar4 = (**(code **)(**(int **)(DAT_1001e01c + 0x20) + 0x68))
                      (*(undefined4 *)(DAT_1001e01c + 0x20),*(undefined4 *)(DAT_1001e01c + 0x48),
                       param_1,1,*(undefined4 *)(DAT_1001e01c + 0x68),*(int *)(iVar4 + 0x10) + 0x18)
    ;
    if (iVar4 == 0) {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}

/* ============================================================================
 * FUN_100021bf @ 0x100021bf (file functions/0x100021bf.c)
 * ============================================================================ */
void FUN_100021bf(void)

{
  if (*(int *)(DAT_1001e01c + 0x68) != 0) {
    winfree(*(undefined4 *)(DAT_1001e01c + 0x68));
  }
  *(undefined4 *)(DAT_1001e01c + 0x68) = 0;
  return;
}

/* ============================================================================
 * FUN_100021f8 @ 0x100021f8 (file functions/0x100021f8.c)
 * ============================================================================ */
void __cdecl FUN_100021f8(undefined4 param_1,undefined4 param_2)

{
  *(undefined4 *)(DAT_1001e01c + 0x18) = param_2;
  return;
}

/* ============================================================================
 * DPIsValidVersion @ 0x10002214 (file functions/0x10002214.c) | exports: DPIsValidVersion (#21)
 * ============================================================================ */
uint DPIsValidVersion(void)

{
  int iVar1;
  int *local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int *local_8;
  
                    /* 0x2214  21  DPIsValidVersion */
  local_1c = 0;
  DAT_1001e01c = &DAT_1001e028;
  local_18 = 0;
  local_14 = 0;
  DirectPlayEnumerateA(FUN_1000180c,&local_18);
  if (DAT_1001e01c[7] != 0) {
    iVar1 = DirectPlayCreate(DAT_1001e01c[7],&local_20,0);
    if (iVar1 == 0) {
      iVar1 = (**(code **)*local_20)(local_20,&DAT_10010bb8,&local_8);
      local_1c = (uint)(iVar1 == 0);
      if (local_1c != 0) {
        (**(code **)(*local_8 + 8))(local_8);
      }
      (**(code **)(*local_20 + 8))(local_20);
    }
    winfree(DAT_1001e01c[7]);
    DAT_1001e01c[7] = 0;
  }
  return local_1c;
}

/* ============================================================================
 * DPCheckForConnect @ 0x100022ed (file functions/0x100022ed.c) | exports: DPCheckForConnect (#2)
 * ============================================================================ */
bool DPCheckForConnect(void)

{
  int iVar1;
  bool bVar2;
  
                    /* 0x22ed  2  DPCheckForConnect */
  iVar1 = DirectPlayLobbyCreateA(0,DAT_1001e01c + 0x24,0,0,0);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(**(int **)(DAT_1001e01c + 0x24) + 0xc))
                      (*(undefined4 *)(DAT_1001e01c + 0x24),0,DAT_1001e01c + 0x20,0);
    bVar2 = iVar1 == 0;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}

/* ============================================================================
 * DPEnumProviders @ 0x10002359 (file functions/0x10002359.c) | exports: DPEnumProviders (#11)
 * ============================================================================ */
int __cdecl DPEnumProviders(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 local_3c [9];
  undefined1 local_33;
  undefined4 local_32;
  undefined4 local_2e;
  char *local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  char *local_8;
  
                    /* 0x2359  11  DPEnumProviders */
  DAT_1001e01c = &DAT_1001e028;
  local_18 = (char *)RtGetString(DAT_1001e03c,param_2);
  if (local_18 == (char *)0x0) {
    local_10 = 0;
  }
  else {
    local_14 = param_3;
    local_10 = 0;
    local_8 = local_18;
    DirectPlayEnumerateA(FUN_1000178c,&local_18);
    for (local_c = 0; local_c == 0; local_c = local_c + 1) {
      local_8[0xfe] = '\0';
      _strncpy(local_8,s_MPath_MPlayer_10012040,0xfe);
      puVar2 = (undefined4 *)local_3c;
      for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar2 = 0;
        puVar2 = puVar2 + 1;
      }
      *(undefined2 *)puVar2 = 0;
      local_3c._2_4_ = param_3;
      local_32 = 0;
      local_2e = 0;
      local_33 = 2;
      iVar1 = RtRunMsg(DAT_1001e01c[5],local_3c);
      if (iVar1 == 0) {
        return local_c;
      }
      local_10 = local_10 + 1;
    }
  }
  return local_10;
}

/* ============================================================================
 * DPInit @ 0x10002458 (file functions/0x10002458.c) | exports: DPInit (#17)
 * ============================================================================ */
int __cdecl DPInit(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int *local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  undefined4 local_8;
  
                    /* 0x2458  17  DPInit */
  local_1c = 4;
  DAT_1001e01c = &DAT_1001e028;
  local_18 = RtGetString(DAT_1001e03c,param_2);
  local_14 = param_3;
  local_10 = 0;
  DAT_1001e01c[0xf] = param_4;
  local_8 = local_18;
  DirectPlayEnumerateA(FUN_1000180c,&local_18);
  if (DAT_1001e01c[7] == 0) {
    if ((*(int *)(&DAT_10012068 + (param_3 - local_10) * 4) == 5) &&
       (iVar1 = FUN_10007516(), iVar1 == 0)) {
      iVar1 = -1;
    }
    else {
      iVar1 = *(int *)(&DAT_10012068 + (param_3 - local_10) * 4);
    }
  }
  else {
    if (DAT_1001e01c[7] != 0) {
      iVar1 = DirectPlayLobbyCreateA(0,DAT_1001e01c + 9,0,0,0);
      if (iVar1 == 0) {
        iVar1 = (**(code **)(*(int *)DAT_1001e01c[9] + 0x18))
                          (DAT_1001e01c[9],FUN_10001942,DAT_1001e01c[7],&local_1c,0);
        if (iVar1 != 0) {
          return 0;
        }
        DAT_1001e01c[0x1b] = local_1c;
        if (local_1c == 1) {
          local_1c = 1;
        }
      }
      iVar1 = DirectPlayCreate(DAT_1001e01c[7],&local_20,0);
      if (iVar1 == 0) {
        iVar1 = (**(code **)*local_20)(local_20,&DAT_10010bb8,DAT_1001e01c + 8);
        if (iVar1 == 0) {
          DAT_1001e01c[0xf] = param_4;
          (**(code **)(*(int *)DAT_1001e01c[9] + 8))(DAT_1001e01c[9]);
          DAT_1001e01c[9] = 0;
          (**(code **)(*local_20 + 8))(local_20);
          return local_1c;
        }
        (**(code **)(*local_20 + 8))(local_20);
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}

/* ============================================================================
 * DPInitINetAddress @ 0x1000265b (file functions/0x1000265b.c) | exports: DPInitINetAddress (#18)
 * ============================================================================ */
bool __cdecl DPInitINetAddress(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int *local_14;
  undefined4 local_10;
  char *local_c;
  undefined4 local_8;
  
                    /* 0x265b  18  DPInitINetAddress */
  DAT_1001e01c = &DAT_1001e028;
  local_10 = 0xff;
  local_c = (char *)RtGetString(DAT_1001e03c,param_2);
  local_8 = RtGetString(DAT_1001e01c[5],param_3);
  if (((local_c == (char *)0x0) || (*local_c == '\0')) || (DAT_1001e01c[9] == 0)) {
    if (DAT_1001e01c[9] != 0) {
      (**(code **)(*(int *)DAT_1001e01c[9] + 8))(DAT_1001e01c[9]);
    }
    DAT_1001e01c[9] = 0;
    iVar2 = DirectPlayCreate(DAT_1001e01c[7],&local_14,0);
    if (iVar2 == 0) {
      iVar2 = (**(code **)*local_14)(local_14,&DAT_10010bb8,DAT_1001e01c + 8);
      if (iVar2 == 0) {
        return true;
      }
      (**(code **)(*local_14 + 8))(local_14);
    }
  }
  else {
    uVar3 = 0xffffffff;
    pcVar4 = local_c;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    iVar2 = (**(code **)(*(int *)DAT_1001e01c[9] + 0x10))
                      (DAT_1001e01c[9],DAT_1001e01c[7],&DAT_10010ba8,local_c,~uVar3 - 1,local_8,
                       &local_10);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(*(int *)DAT_1001e01c[9] + 0xc))(DAT_1001e01c[9],0,DAT_1001e01c + 8,0);
      return iVar2 == 0;
    }
  }
  return false;
}

/* ============================================================================
 * DPInitPhoneAddress @ 0x100027e7 (file functions/0x100027e7.c) | exports: DPInitPhoneAddress (#19)
 * ============================================================================ */
bool __cdecl DPInitPhoneAddress(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  undefined4 local_10;
  char *local_c;
  undefined4 local_8;
  
                    /* 0x27e7  19  DPInitPhoneAddress */
  DAT_1001e01c = &DAT_1001e028;
  local_10 = 0xff;
  local_c = (char *)RtGetString(DAT_1001e03c,param_2);
  local_8 = RtGetString(DAT_1001e01c[5],param_3);
  if (((local_c != (char *)0x0) && (*local_c != '\0')) && (DAT_1001e01c[9] != 0)) {
    uVar3 = 0xffffffff;
    pcVar4 = local_c;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    iVar2 = (**(code **)(*(int *)DAT_1001e01c[9] + 0x10))
                      (DAT_1001e01c[9],DAT_1001e01c[7],&DAT_10010b98,local_c,~uVar3 - 1,local_8,
                       &local_10);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(*(int *)DAT_1001e01c[9] + 0xc))(DAT_1001e01c[9],0,DAT_1001e01c + 8,0);
      return iVar2 == 0;
    }
  }
  return false;
}

/* ============================================================================
 * DPInitSerialAddress @ 0x100028ea (file functions/0x100028ea.c) | exports: DPInitSerialAddress (#20)
 * ============================================================================ */
bool __cdecl
DPInitSerialAddress(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
                    /* 0x28ea  20  DPInitSerialAddress */
  DAT_1001e01c = &DAT_1001e028;
  local_20 = 0xff;
  local_1c = RtGetString(DAT_1001e03c,param_7);
  if (DAT_1001e01c[9] != 0) {
    local_18 = param_2;
    local_14 = param_3;
    local_10 = param_4;
    local_c = param_5;
    local_8 = param_6;
    iVar1 = (**(code **)(*(int *)DAT_1001e01c[9] + 0x10))
                      (DAT_1001e01c[9],DAT_1001e01c[7],&DAT_10010b88,&local_18,0x14,local_1c,
                       &local_20);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*(int *)DAT_1001e01c[9] + 0xc))(DAT_1001e01c[9],0,DAT_1001e01c + 8,0);
      return iVar1 == 0;
    }
  }
  return false;
}

/* ============================================================================
 * DPDeInit @ 0x100029cb (file functions/0x100029cb.c) | exports: DPDeInit (#6)
 * ============================================================================ */
void DPDeInit(void)

{
                    /* 0x29cb  6  DPDeInit */
  DAT_1001e01c = &DAT_1001e028;
  if (DAT_1001e048 != 0) {
    if (DAT_1001e070 != 0) {
      DPDestroyPlayer();
    }
    DAT_1001e01c[0x12] = 0;
    if (DAT_1001e01c[10] != 0) {
      winfree(DAT_1001e01c[10]);
    }
    DAT_1001e01c[10] = 0;
    DAT_1001e01c[0xf] = 0;
    DAT_1001e01c[0x11] = 0;
    DAT_1001e01c[0x12] = 0;
    DAT_1001e01c[0x13] = 0;
    DAT_1001e01c[0x14] = 0;
    DAT_1001e01c[0x15] = 0;
    if (DAT_1001e01c[8] != 0) {
      (**(code **)(*(int *)DAT_1001e01c[8] + 8))(DAT_1001e01c[8]);
    }
    DAT_1001e01c[8] = 0;
  }
  return;
}

/* ============================================================================
 * DPEnumSessions @ 0x10002ac2 (file functions/0x10002ac2.c) | exports: DPEnumSessions (#12)
 * ============================================================================ */
undefined4 __cdecl
DPEnumSessions(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c [6];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int local_c;
  int local_8;
  
                    /* 0x2ac2  12  DPEnumSessions */
  DAT_1001e01c = &DAT_1001e028;
  if (DAT_1001e048 == 0) {
    local_60 = 0;
  }
  else {
    local_68 = RtGetString(DAT_1001e03c,param_2);
    if (local_68 == 0) {
      local_60 = 0;
    }
    else {
      local_64 = param_4;
      local_60 = 0;
      puVar2 = local_5c;
      local_c = local_68;
      for (iVar1 = 0x14; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar2 = 0;
        puVar2 = puVar2 + 1;
      }
      local_5c[0] = 0x50;
      local_44 = DAT_10012030;
      local_40 = DAT_10012034;
      local_3c = DAT_10012038;
      local_38 = DAT_1001203c;
      FUN_1000118d();
      local_8 = (**(code **)(*(int *)DAT_1001e01c[8] + 0x34))
                          (DAT_1001e01c[8],local_5c,param_3,FUN_100019cb,&local_68,2);
      if (local_8 == 0) {
        FUN_10001426();
      }
      else {
        local_60 = 0xffffffff;
      }
    }
  }
  return local_60;
}

/* ============================================================================
 * DPEnableNewPlayers @ 0x10002bb4 (file functions/0x10002bb4.c) | exports: DPEnableNewPlayers (#8)
 * ============================================================================ */
undefined4 DPEnableNewPlayers(void)

{
                    /* 0x2bb4  8  DPEnableNewPlayers */
  DAT_1001e01c = &DAT_1001e028;
  return 0;
}

/* ============================================================================
 * DPEnumInSession @ 0x10002be6 (file functions/0x10002be6.c) | exports: DPEnumInSession (#9)
 * ============================================================================ */
undefined4 __cdecl
DPEnumInSession(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
                    /* 0x2be6  9  DPEnumInSession */
  DAT_1001e01c = &DAT_1001e028;
  if (DAT_1001e048 == 0) {
    local_14 = 0;
  }
  else {
    local_1c = RtGetString(DAT_1001e03c,param_3);
    if (local_1c == 0) {
      local_14 = 0;
    }
    else {
      local_18 = RtGetString(DAT_1001e01c[5],param_4);
      if (local_18 == 0) {
        local_14 = 0;
      }
      else {
        local_c = param_5;
        local_14 = 0;
        local_10 = 1;
        if (DAT_1001e01c[8] == 0) {
          local_14 = 0;
        }
        else {
          (**(code **)(*(int *)DAT_1001e01c[8] + 0x30))(DAT_1001e01c[8],0,FUN_10001aeb,&local_1c,0);
        }
      }
    }
  }
  return local_14;
}

/* ============================================================================
 * DPJoinSession @ 0x10002cc7 (file functions/0x10002cc7.c) | exports: DPJoinSession (#22)
 * ============================================================================ */
undefined4 __cdecl DPJoinSession(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 local_24 [6];
  char *local_c;
  
                    /* 0x2cc7  22  DPJoinSession */
  DAT_1001e01c = &DAT_1001e028;
  FUN_10004470();
  local_c = (char *)RtGetString(DAT_1001e01c[5],param_3);
  uVar1 = winmalloc(0x50,1);
  DAT_1001e01c[10] = uVar1;
  *(undefined4 *)DAT_1001e01c[10] = 0x50;
  iVar3 = DAT_1001e01c[10];
  *(undefined4 *)(iVar3 + 0x18) = DAT_10012030;
  *(undefined4 *)(iVar3 + 0x1c) = DAT_10012034;
  *(undefined4 *)(iVar3 + 0x20) = DAT_10012038;
  *(undefined4 *)(iVar3 + 0x24) = DAT_1001203c;
  puVar2 = (undefined4 *)(DAT_1001e01c[0xe] + param_2 * 0x2d);
  iVar3 = DAT_1001e01c[10];
  *(undefined4 *)(iVar3 + 8) = *puVar2;
  *(undefined4 *)(iVar3 + 0xc) = puVar2[1];
  *(undefined4 *)(iVar3 + 0x10) = puVar2[2];
  *(undefined4 *)(iVar3 + 0x14) = puVar2[3];
  if ((local_c != (char *)0x0) && (*local_c != '\0')) {
    *(char **)(DAT_1001e01c[10] + 0x34) = local_c;
  }
  uVar1 = winmalloc(DAT_1001e01c[0xf] * 0x21,1);
  DAT_1001e01c[0x11] = uVar1;
  DAT_1001e01c[0x19] = 0;
  iVar3 = (**(code **)(*(int *)DAT_1001e01c[8] + 0x60))(DAT_1001e01c[8],DAT_1001e01c[10],1);
  if (iVar3 == 0) {
    puVar2 = local_24;
    for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    local_24[3] = 1;
    (**(code **)(*(int *)DAT_1001e01c[8] + 0x30))(DAT_1001e01c[8],0,FUN_10001aeb,local_24,0);
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

/* ============================================================================
 * DPCreateSession @ 0x10002e79 (file functions/0x10002e79.c) | exports: DPCreateSession (#5)
 * ============================================================================ */
undefined4 __cdecl DPCreateSession(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  
                    /* 0x2e79  5  DPCreateSession */
  DAT_1001e01c = &DAT_1001e028;
  FUN_10004470();
  iVar2 = RtGetString(DAT_1001e01c[5],param_2);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    pcVar4 = (char *)RtGetString(DAT_1001e01c[5],param_3);
    uVar3 = winmalloc(0x50,1);
    DAT_1001e01c[10] = uVar3;
    *(undefined4 *)DAT_1001e01c[10] = 0x50;
    iVar1 = DAT_1001e01c[10];
    *(undefined4 *)(iVar1 + 0x18) = DAT_10012030;
    *(undefined4 *)(iVar1 + 0x1c) = DAT_10012034;
    *(undefined4 *)(iVar1 + 0x20) = DAT_10012038;
    *(undefined4 *)(iVar1 + 0x24) = DAT_1001203c;
    *(undefined4 *)(DAT_1001e01c[10] + 0x28) = DAT_1001e01c[0xf];
    *(undefined4 *)(DAT_1001e01c[10] + 4) = 0x44;
    *(int *)(DAT_1001e01c[10] + 0x30) = iVar2;
    if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
      *(char **)(DAT_1001e01c[10] + 0x34) = pcVar4;
    }
    if (((DAT_1001e01c[7] == 0) || (DAT_1001e01c[8] == 0)) ||
       (iVar2 = (**(code **)(*(int *)DAT_1001e01c[8] + 0x60))(DAT_1001e01c[8],DAT_1001e01c[10],2),
       iVar2 != 0)) {
      uVar3 = 0;
    }
    else {
      uVar3 = winmalloc(DAT_1001e01c[0xf] * 0x21,1);
      DAT_1001e01c[0x11] = uVar3;
      DAT_1001e01c[0x19] = 1;
      uVar3 = 1;
    }
  }
  return uVar3;
}

/* ============================================================================
 * DPClose @ 0x10003052 (file functions/0x10003052.c) | exports: DPClose (#3)
 * ============================================================================ */
bool DPClose(void)

{
  int iVar1;
  
                    /* 0x3052  3  DPClose */
  DAT_1001e01c = &DAT_1001e028;
  FUN_10004470();
  if (DAT_1001e01c[0x1a] != 0) {
    winfree(DAT_1001e01c[0x1a]);
  }
  DAT_1001e01c[0x1a] = 0;
  if (DAT_1001e01c[0x11] != 0) {
    winfree(DAT_1001e01c[0x11]);
  }
  DAT_1001e01c[0x11] = 0;
  DAT_1001e01c[0x10] = 0;
  iVar1 = (**(code **)(*(int *)DAT_1001e01c[8] + 0x10))(DAT_1001e01c[8]);
  return iVar1 == 0;
}

/* ============================================================================
 * DPEnumPlayers @ 0x100030f9 (file functions/0x100030f9.c) | exports: DPEnumPlayers (#10)
 * ============================================================================ */
int __cdecl
DPEnumPlayers(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 local_3c [9];
  undefined1 local_33;
  undefined4 local_32;
  int local_2e;
  undefined4 local_18;
  char *local_14;
  undefined4 local_10;
  uint local_c;
  int local_8;
  
                    /* 0x30f9  10  DPEnumPlayers */
  local_8 = 0;
  DAT_1001e01c = &DAT_1001e028;
  if (DAT_1001e048 == 0) {
    local_8 = 0;
  }
  else {
    local_14 = (char *)RtGetString(DAT_1001e03c,param_2);
    if (local_14 == (char *)0x0) {
      local_8 = 0;
    }
    else {
      pcVar1 = (char *)RtGetString(DAT_1001e01c[5],param_3);
      if (pcVar1 == (char *)0x0) {
        local_8 = 0;
      }
      else {
        for (local_c = 0; local_c < (uint)DAT_1001e01c[0xf]; local_c = local_c + 1) {
          if (*(int *)(DAT_1001e01c[0x11] + local_c * 0x21) != 0) {
            local_10 = 0xff;
            local_18 = 0xff;
            FUN_10001090(*(undefined4 *)(DAT_1001e01c[0x11] + local_c * 0x21),local_14,0xff,pcVar1,
                         0xff);
            local_8 = local_8 + 1;
            puVar3 = (undefined4 *)local_3c;
            for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
              *puVar3 = 0;
              puVar3 = puVar3 + 1;
            }
            *(undefined2 *)puVar3 = 0;
            local_3c._2_4_ = param_4;
            local_32 = *(undefined4 *)(DAT_1001e01c[0x11] + local_c * 0x21);
            local_2e = local_c + 1;
            local_33 = 2;
            iVar2 = RtRunMsg(DAT_1001e01c[5],local_3c);
            if (iVar2 == 0) {
              return local_8;
            }
          }
        }
      }
    }
  }
  return local_8;
}

/* ============================================================================
 * DPCreatePlayer @ 0x10003269 (file functions/0x10003269.c) | exports: DPCreatePlayer (#4)
 * ============================================================================ */
int __cdecl
DPCreatePlayer(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 local_4c [2];
  undefined4 local_44;
  int local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  int local_8;
  
                    /* 0x3269  4  DPCreatePlayer */
  DAT_1001e01c = &DAT_1001e028;
  local_20 = RtGetString(DAT_1001e03c,param_2);
  if (((local_20 != 0) && (local_24 = RtGetString(DAT_1001e01c[5],param_3), local_24 != 0)) &&
     (DAT_1001e01c[7] != 0)) {
    local_18 = 0x10;
    local_14 = 0;
    local_10 = local_20;
    local_c = local_24;
    iVar1 = (**(code **)(*(int *)DAT_1001e01c[8] + 0x18))
                      (DAT_1001e01c[8],&local_8,&local_18,0,0,0,0);
    if (iVar1 == 0) {
      local_4c[0] = 0x28;
      local_1c = (**(code **)(*(int *)DAT_1001e01c[8] + 0x4c))(DAT_1001e01c[8],local_8,local_4c,0);
      if (local_1c != 0) {
        return 0;
      }
      DAT_1001e01c[0x16] = local_44;
      if (DAT_1001e01c[0x1a] == 0) {
        uVar2 = DAT_1001e01c[0x16];
        if (0x3ff < uVar2) {
          uVar2 = 0x400;
        }
        uVar3 = winmalloc(uVar2,1);
        DAT_1001e01c[0x1a] = uVar3;
      }
      FUN_10001493(local_8);
      DAT_1001e01c[0x12] = local_8;
      DAT_1001e01c[0x13] = param_4;
      return local_8;
    }
  }
  return 0;
}

/* ============================================================================
 * FUN_10003400 @ 0x10003400 (file functions/0x10003400.c)
 * ============================================================================ */
bool __cdecl FUN_10003400(undefined4 param_1,int param_2)

{
  bool bVar1;
  uint local_8;
  
  DAT_1001e01c = &DAT_1001e028;
  if (DAT_1001e08c != 0) {
    if (param_2 == 0) {
      for (local_8 = 0; local_8 < (uint)DAT_1001e01c[0xf]; local_8 = local_8 + 1) {
        if ((*(int *)(DAT_1001e01c[0x11] + local_8 * 0x21) != 0) &&
           (*(int *)(DAT_1001e01c[0x11] + local_8 * 0x21) != DAT_1001e01c[0x12])) {
          DPSendMsg(param_1,*(undefined4 *)(DAT_1001e01c[0x11] + local_8 * 0x21),1,0x66,
                    (undefined4 *)0x0,0);
        }
      }
      return true;
    }
    if (DAT_1001e06c == 0) {
      return false;
    }
    if (DAT_1001e070 != param_2) {
      bVar1 = DPSendMsg(param_1,param_2,1,0x66,(undefined4 *)0x0,0);
      return bVar1;
    }
  }
  return false;
}

/* ============================================================================
 * DPDestroyPlayer @ 0x1000351a (file functions/0x1000351a.c) | exports: DPDestroyPlayer (#7)
 * ============================================================================ */
undefined4 DPDestroyPlayer(void)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0x351a  7  DPDestroyPlayer */
  DAT_1001e01c = &DAT_1001e028;
  iVar1 = (**(code **)(*DAT_1001e048 + 0x24))(DAT_1001e048,DAT_1001e070);
  if (iVar1 == 0) {
    DAT_1001e01c[0x10] = DAT_1001e01c[0x10] + -1;
    if (DAT_1001e01c[0x18] != 0) {
      mmioClose((HMMIO)DAT_1001e01c[0x18],0);
    }
    DAT_1001e01c[0x18] = 0;
    DAT_1001e01c[0x12] = 0;
    DAT_1001e01c[0x13] = 0;
    DAT_1001e01c[0x14] = 0;
    DAT_1001e01c[0x15] = 0;
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

/* ============================================================================
 * DPGetNumPlayers @ 0x100035cb (file functions/0x100035cb.c) | exports: DPGetNumPlayers (#15)
 * ============================================================================ */
int DPGetNumPlayers(void)

{
  int local_c;
  uint local_8;
  
                    /* 0x35cb  15  DPGetNumPlayers */
  DAT_1001e01c = &DAT_1001e028;
  local_c = 0;
  for (local_8 = 0; local_8 < DAT_1001e064; local_8 = local_8 + 1) {
    if (*(int *)(DAT_1001e06c + local_8 * 0x21) != 0) {
      local_c = local_c + 1;
    }
  }
  return local_c;
}

/* ============================================================================
 * DPGetPlayerInfo @ 0x10003636 (file functions/0x10003636.c) | exports: DPGetPlayerInfo (#16)
 * ============================================================================ */
undefined4 __cdecl DPGetPlayerInfo(undefined4 param_1,int param_2,int *param_3,undefined4 param_4)

{
  char *_Dest;
  undefined4 uVar1;
  int iVar2;
  
                    /* 0x3636  16  DPGetPlayerInfo */
  DAT_1001e01c = &DAT_1001e028;
  _Dest = (char *)RtGetString(DAT_1001e03c,param_4);
  if (_Dest == (char *)0x0) {
    uVar1 = 0;
  }
  else {
    iVar2 = FUN_10001d11(param_2);
    *param_3 = iVar2;
    if (*param_3 < 1) {
      *_Dest = '\0';
    }
    else {
      _Dest[0xfe] = '\0';
      _strncpy(_Dest,(char *)((*param_3 + -1) * 0x21 + DAT_1001e01c[0x11] + 4),0xfe);
    }
    uVar1 = 1;
  }
  return uVar1;
}

/* ============================================================================
 * DPGetMaxBufLen @ 0x100036de (file functions/0x100036de.c) | exports: DPGetMaxBufLen (#14)
 * ============================================================================ */
undefined4 DPGetMaxBufLen(void)

{
                    /* 0x36de  14  DPGetMaxBufLen */
  DAT_1001e01c = &DAT_1001e028;
  return DAT_1001e080;
}

/* ============================================================================
 * FUN_10003700 @ 0x10003700 (file functions/0x10003700.c)
 * ============================================================================ */
void FUN_10003700(void)

{
  DAT_1001e01c = &DAT_1001e028;
  FUN_10001d11(DAT_1001e070);
  return;
}

/* ============================================================================
 * FUN_1000372b @ 0x1000372b (file functions/0x1000372b.c)
 * ============================================================================ */
undefined4 __cdecl FUN_1000372b(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_c;
  int local_8;
  
  DAT_1001e01c = &DAT_1001e028;
  local_c = 0xff;
  local_8 = RtGetString(DAT_1001e03c,param_3);
  if (local_8 == 0) {
    uVar1 = 0;
  }
  else {
    iVar2 = (**(code **)(*(int *)DAT_1001e01c[8] + 0x48))
                      (DAT_1001e01c[8],*(undefined4 *)((param_2 + -1) * 0x21 + DAT_1001e01c[0x11]),
                       local_8,&local_c);
    if (iVar2 == 0) {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}

/* ============================================================================
 * DPPlayerIsHost @ 0x100037c2 (file functions/0x100037c2.c) | exports: DPPlayerIsHost (#23)
 * ============================================================================ */
undefined4 DPPlayerIsHost(void)

{
                    /* 0x37c2  23  DPPlayerIsHost */
  return *(undefined4 *)(DAT_1001e01c + 100);
}

/* ============================================================================
 * FUN_100037da @ 0x100037da (file functions/0x100037da.c)
 * ============================================================================ */
undefined4 FUN_100037da(void)

{
  DAT_1001e01c = &DAT_1001e028;
  return DAT_1001e084;
}

/* ============================================================================
 * FUN_100037fc @ 0x100037fc (file functions/0x100037fc.c)
 * ============================================================================ */
undefined4 __cdecl FUN_100037fc(undefined4 param_1,int param_2)

{
  int iVar1;
  
  DAT_1001e01c = &DAT_1001e028;
  iVar1 = FUN_10001d11(param_2);
  return *(undefined4 *)((iVar1 + -1) * 0x21 + 0x19 + DAT_1001e01c[0x11]);
}

/* ============================================================================
 * FUN_10003840 @ 0x10003840 (file functions/0x10003840.c)
 * ============================================================================ */
int FUN_10003840(void)

{
  DAT_1001e01c = &DAT_1001e028;
  return DAT_1001e090 + 4;
}

/* ============================================================================
 * FUN_10003865 @ 0x10003865 (file functions/0x10003865.c)
 * ============================================================================ */
void __cdecl FUN_10003865(undefined4 param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  DAT_1001e01c = &DAT_1001e028;
  uVar2 = DAT_1001e080;
  if (param_3 <= DAT_1001e080) {
    uVar2 = param_3;
  }
  puVar3 = DAT_1001e090;
  for (uVar1 = uVar2 >> 2; puVar3 = puVar3 + 1, uVar1 != 0; uVar1 = uVar1 - 1) {
    *param_2 = *puVar3;
    param_2 = param_2 + 1;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(undefined1 *)param_2 = *(undefined1 *)puVar3;
    puVar3 = (undefined4 *)((int)puVar3 + 1);
    param_2 = (undefined4 *)((int)param_2 + 1);
  }
  return;
}

/* ============================================================================
 * FUN_100038b1 @ 0x100038b1 (file functions/0x100038b1.c)
 * ============================================================================ */
void __cdecl FUN_100038b1(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  DAT_1001e01c = &DAT_1001e028;
  puVar1 = (undefined4 *)RtGetString(DAT_1001e03c,param_2);
  if (0xfe < param_3) {
    param_3 = 0xff;
  }
  uVar3 = DAT_1001e01c[0x16];
  if (param_3 <= (uint)DAT_1001e01c[0x16]) {
    uVar3 = param_3;
  }
  puVar4 = (undefined4 *)DAT_1001e01c[0x1a];
  for (uVar2 = uVar3 >> 2; puVar4 = puVar4 + 1, uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar1 = *puVar4;
    puVar1 = puVar1 + 1;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined1 *)puVar1 = *(undefined1 *)puVar4;
    puVar4 = (undefined4 *)((int)puVar4 + 1);
    puVar1 = (undefined4 *)((int)puVar1 + 1);
  }
  return;
}

/* ============================================================================
 * DPSendMsg @ 0x1000392f (file functions/0x1000392f.c) | exports: DPSendMsg (#25)
 * ============================================================================ */
bool __cdecl
DPSendMsg(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,undefined4 *param_5,
         uint param_6)

{
  uint uVar1;
  undefined4 *puVar2;
  int local_8;
  
                    /* 0x392f  25  DPSendMsg */
  DAT_1001e01c = &DAT_1001e028;
  *DAT_1001e090 = param_4 << 8 | 0xf;
  if (param_5 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)DAT_1001e01c[0x1a];
    for (uVar1 = param_6 >> 2; puVar2 = puVar2 + 1, uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar2 = *param_5;
      param_5 = param_5 + 1;
    }
    for (uVar1 = param_6 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
      *(undefined1 *)puVar2 = *(undefined1 *)param_5;
      param_5 = (undefined4 *)((int)param_5 + 1);
      puVar2 = (undefined4 *)((int)puVar2 + 1);
    }
  }
  if ((param_3 & 1) == 0) {
    local_8 = (**(code **)(*(int *)DAT_1001e01c[8] + 0x68))
                        (DAT_1001e01c[8],DAT_1001e01c[0x12],param_2,param_3,DAT_1001e01c[0x1a],
                         param_6 + 4);
  }
  else {
    FUN_100045c0((undefined4 *)DAT_1001e01c[0x1a],param_6 + 4,param_2);
  }
  return local_8 == 0;
}

/* ============================================================================
 * FUN_10003a06 @ 0x10003a06 (file functions/0x10003a06.c)
 * ============================================================================ */
undefined4 __cdecl FUN_10003a06(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  HMMIO pHVar2;
  LONG LVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  char *pcVar9;
  int *piVar10;
  char *pcVar11;
  int local_24 [5];
  undefined4 local_10;
  char *local_8;
  
  DAT_1001e01c = &DAT_1001e028;
  local_8 = (char *)RtGetString(DAT_1001e03c,param_3);
  pHVar2 = mmioOpenA(local_8,(LPMMIOINFO)0x0,0);
  DAT_1001e01c[0x18] = pHVar2;
  if (DAT_1001e01c[0x18] == 0) {
    uVar5 = 0;
  }
  else {
    LVar3 = mmioSeek((HMMIO)DAT_1001e01c[0x18],0,2);
    mmioSeek((HMMIO)DAT_1001e01c[0x18],0,0);
    local_24[0] = 0x65;
    local_24[1] = 0;
    uVar4 = DAT_1001e01c[0x16];
    if (0x3ff < uVar4) {
      uVar4 = 0x400;
    }
    uVar4 = uVar4 - 0x18;
    uVar6 = 0xffffffff;
    pcVar9 = local_8;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    local_24[2] = (LVar3 - (~uVar6 + uVar4)) / uVar4 + 2;
    uVar6 = 0xffffffff;
    pcVar9 = local_8;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    local_24[4] = uVar4 - ~uVar6;
    if (local_24[2] == 1) {
      local_24[4] = LVar3;
    }
    local_24[3] = 1;
    local_10 = 0;
    piVar8 = local_24;
    piVar10 = (int *)DAT_1001e01c[0x1a];
    for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
      *piVar10 = *piVar8;
      piVar8 = piVar8 + 1;
      piVar10 = piVar10 + 1;
    }
    uVar4 = 0xffffffff;
    pcVar9 = local_8;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    pcVar9 = local_8;
    pcVar11 = (char *)(DAT_1001e01c[0x1a] + 0x18);
    for (uVar6 = ~uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar11 = pcVar11 + 4;
    }
    for (uVar4 = ~uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar11 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar11 = pcVar11 + 1;
    }
    uVar4 = 0xffffffff;
    pcVar9 = local_8;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    mmioRead((HMMIO)DAT_1001e01c[0x18],(HPSTR)(~uVar4 + DAT_1001e01c[0x1a] + 0x18),local_24[4]);
    uVar4 = 0xffffffff;
    pcVar9 = local_8;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    iVar7 = (**(code **)(*(int *)DAT_1001e01c[8] + 0x68))
                      (DAT_1001e01c[8],DAT_1001e01c[0x12],param_2,1,DAT_1001e01c[0x1a],
                       ~uVar4 + local_24[4] + 0x18);
    if (iVar7 == 0) {
      uVar5 = 1;
    }
    else {
      switch(iVar7) {
      case -0x7788ff7e:
        break;
      case -0x7788ff6a:
        break;
      case -0x7788ff1a:
        break;
      case -0x7788fef2:
      }
      uVar5 = 0;
    }
  }
  return uVar5;
}

/* ============================================================================
 * FUN_10003cd4 @ 0x10003cd4 (file functions/0x10003cd4.c)
 * ============================================================================ */
undefined4 FUN_10003cd4(void)

{
  DAT_1001e01c = &DAT_1001e028;
  if (DAT_1001e088 != (HMMIO)0x0) {
    mmioClose(DAT_1001e088,0);
  }
  DAT_1001e01c[0x18] = 0;
  return 1;
}

/* ============================================================================
 * DPReceiveMsg @ 0x10003d1f (file functions/0x10003d1f.c) | exports: DPReceiveMsg (#24)
 * ============================================================================ */
undefined4 __cdecl
DPReceiveMsg(undefined4 param_1,undefined4 *param_2,int *param_3,uint *param_4,undefined4 *param_5,
            uint *param_6,int param_7)

{
  undefined4 uVar1;
  int iVar2;
  DWORD DVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint local_48;
  undefined4 local_44 [6];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  int local_c;
  int local_8;
  
                    /* 0x3d1f  24  DPReceiveMsg */
  DAT_1001e01c = &DAT_1001e028;
  *param_4 = 0;
  if (DAT_1001e01c[0x12] == 0) {
    uVar1 = 0;
  }
  else {
    local_18 = DAT_1001e01c[0x16];
    if (0x3ff < local_18) {
      local_18 = 0x400;
    }
    local_1c = DAT_1001e01c[0x12];
    if (*param_3 == 0) {
      local_14 = 1;
    }
    else {
      local_14 = 4;
    }
    local_c = (**(code **)(*(int *)DAT_1001e01c[8] + 100))
                        (DAT_1001e01c[8],param_3,&local_1c,local_14,DAT_1001e01c[0x1a],&local_18);
    if (local_c == 0) {
      local_10 = *(uint *)DAT_1001e01c[0x1a];
      if (*param_3 == 0) {
        switch(local_10) {
        case 3:
          local_8 = FUN_10001493(*(int *)(DAT_1001e01c[0x1a] + 8));
          local_44[0] = 0x28;
          (**(code **)(*(int *)DAT_1001e01c[8] + 0x4c))
                    (DAT_1001e01c[8],*(undefined4 *)(DAT_1001e01c[0x1a] + 8),local_44,0);
          if (1000 < local_2c) {
            local_2c = 1000;
          }
          if (local_2c < 100) {
            local_2c = 100;
          }
          if ((uint)DAT_1001e01c[0x17] < local_2c) {
            DAT_1001e01c[0x17] = local_2c;
          }
          *(uint *)((local_8 + -1) * 0x21 + 0x19 + DAT_1001e01c[0x11]) = local_2c;
          if (param_7 != 0) {
            uVar5 = *param_6;
            if (0x27 < uVar5) {
              uVar5 = 0x28;
            }
            puVar6 = (undefined4 *)DAT_1001e01c[0x1a];
            for (uVar4 = uVar5 >> 2; puVar6 = puVar6 + 1, uVar4 != 0; uVar4 = uVar4 - 1) {
              *param_5 = *puVar6;
              param_5 = param_5 + 1;
            }
            for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
              *(undefined1 *)param_5 = *(undefined1 *)puVar6;
              puVar6 = (undefined4 *)((int)puVar6 + 1);
              param_5 = (undefined4 *)((int)param_5 + 1);
            }
          }
          *param_4 = local_10;
          break;
        default:
          if (param_7 != 0) {
            uVar5 = *param_6;
            puVar6 = (undefined4 *)DAT_1001e01c[0x1a];
            for (uVar4 = uVar5 >> 2; puVar6 = puVar6 + 1, uVar4 != 0; uVar4 = uVar4 - 1) {
              *param_5 = *puVar6;
              param_5 = param_5 + 1;
            }
            for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
              *(undefined1 *)param_5 = *(undefined1 *)puVar6;
              puVar6 = (undefined4 *)((int)puVar6 + 1);
              param_5 = (undefined4 *)((int)param_5 + 1);
            }
          }
          *param_6 = local_18;
          *param_4 = local_10;
          break;
        case 5:
          FUN_100015b8(*(int *)(DAT_1001e01c[0x1a] + 8));
          if (param_7 != 0) {
            uVar5 = *param_6;
            if (0x1b < uVar5) {
              uVar5 = 0x1c;
            }
            puVar6 = (undefined4 *)DAT_1001e01c[0x1a];
            for (uVar4 = uVar5 >> 2; puVar6 = puVar6 + 1, uVar4 != 0; uVar4 = uVar4 - 1) {
              *param_5 = *puVar6;
              param_5 = param_5 + 1;
            }
            for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
              *(undefined1 *)param_5 = *(undefined1 *)puVar6;
              puVar6 = (undefined4 *)((int)puVar6 + 1);
              param_5 = (undefined4 *)((int)param_5 + 1);
            }
          }
          *param_4 = local_10;
          break;
        case 0x31:
        case 0x101:
          DAT_1001e01c[0x19] = 1;
          *param_4 = local_10;
        }
        *param_2 = 1;
      }
      else {
        local_48 = local_10 & 0xff;
        if (local_48 == 2) {
          iVar2 = FUN_10004a94(*(short *)(DAT_1001e01c[0x1a] + 1),*param_3);
          if (iVar2 == 0) {
            *param_4 = 0;
            return 1;
          }
          local_48 = (uint)*(byte *)(DAT_1001e01c[0x1a] + 3);
          FID_conflict__memcpy
                    ((void *)DAT_1001e01c[0x1a],(void *)(DAT_1001e01c[0x1a] + 3),local_18 - 3);
          local_10 = *(uint *)DAT_1001e01c[0x1a];
          local_18 = local_18 - 3;
        }
        if (local_48 == 0xf) {
          local_10 = local_10 >> 8;
          iVar2 = FUN_10001d11(*param_3);
          DVar3 = timeGetTime();
          *(DWORD *)((iVar2 + -1) * 0x21 + 0x1d + DAT_1001e01c[0x11]) = DVar3;
          *param_2 = 0;
          if (local_10 == 0x65) {
            if (*(int *)(DAT_1001e01c[0x1a] + 0xc) == 0) {
              FUN_10002092(*param_3);
            }
            else {
              FUN_10001f64(*param_3);
            }
            if (param_7 != 0) {
              puVar6 = (undefined4 *)DAT_1001e01c[0x1a];
              for (iVar2 = 6; puVar6 = puVar6 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
                *param_5 = *puVar6;
                param_5 = param_5 + 1;
              }
            }
            *param_6 = 0x18;
          }
          else if (local_10 == 0x66) {
            DPDestroyPlayer();
            *param_6 = 0;
          }
          else if (local_10 != 0x67) {
            if (param_7 != 0) {
              uVar5 = *param_6;
              puVar6 = (undefined4 *)DAT_1001e01c[0x1a];
              for (uVar4 = uVar5 >> 2; puVar6 = puVar6 + 1, uVar4 != 0; uVar4 = uVar4 - 1) {
                *param_5 = *puVar6;
                param_5 = param_5 + 1;
              }
              for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
                *(undefined1 *)param_5 = *(undefined1 *)puVar6;
                puVar6 = (undefined4 *)((int)puVar6 + 1);
                param_5 = (undefined4 *)((int)param_5 + 1);
              }
            }
            *param_6 = local_18;
          }
          *param_4 = local_10;
        }
        else if (local_48 == 3) {
          FUN_10004853((uint)*(ushort *)(DAT_1001e01c[0x1a] + 1),*param_3);
          *param_4 = 0;
        }
        else {
          *param_4 = 0;
        }
      }
      uVar1 = 1;
    }
    else {
      FUN_10004b8d();
      if (local_c == -0x7788ffe2) {
        if (param_7 != 0) {
          uVar5 = *param_6;
          puVar6 = (undefined4 *)DAT_1001e01c[0x1a];
          for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
            *param_5 = *puVar6;
            puVar6 = puVar6 + 1;
            param_5 = param_5 + 1;
          }
          for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
            *(undefined1 *)param_5 = *(undefined1 *)puVar6;
            puVar6 = (undefined4 *)((int)puVar6 + 1);
            param_5 = (undefined4 *)((int)param_5 + 1);
          }
        }
        *param_6 = local_14;
        *param_4 = local_10;
        uVar1 = 0;
      }
      else if (local_c == -0x7ff8ffa9) {
        uVar1 = 0;
      }
      else if (local_c == -0x7788ff7e) {
        uVar1 = 0;
      }
      else if (local_c == -0x7fffbffb) {
        uVar1 = 0;
      }
      else {
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}

/* ============================================================================
 * DPBufToStr @ 0x100043cc (file functions/0x100043cc.c) | exports: DPBufToStr (#1)
 * ============================================================================ */
void __cdecl DPBufToStr(undefined4 param_1,undefined4 param_2,undefined4 *param_3,uint param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  
                    /* 0x43cc  1  DPBufToStr */
  puVar1 = (undefined4 *)RtGetString(*(undefined4 *)(DAT_1001e01c + 0x14),param_2);
  if (0xfe < param_4) {
    param_4 = 0xff;
  }
  for (uVar2 = param_4 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar1 = *param_3;
    param_3 = param_3 + 1;
    puVar1 = puVar1 + 1;
  }
  for (uVar2 = param_4 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(undefined1 *)puVar1 = *(undefined1 *)param_3;
    param_3 = (undefined4 *)((int)param_3 + 1);
    puVar1 = (undefined4 *)((int)puVar1 + 1);
  }
  return;
}

/* ============================================================================
 * DPStrToBuf @ 0x1000441e (file functions/0x1000441e.c) | exports: DPStrToBuf (#26)
 * ============================================================================ */
void __cdecl DPStrToBuf(undefined4 param_1,undefined4 *param_2,undefined4 param_3,uint param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  
                    /* 0x441e  26  DPStrToBuf */
  puVar1 = (undefined4 *)RtGetString(*(undefined4 *)(DAT_1001e01c + 0x14),param_3);
  if (0xfe < param_4) {
    param_4 = 0xff;
  }
  for (uVar2 = param_4 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *param_2 = *puVar1;
    puVar1 = puVar1 + 1;
    param_2 = param_2 + 1;
  }
  for (uVar2 = param_4 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(undefined1 *)param_2 = *(undefined1 *)puVar1;
    puVar1 = (undefined4 *)((int)puVar1 + 1);
    param_2 = (undefined4 *)((int)param_2 + 1);
  }
  return;
}

/* ============================================================================
 * FUN_10004470 @ 0x10004470 (file functions/0x10004470.c)
 * ============================================================================ */
void FUN_10004470(void)

{
  int iVar1;
  undefined4 *puVar2;
  int local_8;
  
  for (local_8 = 0; local_8 < 0x40; local_8 = local_8 + 1) {
    *(undefined4 *)(&DAT_10014500 + local_8 * 0x194) = 0;
  }
  puVar2 = &DAT_10014458;
  for (iVar1 = 0x28; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  DAT_1001aa00 = 0;
  DAT_1001aa04 = 0;
  DAT_1001aa08 = 0;
  DAT_1001aa0c = 0;
  DAT_1001206c = 0;
  puVar2 = &DAT_1001aa10;
  for (iVar1 = 0xd80; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  return;
}

/* ============================================================================
 * FUN_10004501 @ 0x10004501 (file functions/0x10004501.c)
 * ============================================================================ */
uint FUN_10004501(void)

{
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_10 = 0xffffffff;
  local_8 = 0;
  local_c = 0;
  while( true ) {
    if (0x3f < local_c) {
      *(undefined4 *)(&DAT_10014500 + local_8 * 0x194) = 0;
      return local_8;
    }
    if (*(int *)(&DAT_10014500 + local_c * 0x194) == 0) break;
    if (*(uint *)(&DAT_10014508 + local_c * 0x194) < local_10) {
      local_10 = *(uint *)(&DAT_10014508 + local_c * 0x194);
      local_8 = local_c;
    }
    local_c = local_c + 1;
  }
  return local_c;
}

/* ============================================================================
 * FUN_100045c0 @ 0x100045c0 (file functions/0x100045c0.c)
 * ============================================================================ */
undefined4 __cdecl FUN_100045c0(undefined4 *param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  DWORD DVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int local_c;
  
  if ((*(int *)(DAT_1001e01c + 0x40) == 1) && (*(int *)(DAT_1001e01c + 100) != 0)) {
    if (DAT_1001206c != 0) {
      FUN_10004470();
    }
    uVar1 = 1;
  }
  else {
    uVar2 = FUN_10004501();
    if (param_2 + 3 < 0x144) {
      *(uint *)(&DAT_10014500 + uVar2 * 0x194) = (uint)DAT_10012070;
      *(undefined4 *)(&DAT_10014504 + uVar2 * 0x194) = param_3;
      DVar3 = timeGetTime();
      *(DWORD *)(&DAT_10014508 + uVar2 * 0x194) = DVar3;
      puVar6 = (undefined4 *)(&DAT_10014530 + uVar2 * 0x194);
      for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar6 = 0;
        puVar6 = puVar6 + 1;
      }
      for (local_c = 0; local_c < 2; local_c = local_c + 1) {
        if (*(int *)(*(int *)(DAT_1001e01c + 0x44) + local_c * 0x21) == 0) {
          *(undefined4 *)(&DAT_10014530 + local_c * 4 + uVar2 * 0x194) = 1;
        }
        *(undefined4 *)(&DAT_1001450c + local_c * 4 + uVar2 * 0x194) =
             *(undefined4 *)(&DAT_10014508 + uVar2 * 0x194);
      }
      *(uint *)(&DAT_1001452c + uVar2 * 0x194) = param_2 + 3;
      iVar4 = FUN_10001d11(*(int *)(DAT_1001e01c + 0x48));
      *(undefined4 *)(&DAT_1001452c + iVar4 * 4 + uVar2 * 0x194) = 1;
      (&DAT_10014550)[uVar2 * 0x194] = 2;
      *(ushort *)(&DAT_10014551 + uVar2 * 0x194) = DAT_10012070;
      puVar6 = (undefined4 *)(&DAT_10014553 + uVar2 * 0x194);
      for (uVar5 = param_2 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar6 = *param_1;
        param_1 = param_1 + 1;
        puVar6 = puVar6 + 1;
      }
      for (uVar5 = param_2 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined1 *)puVar6 = *(undefined1 *)param_1;
        param_1 = (undefined4 *)((int)param_1 + 1);
        puVar6 = (undefined4 *)((int)puVar6 + 1);
      }
      DAT_10012070 = DAT_10012070 + 2 | 1;
      DAT_1001206c = 1;
      iVar4 = (**(code **)(**(int **)(DAT_1001e01c + 0x20) + 0x68))
                        (*(undefined4 *)(DAT_1001e01c + 0x20),*(undefined4 *)(DAT_1001e01c + 0x48),
                         param_3,0,&DAT_10014550 + uVar2 * 0x194,param_2 + 3);
      if (iVar4 == 0) {
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 0xffffffff;
    }
  }
  return uVar1;
}

/* ============================================================================
 * FUN_10004853 @ 0x10004853 (file functions/0x10004853.c)
 * ============================================================================ */
void __cdecl FUN_10004853(int param_1,int param_2)

{
  int iVar1;
  DWORD DVar2;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  
  iVar1 = FUN_10001d11(param_2);
  iVar1 = iVar1 + -1;
  local_c = 0;
  while( true ) {
    if (0x3f < local_c) {
      return;
    }
    if (*(int *)(&DAT_10014500 + local_c * 0x194) == param_1) break;
    local_c = local_c + 1;
  }
  if (*(int *)(&DAT_10014504 + local_c * 0x194) != 0) {
    if (*(int *)(&DAT_10014504 + local_c * 0x194) != param_2) {
      return;
    }
    DVar2 = timeGetTime();
    local_18 = DVar2 - *(int *)(&DAT_10014508 + local_c * 0x194);
    if (local_18 < 100) {
      local_18 = 100;
    }
    if (1000 < local_18) {
      local_18 = 1000;
    }
    *(uint *)(*(int *)(DAT_1001e01c + 0x44) + 0x19 + iVar1 * 0x21) = local_18;
    *(undefined4 *)(&DAT_10014500 + local_c * 0x194) = 0;
    return;
  }
  if (*(int *)(&DAT_10014530 + iVar1 * 4 + local_c * 0x194) == 0) {
    DVar2 = timeGetTime();
    local_14 = DVar2 - *(int *)(&DAT_10014508 + local_c * 0x194);
    if (local_14 < 100) {
      local_14 = 100;
    }
    if (1000 < local_14) {
      local_14 = 1000;
    }
    *(uint *)(*(int *)(DAT_1001e01c + 0x44) + 0x19 + iVar1 * 0x21) = local_14;
  }
  *(undefined4 *)(&DAT_10014530 + iVar1 * 4 + local_c * 0x194) = 1;
  for (local_10 = 0;
      (local_10 < 2 &&
      ((*(int *)(&DAT_10014530 + local_10 * 4 + local_c * 0x194) == 1 ||
       (*(int *)(*(int *)(DAT_1001e01c + 0x44) + local_10 * 0x21) == 0)))); local_10 = local_10 + 1)
  {
  }
  if (local_10 == 2) {
    *(undefined4 *)(&DAT_10014500 + local_c * 0x194) = 0;
    return;
  }
  return;
}

/* ============================================================================
 * FUN_10004a94 @ 0x10004a94 (file functions/0x10004a94.c)
 * ============================================================================ */
undefined4 __cdecl FUN_10004a94(short param_1,int param_2)

{
  int iVar1;
  int local_10;
  undefined1 local_c;
  short local_b;
  
  local_c = 3;
  local_b = param_1;
  (**(code **)(**(int **)(DAT_1001e01c + 0x20) + 0x68))
            (*(undefined4 *)(DAT_1001e01c + 0x20),*(undefined4 *)(DAT_1001e01c + 0x48),param_2,0,
             &local_c,3);
  iVar1 = FUN_10001d11(param_2);
  iVar1 = iVar1 + -1;
  if (-1 < iVar1) {
    for (local_10 = 0; local_10 < 10; local_10 = local_10 + 1) {
      if (*(short *)((int)&DAT_10014458 + local_10 * 2 + iVar1 * 0x14) == param_1) {
        return 0;
      }
    }
    *(short *)((int)&DAT_10014458 +
              (uint)*(ushort *)((int)&DAT_1001aa00 + iVar1 * 2) * 2 + iVar1 * 0x14) = param_1;
    *(short *)((int)&DAT_1001aa00 + iVar1 * 2) =
         (short)((*(ushort *)((int)&DAT_1001aa00 + iVar1 * 2) + 1) % 10);
  }
  return 1;
}

/* ============================================================================
 * FUN_10004b8d @ 0x10004b8d (file functions/0x10004b8d.c)
 * ============================================================================ */
/* WARNING: Removing unreachable block (ram,0x10004cf7) */

void FUN_10004b8d(void)

{
  bool bVar1;
  DWORD DVar2;
  int iVar3;
  uint local_10;
  uint local_c;
  
  DVar2 = timeGetTime();
  if (*(int *)(DAT_1001e01c + 0x48) != 0) {
    for (local_c = 0; local_c < 0x40; local_c = local_c + 1) {
      if (*(int *)(&DAT_10014500 + local_c * 0x194) != 0) {
        if (*(int *)(&DAT_10014504 + local_c * 0x194) == 0) {
          bVar1 = false;
          for (local_10 = 0; local_10 < 8; local_10 = local_10 + 1) {
            if (((*(int *)(&DAT_10014530 + local_10 * 4 + local_c * 0x194) == 0) &&
                (*(int *)(*(int *)(DAT_1001e01c + 0x44) + local_10 * 0x21) != 0)) &&
               (bVar1 = true,
               *(uint *)(*(int *)(DAT_1001e01c + 0x44) + 0x19 + local_10 * 0x21) <
               DVar2 - *(int *)(&DAT_1001450c + local_10 * 4 + local_c * 0x194))) {
              (**(code **)(**(int **)(DAT_1001e01c + 0x20) + 0x68))
                        (*(undefined4 *)(DAT_1001e01c + 0x20),*(undefined4 *)(DAT_1001e01c + 0x48),
                         *(undefined4 *)(*(int *)(DAT_1001e01c + 0x44) + local_10 * 0x21),0,
                         &DAT_10014550 + local_c * 0x194,
                         *(undefined4 *)(&DAT_1001452c + local_c * 0x194));
              *(DWORD *)(&DAT_1001450c + local_10 * 4 + local_c * 0x194) = DVar2;
            }
          }
          if (!bVar1) {
            *(undefined4 *)(&DAT_10014500 + local_c * 0x194) = 0;
          }
        }
        else {
          iVar3 = FUN_10001d11(*(int *)(&DAT_10014504 + local_c * 0x194));
          iVar3 = iVar3 + -1;
          if (*(uint *)(*(int *)(DAT_1001e01c + 0x44) + 0x19 + iVar3 * 0x21) <
              DVar2 - *(int *)(&DAT_1001450c + iVar3 * 4 + local_c * 0x194)) {
            (**(code **)(**(int **)(DAT_1001e01c + 0x20) + 0x68))
                      (*(undefined4 *)(DAT_1001e01c + 0x20),*(undefined4 *)(DAT_1001e01c + 0x48),
                       *(undefined4 *)(&DAT_10014504 + local_c * 0x194),0,
                       &DAT_10014550 + local_c * 0x194,
                       *(undefined4 *)(&DAT_1001452c + local_c * 0x194));
            *(DWORD *)(&DAT_1001450c + iVar3 * 4 + local_c * 0x194) = DVar2;
          }
        }
      }
    }
  }
  return;
}

/* ============================================================================
 * FUN_10004e70 @ 0x10004e70 (file functions/0x10004e70.c)
 * ============================================================================ */
longlong __cdecl FUN_10004e70(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  longlong lVar3;
  
  RtLoad(*(undefined4 *)(DAT_1001e01c + 0x14),param_2);
  piVar2 = (int *)RtGetResource(*(undefined4 *)(DAT_1001e01c + 0x14),param_2);
  iVar1 = *piVar2;
  *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(iVar1 + 0x38) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(iVar1 + 0x3c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(iVar1 + 0x40) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(iVar1 + 0x44) = *(undefined4 *)(param_1 + 0x24);
  lVar3 = __ftol();
  return lVar3;
}

/* ============================================================================
 * FUN_10004f21 @ 0x10004f21 (file functions/0x10004f21.c)
 * ============================================================================ */
undefined4 FUN_10004f21(void)

{
  return 1;
}

/* ============================================================================
 * FUN_10004f36 @ 0x10004f36 (file functions/0x10004f36.c)
 * ============================================================================ */
longlong __cdecl FUN_10004f36(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  longlong lVar3;
  
  RtLoad(*(undefined4 *)(DAT_1001e01c + 0x14),param_2);
  piVar2 = (int *)RtGetResource(*(undefined4 *)(DAT_1001e01c + 0x14),param_2);
  iVar1 = *piVar2;
  *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(param_1 + 1);
  *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(param_1 + 5);
  *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(param_1 + 9);
  *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(param_1 + 0xd);
  *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(param_1 + 0x11);
  *(undefined4 *)(iVar1 + 0x38) = *(undefined4 *)(param_1 + 0x15);
  *(undefined4 *)(iVar1 + 0x3c) = *(undefined4 *)(param_1 + 0x19);
  *(undefined4 *)(iVar1 + 0x40) = *(undefined4 *)(param_1 + 0x1d);
  *(undefined4 *)(iVar1 + 0x44) = *(undefined4 *)(param_1 + 0x21);
  *(float *)(iVar1 + 0x48) =
       *(float *)(iVar1 + 0x44) * *(float *)(iVar1 + 0x34) -
       *(float *)(iVar1 + 0x40) * *(float *)(iVar1 + 0x38);
  *(float *)(iVar1 + 0x4c) =
       *(float *)(iVar1 + 0x38) * *(float *)(iVar1 + 0x3c) -
       *(float *)(iVar1 + 0x44) * *(float *)(iVar1 + 0x30);
  *(float *)(iVar1 + 0x50) =
       *(float *)(iVar1 + 0x40) * *(float *)(iVar1 + 0x30) -
       *(float *)(iVar1 + 0x34) * *(float *)(iVar1 + 0x3c);
  lVar3 = __ftol();
  return lVar3;
}

/* ============================================================================
 * FUN_1000504a @ 0x1000504a (file functions/0x1000504a.c)
 * ============================================================================ */
bool __cdecl
FUN_1000504a(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
            undefined4 param_7,int param_8)

{
  int iVar1;
  int *piVar2;
  
  RtLoad(*(undefined4 *)(DAT_1001e01c + 0x14),param_2);
  piVar2 = (int *)RtGetResource(*(undefined4 *)(DAT_1001e01c + 0x14),param_2);
  iVar1 = *piVar2;
  *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(iVar1 + 0x38) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(iVar1 + 0x3c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(iVar1 + 0x40) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(iVar1 + 0x44) = *(undefined4 *)(param_1 + 0x24);
  *(float *)(iVar1 + 0x48) =
       *(float *)(iVar1 + 0x44) * *(float *)(iVar1 + 0x34) -
       *(float *)(iVar1 + 0x40) * *(float *)(iVar1 + 0x38);
  *(float *)(iVar1 + 0x4c) =
       *(float *)(iVar1 + 0x38) * *(float *)(iVar1 + 0x3c) -
       *(float *)(iVar1 + 0x44) * *(float *)(iVar1 + 0x30);
  *(float *)(iVar1 + 0x50) =
       *(float *)(iVar1 + 0x40) * *(float *)(iVar1 + 0x30) -
       *(float *)(iVar1 + 0x34) * *(float *)(iVar1 + 0x3c);
  *(float *)(iVar1 + 0x80) = (float)(int)*(short *)(param_1 + 2) / *(float *)(DAT_1001e01c + 0x10);
  *(int *)(*(int *)(iVar1 + 0xe4) * 0x10 + iVar1 + 0xec + param_3 * 4) =
       (int)*(short *)(param_1 + 2);
  *(int *)(*(int *)(iVar1 + 0xe4) * 0x10 + iVar1 + 0xec + param_4 * 4) =
       (int)*(short *)(param_1 + 0x28);
  *(int *)(*(int *)(iVar1 + 0xe4) * 0x10 + iVar1 + 0xec + param_5 * 4) =
       (int)*(short *)(param_1 + 0x2a);
  *(int *)(*(int *)(iVar1 + 0xe4) * 0x10 + iVar1 + 0xec + param_6 * 4) =
       (int)*(short *)(param_1 + 0x2c);
  return param_8 == 0x11;
}

/* ============================================================================
 * FUN_1000520e @ 0x1000520e (file functions/0x1000520e.c)
 * ============================================================================ */
bool __cdecl
FUN_1000520e(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
            undefined4 param_7,int param_8)

{
  int iVar1;
  int *piVar2;
  
  RtLoad(*(undefined4 *)(DAT_1001e01c + 0x14),param_2);
  piVar2 = (int *)RtGetResource(*(undefined4 *)(DAT_1001e01c + 0x14),param_2);
  iVar1 = *piVar2;
  *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(iVar1 + 0x10) = 0;
  *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(iVar1 + 0x38) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(iVar1 + 0x48) = 0;
  *(undefined4 *)(iVar1 + 0x4c) = 0x3f800000;
  *(undefined4 *)(iVar1 + 0x50) = 0;
  *(float *)(iVar1 + 0x3c) =
       *(float *)(iVar1 + 0x4c) * *(float *)(iVar1 + 0x38) -
       *(float *)(iVar1 + 0x50) * *(float *)(iVar1 + 0x34);
  *(float *)(iVar1 + 0x40) =
       *(float *)(iVar1 + 0x50) * *(float *)(iVar1 + 0x30) -
       *(float *)(iVar1 + 0x48) * *(float *)(iVar1 + 0x38);
  *(float *)(iVar1 + 0x44) =
       *(float *)(iVar1 + 0x34) * *(float *)(iVar1 + 0x48) -
       *(float *)(iVar1 + 0x4c) * *(float *)(iVar1 + 0x30);
  *(float *)(iVar1 + 0x80) = (float)(int)*(short *)(param_1 + 2) / *(float *)(DAT_1001e01c + 0x10);
  *(int *)(*(int *)(iVar1 + 0xe4) * 0x10 + iVar1 + 0xec + param_3 * 4) =
       (int)*(short *)(param_1 + 2);
  *(int *)(*(int *)(iVar1 + 0xe4) * 0x10 + iVar1 + 0xec + param_4 * 4) =
       (int)*(short *)(param_1 + 0x18);
  *(int *)(*(int *)(iVar1 + 0xe4) * 0x10 + iVar1 + 0xec + param_5 * 4) =
       (int)*(short *)(param_1 + 0x1a);
  *(int *)(*(int *)(iVar1 + 0xe4) * 0x10 + iVar1 + 0xec + param_6 * 4) =
       (int)*(short *)(param_1 + 0x1c);
  return param_8 == 0x15;
}

/* ============================================================================
 * FUN_100053da @ 0x100053da (file functions/0x100053da.c)
 * ============================================================================ */
bool __cdecl
FUN_100053da(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
            undefined4 param_7,int param_8)

{
  int iVar1;
  int *piVar2;
  
  RtLoad(*(undefined4 *)(DAT_1001e01c + 0x14),param_2);
  piVar2 = (int *)RtGetResource(*(undefined4 *)(DAT_1001e01c + 0x14),param_2);
  iVar1 = *piVar2;
  if (*(float *)(iVar1 + 0x80) != 0.0) {
    *(undefined4 *)(iVar1 + 0x80) = 0;
    *(undefined4 *)(*(int *)(iVar1 + 0xe4) * 0x10 + iVar1 + 0xec + param_3 * 4) = 0;
    *(undefined4 *)(*(int *)(iVar1 + 0xe4) * 0x10 + iVar1 + 0xec + param_4 * 4) = 0;
  }
  *(undefined4 *)(iVar1 + 0x10) = 0;
  *(int *)(*(int *)(iVar1 + 0xe4) * 0x10 + iVar1 + 0xec + param_5 * 4) =
       (int)*(short *)(param_1 + 2);
  *(int *)(*(int *)(iVar1 + 0xe4) * 0x10 + iVar1 + 0xec + param_6 * 4) =
       (int)*(short *)(param_1 + 4);
  return param_8 == 0x13;
}

/* ============================================================================
 * FUN_100054f2 @ 0x100054f2 (file functions/0x100054f2.c)
 * ============================================================================ */
undefined4 FUN_100054f2(void)

{
  return 0;
}

/* ============================================================================
 * FUN_1000550e @ 0x1000550e (file functions/0x1000550e.c)
 * ============================================================================ */
undefined4 FUN_1000550e(void)

{
  return 0;
}

/* ============================================================================
 * FUN_10005520 @ 0x10005520 (file functions/0x10005520.c)
 * ============================================================================ */
undefined4 __cdecl FUN_10005520(undefined4 *param_1,int param_2,undefined4 param_3)

{
  if (param_2 == 0) {
    *(undefined1 *)param_1 = 10;
    FUN_10001e96(param_1,8,1,param_3);
  }
  else {
    *(undefined1 *)param_1 = 9;
    FUN_10001dc3(param_1,8,1);
  }
  return 0;
}

/* ============================================================================
 * FUN_10005571 @ 0x10005571 (file functions/0x10005571.c)
 * ============================================================================ */
bool __cdecl FUN_10005571(int param_1)

{
  return *(int *)(param_1 + 3) == *(int *)(DAT_1001e01c + 0x48);
}

/* ============================================================================
 * FUN_100055a7 @ 0x100055a7 (file functions/0x100055a7.c)
 * ============================================================================ */
undefined4 FUN_100055a7(void)

{
  return *(undefined4 *)(DAT_1001e01c + 100);
}

/* ============================================================================
 * FUN_100055bf @ 0x100055bf (file functions/0x100055bf.c)
 * ============================================================================ */
undefined4 __cdecl FUN_100055bf(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  
  RtLoad(*(undefined4 *)(DAT_1001e01c + 0x14),param_2);
  piVar1 = (int *)RtGetResource(*(undefined4 *)(DAT_1001e01c + 0x14),param_2);
  *(int *)(*(int *)(*piVar1 + 0xe4) * 0x10 + *piVar1 + 0xec + param_3 * 4) =
       (int)*(short *)(param_1 + 2);
  return 1;
}

/* ============================================================================
 * FUN_1000562f @ 0x1000562f (file functions/0x1000562f.c)
 * ============================================================================ */
uint __cdecl
FUN_1000562f(char *param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
            undefined4 param_7)

{
  char cVar1;
  bool bVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  longlong lVar3;
  uint local_c;
  
  cVar1 = *param_1;
  local_c = 0;
  switch(cVar1) {
  case '\x04':
    lVar3 = FUN_10004e70((int)param_1,param_2);
    local_c = (uint)lVar3;
    break;
  case '\x05':
    local_c = FUN_10004f21();
    break;
  case '\x06':
  case '\x1b':
  case '\x1c':
  case '\x1d':
    local_c = FUN_1000550e();
    break;
  case '\a':
    local_c = FUN_100054f2();
    break;
  case '\b':
    local_c = FUN_10005520((undefined4 *)param_1,param_3,param_7);
    break;
  case '\t':
    bVar2 = FUN_10005571((int)param_1);
    local_c = CONCAT31(extraout_var_02,bVar2);
    break;
  case '\n':
    break;
  case '\v':
    local_c = FUN_100055a7();
    break;
  case '\f':
    FUN_10001493(*(int *)(param_1 + 8));
    local_c = *(uint *)(param_1 + 8);
    break;
  case '\r':
    local_c = 0;
    FUN_100015b8(*(int *)(param_1 + 8));
    break;
  case '\x0e':
    break;
  case '\x0f':
  case '\x17':
    break;
  case '\x10':
  case '\x11':
  case '\x1a':
    bVar2 = FUN_1000504a((int)param_1,param_2,param_3,param_4,param_5,param_6,param_7,(int)cVar1);
    local_c = CONCAT31(extraout_var,bVar2);
    break;
  case '\x12':
  case '\x13':
  case '\x19':
    bVar2 = FUN_100053da((int)param_1,param_2,param_3,param_4,param_5,param_6,param_7,(int)cVar1);
    local_c = CONCAT31(extraout_var_01,bVar2);
    break;
  case '\x14':
  case '\x15':
    bVar2 = FUN_1000520e((int)param_1,param_2,param_3,param_4,param_5,param_6,param_7,(int)cVar1);
    local_c = CONCAT31(extraout_var_00,bVar2);
    break;
  case '\x16':
    FUN_100055bf((int)param_1,param_2,param_3);
    break;
  case '\x18':
    lVar3 = FUN_10004f36((int)param_1,param_2);
    local_c = (uint)lVar3;
  }
  return local_c;
}

/* ============================================================================
 * NetDPListen @ 0x100058b9 (file functions/0x100058b9.c) | exports: NetDPListen (#41)
 * ============================================================================ */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

uint __cdecl NetDPListen(undefined4 param_1,int *param_2)

{
  int iVar1;
  DWORD DVar2;
  int local_14;
  uint local_10;
  int local_c;
  int local_8;
  
                    /* 0x58b9  41  NetDPListen */
  local_8 = 0;
  local_c = 0;
  DAT_100144f8 = *(uint *)(DAT_1001e01c + 0x58);
  if (0x143 < DAT_100144f8) {
    DAT_100144f8 = 0x144;
  }
  local_14 = *(int *)(DAT_1001e01c + 0x48);
  if (*(int *)(DAT_1001e01c + 0x20) != 0) {
    local_c = (**(code **)(**(int **)(DAT_1001e01c + 0x20) + 100))
                        (*(undefined4 *)(DAT_1001e01c + 0x20),&local_8,&local_14,1,&DAT_10014310,
                         &DAT_100144f8);
    if (local_c != 0) {
      return 0;
    }
    *param_2 = local_8;
    local_10 = 0;
    if (*(int *)(DAT_1001e01c + 0x48) == local_14) {
      if (local_8 == 0) {
        if (_DAT_10014310 == 3) {
          local_10 = 0xc;
          *param_2 = ram0x10014318;
        }
        else if (_DAT_10014310 == 5) {
          local_10 = 0xd;
          *param_2 = ram0x10014318;
        }
        else if (_DAT_10014310 == 0x101) {
          local_10 = 0x17;
          *(undefined4 *)(DAT_1001e01c + 100) = 1;
        }
        else {
          local_10 = 1;
        }
        _DAT_10014310 = CONCAT31(_DAT_10014311,(undefined1)local_10);
      }
      else if (*(int *)(DAT_1001e01c + 0x48) == local_8) {
        local_10 = 1;
      }
      else {
        iVar1 = FUN_10001d11(local_8);
        DVar2 = timeGetTime();
        *(DWORD *)((iVar1 + -1) * 0x21 + 0x1d + *(int *)(DAT_1001e01c + 0x44)) = DVar2;
        local_10 = (uint)DAT_10014310;
        if (local_10 == 2) {
          iVar1 = FUN_10004a94(DAT_10014311,local_8);
          if (iVar1 == 0) {
            local_10 = 1;
          }
          else {
            local_10 = (uint)DAT_10014313;
          }
          FID_conflict__memcpy(&DAT_10014310,&DAT_10014313,DAT_100144f8 - 3);
        }
        else if (local_10 == 3) {
          FUN_10004853((uint)DAT_10014311,local_8);
          local_10 = 1;
        }
      }
    }
    FUN_10004b8d();
  }
  if ((0x1d < local_10) || ((int)local_10 < 0)) {
    local_10 = 1;
  }
  return local_10;
}

/* ============================================================================
 * NetDPSendCreDO @ 0x10005b27 (file functions/0x10005b27.c) | exports: NetDPSendCreDO (#44)
 * ============================================================================ */
void __cdecl
NetDPSendCreDO(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
              undefined2 param_5,undefined1 param_6,int param_7,int param_8)

{
  int iVar1;
  int *piVar2;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined2 local_3a;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14;
  undefined1 local_13;
  undefined2 local_12;
  undefined4 local_10;
  int local_c;
  int local_8;
  
                    /* 0x5b27  44  NetDPSendCreDO */
  local_10 = 0;
  RtLoad(*(undefined4 *)((int)DAT_1001e01c + 0x14),param_2);
  piVar2 = (int *)RtGetResource(*(undefined4 *)((int)DAT_1001e01c + 0x14),param_2);
  local_c = *piVar2;
  RtLoad(*(undefined4 *)((int)DAT_1001e01c + 0x14),param_3);
  piVar2 = (int *)RtGetResource(*(undefined4 *)((int)DAT_1001e01c + 0x14),param_3);
  iVar1 = *piVar2;
  if (param_4 != 0) {
    RtLoad(*(undefined4 *)((int)DAT_1001e01c + 0x14),param_4);
    piVar2 = (int *)RtGetResource(*(undefined4 *)((int)DAT_1001e01c + 0x14),param_4);
    local_8 = *piVar2;
  }
  DAT_1001e01c = &DAT_1001e028;
  local_3c = 4;
  local_3b = *(undefined1 *)(*(int *)(iVar1 + 0xe4) * 0x10 + iVar1 + 0xec + param_8 * 4);
  local_3a = (undefined2)local_10;
  local_38 = *(undefined4 *)(local_c + 0xc);
  local_34 = *(undefined4 *)(local_c + 0x10);
  local_30 = *(undefined4 *)(local_c + 0x14);
  local_2c = *(undefined4 *)(local_c + 0x30);
  local_28 = *(undefined4 *)(local_c + 0x34);
  local_24 = *(undefined4 *)(local_c + 0x38);
  local_20 = *(undefined4 *)(local_c + 0x3c);
  local_1c = *(undefined4 *)(local_c + 0x40);
  local_18 = *(undefined4 *)(local_c + 0x44);
  local_13 = param_6;
  local_12 = param_5;
  if (param_4 == 0) {
    local_14 = 0;
  }
  else {
    local_14 = *(undefined1 *)(*(int *)(local_8 + 0xe4) * 0x10 + local_8 + 0xec + param_8 * 4);
  }
  if (param_7 == 0) {
    FUN_10001dc3((undefined4 *)&local_3c,0x2c,0);
  }
  else {
    FUN_10001dc3((undefined4 *)&local_3c,0x2c,1);
  }
  return;
}

/* ============================================================================
 * FUN_10005cd6 @ 0x10005cd6 (file functions/0x10005cd6.c)
 * ============================================================================ */
void FUN_10005cd6(void)

{
  return;
}

/* ============================================================================
 * NetDPSendSteal @ 0x10005ce6 (file functions/0x10005ce6.c) | exports: NetDPSendSteal (#52)
 * ============================================================================ */
bool __cdecl
NetDPSendSteal(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined4 local_11;
  undefined1 local_d;
  undefined4 local_c;
  int local_8;
  
                    /* 0x5ce6  52  NetDPSendSteal */
  local_c = 0;
  DAT_1001e01c = &DAT_1001e028;
  RtLoad(DAT_1001e03c,param_3);
  piVar2 = (int *)RtGetResource(DAT_1001e01c[5],param_3);
  local_8 = *piVar2;
  RtLoad(DAT_1001e01c[5],param_2);
  piVar2 = (int *)RtGetResource(DAT_1001e01c[5],param_2);
  iVar1 = *piVar2;
  local_14 = 8;
  local_13 = *(undefined1 *)(*(int *)(iVar1 + 0xe4) * 0x10 + iVar1 + 0xec + param_4 * 4);
  local_11 = DAT_1001e01c[0x12];
  local_12 = *(undefined1 *)(*(int *)(local_8 + 0xe4) * 0x10 + local_8 + 0xec + param_4 * 4);
  local_d = *(undefined1 *)(*(int *)(iVar1 + 0xe4) * 0x10 + iVar1 + 0xec + param_5 * 4);
  iVar1 = DAT_1001e01c[0x19];
  if (iVar1 == 0) {
    FUN_10001dc3((undefined4 *)&local_14,8,3);
  }
  else {
    local_14 = 9;
    FUN_10001dc3((undefined4 *)&local_14,8,1);
  }
  return iVar1 != 0;
}

/* ============================================================================
 * NetDPSendEject @ 0x10005e20 (file functions/0x10005e20.c) | exports: NetDPSendEject (#47)
 * ============================================================================ */
bool __cdecl NetDPSendEject(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined4 local_11;
  undefined4 local_c;
  int local_8;
  
                    /* 0x5e20  47  NetDPSendEject */
  local_c = 0;
  DAT_1001e01c = &DAT_1001e028;
  RtLoad(DAT_1001e03c,param_3);
  piVar1 = (int *)RtGetResource(DAT_1001e01c[5],param_3);
  local_8 = *piVar1;
  RtLoad(DAT_1001e01c[5],param_2);
  piVar1 = (int *)RtGetResource(DAT_1001e01c[5],param_2);
  local_14 = 0xb;
  local_13 = *(undefined1 *)(*(int *)(*piVar1 + 0xe4) * 0x10 + *piVar1 + 0xec + param_4 * 4);
  local_11 = DAT_1001e01c[0x12];
  local_12 = *(undefined1 *)(*(int *)(local_8 + 0xe4) * 0x10 + local_8 + 0xec + param_4 * 4);
  FUN_10001dc3((undefined4 *)&local_14,8,3);
  return DAT_1001e01c[0x19] == 0;
}

/* ============================================================================
 * NetDPSendStole @ 0x10005f26 (file functions/0x10005f26.c) | exports: NetDPSendStole (#53)
 * ============================================================================ */
undefined4 __cdecl
NetDPSendStole(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined4 local_11;
  undefined1 local_d;
  undefined4 local_c;
  int local_8;
  
                    /* 0x5f26  53  NetDPSendStole */
  local_c = 0;
  DAT_1001e01c = &DAT_1001e028;
  RtLoad(DAT_1001e03c,param_3);
  piVar2 = (int *)RtGetResource(DAT_1001e01c[5],param_3);
  local_8 = *piVar2;
  RtLoad(DAT_1001e01c[5],param_2);
  piVar2 = (int *)RtGetResource(DAT_1001e01c[5],param_2);
  iVar1 = *piVar2;
  local_14 = 9;
  local_13 = *(undefined1 *)(*(int *)(iVar1 + 0xe4) * 0x10 + iVar1 + 0xec + param_4 * 4);
  local_11 = DAT_1001e01c[0x12];
  local_12 = *(undefined1 *)(*(int *)(local_8 + 0xe4) * 0x10 + local_8 + 0xec + param_4 * 4);
  local_d = *(undefined1 *)(*(int *)(iVar1 + 0xe4) * 0x10 + iVar1 + 0xec + param_5 * 4);
  FUN_10001dc3((undefined4 *)&local_14,8,1);
  return 1;
}

/* ============================================================================
 * NetDPSendHitched @ 0x10006036 (file functions/0x10006036.c) | exports: NetDPSendHitched (#48)
 * ============================================================================ */
undefined4 __cdecl
NetDPSendHitched(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                int param_5,int param_6)

{
  int iVar1;
  int *piVar2;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined4 local_d;
  undefined1 local_9;
  int local_8;
  
                    /* 0x6036  48  NetDPSendHitched */
  DAT_1001e01c = &DAT_1001e028;
  RtLoad(DAT_1001e03c,param_3);
  piVar2 = (int *)RtGetResource(DAT_1001e01c[5],param_3);
  local_8 = *piVar2;
  RtLoad(DAT_1001e01c[5],param_2);
  piVar2 = (int *)RtGetResource(DAT_1001e01c[5],param_2);
  iVar1 = *piVar2;
  local_10 = 0xe;
  local_f = *(undefined1 *)(*(int *)(iVar1 + 0xe4) * 0x10 + iVar1 + 0xec + param_5 * 4);
  local_d = param_4;
  local_e = *(undefined1 *)(*(int *)(local_8 + 0xe4) * 0x10 + local_8 + 0xec + param_5 * 4);
  local_9 = *(undefined1 *)(*(int *)(iVar1 + 0xe4) * 0x10 + iVar1 + 0xec + param_6 * 4);
  FUN_10001dc3((undefined4 *)&local_10,8,1);
  return 1;
}

/* ============================================================================
 * NetDPSendIFF @ 0x1000613a (file functions/0x1000613a.c) | exports: NetDPSendIFF (#49)
 * ============================================================================ */
undefined4 __cdecl NetDPSendIFF(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined1 local_8;
  undefined1 local_7;
  undefined2 local_6;
  
                    /* 0x613a  49  NetDPSendIFF */
  DAT_1001e01c = &DAT_1001e028;
  RtLoad(DAT_1001e03c,param_2);
  piVar2 = (int *)RtGetResource(DAT_1001e01c[5],param_2);
  iVar1 = *piVar2;
  local_8 = 0x16;
  local_7 = *(undefined1 *)(*(int *)(iVar1 + 0xe4) * 0x10 + iVar1 + 0xec + param_4 * 4);
  local_6 = (undefined2)*(undefined4 *)(*(int *)(iVar1 + 0xe4) * 0x10 + iVar1 + 0xec + param_3 * 4);
  FUN_10001dc3((undefined4 *)&local_8,4,1);
  return 1;
}

/* ============================================================================
 * NetDPSendDamage @ 0x100061e5 (file functions/0x100061e5.c) | exports: NetDPSendDamage (#45)
 * ============================================================================ */
void __cdecl
NetDPSendDamage(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined2 param_4,
               undefined2 param_5,undefined4 param_6,int param_7,int param_8,int param_9,
               int param_10)

{
  int iVar1;
  int *piVar2;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined2 local_14;
  undefined2 local_12;
  undefined4 local_10;
  undefined1 local_c;
  undefined4 local_8;
  
                    /* 0x61e5  45  NetDPSendDamage */
  local_8 = 0;
  DAT_1001e01c = &DAT_1001e028;
  RtLoad(DAT_1001e03c,param_2);
  piVar2 = (int *)RtGetResource(DAT_1001e01c[5],param_2);
  iVar1 = *piVar2;
  local_18 = 7;
  local_17 = *(undefined1 *)(*(int *)(iVar1 + 0xe4) * 0x10 + iVar1 + 0xec + param_8 * 4);
  local_16 = param_3;
  local_14 = param_4;
  local_12 = param_5;
  local_15 = *(undefined1 *)(*(int *)(iVar1 + 0xe4) * 0x10 + iVar1 + 0xec + param_7 * 4);
  local_c = *(undefined1 *)(*(int *)(iVar1 + 0xe4) * 0x10 + iVar1 + 0xec + param_9 * 4);
  local_10 = param_6;
  if (param_10 == 0) {
    FUN_10001dc3((undefined4 *)&local_18,0xd,0);
  }
  else {
    FUN_10001dc3((undefined4 *)&local_18,0xd,1);
  }
  return;
}

/* ============================================================================
 * NetDPSendUpdNDO @ 0x100062ea (file functions/0x100062ea.c) | exports: NetDPSendUpdNDO (#55)
 * ============================================================================ */
void __cdecl
NetDPSendUpdNDO(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,
               int param_6,int param_7)

{
  int *piVar1;
  int iVar2;
  DWORD DVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 *puVar6;
  bool bVar7;
  longlong lVar8;
  undefined1 local_74;
  byte local_73;
  undefined2 local_72;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined2 local_5c;
  undefined2 local_5a;
  undefined2 local_58;
  undefined1 local_54;
  byte local_53;
  undefined2 local_52;
  undefined2 local_50;
  undefined1 local_4c;
  byte local_4b;
  undefined2 local_4a;
  undefined2 local_48;
  int local_44;
  int local_40;
  char local_3c;
  byte local_3b;
  undefined2 local_3a;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined4 local_c;
  uint local_8;
  
                    /* 0x62ea  55  NetDPSendUpdNDO */
  local_c = 0;
  DAT_1001e01c = &DAT_1001e028;
  RtLoad(DAT_1001e03c,param_2);
  piVar1 = (int *)RtGetResource(DAT_1001e01c[5],param_2);
  local_44 = *piVar1;
  local_40 = *(int *)(*(int *)(local_44 + 0xe4) * 0x10 + local_44 + 0xec + param_3 * 4);
  if (*(int *)(*(int *)(local_44 + 0xe4) * 0x10 + 0xec + local_44) < 100) {
    if (*(int *)(*(int *)(local_44 + 0xe4) * 0x10 + 0x300 + local_44) == 0) {
      local_3c = '\x1a';
    }
    else {
      local_3c = '\x19';
    }
  }
  else if (*(int *)(*(int *)(local_44 + 0xe4) * 0x10 + local_44 + 0xec + param_7 * 4) < 1) {
    local_3c = '\x11';
  }
  else {
    local_3c = '\x10';
  }
  local_3b = *(byte *)(*(int *)(local_44 + 0xe4) * 0x10 + local_44 + 0xec + param_6 * 4);
  local_38 = *(undefined4 *)(local_44 + 0xc);
  local_34 = *(undefined4 *)(local_44 + 0x10);
  local_30 = *(undefined4 *)(local_44 + 0x14);
  local_2c = *(undefined4 *)(local_44 + 0x30);
  local_28 = *(undefined4 *)(local_44 + 0x34);
  local_24 = *(undefined4 *)(local_44 + 0x38);
  local_20 = *(undefined4 *)(local_44 + 0x3c);
  local_1c = *(undefined4 *)(local_44 + 0x40);
  local_18 = *(undefined4 *)(local_44 + 0x44);
  lVar8 = __ftol();
  local_3a = (short)lVar8;
  local_14 = (short)local_40;
  local_4a = (undefined2)
             *(undefined4 *)(*(int *)(local_44 + 0xe4) * 0x10 + local_44 + 0xec + param_4 * 4);
  local_12 = local_4a;
  iVar2 = *(int *)(local_44 + 0xe4) * 0x10 + local_44 + 0xec;
  bVar7 = iVar2 == 0;
  local_48 = (undefined2)*(undefined4 *)(iVar2 + param_5 * 4);
  local_10 = local_48;
  iVar2 = 0xc;
  pcVar4 = (char *)((int)&DAT_1001aa14 + (uint)local_3b * 0x36);
  pcVar5 = (char *)&local_38;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar7 = *pcVar4 == *pcVar5;
    pcVar4 = pcVar4 + 1;
    pcVar5 = pcVar5 + 1;
  } while (bVar7);
  if (bVar7) {
    local_8 = 0;
  }
  else {
    local_8 = 1;
  }
  local_8 = (uint)!bVar7;
  if (local_3c == '\x19') {
    local_8 = 1;
    local_40 = 0;
    *(undefined4 *)(local_44 + 0x80) = 0;
    local_4c = 0x19;
    local_4b = local_3b;
    pcVar4 = &local_3c;
    puVar6 = (undefined4 *)((int)&DAT_1001aa10 + (uint)local_3b * 0x36);
    for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar6 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      puVar6 = puVar6 + 1;
    }
    *(undefined2 *)puVar6 = *(undefined2 *)pcVar4;
    DVar3 = timeGetTime();
    *(DWORD *)(&DAT_1001aa42 + (uint)local_3b * 0x36) = DVar3;
    FUN_10001dc3((undefined4 *)&local_4c,6,0);
  }
  else if (local_3c == '\x1a') {
    FUN_10001dc3((undefined4 *)&local_3c,0x2e,0);
    pcVar4 = &local_3c;
    puVar6 = (undefined4 *)((int)&DAT_1001aa10 + (uint)local_3b * 0x36);
    for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar6 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      puVar6 = puVar6 + 1;
    }
    *(undefined2 *)puVar6 = *(undefined2 *)pcVar4;
    DVar3 = timeGetTime();
    *(DWORD *)(&DAT_1001aa42 + (uint)local_3b * 0x36) = DVar3;
  }
  else {
    pcVar4 = &local_3c;
    puVar6 = (undefined4 *)((int)&DAT_1001aa10 + (uint)local_3b * 0x36);
    for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar6 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      puVar6 = puVar6 + 1;
    }
    *(undefined2 *)puVar6 = *(undefined2 *)pcVar4;
    DVar3 = timeGetTime();
    *(DWORD *)(&DAT_1001aa42 + (uint)local_3b * 0x36) = DVar3;
    if (((local_40 == 0) && (*(float *)(local_44 + 0x80) == 0.0)) && (local_8 != 0)) {
      if (*(int *)(*(int *)(local_44 + 0xe4) * 0x10 + local_44 + 0xec + param_7 * 4) < 1) {
        local_54 = 0x13;
      }
      else {
        local_54 = 0x12;
      }
      local_53 = local_3b;
      local_52 = local_12;
      local_50 = local_10;
      FUN_10001dc3((undefined4 *)&local_54,6,0);
    }
    else if (((*(float *)(local_44 + 0x10) == 0.0) && (*(float *)(local_44 + 0x48) == 0.0)) &&
            ((*(float *)(local_44 + 0x4c) == 1.0 && (*(float *)(local_44 + 0x50) == 0.0)))) {
      if (*(int *)(*(int *)(local_44 + 0xe4) * 0x10 + local_44 + 0xec + param_7 * 4) < 1) {
        local_74 = 0x15;
      }
      else {
        local_74 = 0x14;
      }
      local_73 = local_3b;
      local_70 = local_38;
      local_6c = local_30;
      local_68 = local_2c;
      local_64 = local_28;
      local_60 = local_24;
      local_72 = local_3a;
      local_5c = local_14;
      local_5a = local_12;
      local_58 = local_10;
      FUN_10001dc3((undefined4 *)&local_74,0x1e,0);
    }
    else {
      FUN_10001dc3((undefined4 *)&local_3c,0x2e,0);
    }
  }
  return;
}

/* ============================================================================
 * NetDPSendUpdDO @ 0x10006789 (file functions/0x10006789.c) | exports: NetDPSendUpdDO (#54)
 * ============================================================================ */
void __cdecl NetDPSendUpdDO(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined1 local_2c;
  undefined4 local_2b;
  undefined4 local_27;
  undefined4 local_23;
  undefined4 local_1f;
  undefined4 local_1b;
  undefined4 local_17;
  undefined4 local_13;
  undefined4 local_f;
  undefined4 local_b;
  
                    /* 0x6789  54  NetDPSendUpdDO */
  DAT_1001e01c = &DAT_1001e028;
  RtLoad(DAT_1001e03c,param_2);
  piVar2 = (int *)RtGetResource(DAT_1001e01c[5],param_2);
  iVar1 = *piVar2;
  local_2c = 0x18;
  local_2b = *(undefined4 *)(iVar1 + 0xc);
  local_27 = *(undefined4 *)(iVar1 + 0x10);
  local_23 = *(undefined4 *)(iVar1 + 0x14);
  local_1f = *(undefined4 *)(iVar1 + 0x30);
  local_1b = *(undefined4 *)(iVar1 + 0x34);
  local_17 = *(undefined4 *)(iVar1 + 0x38);
  local_13 = *(undefined4 *)(iVar1 + 0x3c);
  local_f = *(undefined4 *)(iVar1 + 0x40);
  local_b = *(undefined4 *)(iVar1 + 0x44);
  FUN_10001dc3((undefined4 *)&local_2c,0x25,0);
  return;
}

/* ============================================================================
 * NetDPDelta @ 0x10006839 (file functions/0x10006839.c) | exports: NetDPDelta (#27)
 * ============================================================================ */
undefined4 __cdecl
NetDPDelta(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
          int param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  byte bVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined4 uVar20;
  float fVar21;
  bool bVar22;
  short sVar23;
  int *piVar24;
  DWORD DVar25;
  uint uVar26;
  uint uVar27;
  longlong lVar28;
  undefined4 local_3c;
  
                    /* 0x6839  27  NetDPDelta */
  DAT_1001e01c = &DAT_1001e028;
  RtLoad(DAT_1001e03c,param_2);
  piVar24 = (int *)RtGetResource(DAT_1001e01c[5],param_2);
  iVar8 = *piVar24;
  uVar9 = *(undefined4 *)(*(int *)(iVar8 + 0xe4) * 0x10 + iVar8 + 0xec + param_3 * 4);
  bVar7 = *(byte *)(*(int *)(iVar8 + 0xe4) * 0x10 + iVar8 + 0xec + param_7 * 4);
  DVar25 = timeGetTime();
  iVar10 = *(int *)(&DAT_1001aa42 + (uint)bVar7 * 0x36);
  fVar21 = (float)(DVar25 - iVar10) * 0.001 *
           ((float)(int)*(short *)((int)&DAT_1001aa10 + (uint)bVar7 * 0x36 + 2) /
           (float)DAT_1001e01c[4]);
  fVar1 = *(float *)(&DAT_1001aa20 + (uint)bVar7 * 0x36);
  fVar2 = *(float *)((int)&DAT_1001aa14 + (uint)bVar7 * 0x36);
  fVar3 = *(float *)(&DAT_1001aa24 + (uint)bVar7 * 0x36);
  fVar4 = *(float *)(&DAT_1001aa18 + (uint)bVar7 * 0x36);
  fVar5 = *(float *)(&DAT_1001aa28 + (uint)bVar7 * 0x36);
  fVar6 = *(float *)(&DAT_1001aa1c + (uint)bVar7 * 0x36);
  fVar11 = *(float *)(iVar8 + 0xc);
  fVar12 = *(float *)(iVar8 + 0x10);
  fVar13 = *(float *)(iVar8 + 0x14);
  fVar14 = *(float *)(iVar8 + 0x30);
  fVar15 = *(float *)(iVar8 + 0x34);
  fVar16 = *(float *)(iVar8 + 0x38);
  fVar17 = *(float *)(iVar8 + 0x3c);
  fVar18 = *(float *)(iVar8 + 0x40);
  fVar19 = *(float *)(iVar8 + 0x44);
  lVar28 = __ftol();
  sVar23 = (short)uVar9;
  uVar9 = *(undefined4 *)(*(int *)(iVar8 + 0xe4) * 0x10 + iVar8 + 0xec + param_4 * 4);
  uVar20 = *(undefined4 *)(*(int *)(iVar8 + 0xe4) * 0x10 + iVar8 + 0xec + param_5 * 4);
  if (*(int *)(*(int *)(iVar8 + 0xe4) * 0x10 + iVar8 + 0xec + param_6 * 4) !=
      *(int *)(&DAT_1001aa3e + (uint)bVar7 * 0x36)) {
    *(undefined4 *)(&DAT_1001aa3e + (uint)bVar7 * 0x36) =
         *(undefined4 *)(*(int *)(iVar8 + 0xe4) * 0x10 + iVar8 + 0xec + param_6 * 4);
    NetDPSendIFF(param_1,param_2,param_6,param_7);
  }
  bVar22 = false;
  uVar26 = (int)(short)uVar20 - (int)*(short *)(&DAT_1001aa3c + (uint)bVar7 * 0x36);
  uVar27 = (int)uVar26 >> 0x1f;
  if ((int)((uVar26 ^ uVar27) - uVar27) < 0xc9) {
    uVar26 = (int)(short)uVar9 - (int)*(short *)(&DAT_1001aa3a + (uint)bVar7 * 0x36);
    uVar27 = (int)uVar26 >> 0x1f;
    if ((int)((uVar26 ^ uVar27) - uVar27) < 0xc9) {
      uVar26 = (int)sVar23 - (int)*(short *)(&DAT_1001aa38 + (uint)bVar7 * 0x36);
      uVar27 = (int)uVar26 >> 0x1f;
      if ((int)((uVar26 ^ uVar27) - uVar27) < 6) {
        uVar26 = (int)(short)lVar28 - (int)*(short *)((int)&DAT_1001aa10 + (uint)bVar7 * 0x36 + 2);
        uVar27 = (int)uVar26 >> 0x1f;
        if ((int)((uVar26 ^ uVar27) - uVar27) < 0x33) {
          if (ABS(fVar17 - *(float *)(&DAT_1001aa2c + (uint)bVar7 * 0x36)) <= 0.1) {
            if (ABS(fVar18 - *(float *)(&DAT_1001aa30 + (uint)bVar7 * 0x36)) <= 0.1) {
              if (ABS(fVar19 - *(float *)(&DAT_1001aa34 + (uint)bVar7 * 0x36)) <= 0.1) {
                if (ABS(fVar14 - *(float *)(&DAT_1001aa20 + (uint)bVar7 * 0x36)) <= 0.1) {
                  if (ABS(fVar15 - *(float *)(&DAT_1001aa24 + (uint)bVar7 * 0x36)) <= 0.1) {
                    if (ABS(fVar16 - *(float *)(&DAT_1001aa28 + (uint)bVar7 * 0x36)) <= 0.1) {
                      if (ABS(fVar11 - (fVar21 * fVar1 + fVar2)) <= 0.1) {
                        if (ABS(fVar12 - (fVar3 * fVar21 + fVar4)) <= 0.1) {
                          if (ABS(fVar13 - (fVar5 * fVar21 + fVar6)) <= 0.1) {
                            if (((short)lVar28 == 0) ||
                               (*(short *)((int)&DAT_1001aa10 + (uint)bVar7 * 0x36 + 2) != 0)) {
                              if ((sVar23 != 0) &&
                                 (*(short *)(&DAT_1001aa38 + (uint)bVar7 * 0x36) == 0)) {
                                bVar22 = true;
                              }
                            }
                            else {
                              bVar22 = true;
                            }
                          }
                          else {
                            bVar22 = true;
                          }
                        }
                        else {
                          bVar22 = true;
                        }
                      }
                      else {
                        bVar22 = true;
                      }
                    }
                    else {
                      bVar22 = true;
                    }
                  }
                  else {
                    bVar22 = true;
                  }
                }
                else {
                  bVar22 = true;
                }
              }
              else {
                bVar22 = true;
              }
            }
            else {
              bVar22 = true;
            }
          }
          else {
            bVar22 = true;
          }
        }
        else {
          bVar22 = true;
        }
      }
      else {
        bVar22 = true;
      }
    }
    else {
      bVar22 = true;
    }
  }
  else {
    bVar22 = true;
  }
  if ((bVar22) && ((uint)DAT_1001e01c[0x17] < DVar25 - iVar10)) {
    local_3c = 1;
  }
  else {
    local_3c = 0;
  }
  return local_3c;
}

/* ============================================================================
 * NetDPSendDestObj @ 0x10006e0a (file functions/0x10006e0a.c) | exports: NetDPSendDestObj (#46)
 * ============================================================================ */
void __cdecl
NetDPSendDestObj(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                undefined4 param_6,int param_7)

{
  int iVar1;
  int *piVar2;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined4 local_d;
  undefined4 local_9;
  
                    /* 0x6e0a  46  NetDPSendDestObj */
  DAT_1001e01c = &DAT_1001e028;
  RtLoad(DAT_1001e03c,param_2);
  piVar2 = (int *)RtGetResource(DAT_1001e01c[5],param_2);
  iVar1 = *piVar2;
  if (*(int *)(*(int *)(iVar1 + 0xe4) * 0x10 + iVar1 + 0xec + param_7 * 4) == 0) {
    local_10 = 0x1d;
  }
  else {
    local_10 = 6;
  }
  local_f = *(undefined1 *)(*(int *)(iVar1 + 0xe4) * 0x10 + iVar1 + 0xec + param_3 * 4);
  local_e = *(undefined1 *)(*(int *)(iVar1 + 0xe4) * 0x10 + iVar1 + 0xec + param_4 * 4);
  local_d = param_5;
  local_9 = param_6;
  FUN_10001dc3((undefined4 *)&local_10,0xb,1);
  return;
}

/* ============================================================================
 * NetDPSendPleaseKill @ 0x10006ee8 (file functions/0x10006ee8.c) | exports: NetDPSendPleaseKill (#51)
 * ============================================================================ */
void __cdecl
NetDPSendPleaseKill(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5
                   ,int param_6)

{
  int iVar1;
  int *piVar2;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined4 local_d;
  undefined4 local_9;
  
                    /* 0x6ee8  51  NetDPSendPleaseKill */
  DAT_1001e01c = &DAT_1001e028;
  RtLoad(DAT_1001e03c,param_2);
  piVar2 = (int *)RtGetResource(DAT_1001e01c[5],param_2);
  iVar1 = *piVar2;
  if (*(int *)(*(int *)(iVar1 + 0xe4) * 0x10 + iVar1 + 0xec + param_6 * 4) == 0) {
    local_10 = 0x1c;
  }
  else {
    local_10 = 0x1b;
  }
  local_f = *(undefined1 *)(*(int *)(iVar1 + 0xe4) * 0x10 + iVar1 + 0xec + param_3 * 4);
  local_e = *(undefined1 *)(*(int *)(iVar1 + 0xe4) * 0x10 + iVar1 + 0xec + param_4 * 4);
  local_d = 0;
  local_9 = param_5;
  FUN_10001dc3((undefined4 *)&local_10,0xb,1);
  return;
}

/* ============================================================================
 * NetDPSendMsg @ 0x10006fc7 (file functions/0x10006fc7.c) | exports: NetDPSendMsg (#50)
 * ============================================================================ */
bool __cdecl
NetDPSendMsg(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint *param_4,
            undefined4 param_5)

{
  int iVar1;
  
                    /* 0x6fc7  50  NetDPSendMsg */
  DAT_1001e01c = &DAT_1001e028;
  *param_4 = *param_4 << 8;
  *param_4 = *param_4 | 0xf;
  iVar1 = (**(code **)(*(int *)DAT_1001e01c[8] + 0x68))
                    (DAT_1001e01c[8],DAT_1001e01c[0x12],param_2,param_3,param_4,param_5);
  return iVar1 == 0;
}

/* ============================================================================
 * NetDPGetMsg @ 0x10007038 (file functions/0x10007038.c) | exports: NetDPGetMsg (#34)
 * ============================================================================ */
uint __cdecl NetDPGetMsg(undefined4 param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  
                    /* 0x7038  34  NetDPGetMsg */
  uVar2 = *param_3;
  if (DAT_100144f8 <= *param_3) {
    uVar2 = DAT_100144f8;
  }
  *param_3 = uVar2;
  uVar2 = *param_3;
  puVar3 = (uint *)&DAT_10014310;
  puVar4 = param_2;
  for (uVar1 = uVar2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(char *)puVar4 = (char)*puVar3;
    puVar3 = (uint *)((int)puVar3 + 1);
    puVar4 = (uint *)((int)puVar4 + 1);
  }
  *param_2 = *param_2 >> 8;
  return DAT_100144f8;
}

/* ============================================================================
 * NetDPGetLocalID @ 0x10007088 (file functions/0x10007088.c) | exports: NetDPGetLocalID (#33)
 * ============================================================================ */
undefined1 NetDPGetLocalID(void)

{
                    /* 0x7088  33  NetDPGetLocalID */
  DAT_1001e01c = &DAT_1001e028;
  return (undefined1)DAT_10014311;
}

/* ============================================================================
 * NetDPGetIndx @ 0x100070b6 (file functions/0x100070b6.c) | exports: NetDPGetIndx (#30)
 * ============================================================================ */
undefined1 NetDPGetIndx(void)

{
                    /* 0x70b6  30  NetDPGetIndx */
  DAT_1001e01c = &DAT_1001e028;
  return DAT_10014339;
}

/* ============================================================================
 * NetDPGetType @ 0x100070e4 (file functions/0x100070e4.c) | exports: NetDPGetType (#40)
 * ============================================================================ */
undefined2 NetDPGetType(void)

{
                    /* 0x70e4  40  NetDPGetType */
  DAT_1001e01c = &DAT_1001e028;
  return DAT_1001433a;
}

/* ============================================================================
 * NetDPGetSeed @ 0x10007113 (file functions/0x10007113.c) | exports: NetDPGetSeed (#36)
 * ============================================================================ */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 NetDPGetSeed(void)

{
                    /* 0x7113  36  NetDPGetSeed */
  DAT_1001e01c = &DAT_1001e028;
  return _DAT_10014313;
}

/* ============================================================================
 * NetDPProcessMessage @ 0x1000713d (file functions/0x1000713d.c) | exports: NetDPProcessMessage (#43)
 * ============================================================================ */
void __cdecl
NetDPProcessMessage(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                   int param_6,undefined4 param_7)

{
                    /* 0x713d  43  NetDPProcessMessage */
  DAT_1001e01c = &DAT_1001e028;
  FUN_1000562f(&DAT_10014310,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}

/* ============================================================================
 * NetDPGetTarget @ 0x1000717c (file functions/0x1000717c.c) | exports: NetDPGetTarget (#39)
 * ============================================================================ */
undefined1 NetDPGetTarget(void)

{
  undefined1 uVar1;
  
                    /* 0x717c  39  NetDPGetTarget */
  DAT_1001e01c = &DAT_1001e028;
  if (DAT_10014310 == '\x04') {
    uVar1 = DAT_10014338;
  }
  else if (DAT_10014310 == '\a') {
    uVar1 = DAT_1001431c;
  }
  else {
    do {
      uVar1 = DAT_10014311._1_1_;
    } while ((((DAT_10014310 == '\x06') || (DAT_10014310 == '\x1b')) || (DAT_10014310 == '\x1c')) ||
            (DAT_10014310 != '\x1d'));
  }
  return uVar1;
}

/* ============================================================================
 * NetDPGetInstance @ 0x10007262 (file functions/0x10007262.c) | exports: NetDPGetInstance (#31)
 * ============================================================================ */
undefined1 NetDPGetInstance(void)

{
                    /* 0x7262  31  NetDPGetInstance */
  return (undefined1)DAT_10014317;
}

/* ============================================================================
 * NetDPGetTag @ 0x10007286 (file functions/0x10007286.c) | exports: NetDPGetTag (#38)
 * ============================================================================ */
undefined1 NetDPGetTag(void)

{
                    /* 0x7286  38  NetDPGetTag */
  DAT_1001e01c = &DAT_1001e028;
  return DAT_10014311._1_1_;
}

/* ============================================================================
 * NetDPGetArmor @ 0x100072b4 (file functions/0x100072b4.c) | exports: NetDPGetArmor (#28)
 * ============================================================================ */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int NetDPGetArmor(void)

{
                    /* 0x72b4  28  NetDPGetArmor */
  DAT_1001e01c = &DAT_1001e028;
  return (int)_DAT_10014316;
}

/* ============================================================================
 * DPGetIndex @ 0x100072df (file functions/0x100072df.c) | exports: DPGetIndex (#13)
 * ============================================================================ */
void __cdecl DPGetIndex(undefined4 param_1,int param_2)

{
                    /* 0x72df  13  DPGetIndex */
  DAT_1001e01c = &DAT_1001e028;
  FUN_10001d11(param_2);
  return;
}

/* ============================================================================
 * NetDPGetHealth @ 0x10007305 (file functions/0x10007305.c) | exports: NetDPGetHealth (#29)
 * ============================================================================ */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int NetDPGetHealth(void)

{
                    /* 0x7305  29  NetDPGetHealth */
  DAT_1001e01c = &DAT_1001e028;
  return (int)_DAT_10014314;
}

/* ============================================================================
 * NetDPGetParent @ 0x10007330 (file functions/0x10007330.c) | exports: NetDPGetParent (#35)
 * ============================================================================ */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 NetDPGetParent(void)

{
                    /* 0x7330  35  NetDPGetParent */
  DAT_1001e01c = &DAT_1001e028;
  return ram0x10014318;
}

/* ============================================================================
 * NetDPGetKiller @ 0x1000735a (file functions/0x1000735a.c) | exports: NetDPGetKiller (#32)
 * ============================================================================ */
undefined4 NetDPGetKiller(void)

{
                    /* 0x735a  32  NetDPGetKiller */
  DAT_1001e01c = &DAT_1001e028;
  return DAT_10014317;
}

/* ============================================================================
 * NetDPGetShields @ 0x10007384 (file functions/0x10007384.c) | exports: NetDPGetShields (#37)
 * ============================================================================ */
void __cdecl NetDPGetShields(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  
                    /* 0x7384  37  NetDPGetShields */
  DAT_1001e01c = &DAT_1001e028;
  RtLoad(DAT_1001e03c,param_2);
  piVar1 = (int *)RtGetResource(DAT_1001e01c[5],param_2);
  *(int *)(*(int *)(*piVar1 + 0xe4) * 0x10 + *piVar1 + 0xec + param_3 * 4) = (int)DAT_10014313;
  return;
}

/* ============================================================================
 * NetDPLostConnect @ 0x10007400 (file functions/0x10007400.c) | exports: NetDPLostConnect (#42)
 * ============================================================================ */
bool __cdecl NetDPLostConnect(undefined4 param_1,int param_2,uint param_3)

{
  DWORD DVar1;
  int iVar2;
  
                    /* 0x7400  42  NetDPLostConnect */
  DAT_1001e01c = &DAT_1001e028;
  DVar1 = timeGetTime();
  iVar2 = FUN_10001d11(param_2);
  return param_3 < DVar1 - *(int *)((iVar2 + -1) * 0x21 + 0x1d + DAT_1001e01c[0x11]);
}

/* ============================================================================
 * FUN_10007470 @ 0x10007470 (file functions/0x10007470.c)
 * ============================================================================ */
FARPROC __cdecl FUN_10007470(HMODULE param_1,LPCSTR param_2)

{
  char local_108 [256];
  FARPROC local_8;
  
  local_8 = GetProcAddress(param_1,param_2);
  if (local_8 == (FARPROC)0x0) {
    _sprintf(local_108,s_Unable_to_load_function__s_from_M_1001207c,param_2);
    MessageBoxA((HWND)0x0,local_108,s_Warning_100120a4,0);
  }
  return local_8;
}

/* ============================================================================
 * FUN_100074d2 @ 0x100074d2 (file functions/0x100074d2.c)
 * ============================================================================ */
HMODULE FUN_100074d2(void)

{
  HMODULE pHVar1;
  
  pHVar1 = LoadLibraryA(s_Mpn_dll_100120ac);
  if (pHVar1 != (HMODULE)0x0) {
    DAT_1001e2c4 = FUN_10007470(pHVar1,s_MplayNow_100120b4);
  }
  return pHVar1;
}

/* ============================================================================
 * FUN_10007516 @ 0x10007516 (file functions/0x10007516.c)
 * ============================================================================ */
undefined4 FUN_10007516(void)

{
  undefined4 uVar1;
  
  DAT_10012078 = FUN_100074d2();
  if (DAT_10012078 == (HMODULE)0x0) {
    MessageBoxA((HWND)0x0,s_Mpn_dll_not_found_100120c8,s_Warning_100120c0,0);
    uVar1 = 0;
  }
  else {
    uVar1 = (*DAT_1001e2c4)();
    FreeLibrary(DAT_10012078);
  }
  return uVar1;
}

/* ============================================================================
 * FUN_10007580 @ 0x10007580 (file functions/0x10007580.c)
 * ============================================================================ */
undefined4 * FUN_10007580(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  if (DAT_1001e018 == 0) {
    FUN_1000763c();
  }
  puVar1 = FUN_100075f0();
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    DAT_1001e01c = &DAT_1001e028;
    DAT_1001e028 = param_1;
    DAT_1001e02c = param_2;
    DAT_1001e038 = 0x42c80000;
  }
  return puVar1;
}

/* ============================================================================
 * FUN_100075f0 @ 0x100075f0 (file functions/0x100075f0.c)
 * ============================================================================ */
undefined4 * FUN_100075f0(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (DAT_1001e020 == 0) {
    DAT_1001e020 = 1;
    puVar1 = &DAT_1001e028;
    for (iVar2 = 0x1c; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar1 = 0;
      puVar1 = puVar1 + 1;
    }
    puVar1 = &DAT_1001e028;
  }
  else {
    puVar1 = (undefined4 *)0x0;
  }
  return puVar1;
}

/* ============================================================================
 * FUN_1000763c @ 0x1000763c (file functions/0x1000763c.c)
 * ============================================================================ */
void FUN_1000763c(void)

{
  DAT_1001e018 = 1;
  return;
}

/* ============================================================================
 * RtLibInit @ 0x10007656 (file functions/0x10007656.c) | exports: RtLibInit (#57)
 * ============================================================================ */
int __cdecl RtLibInit(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
                    /* 0x7656  57  RtLibInit */
  uVar1 = RtGetDC(param_1);
  uVar2 = RtGetWindow(param_1);
  FUN_10007580(uVar2,uVar1);
  *(undefined4 *)(DAT_1001e01c + 0x14) = param_1;
  return DAT_1001e01c;
}

/* ============================================================================
 * RtLibFree @ 0x10007696 (file functions/0x10007696.c) | exports: RtLibFree (#56)
 * ============================================================================ */
void __cdecl RtLibFree(undefined4 *param_1)

{
                    /* 0x7696  56  RtLibFree */
  DAT_1001e01c = &DAT_1001e028;
  if (DAT_1001e048 != (int *)0x0) {
    if (DAT_1001e070 != 0) {
      (**(code **)(*DAT_1001e048 + 0x24))(DAT_1001e048,DAT_1001e070);
    }
    (**(code **)(*(int *)DAT_1001e01c[8] + 0x10))(DAT_1001e01c[8]);
    (**(code **)(*(int *)DAT_1001e01c[8] + 8))(DAT_1001e01c[8]);
    DAT_1001e01c[8] = 0;
  }
  DAT_1001e01c[0x19] = 0;
  DAT_1001e01c[0x12] = 0;
  if (DAT_1001e01c[0x1a] != 0) {
    winfree(DAT_1001e01c[0x1a]);
  }
  DAT_1001e01c[0x1a] = 0;
  if (DAT_1001e01c[7] != 0) {
    winfree(DAT_1001e01c[7]);
  }
  DAT_1001e01c[7] = 0;
  if (DAT_1001e01c[10] != 0) {
    winfree(DAT_1001e01c[10]);
  }
  DAT_1001e01c[10] = 0;
  DAT_1001e01c[0xf] = 0;
  DAT_1001e01c[0x10] = 0;
  DAT_1001e01c[0x1b] = 0;
  DAT_1001e01c[0x13] = 0;
  DAT_1001e01c[0x14] = 0;
  DAT_1001e01c[0x15] = 0;
  if (DAT_1001e01c[0x11] != 0) {
    winfree(DAT_1001e01c[0x11]);
  }
  DAT_1001e01c[0x11] = 0;
  FUN_10007832(param_1);
  return;
}

/* ============================================================================
 * FUN_10007832 @ 0x10007832 (file functions/0x10007832.c)
 * ============================================================================ */
undefined4 FUN_10007832(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) && (param_1 == &DAT_1001e028)) {
    DAT_1001e020 = 0;
  }
  return 0;
}

/* ============================================================================
 * FUN_1000786e @ 0x1000786e (file functions/0x1000786e.c)
 * ============================================================================ */
undefined4 FUN_1000786e(void)

{
  return 1;
}

/* ============================================================================
 * FUN_10007885 @ 0x10007885 (file functions/0x10007885.c)
 * ============================================================================ */
undefined4 FUN_10007885(void)

{
  return 1;
}

/* ============================================================================
 * RTLIB32.DLL::winfree @ 0x1000789c (file functions/0x1000789c.c)
 * ============================================================================ */
void winfree(void)

{
                    /* WARNING: Could not recover jumptable at 0x1000789c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  winfree();
  return;
}

/* ============================================================================
 * RTLIB32.DLL::winmalloc @ 0x100078a2 (file functions/0x100078a2.c)
 * ============================================================================ */
void winmalloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x100078a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  winmalloc();
  return;
}

/* ============================================================================
 * RTLIB32.DLL::winrealloc @ 0x100078a8 (file functions/0x100078a8.c)
 * ============================================================================ */
void winrealloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x100078a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  winrealloc();
  return;
}

/* ============================================================================
 * RTLIB32.DLL::RtRunMsg @ 0x100078ae (file functions/0x100078ae.c)
 * ============================================================================ */
void RtRunMsg(void)

{
                    /* WARNING: Could not recover jumptable at 0x100078ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtRunMsg();
  return;
}

/* ============================================================================
 * RTLIB32.DLL::RtGetString @ 0x100078b4 (file functions/0x100078b4.c)
 * ============================================================================ */
void RtGetString(void)

{
                    /* WARNING: Could not recover jumptable at 0x100078b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtGetString();
  return;
}

/* ============================================================================
 * RTLIB32.DLL::RtGetResource @ 0x100078ba (file functions/0x100078ba.c)
 * ============================================================================ */
void RtGetResource(void)

{
                    /* WARNING: Could not recover jumptable at 0x100078ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtGetResource();
  return;
}

/* ============================================================================
 * RTLIB32.DLL::RtLoad @ 0x100078c0 (file functions/0x100078c0.c)
 * ============================================================================ */
void RtLoad(void)

{
                    /* WARNING: Could not recover jumptable at 0x100078c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtLoad();
  return;
}

/* ============================================================================
 * RTLIB32.DLL::RtGetWindow @ 0x100078c6 (file functions/0x100078c6.c)
 * ============================================================================ */
void RtGetWindow(void)

{
                    /* WARNING: Could not recover jumptable at 0x100078c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtGetWindow();
  return;
}

/* ============================================================================
 * RTLIB32.DLL::RtGetDC @ 0x100078cc (file functions/0x100078cc.c)
 * ============================================================================ */
void RtGetDC(void)

{
                    /* WARNING: Could not recover jumptable at 0x100078cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtGetDC();
  return;
}

/* ============================================================================
 * _strncpy @ 0x100078e0 (file functions/0x100078e0.c)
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
        goto joined_r0x1000791e;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_1000795b;
        goto LAB_100079c9;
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
joined_r0x100079c5:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_100079c9:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_1000795b;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x100079c5;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x100079c5;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x100079c5;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x1000791e:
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
LAB_1000795b:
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
 * FID_conflict:_memcpy @ 0x100079e0 (file functions/0x100079e0.c)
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
switchD_10007aa9_caseD_1:
        *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
        return _Dst;
      case 2:
switchD_10007aa9_caseD_2:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        return _Dst;
      case 3:
switchD_10007aa9_caseD_3:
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
        goto switchD_10007aa9_caseD_1;
      case 2:
        goto switchD_10007aa9_caseD_2;
      case 3:
        goto switchD_10007aa9_caseD_3;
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
switchD_10007a10_caseD_1:
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      return _Dst;
    case 2:
switchD_10007a10_caseD_2:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      return _Dst;
    case 3:
switchD_10007a10_caseD_3:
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
      goto switchD_10007a10_caseD_1;
    case 2:
      goto switchD_10007a10_caseD_2;
    case 3:
      goto switchD_10007a10_caseD_3;
    }
  }
  return _Dst;
}

/* ============================================================================
 * __ftol @ 0x10007b30 (file functions/0x10007b30.c)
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
 * __fpmath @ 0x10007b60 (file functions/0x10007b60.c)
 * ============================================================================ */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __fpmath
   
   Library: Visual Studio 1998 Release */

void __cdecl __fpmath(int param_1)

{
  FUN_10007b90();
  _DAT_100120ec = __ms_p5_mp_test_fdiv();
  __setdefaultprecision();
  return;
}

/* ============================================================================
 * FUN_10007b90 @ 0x10007b90 (file functions/0x10007b90.c)
 * ============================================================================ */
void FUN_10007b90(void)

{
  PTR___fptrap_1001211c = &LAB_10007fb0;
  PTR___fptrap_10012120 = &LAB_10008030;
  PTR___fptrap_10012124 = &LAB_10007f40;
  PTR___fptrap_10012128 = &LAB_10008010;
  PTR___fptrap_10012118 = &LAB_100083d0;
  PTR___fptrap_1001212c = &LAB_100083d0;
  return;
}

/* ============================================================================
 * _sprintf @ 0x10007bd0 (file functions/0x10007bd0.c)
 * ============================================================================ */
/* Library Function - Single Match
    _sprintf
   
   Library: Visual Studio 1998 Release */

int __cdecl _sprintf(char *_Dest,char *_Format,...)

{
  int iVar1;
  undefined4 uStack0000000c;
  FILE local_20;
  
  local_20._flag = 0x42;
  local_20._base = _Dest;
  local_20._ptr = _Dest;
  local_20._cnt = 0x7fffffff;
  iVar1 = __output(&local_20,(byte *)_Format,&uStack0000000c);
  local_20._cnt = local_20._cnt + -1;
  if (local_20._cnt < 0) {
    __flsbuf(0,&local_20);
    return iVar1;
  }
  *local_20._ptr = '\0';
  return iVar1;
}

/* ============================================================================
 * __CRT_INIT@12 @ 0x10007c40 (file functions/0x10007c40.c)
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
    if (DAT_100120fc < 1) {
      return 0;
    }
    DAT_100120fc = DAT_100120fc + -1;
    if (DAT_10012174 == 0) {
      __cexit();
    }
    __ioterm();
    __mtterm();
    __heap_term();
    return 1;
  }
  DAT_1001213c = GetVersion();
  if (DAT_10012110 == 0) {
    if (((char)DAT_1001213c == '\x03') && ((DAT_1001213c & 0x80000000) != 0)) {
      FUN_10009e80(2);
    }
    hModule = GetModuleHandleA("kernel32.dll");
    if (hModule != (HMODULE)0x0) {
      pFVar1 = GetProcAddress(hModule,"IsTNT");
      if (pFVar1 != (FARPROC)0x0) {
        FUN_10009e80(1);
      }
    }
  }
  iVar2 = __heap_init();
  if (iVar2 == 0) {
    return 0;
  }
  _DAT_10012148 = DAT_1001213c >> 8 & 0xff;
  _DAT_10012144 = DAT_1001213c & 0xff;
  _DAT_10012140 = _DAT_10012144 * 0x100 + _DAT_10012148;
  DAT_1001213c = DAT_1001213c >> 0x10;
  iVar2 = __mtinit();
  if (iVar2 == 0) {
    __heap_term();
    return 0;
  }
  DAT_1001f400 = GetCommandLineA();
  DAT_10012100 = ___crtGetEnvironmentStringsA();
  if ((DAT_1001f400 == (LPSTR)0x0) || (DAT_10012100 == (LPVOID)0x0)) {
    __mtterm();
    __heap_term();
    return 0;
  }
  __ioinit();
  ___initmbctable();
  __setargv();
  __setenvp();
  __cinit(unaff_retaddr);
  DAT_100120fc = DAT_100120fc + 1;
  return 1;
}

/* ============================================================================
 * entry @ 0x10007da0 (file functions/0x10007da0.c)
 * ============================================================================ */
int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 1;
  if ((param_2 == 0) && (DAT_100120fc == 0)) {
    return 0;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_1001f404 != (code *)0x0) {
      iVar1 = (*DAT_1001f404)(param_1,param_2,param_3);
    }
    if ((iVar1 == 0) || (iVar1 = __CRT_INIT_12(param_1,param_2), iVar1 == 0)) {
      return 0;
    }
  }
  iVar1 = FUN_10009e90();
  if ((param_2 == 1) && (iVar1 == 0)) {
    __CRT_INIT_12(param_1,0);
  }
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = __CRT_INIT_12(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_1001f404 != (code *)0x0)) {
      iVar1 = (*DAT_1001f404)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}

/* ============================================================================
 * __amsg_exit @ 0x10007e60 (file functions/0x10007e60.c)
 * ============================================================================ */
/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_1001210c == 1) || ((DAT_1001210c == 0 && (DAT_10012110 == 1)))) {
    __FF_MSGBANNER();
  }
  __NMSG_WRITE(param_1);
  (*(code *)PTR___exit_10012108)(0xff);
  return;
}

/* ============================================================================
 * __setdefaultprecision @ 0x10007ea0 (file functions/0x10007ea0.c)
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
 * __ms_p5_test_fdiv @ 0x10007ec0 (file functions/0x10007ec0.c)
 * ============================================================================ */
/* Library Function - Single Match
    __ms_p5_test_fdiv
   
   Library: Visual Studio 1998 Release */

undefined1 __ms_p5_test_fdiv(void)

{
  return 0;
}

/* ============================================================================
 * __ms_p5_mp_test_fdiv @ 0x10007f10 (file functions/0x10007f10.c)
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
 * __cftoe @ 0x10008080 (file functions/0x10008080.c)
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
 * __cftoe2 @ 0x10008100 (file functions/0x10008100.c)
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
    *puVar2 = DAT_10012468;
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
 * __cftof @ 0x100081f0 (file functions/0x100081f0.c)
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
 * __cftof2 @ 0x10008260 (file functions/0x10008260.c)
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
    *pcVar5 = DAT_10012468;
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
 * __cftog @ 0x10008320 (file functions/0x10008320.c)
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
 * __shift @ 0x10008440 (file functions/0x10008440.c)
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
 * __flsbuf @ 0x10008470 (file functions/0x10008470.c)
 * ============================================================================ */
/* Library Function - Single Match
    __flsbuf
   
   Library: Visual Studio 1998 Release */

int __cdecl __flsbuf(int _Ch,FILE *_File)

{
  uint _FileHandle;
  FILE *_File_00;
  int iVar1;
  undefined *puVar2;
  uint uVar3;
  uint uVar4;
  
  _File_00 = _File;
  _FileHandle = _File->_file;
  uVar3 = _File->_flag;
  if (((uVar3 & 0x82) == 0) || ((uVar3 & 0x40) != 0)) {
    _File->_flag = uVar3 | 0x20;
    return -1;
  }
  if ((uVar3 & 1) != 0) {
    _File->_cnt = 0;
    if ((_File->_flag & 0x10U) == 0) {
      _File->_flag = _File->_flag | 0x20;
      return -1;
    }
    _File->_ptr = _File->_base;
    _File->_flag = _File->_flag & 0xfffffffe;
  }
  uVar3 = _File->_flag;
  uVar4 = 0;
  _File->_flag = uVar3 | 2;
  _File->_flag = uVar3 & 0xffffffef | 2;
  _File->_cnt = 0;
  if ((_File->_flag & 0x10cU) == 0) {
    if ((_File == (FILE *)&DAT_100126d0) || (_File == (FILE *)&DAT_100126f0)) {
      iVar1 = __isatty(_FileHandle);
      if (iVar1 != 0) goto LAB_100084f4;
    }
    __getbuf(_File_00);
  }
LAB_100084f4:
  if ((_File_00->_flag & 0x108U) == 0) {
    uVar3 = 1;
    uVar4 = __write(_FileHandle,&_Ch,1);
  }
  else {
    uVar3 = (int)_File_00->_ptr - (int)_File_00->_base;
    _File_00->_ptr = _File_00->_base + 1;
    _File_00->_cnt = _File_00->_bufsiz + -1;
    if ((int)uVar3 < 1) {
      puVar2 = &DAT_10012188;
      if (_FileHandle != 0xffffffff) {
        puVar2 = (undefined *)
                 (*(int *)((int)&DAT_1001f2f0 + ((int)(_FileHandle & 0xffffffe7) >> 3)) +
                 (_FileHandle & 0x1f) * 0x24);
      }
      if ((puVar2[4] & 0x20) != 0) {
        __lseek(_FileHandle,0,2);
      }
    }
    else {
      uVar4 = __write(_FileHandle,_File_00->_base,uVar3);
    }
    *_File_00->_base = (char)_Ch;
  }
  if (uVar4 == uVar3) {
    return _Ch & 0xff;
  }
  _File_00->_flag = _File_00->_flag | 0x20;
  return -1;
}

/* ============================================================================
 * __output @ 0x100085c0 (file functions/0x100085c0.c)
 * ============================================================================ */
/* Library Function - Single Match
    __output
   
   Library: Visual Studio 1998 Release */

int __cdecl __output(FILE *param_1,byte *param_2,undefined4 *param_3)

{
  char cVar1;
  byte *pbVar2;
  wchar_t wVar3;
  uint uVar4;
  undefined1 *puVar5;
  short *psVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  byte bVar10;
  wchar_t *pwVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  char *pcVar14;
  undefined1 *puVar15;
  undefined8 uVar16;
  char local_246 [6];
  wchar_t *local_240;
  undefined8 local_23c;
  int local_234;
  undefined8 local_230;
  int local_228;
  int local_224;
  int local_220;
  int local_21c;
  uint local_218;
  int local_214;
  int local_210;
  undefined4 local_20c;
  undefined4 local_208 [2];
  undefined4 local_200;
  undefined1 uStack_1;
  
  local_234 = 0;
  bVar10 = *param_2;
  local_21c = 0;
  if (bVar10 != 0) {
    puVar5 = local_200;
    puVar13 = local_200;
    puVar15 = local_200;
    pbVar2 = param_2;
    do {
      param_2 = pbVar2 + 1;
      if (local_234 < 0) {
        return local_234;
      }
      if (((char)bVar10 < ' ') || ('x' < (char)bVar10)) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(byte *)((int)&DAT_10010078 + (int)(char)bVar10) & 0xf;
      }
      iVar9 = uVar4 * 8 + local_21c;
      local_21c = (int)((char)(&DAT_10010098)[iVar9] >> 4);
      switch((char)(&DAT_10010098)[iVar9] >> 4) {
      case '\0':
switchD_10008645_caseD_0:
        local_220 = 0;
        if ((PTR_DAT_10012470[(uint)bVar10 * 2 + 1] & 0x80) != 0) {
          write_char((int)(char)bVar10,param_1,&local_234);
          bVar10 = *param_2;
          param_2 = pbVar2 + 2;
        }
        write_char((int)(char)bVar10,param_1,&local_234);
        break;
      case '\x01':
        local_20c = 0;
        puVar13 = (undefined1 *)0x0;
        puVar5 = (undefined1 *)0xffffffff;
        local_210 = 0;
        local_228 = 0;
        local_224 = 0;
        local_220 = 0;
        break;
      case '\x02':
        switch(bVar10) {
        case 0x20:
          puVar13 = (undefined1 *)((uint)puVar13 | 2);
          break;
        case 0x23:
          puVar13 = (undefined1 *)((uint)puVar13 | 0x80);
          break;
        case 0x2b:
          puVar13 = (undefined1 *)((uint)puVar13 | 1);
          break;
        case 0x2d:
          puVar13 = (undefined1 *)((uint)puVar13 | 4);
          break;
        case 0x30:
          puVar13 = (undefined1 *)((uint)puVar13 | 8);
        }
        break;
      case '\x03':
        if (bVar10 == 0x2a) {
          local_228 = get_int_arg((int *)&param_3);
          if (local_228 < 0) {
            local_228 = -local_228;
            puVar13 = (undefined1 *)((uint)puVar13 | 4);
          }
        }
        else {
          local_228 = (char)bVar10 + -0x30 + local_228 * 10;
        }
        break;
      case '\x04':
        puVar5 = (undefined1 *)0x0;
        break;
      case '\x05':
        if (bVar10 == 0x2a) {
          puVar5 = (undefined1 *)get_int_arg((int *)&param_3);
          if ((int)puVar5 < 0) {
            puVar5 = (undefined1 *)0xffffffff;
          }
        }
        else {
          puVar5 = (undefined1 *)((char)bVar10 + -0x30 + (int)puVar5 * 10);
        }
        break;
      case '\x06':
        switch(bVar10) {
        case 0x49:
          if ((*param_2 != 0x36) || (pbVar2[2] != 0x34)) {
            local_21c = 0;
            goto switchD_10008645_caseD_0;
          }
          param_2 = pbVar2 + 3;
          puVar13 = (undefined1 *)((uint)puVar13 | 0x8000);
          break;
        case 0x68:
          puVar13 = (undefined1 *)((uint)puVar13 | 0x20);
          break;
        case 0x6c:
          puVar13 = (undefined1 *)((uint)puVar13 | 0x10);
          break;
        case 0x77:
          puVar13 = (undefined1 *)((uint)puVar13 | 0x800);
        }
        break;
      case '\a':
        pwVar11 = local_240;
        puVar12 = puVar5;
        switch(bVar10) {
        case 0x43:
          if (((uint)puVar13 & 0x830) == 0) {
            puVar13 = (undefined1 *)((uint)puVar13 | 0x800);
          }
        case 99:
          if (((uint)puVar13 & 0x810) == 0) {
            puVar15 = (undefined1 *)0x1;
            uVar8 = get_int_arg((int *)&param_3);
            local_200 = (undefined1 *)CONCAT31(local_200._1_3_,(char)uVar8);
          }
          else {
            wVar3 = get_short_arg(&param_3);
            puVar15 = (undefined1 *)_wctomb((char *)&local_200,wVar3);
            if ((int)puVar15 < 0) {
              local_210 = 1;
            }
          }
          pwVar11 = (wchar_t *)&local_200;
          break;
        case 0x45:
        case 0x47:
          local_20c = 1;
          bVar10 = bVar10 + 0x20;
        case 0x65:
        case 0x66:
        case 0x67:
          puVar12 = (undefined1 *)((uint)puVar13 | 0x40);
          local_240 = (wchar_t *)&local_200;
          if ((int)puVar5 < 0) {
            puVar5 = (undefined1 *)0x6;
          }
          else if ((puVar5 == (undefined1 *)0x0) && (bVar10 == 0x67)) {
            puVar5 = (undefined1 *)0x1;
          }
          local_208[0] = *param_3;
          local_208[1] = param_3[1];
          param_3 = param_3 + 2;
          (*(code *)PTR___fptrap_10012118)(local_208,&local_200,(int)(char)bVar10,puVar5,local_20c);
          if ((((uint)puVar13 & 0x80) != 0) && (puVar5 == (undefined1 *)0x0)) {
            (*(code *)PTR___fptrap_10012124)(&local_200);
          }
          if ((bVar10 == 0x67) && (((uint)puVar13 & 0x80) == 0)) {
            (*(code *)PTR___fptrap_1001211c)(&local_200);
          }
          if ((char)local_200 == '-') {
            puVar12 = (undefined1 *)((uint)puVar13 | 0x140);
            local_240 = (wchar_t *)((int)&local_200 + 1);
          }
          uVar4 = 0xffffffff;
          pwVar11 = local_240;
          do {
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            wVar3 = *pwVar11;
            pwVar11 = (wchar_t *)((int)pwVar11 + 1);
          } while ((char)wVar3 != '\0');
          puVar15 = (undefined1 *)(~uVar4 - 1);
          puVar13 = puVar12;
          pwVar11 = local_240;
          break;
        case 0x53:
          if (((uint)puVar13 & 0x830) == 0) {
            puVar13 = (undefined1 *)((uint)puVar13 | 0x800);
          }
        case 0x73:
          puVar15 = (undefined1 *)0x7fffffff;
          if (puVar5 != (undefined1 *)0xffffffff) {
            puVar15 = puVar5;
          }
          local_240 = (wchar_t *)get_int_arg((int *)&param_3);
          if (((uint)puVar13 & 0x810) == 0) {
            pwVar11 = local_240;
            if (local_240 == (wchar_t *)0x0) {
              local_240 = (wchar_t *)PTR_DAT_10012130;
              pwVar11 = (wchar_t *)PTR_DAT_10012130;
            }
            for (; (puVar15 != (undefined1 *)0x0 && (puVar15 = puVar15 + -1, (char)*pwVar11 != '\0')
                   ); pwVar11 = (wchar_t *)((int)pwVar11 + 1)) {
            }
            puVar15 = (undefined1 *)((int)pwVar11 - (int)local_240);
            pwVar11 = local_240;
          }
          else {
            if (local_240 == (wchar_t *)0x0) {
              local_240 = (wchar_t *)PTR_DAT_10012134;
            }
            local_220 = 1;
            for (pwVar11 = local_240;
                (puVar15 != (undefined1 *)0x0 && (puVar15 = puVar15 + -1, *pwVar11 != L'\0'));
                pwVar11 = pwVar11 + 1) {
            }
            puVar15 = (undefined1 *)((int)pwVar11 - (int)local_240 >> 1);
            pwVar11 = local_240;
          }
          break;
        case 0x5a:
          psVar6 = (short *)get_int_arg((int *)&param_3);
          if ((psVar6 == (short *)0x0) ||
             (pwVar11 = *(wchar_t **)(psVar6 + 2), pwVar11 == (wchar_t *)0x0)) {
            uVar4 = 0xffffffff;
            local_240 = (wchar_t *)PTR_DAT_10012130;
            pcVar14 = PTR_DAT_10012130;
            do {
              if (uVar4 == 0) break;
              uVar4 = uVar4 - 1;
              cVar1 = *pcVar14;
              pcVar14 = pcVar14 + 1;
            } while (cVar1 != '\0');
            puVar15 = (undefined1 *)(~uVar4 - 1);
            pwVar11 = local_240;
          }
          else if (((uint)puVar13 & 0x800) == 0) {
            local_220 = 0;
            puVar15 = (undefined1 *)(int)*psVar6;
          }
          else {
            local_220 = 1;
            puVar15 = (undefined1 *)((uint)(int)*psVar6 >> 1);
          }
          break;
        case 100:
        case 0x69:
          local_218 = 10;
          puVar13 = (undefined1 *)((uint)puVar13 | 0x40);
          goto LAB_10008a27;
        case 0x6e:
          piVar7 = (int *)get_int_arg((int *)&param_3);
          if (((uint)puVar13 & 0x20) == 0) {
            *piVar7 = local_234;
          }
          else {
            *(short *)piVar7 = (short)local_234;
          }
          local_210 = 1;
          pwVar11 = local_240;
          break;
        case 0x6f:
          local_218 = 8;
          if (((uint)puVar13 & 0x80) != 0) {
            puVar13 = (undefined1 *)((uint)puVar13 | 0x200);
          }
          goto LAB_10008a27;
        case 0x70:
          puVar5 = (undefined1 *)0x8;
        case 0x58:
          local_214 = 7;
          goto LAB_10008a00;
        case 0x75:
          local_218 = 10;
          goto LAB_10008a27;
        case 0x78:
          local_214 = 0x27;
LAB_10008a00:
          local_218 = 0x10;
          puVar12 = puVar5;
          if (((uint)puVar13 & 0x80) != 0) {
            local_246[0] = '0';
            local_224 = 2;
            local_246[1] = (char)local_214 + 'Q';
          }
LAB_10008a27:
          if (((uint)puVar13 & 0x8000) == 0) {
            if (((uint)puVar13 & 0x20) == 0) {
              if (((uint)puVar13 & 0x40) == 0) {
                uVar4 = get_int_arg((int *)&param_3);
                goto LAB_10008ac6;
              }
              iVar9 = get_int_arg((int *)&param_3);
              local_23c = (ulonglong)iVar9;
            }
            else if (((uint)puVar13 & 0x40) == 0) {
              uVar4 = get_int_arg((int *)&param_3);
              uVar4 = uVar4 & 0xffff;
LAB_10008ac6:
              local_23c = (ulonglong)uVar4;
            }
            else {
              uVar8 = get_int_arg((int *)&param_3);
              local_23c = (ulonglong)(int)(short)uVar8;
            }
          }
          else {
            local_23c = get_int64_arg((int *)&param_3);
          }
          if (((((uint)puVar13 & 0x40) == 0) || (0 < local_23c._4_4_)) || (-1 < (longlong)local_23c)
             ) {
            local_230 = local_23c;
          }
          else {
            puVar13 = (undefined1 *)((uint)puVar13 | 0x100);
            local_230 = CONCAT44(-(local_23c._4_4_ + (uint)((uint)local_23c != 0)),-(uint)local_23c)
            ;
          }
          if (((uint)puVar13 & 0x8000) == 0) {
            local_230 = local_230 & 0xffffffff;
          }
          if ((int)puVar12 < 0) {
            puVar12 = (undefined1 *)0x1;
          }
          else {
            puVar13 = (undefined1 *)((uint)puVar13 & 0xfffffff7);
          }
          pwVar11 = (wchar_t *)register0x00000010;
          if ((local_230._4_4_ == 0) && ((uint)local_230 == 0)) {
            local_224 = 0;
          }
          while( true ) {
            local_240 = (wchar_t *)((int)pwVar11 + -1);
            puVar5 = puVar12 + -1;
            if ((((int)puVar12 < 1) && (local_230._4_4_ == 0)) && ((uint)local_230 == 0)) break;
            uVar4 = (int)local_218 >> 0x1f;
            local_23c = (ulonglong)(int)local_218;
            uVar16 = __aullrem((uint)local_230,local_230._4_4_,local_218,uVar4);
            iVar9 = (int)uVar16 + 0x30;
            local_230 = __aulldiv((uint)local_230,local_230._4_4_,(uint)local_23c,uVar4);
            if (0x39 < iVar9) {
              iVar9 = iVar9 + local_214;
            }
            *(char *)local_240 = (char)iVar9;
            puVar12 = puVar5;
            pwVar11 = local_240;
          }
          puVar15 = &uStack_1 + -(int)local_240;
          if ((((uint)puVar13 & 0x200) != 0) &&
             (((char)*pwVar11 != '0' || (puVar15 == (undefined1 *)0x0)))) {
            puVar15 = (undefined1 *)((int)register0x00000010 + -(int)local_240);
            *(char *)local_240 = '0';
            pwVar11 = local_240;
          }
        }
        local_240 = pwVar11;
        if (local_210 == 0) {
          if (((uint)puVar13 & 0x40) != 0) {
            if (((uint)puVar13 & 0x100) == 0) {
              if (((uint)puVar13 & 1) == 0) {
                if (((uint)puVar13 & 2) == 0) goto LAB_10008d39;
                local_246[0] = ' ';
              }
              else {
                local_246[0] = '+';
              }
            }
            else {
              local_246[0] = '-';
            }
            local_224 = 1;
          }
LAB_10008d39:
          iVar9 = (local_228 - local_224) - (int)puVar15;
          local_230 = CONCAT44(local_230._4_4_,iVar9);
          if (((uint)puVar13 & 0xc) == 0) {
            write_multi_char(0x20,iVar9,param_1,&local_234);
          }
          write_string(local_246,local_224,param_1,&local_234);
          if ((((uint)puVar13 & 8) != 0) && (((uint)puVar13 & 4) == 0)) {
            write_multi_char(0x30,(uint)local_230,param_1,&local_234);
          }
          if ((local_220 == 0) || ((int)puVar15 < 1)) {
            write_string((char *)local_240,(int)puVar15,param_1,&local_234);
          }
          else {
            local_23c = CONCAT44(local_23c._4_4_,puVar15 + -1);
            pwVar11 = local_240;
            do {
              wVar3 = *pwVar11;
              pwVar11 = pwVar11 + 1;
              iVar9 = _wctomb(local_246 + 2,wVar3);
              if (iVar9 < 1) break;
              write_string(local_246 + 2,iVar9,param_1,&local_234);
              iVar9 = (uint)local_23c;
              local_23c = CONCAT44(local_23c._4_4_,(uint)local_23c + -1);
            } while (iVar9 != 0);
          }
          if (((uint)puVar13 & 4) != 0) {
            write_multi_char(0x20,(uint)local_230,param_1,&local_234);
          }
        }
      }
      bVar10 = *param_2;
      pbVar2 = param_2;
    } while (bVar10 != 0);
  }
  return local_234;
}

/* ============================================================================
 * write_char @ 0x10008f70 (file functions/0x10008f70.c)
 * ============================================================================ */
/* Library Function - Single Match
    _write_char
   
   Library: Visual Studio 1998 Release */

void __cdecl write_char(int param_1,FILE *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = param_2->_cnt + -1;
  param_2->_cnt = iVar1;
  if (iVar1 < 0) {
    uVar2 = __flsbuf(param_1,param_2);
  }
  else {
    *param_2->_ptr = (char)param_1;
    uVar2 = (uint)(byte)*param_2->_ptr;
    param_2->_ptr = param_2->_ptr + 1;
  }
  if (uVar2 == 0xffffffff) {
    *param_3 = -1;
    return;
  }
  *param_3 = *param_3 + 1;
  return;
}

/* ============================================================================
 * write_multi_char @ 0x10008fc0 (file functions/0x10008fc0.c)
 * ============================================================================ */
/* Library Function - Single Match
    _write_multi_char
   
   Library: Visual Studio 1998 Release */

void __cdecl write_multi_char(int param_1,int param_2,FILE *param_3,int *param_4)

{
  do {
    if (param_2 < 1) {
      return;
    }
    write_char(param_1,param_3,param_4);
    param_2 = param_2 + -1;
  } while (*param_4 != -1);
  return;
}

/* ============================================================================
 * write_string @ 0x10009000 (file functions/0x10009000.c)
 * ============================================================================ */
/* Library Function - Single Match
    _write_string
   
   Library: Visual Studio 1998 Release */

void __cdecl write_string(char *param_1,int param_2,FILE *param_3,int *param_4)

{
  do {
    if (param_2 < 1) {
      return;
    }
    write_char((int)*param_1,param_3,param_4);
    param_1 = param_1 + 1;
    param_2 = param_2 + -1;
  } while (*param_4 != -1);
  return;
}

/* ============================================================================
 * get_int_arg @ 0x10009040 (file functions/0x10009040.c)
 * ============================================================================ */
/* Library Function - Single Match
    _get_int_arg
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl get_int_arg(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}

/* ============================================================================
 * get_int64_arg @ 0x10009050 (file functions/0x10009050.c)
 * ============================================================================ */
/* Library Function - Single Match
    _get_int64_arg
   
   Library: Visual Studio 1998 Release */

undefined8 __cdecl get_int64_arg(int *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}

/* ============================================================================
 * get_short_arg @ 0x10009070 (file functions/0x10009070.c)
 * ============================================================================ */
/* Library Function - Single Match
    _get_short_arg
   
   Library: Visual Studio 1998 Release */

undefined2 __cdecl get_short_arg(undefined4 *param_1)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)*param_1;
  *param_1 = puVar1 + 2;
  return *puVar1;
}

/* ============================================================================
 * __cinit @ 0x10009080 (file functions/0x10009080.c)
 * ============================================================================ */
/* Library Function - Single Match
    __cinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __cinit(int param_1)

{
  int iVar1;
  
  if (PTR___fpmath_100120f0 != (undefined *)0x0) {
    (*(code *)PTR___fpmath_100120f0)();
  }
  __initterm((undefined4 *)&DAT_10012008,(undefined4 *)&DAT_10012010);
  iVar1 = __initterm((undefined4 *)&DAT_10012000,(undefined4 *)&DAT_10012004);
  return iVar1;
}

/* ============================================================================
 * __exit @ 0x100090b0 (file functions/0x100090b0.c)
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
 * __cexit @ 0x100090d0 (file functions/0x100090d0.c)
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
 * doexit @ 0x100090e0 (file functions/0x100090e0.c)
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
  if (DAT_10012178 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_10012174 = 1;
  DAT_10012170 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_1001f3fc != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_1001f3f8 + -4), DAT_1001f3fc <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_1001f3fc <= puVar1);
    }
    __initterm((undefined4 *)&DAT_10012014,(undefined4 *)&DAT_1001201c);
  }
  __initterm((undefined4 *)&DAT_10012020,(undefined4 *)&DAT_10012024);
  if (param_3 == 0) {
    DAT_10012178 = 1;
                    /* WARNING: Subroutine does not return */
    ExitProcess(param_1);
  }
  FID_conflict___lockexit();
  return;
}

/* ============================================================================
 * FID_conflict:__lockexit @ 0x100091a0 (file functions/0x100091a0.c)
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
 * FID_conflict:__lockexit @ 0x100091b0 (file functions/0x100091b0.c)
 * ============================================================================ */
/* Library Function - Multiple Matches With Different Base Names
    __lockexit
    __unlockexit
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lockexit(void)

{
  FUN_1000b390(0xd);
  return;
}

/* ============================================================================
 * __initterm @ 0x100091c0 (file functions/0x100091c0.c)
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
 * __mtinit @ 0x100091e0 (file functions/0x100091e0.c)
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
  DAT_1001217c = TlsAlloc();
  if (DAT_1001217c == 0xffffffff) {
    return 0;
  }
  _Ptd = _calloc(1,0x74);
  if (_Ptd != (_ptiddata)0x0) {
    BVar1 = TlsSetValue(DAT_1001217c,_Ptd);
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
 * __mtterm @ 0x10009240 (file functions/0x10009240.c)
 * ============================================================================ */
/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_1001217c != 0xffffffff) {
    TlsFree(DAT_1001217c);
    DAT_1001217c = 0xffffffff;
  }
  return;
}

/* ============================================================================
 * __initptd @ 0x10009270 (file functions/0x10009270.c)
 * ============================================================================ */
/* Library Function - Single Match
    __initptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __initptd(_ptiddata _Ptd,pthreadlocinfo _Locale)

{
  *(undefined **)(_Ptd->_con_ch_buf + 4) = &DAT_10012a00;
  _Ptd->_holdrand = 1;
  return;
}

/* ============================================================================
 * __getptd @ 0x10009290 (file functions/0x10009290.c)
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
  _Ptd = TlsGetValue(DAT_1001217c);
  if (_Ptd == (_ptiddata)0x0) {
    _Ptd = _calloc(1,0x74);
    if (_Ptd != (_ptiddata)0x0) {
      BVar1 = TlsSetValue(DAT_1001217c,_Ptd);
      if (BVar1 != 0) {
        __initptd(_Ptd,unaff_EDI);
        DVar2 = GetCurrentThreadId();
        _Ptd->_tid = DVar2;
        _Ptd->_thandle = 0xffffffff;
        goto LAB_100092f3;
      }
    }
    __amsg_exit(0x10);
  }
LAB_100092f3:
  SetLastError(dwErrCode);
  return _Ptd;
}

/* ============================================================================
 * __freeptd @ 0x10009300 (file functions/0x10009300.c)
 * ============================================================================ */
/* Library Function - Single Match
    __freeptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __freeptd(_ptiddata _Ptd)

{
  if (DAT_1001217c == 0xffffffff) {
    return;
  }
  if ((_Ptd != (_ptiddata)0x0) || (_Ptd = TlsGetValue(DAT_1001217c), _Ptd != (_ptiddata)0x0)) {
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
  TlsSetValue(DAT_1001217c,(LPVOID)0x0);
  return;
}

/* ============================================================================
 * __heap_init @ 0x100093b0 (file functions/0x100093b0.c)
 * ============================================================================ */
/* Library Function - Single Match
    __heap_init
   
   Library: Visual Studio 1998 Release */

int __cdecl __heap_init(void)

{
  undefined **ppuVar1;
  
  DAT_1001f3f4 = HeapCreate(0,0x1000,0);
  if (DAT_1001f3f4 == (HANDLE)0x0) {
    return 0;
  }
  ppuVar1 = ___sbh_new_region();
  if (ppuVar1 == (undefined **)0x0) {
    HeapDestroy(DAT_1001f3f4);
    return 0;
  }
  return 1;
}

/* ============================================================================
 * __heap_term @ 0x100093f0 (file functions/0x100093f0.c)
 * ============================================================================ */
/* Library Function - Single Match
    __heap_term
   
   Library: Visual Studio 1998 Release */

void __cdecl __heap_term(void)

{
  undefined **ppuVar1;
  
  ppuVar1 = &PTR_LOOP_10012a88;
  do {
    if (ppuVar1[0x204] != (undefined *)0x0) {
      VirtualFree(ppuVar1[0x204],0,0x8000);
    }
    ppuVar1 = (undefined **)*ppuVar1;
  } while (ppuVar1 != &PTR_LOOP_10012a88);
  HeapDestroy(DAT_1001f3f4);
  return;
}

/* ============================================================================
 * __ioinit @ 0x10009430 (file functions/0x10009430.c)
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
  DAT_1001f3f0 = 0x20;
  DAT_1001f2f0 = puVar1;
  if (puVar1 < puVar1 + 0x120) {
    do {
      *(undefined1 *)(puVar1 + 1) = 0;
      puVar5 = puVar1 + 9;
      *puVar1 = 0xffffffff;
      *(undefined1 *)((int)puVar1 + 5) = 10;
      puVar1[2] = 0;
      puVar1 = puVar5;
    } while (puVar5 < DAT_1001f2f0 + 0x120);
  }
  GetStartupInfoA(&local_44);
  if ((local_44.cbReserved2 != 0) && ((UINT *)local_44.lpReserved2 != (UINT *)0x0)) {
    UVar4 = *(UINT *)local_44.lpReserved2;
    pUVar3 = (UINT *)((int)local_44.lpReserved2 + 4);
    pbVar6 = (byte *)(UVar4 + (int)pUVar3);
    if (0x7ff < (int)UVar4) {
      UVar4 = 0x800;
    }
    if ((int)DAT_1001f3f0 < (int)UVar4) {
      piVar8 = &DAT_1001f2f4;
      do {
        puVar1 = _malloc(0x480);
        if (puVar1 == (undefined4 *)0x0) {
          UVar4 = DAT_1001f3f0;
          break;
        }
        *piVar8 = (int)puVar1;
        DAT_1001f3f0 = DAT_1001f3f0 + 0x20;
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
      } while ((int)DAT_1001f3f0 < (int)UVar4);
    }
    uVar9 = 0;
    if (0 < (int)UVar4) {
      do {
        if (((*(HANDLE *)pbVar6 != (HANDLE)0xffffffff) && ((*pUVar3 & 1) != 0)) &&
           (((*pUVar3 & 8) != 0 || (DVar2 = GetFileType(*(HANDLE *)pbVar6), DVar2 != 0)))) {
          puVar1 = (undefined4 *)
                   ((uVar9 & 0x1f) * 0x24 +
                   *(int *)((int)&DAT_1001f2f0 + ((int)(uVar9 & 0xffffffe7) >> 3)));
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
    piVar8 = (int *)((int)DAT_1001f2f0 + iVar7);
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
  UVar4 = SetHandleCount(DAT_1001f3f0);
  return UVar4;
}

/* ============================================================================
 * __ioterm @ 0x10009610 (file functions/0x10009610.c)
 * ============================================================================ */
/* Library Function - Single Match
    __ioterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __ioterm(void)

{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = &DAT_1001f2f0;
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
  } while (puVar2 < &DAT_1001f3f0);
  return;
}

/* ============================================================================
 * __setenvp @ 0x10009670 (file functions/0x10009670.c)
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
  cVar1 = *DAT_10012100;
  pcVar7 = DAT_10012100;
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
  _DAT_10012158 = puVar2;
  if (puVar2 == (undefined4 *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = *DAT_10012100;
  pcVar7 = DAT_10012100;
  do {
    if (cVar1 == '\0') {
      _free(DAT_10012100);
      DAT_10012100 = (char *)0x0;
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
 * __setargv @ 0x10009760 (file functions/0x10009760.c)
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
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_1001e098,0x104);
  _DAT_10012168 = &DAT_1001e098;
  pbVar2 = &DAT_1001e098;
  if (*DAT_1001f400 != 0) {
    pbVar2 = DAT_1001f400;
  }
  parse_cmdline(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = _malloc(local_8 * 4 + local_4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  parse_cmdline(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_10012150 = puVar1;
  _DAT_1001214c = local_8 + -1;
  return local_8 + -1;
}

/* ============================================================================
 * parse_cmdline @ 0x10009800 (file functions/0x10009800.c)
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
      if (((*(byte *)((int)&DAT_100121b0 + *pbVar6 + 1) & 4) != 0) &&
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
      if ((*(byte *)((int)&DAT_100121b0 + bVar1 + 1) & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar6;
          param_3 = param_3 + 1;
        }
        pbVar6 = param_1 + 2;
      }
      if (bVar1 == 0x20) break;
      if (bVar1 == 0) goto LAB_10009870;
      param_1 = pbVar6;
    } while (bVar1 != 9);
    if (bVar1 == 0) {
LAB_10009870:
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
          if ((*(byte *)((int)&DAT_100121b0 + bVar1 + 1) & 4) != 0) {
            pbVar6 = pbVar6 + 1;
            *param_5 = *param_5 + 1;
          }
          *param_5 = *param_5 + 1;
          goto LAB_1000999f;
        }
        pbVar4 = param_3;
        if ((*(byte *)((int)&DAT_100121b0 + bVar1 + 1) & 4) != 0) {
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
LAB_1000999f:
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
 * __setmbcp @ 0x100099d0 (file functions/0x100099d0.c)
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
  if (DAT_100122b4 == CodePage) {
    FUN_1000b390(0x19);
    return 0;
  }
  if (CodePage == 0) {
    setSBCS();
    FUN_1000b390(0x19);
    return 0;
  }
  local_18 = 0;
  pUVar3 = &DAT_100122d8;
  do {
    if (*pUVar3 == CodePage) {
      uVar5 = 0;
      puVar10 = &DAT_100121b0;
      for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = 0;
      do {
        pbVar9 = &DAT_100122e8 + (local_18 * 6 + uVar5) * 8;
        bVar2 = *pbVar9;
        while ((bVar2 != 0 && (pbVar9[1] != 0))) {
          uVar7 = (uint)*pbVar9;
          if (uVar7 <= pbVar9[1]) {
            bVar2 = (&DAT_100122d0)[uVar5];
            do {
              pbVar1 = (byte *)((int)&DAT_100121b0 + uVar7 + 1);
              *pbVar1 = *pbVar1 | bVar2;
              uVar7 = uVar7 + 1;
            } while (uVar7 <= pbVar9[1]);
          }
          pbVar9 = pbVar9 + 2;
          bVar2 = *pbVar9;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < 4);
      DAT_100122b4 = CodePage;
      _DAT_100122b8 = _CPtoLCID(CodePage);
      DAT_100122c4 = *(undefined4 *)(&DAT_100122e0 + local_18 * 0x30);
      DAT_100122c0 = *(undefined4 *)(&DAT_100122dc + local_18 * 0x30);
      DAT_100122c8 = *(undefined4 *)(local_18 * 0x30 + 0x100122e4);
      FUN_1000b390(0x19);
      return 0;
    }
    pUVar3 = pUVar3 + 0xc;
    local_18 = local_18 + 1;
  } while (pUVar3 < &DAT_100123c8);
  BVar4 = GetCPInfo(CodePage,&local_14);
  if (BVar4 != 1) {
    if (DAT_100122cc == 0) {
      FUN_1000b390(0x19);
      return -1;
    }
    setSBCS();
    FUN_1000b390(0x19);
    return 0;
  }
  puVar10 = &DAT_100121b0;
  for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar10 = 0;
    puVar10 = puVar10 + 1;
  }
  *(undefined1 *)puVar10 = 0;
  if (local_14.MaxCharSize < 2) {
    _DAT_100122b8 = 0;
    DAT_100122b4 = 0;
  }
  else {
    pBVar8 = local_14.LeadByte;
    while ((local_14.LeadByte[0] != 0 && (pBVar8[1] != 0))) {
      uVar5 = (uint)*pBVar8;
      if (uVar5 <= pBVar8[1]) {
        do {
          pbVar9 = (byte *)((int)&DAT_100121b0 + uVar5 + 1);
          *pbVar9 = *pbVar9 | 4;
          uVar5 = uVar5 + 1;
        } while (uVar5 <= pBVar8[1]);
      }
      pBVar8 = pBVar8 + 2;
      local_14.LeadByte[0] = *pBVar8;
    }
    uVar5 = 1;
    do {
      pbVar9 = (byte *)((int)&DAT_100121b0 + uVar5 + 1);
      *pbVar9 = *pbVar9 | 8;
      uVar5 = uVar5 + 1;
    } while (uVar5 < 0xff);
    DAT_100122b4 = CodePage;
    _DAT_100122b8 = _CPtoLCID(CodePage);
  }
  DAT_100122c0 = 0;
  DAT_100122c4 = 0;
  DAT_100122c8 = 0;
  FUN_1000b390(0x19);
  return 0;
}

/* ============================================================================
 * getSystemCP @ 0x10009c00 (file functions/0x10009c00.c)
 * ============================================================================ */
/* Library Function - Single Match
    _getSystemCP
   
   Library: Visual Studio 1998 Release */

int __cdecl getSystemCP(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_100122cc = 1;
                    /* WARNING: Could not recover jumptable at 0x10009c1d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_100122cc = 1;
                    /* WARNING: Could not recover jumptable at 0x10009c32. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_100132c0;
  }
  DAT_100122cc = (uint)bVar2;
  return param_1;
}

/* ============================================================================
 * _CPtoLCID @ 0x10009c50 (file functions/0x10009c50.c)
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
 * setSBCS @ 0x10009cb0 (file functions/0x10009cb0.c)
 * ============================================================================ */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _setSBCS
   
   Library: Visual Studio 1998 Release */

void __cdecl setSBCS(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_100121b0;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_100122c0 = 0;
  DAT_100122b4 = 0;
  _DAT_100122b8 = 0;
  DAT_100122c4 = 0;
  DAT_100122c8 = 0;
  return;
}

/* ============================================================================
 * ___initmbctable @ 0x10009ce0 (file functions/0x10009ce0.c)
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
 * ___crtGetEnvironmentStringsA @ 0x10009cf0 (file functions/0x10009cf0.c)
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
  if (DAT_100123cc == 0) {
    lpWideCharStr = GetEnvironmentStringsW();
    if (lpWideCharStr == (LPWCH)0x0) {
      pCVar5 = GetEnvironmentStrings();
      if (pCVar5 == (LPCH)0x0) {
        return (LPVOID)0x0;
      }
      DAT_100123cc = 2;
    }
    else {
      DAT_100123cc = 1;
    }
  }
  if (DAT_100123cc != 1) {
    if (DAT_100123cc != 2) {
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
 * FUN_10009e80 @ 0x10009e80 (file functions/0x10009e80.c)
 * ============================================================================ */
void __cdecl FUN_10009e80(undefined4 param_1)

{
  DAT_10012110 = param_1;
  return;
}

/* ============================================================================
 * FUN_10009e90 @ 0x10009e90 (file functions/0x10009e90.c)
 * ============================================================================ */
undefined4 FUN_10009e90(void)

{
  return 1;
}

/* ============================================================================
 * __FF_MSGBANNER @ 0x10009ea0 (file functions/0x10009ea0.c)
 * ============================================================================ */
/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_1001210c == 1) || ((DAT_1001210c == 0 && (DAT_10012110 == 1)))) {
    __NMSG_WRITE(0xfc);
    if (DAT_10012460 != (code *)0x0) {
      (*DAT_10012460)();
    }
    __NMSG_WRITE(0xff);
  }
  return;
}

/* ============================================================================
 * __NMSG_WRITE @ 0x10009ee0 (file functions/0x10009ee0.c)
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
  piVar2 = &DAT_100123d0;
  do {
    if (*piVar2 == param_1) break;
    piVar2 = piVar2 + 2;
    iVar4 = iVar4 + 1;
  } while (piVar2 < &DAT_10012460);
  if ((&DAT_100123d0)[iVar4 * 2] == param_1) {
    if ((DAT_1001210c == 1) || ((DAT_1001210c == 0 && (DAT_10012110 == 1)))) {
      if ((DAT_1001f2f0 == 0) ||
         (hFile = *(HANDLE *)(DAT_1001f2f0 + 0x48), hFile == (HANDLE)0xffffffff)) {
        hFile = GetStdHandle(0xfffffff4);
      }
      pcVar8 = *(char **)(iVar4 * 8 + 0x100123d4);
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
      pcVar8 = *(char **)(iVar4 * 8 + 0x100123d4);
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
 * __control87 @ 0x1000a0e0 (file functions/0x1000a0e0.c)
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
 * __controlfp @ 0x1000a120 (file functions/0x1000a120.c)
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
 * __abstract_cw @ 0x1000a140 (file functions/0x1000a140.c)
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
 * __hw_cw @ 0x1000a1f0 (file functions/0x1000a1f0.c)
 * ============================================================================ */
/* Library Function - Single Match
    __hw_cw
   
   Library: Visual Studio 1998 Release */

void __hw_cw(void)

{
  return;
}

/* ============================================================================
 * __fptrap @ 0x1000a280 (file functions/0x1000a280.c)
 * ============================================================================ */
/* Library Function - Single Match
    __fptrap
   
   Library: Visual Studio 1998 Release */

void __cdecl __fptrap(void)

{
  __amsg_exit(2);
  return;
}

/* ============================================================================
 * __isctype @ 0x1000a290 (file functions/0x1000a290.c)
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
    return (uint)*(ushort *)(PTR_DAT_10012470 + _C * 2) & _Type;
  }
  bVar2 = (byte)((uint)_C >> 8);
  if ((PTR_DAT_10012470[(uint)bVar2 * 2 + 1] & 0x80) == 0) {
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
 * _tolower @ 0x1000a330 (file functions/0x1000a330.c)
 * ============================================================================ */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _tolower
   
   Library: Visual Studio 1998 Release */

int __cdecl _tolower(int _C)

{
  bool bVar1;
  
  if (DAT_100132b0 == 0) {
    if ((0x40 < _C) && (_C < 0x5b)) {
      return _C + 0x20;
    }
  }
  else {
    bVar1 = DAT_1001e2c8 == 0;
    if (bVar1) {
      _DAT_1001e2cc = _DAT_1001e2cc + 1;
    }
    else {
      __lock(0x13);
    }
    _C = __tolower_lk(_C);
    if (!bVar1) {
      FUN_1000b390(0x13);
      return _C;
    }
    _DAT_1001e2cc = _DAT_1001e2cc + -1;
  }
  return _C;
}

/* ============================================================================
 * __tolower_lk @ 0x1000a3a0 (file functions/0x1000a3a0.c)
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
  
  if (DAT_100132b0 == (_locale_t)0x0) {
    if ((0x40 < (int)param_1) && ((int)param_1 < 0x5b)) {
      param_1 = param_1 + 0x20;
    }
    return param_1;
  }
  if ((int)param_1 < 0x100) {
    if (DAT_10012464 < 2) {
      uVar1 = *(ushort *)(PTR_DAT_10012470 + param_1 * 2) & 1;
    }
    else {
      uVar1 = __isctype(param_1,1);
    }
    if (uVar1 == 0) {
      return param_1;
    }
  }
  local_4 = (byte)(param_1 >> 8);
  if ((PTR_DAT_10012470[(uint)local_4 * 2 + 1] & 0x80) == 0) {
    _LpSrcStr = (LPCSTR)0x1;
    local_3 = 0;
    local_4 = (byte)param_1;
  }
  else {
    _LpSrcStr = (LPCSTR)0x2;
    local_2[0] = 0;
    local_3 = (byte)param_1;
  }
  iVar2 = ___crtLCMapStringA(DAT_100132b0,(LPCWSTR)0x100,(DWORD)&local_4,_LpSrcStr,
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
 * __ZeroTail @ 0x1000a490 (file functions/0x1000a490.c)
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
 * __IncMan @ 0x1000a500 (file functions/0x1000a500.c)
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
 * __RoundMan @ 0x1000a570 (file functions/0x1000a570.c)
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
 * __CopyMan @ 0x1000a620 (file functions/0x1000a620.c)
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
 * __FillZeroMan @ 0x1000a640 (file functions/0x1000a640.c)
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
 * __IsZeroMan @ 0x1000a650 (file functions/0x1000a650.c)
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
 * __ShrMan @ 0x1000a670 (file functions/0x1000a670.c)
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
 * __ld12cvt @ 0x1000a720 (file functions/0x1000a720.c)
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
 * FID_conflict:__ld12tod @ 0x1000a8f0 (file functions/0x1000a8f0.c)
 * ============================================================================ */
/* Library Function - Multiple Matches With Different Base Names
    __ld12tod
    __ld12tof
   
   Library: Visual Studio 1998 Release */

INTRNCVT_STATUS __cdecl FID_conflict___ld12tod(_LDBL12 *_Ifp,_CRT_DOUBLE *_D)

{
  INTRNCVT_STATUS IVar1;
  
  IVar1 = __ld12cvt((ushort *)_Ifp,(uint *)_D,(int *)&DAT_10012680);
  return IVar1;
}

/* ============================================================================
 * FID_conflict:__ld12tod @ 0x1000a910 (file functions/0x1000a910.c)
 * ============================================================================ */
/* Library Function - Multiple Matches With Different Base Names
    __ld12tod
    __ld12tof
   
   Library: Visual Studio 1998 Release */

INTRNCVT_STATUS __cdecl FID_conflict___ld12tod(_LDBL12 *_Ifp,_CRT_DOUBLE *_D)

{
  INTRNCVT_STATUS IVar1;
  
  IVar1 = __ld12cvt((ushort *)_Ifp,(uint *)_D,(int *)&DAT_10012698);
  return IVar1;
}

/* ============================================================================
 * FID_conflict:__atodbl @ 0x1000a930 (file functions/0x1000a930.c)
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
 * FID_conflict:__atodbl @ 0x1000a970 (file functions/0x1000a970.c)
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
 * __fptostr @ 0x1000a9b0 (file functions/0x1000a9b0.c)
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
 * __fltout2 @ 0x1000aa40 (file functions/0x1000aa40.c)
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
 * ___dtold @ 0x1000aad0 (file functions/0x1000aad0.c)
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
 * __write @ 0x1000ab90 (file functions/0x1000ab90.c)
 * ============================================================================ */
/* Library Function - Single Match
    __write
   
   Library: Visual Studio 1998 Release */

int __cdecl __write(int _FileHandle,void *_Buf,uint _MaxCharCount)

{
  int iVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (((uint)_FileHandle < DAT_1001f3f0) &&
     ((*(byte *)(*(int *)((int)&DAT_1001f2f0 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __write_lk(_FileHandle,_Buf,_MaxCharCount);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_1000d160();
  *piVar2 = 9;
  puVar3 = FUN_1000d170();
  *puVar3 = 0;
  return -1;
}

/* ============================================================================
 * __write_lk @ 0x1000ac10 (file functions/0x1000ac10.c)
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
  local_410 = (int *)((int)&DAT_1001f2f0 + ((int)(param_1 & 0xffffffe7) >> 3));
  local_40c = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*local_410 + 4 + local_40c) & 0x20) != 0) {
    __lseek_lk(param_1,0,2);
  }
  if ((*(byte *)((undefined4 *)(local_40c + *local_410) + 1) & 0x80) == 0) {
    BVar2 = WriteFile(*(HANDLE *)(local_40c + *local_410),param_2,param_3,&local_414,
                      (LPOVERLAPPED)0x0);
    if (BVar2 == 0) {
LAB_1000ad44:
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
      if (BVar2 == 0) goto LAB_1000ad44;
      local_408 = local_408 + local_414;
    } while ((int)pcVar6 - (int)local_404 <= (int)local_414);
  }
  if (local_408 != 0) {
    return local_408 - iVar7;
  }
  if (local_418 != 0) {
    if (local_418 == 5) {
      piVar3 = FUN_1000d160();
      *piVar3 = 9;
      puVar4 = FUN_1000d170();
      *puVar4 = 5;
      return -1;
    }
    __dosmaperr(local_418);
    return -1;
  }
  if (((*(byte *)(*local_410 + 4 + local_40c) & 0x40) == 0) || (*param_2 != '\x1a')) {
    piVar3 = FUN_1000d160();
    *piVar3 = 0x1c;
    puVar4 = FUN_1000d170();
    *puVar4 = 0;
    return -1;
  }
  return 0;
}

/* ============================================================================
 * __lseek @ 0x1000ae10 (file functions/0x1000ae10.c)
 * ============================================================================ */
/* Library Function - Single Match
    __lseek
   
   Library: Visual Studio 1998 Release */

long __cdecl __lseek(int _FileHandle,long _Offset,int _Origin)

{
  DWORD DVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (((uint)_FileHandle < DAT_1001f3f0) &&
     ((*(byte *)(*(int *)((int)&DAT_1001f2f0 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    DVar1 = __lseek_lk(_FileHandle,_Offset,_Origin);
    __unlock_fhandle(_FileHandle);
    return DVar1;
  }
  piVar2 = FUN_1000d160();
  *piVar2 = 9;
  puVar3 = FUN_1000d170();
  *puVar3 = 0;
  return -1;
}

/* ============================================================================
 * __lseek_lk @ 0x1000ae90 (file functions/0x1000ae90.c)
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
    piVar2 = FUN_1000d160();
    *piVar2 = 9;
    return 0xffffffff;
  }
  DVar3 = SetFilePointer(hFile,param_2,(PLONG)0x0,param_3);
  uVar4 = 0;
  if (DVar3 == 0xffffffff) {
    uVar4 = GetLastError();
  }
  if (uVar4 == 0) {
    pbVar1 = (byte *)(*(int *)((int)&DAT_1001f2f0 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 +
                     (param_1 & 0x1f) * 0x24);
    *pbVar1 = *pbVar1 & 0xfd;
    return DVar3;
  }
  __dosmaperr(uVar4);
  return 0xffffffff;
}

/* ============================================================================
 * __getbuf @ 0x1000af20 (file functions/0x1000af20.c)
 * ============================================================================ */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __getbuf
   
   Library: Visual Studio 1998 Release */

void __cdecl __getbuf(FILE *_File)

{
  char *pcVar1;
  
  _DAT_10012930 = _DAT_10012930 + 1;
  pcVar1 = _malloc(0x1000);
  _File->_base = pcVar1;
  if (pcVar1 == (char *)0x0) {
    _File->_flag = _File->_flag | 4;
    _File->_base = (char *)&_File->_charbuf;
    _File->_bufsiz = 2;
  }
  else {
    _File->_flag = _File->_flag | 8;
    _File->_bufsiz = 0x1000;
  }
  _File->_ptr = _File->_base;
  _File->_cnt = 0;
  return;
}

/* ============================================================================
 * __isatty @ 0x1000af70 (file functions/0x1000af70.c)
 * ============================================================================ */
/* Library Function - Single Match
    __isatty
   
   Library: Visual Studio 1998 Release */

int __cdecl __isatty(int _FileHandle)

{
  if ((uint)_FileHandle < DAT_1001f3f0) {
    return *(byte *)(*(int *)((int)&DAT_1001f2f0 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                    (_FileHandle & 0x1fU) * 0x24) & 0x40;
  }
  return 0;
}

/* ============================================================================
 * _wctomb @ 0x1000b090 (file functions/0x1000b090.c)
 * ============================================================================ */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _wctomb
   
   Library: Visual Studio 1998 Release */

int __cdecl _wctomb(char *_MbCh,wchar_t _WCh)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = DAT_1001e2c8 == 0;
  if (bVar2) {
    _DAT_1001e2cc = _DAT_1001e2cc + 1;
  }
  else {
    __lock(0x13);
  }
  iVar1 = __wctomb_lk(_MbCh,_WCh);
  if (bVar2) {
    _DAT_1001e2cc = _DAT_1001e2cc + -1;
    return iVar1;
  }
  FUN_1000b390(0x13);
  return iVar1;
}

/* ============================================================================
 * __wctomb_lk @ 0x1000b0f0 (file functions/0x1000b0f0.c)
 * ============================================================================ */
/* Library Function - Single Match
    __wctomb_lk
   
   Library: Visual Studio 1998 Release */

int __cdecl __wctomb_lk(LPSTR param_1,WCHAR param_2)

{
  int *piVar1;
  int iVar2;
  BOOL local_4;
  
  if (param_1 == (LPSTR)0x0) {
    return 0;
  }
  if (DAT_100132b0 == 0) {
    if ((ushort)param_2 < 0x100) {
      *param_1 = (CHAR)param_2;
      return 1;
    }
    piVar1 = FUN_1000d160();
    *piVar1 = 0x2a;
    return -1;
  }
  local_4 = 0;
  iVar2 = WideCharToMultiByte(DAT_100132c0,0x220,&param_2,1,param_1,DAT_10012464,(LPCSTR)0x0,
                              &local_4);
  if ((iVar2 == 0) || (local_4 != 0)) {
    piVar1 = FUN_1000d160();
    *piVar1 = 0x2a;
    iVar2 = -1;
  }
  return iVar2;
}

/* ============================================================================
 * __aulldiv @ 0x1000b190 (file functions/0x1000b190.c)
 * ============================================================================ */
/* Library Function - Single Match
    __aulldiv
   
   Library: Visual Studio 1998 Release */

undefined8 __aulldiv(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  if (param_4 == 0) {
    uVar4 = param_2 / param_3;
    iVar5 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) /
                 (ulonglong)param_3);
  }
  else {
    uVar8 = param_1;
    uVar6 = param_4;
    uVar7 = param_2;
    uVar4 = param_3;
    do {
      uVar3 = uVar6 & 1;
      uVar6 = uVar6 >> 1;
      uVar4 = (uint)(CONCAT14(uVar3 != 0,uVar4) >> 1);
      uVar3 = uVar7 & 1;
      uVar7 = uVar7 >> 1;
      uVar8 = (uint)(CONCAT14(uVar3 != 0,uVar8) >> 1);
    } while (uVar6 != 0);
    uVar1 = CONCAT44(uVar7,uVar8) / (ulonglong)uVar4;
    iVar5 = (int)uVar1;
    lVar2 = (ulonglong)param_3 * (uVar1 & 0xffffffff);
    uVar4 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar8 = uVar4 + iVar5 * param_4;
    if (((CARRY4(uVar4,iVar5 * param_4)) || (param_2 < uVar8)) ||
       ((param_2 <= uVar8 && (param_1 < (uint)lVar2)))) {
      iVar5 = iVar5 + -1;
    }
    uVar4 = 0;
  }
  return CONCAT44(uVar4,iVar5);
}

/* ============================================================================
 * __aullrem @ 0x1000b200 (file functions/0x1000b200.c)
 * ============================================================================ */
/* Library Function - Single Match
    __aullrem
   
   Library: Visual Studio 1998 Release */

undefined8 __aullrem(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  
  if (param_4 == 0) {
    iVar7 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) %
                 (ulonglong)param_3);
    iVar8 = 0;
  }
  else {
    uVar5 = param_1;
    uVar6 = param_4;
    uVar9 = param_2;
    uVar4 = param_3;
    do {
      uVar3 = uVar6 & 1;
      uVar6 = uVar6 >> 1;
      uVar4 = (uint)(CONCAT14(uVar3 != 0,uVar4) >> 1);
      uVar3 = uVar9 & 1;
      uVar9 = uVar9 >> 1;
      uVar5 = (uint)(CONCAT14(uVar3 != 0,uVar5) >> 1);
    } while (uVar6 != 0);
    uVar1 = CONCAT44(uVar9,uVar5) / (ulonglong)uVar4;
    uVar4 = (int)uVar1 * param_4;
    lVar2 = (uVar1 & 0xffffffff) * (ulonglong)param_3;
    uVar6 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar5 = (uint)lVar2;
    uVar9 = uVar6 + uVar4;
    if (((CARRY4(uVar6,uVar4)) || (param_2 < uVar9)) || ((param_2 <= uVar9 && (param_1 < uVar5)))) {
      bVar10 = uVar5 < param_3;
      uVar5 = uVar5 - param_3;
      uVar9 = (uVar9 - param_4) - (uint)bVar10;
    }
    iVar7 = -(uVar5 - param_1);
    iVar8 = -(uint)(uVar5 - param_1 != 0) - ((uVar9 - param_2) - (uint)(uVar5 < param_1));
  }
  return CONCAT44(iVar8,iVar7);
}

/* ============================================================================
 * __mtinitlocks @ 0x1000b280 (file functions/0x1000b280.c)
 * ============================================================================ */
/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10012984);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10012974);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10012964);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10012944);
  return extraout_EAX;
}

/* ============================================================================
 * __mtdeletelocks @ 0x1000b2b0 (file functions/0x1000b2b0.c)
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
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_10012940)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       ((iVar1 != 9 && (iVar1 != 1)))) {
      DeleteCriticalSection(lpCriticalSection);
      _free((void *)(&DAT_10012940)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10012964);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10012974);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10012984);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10012944);
  return;
}

/* ============================================================================
 * __lock @ 0x1000b320 (file functions/0x1000b320.c)
 * ============================================================================ */
/* Library Function - Single Match
    __lock
   
   Library: Visual Studio 1998 Release */

void __cdecl __lock(int _File)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  piVar1 = &DAT_10012940 + _File;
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
    FUN_1000b390(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)*piVar1);
  return;
}

/* ============================================================================
 * FUN_1000b390 @ 0x1000b390 (file functions/0x1000b390.c)
 * ============================================================================ */
void __cdecl FUN_1000b390(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_10012940)[param_1]);
  return;
}

/* ============================================================================
 * FID_conflict:__lock_file @ 0x1000b3b0 (file functions/0x1000b3b0.c)
 * ============================================================================ */
/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if ((_File < (FILE *)0x100126b0) || ((FILE *)0x10012910 < _File)) {
    EnterCriticalSection((LPCRITICAL_SECTION)(_File + 1));
    return;
  }
  __lock(((int)&_File[-0x800936]._file >> 5) + 0x1c);
  return;
}

/* ============================================================================
 * FID_conflict:__lock_file2 @ 0x1000b3f0 (file functions/0x1000b3f0.c)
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
 * FID_conflict:__lock_file @ 0x1000b420 (file functions/0x1000b420.c)
 * ============================================================================ */
/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if ((_File < (FILE *)0x100126b0) || ((FILE *)0x10012910 < _File)) {
    LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
    return;
  }
  FUN_1000b390(((int)&_File[-0x800936]._file >> 5) + 0x1c);
  return;
}

/* ============================================================================
 * FID_conflict:__lock_file2 @ 0x1000b460 (file functions/0x1000b460.c)
 * ============================================================================ */
/* Library Function - Multiple Matches With Different Base Names
    __lock_file2
    __unlock_file2
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file2(int _Index,void *_File)

{
  if (_Index < 0x14) {
    FUN_1000b390(_Index + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)_File + 0x20));
  return;
}

/* ============================================================================
 * _calloc @ 0x1000b490 (file functions/0x1000b490.c)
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
      if (DAT_100132a4 < dwBytes) {
LAB_1000b502:
        if (puVar3 != (undefined4 *)0x0) {
          return puVar3;
        }
      }
      else {
        __lock(9);
        puVar3 = (undefined4 *)___sbh_alloc_block(dwBytes >> 4);
        FUN_1000b390(9);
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
          goto LAB_1000b502;
        }
      }
      puVar3 = HeapAlloc(DAT_1001f3f4,8,dwBytes);
    }
    if ((puVar3 != (undefined4 *)0x0) || (DAT_100135d0 == 0)) {
      return puVar3;
    }
    iVar1 = __callnewh(dwBytes);
    if (iVar1 == 0) {
      return (void *)0x0;
    }
  } while( true );
}

/* ============================================================================
 * _free @ 0x1000b540 (file functions/0x1000b540.c)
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
      FUN_1000b390(9);
      return;
    }
    FUN_1000b390(9);
    HeapFree(DAT_1001f3f4,0,_Memory);
  }
  return;
}

/* ============================================================================
 * ___sbh_new_region @ 0x1000b5b0 (file functions/0x1000b5b0.c)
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
  
  if (DAT_10013298 == 0) {
    lpMem = &PTR_LOOP_10012a88;
  }
  else {
    lpMem = HeapAlloc(DAT_1001f3f4,0,0x814);
    if (lpMem == (undefined **)0x0) {
      return (undefined **)0x0;
    }
  }
  lpAddress = VirtualAlloc((LPVOID)0x0,0x400000,0x2000,4);
  if (lpAddress != (undefined4 *)0x0) {
    pvVar1 = VirtualAlloc(lpAddress,0x10000,0x1000,4);
    if (pvVar1 != (LPVOID)0x0) {
      if (lpMem == &PTR_LOOP_10012a88) {
        if (PTR_LOOP_10012a88 == (undefined *)0x0) {
          PTR_LOOP_10012a88 = (undefined *)&PTR_LOOP_10012a88;
        }
        if (PTR_LOOP_10012a8c == (undefined *)0x0) {
          PTR_LOOP_10012a8c = (undefined *)&PTR_LOOP_10012a88;
        }
      }
      else {
        *lpMem = (undefined *)&PTR_LOOP_10012a88;
        lpMem[1] = PTR_LOOP_10012a8c;
        PTR_LOOP_10012a8c = (undefined *)lpMem;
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
  if (lpMem != &PTR_LOOP_10012a88) {
    HeapFree(DAT_1001f3f4,0,lpMem);
  }
  return (undefined **)0x0;
}

/* ============================================================================
 * ___sbh_release_region @ 0x1000b720 (file functions/0x1000b720.c)
 * ============================================================================ */
/* Library Function - Single Match
    ___sbh_release_region
   
   Library: Visual Studio 1998 Release */

void __cdecl ___sbh_release_region(undefined **param_1)

{
  VirtualFree(param_1[0x204],0,0x8000);
  if ((undefined **)PTR_LOOP_1001329c == param_1) {
    PTR_LOOP_1001329c = param_1[1];
  }
  if (param_1 == &PTR_LOOP_10012a88) {
    DAT_10013298 = 0;
    return;
  }
  *(undefined **)param_1[1] = *param_1;
  *(undefined **)(*param_1 + 4) = param_1[1];
  HeapFree(DAT_1001f3f4,0,param_1);
  return;
}

/* ============================================================================
 * ___sbh_decommit_pages @ 0x1000b780 (file functions/0x1000b780.c)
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
  
  ppuVar4 = (undefined **)PTR_LOOP_10012a8c;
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
            DAT_100132a0 = DAT_100132a0 + -1;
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
    if ((ppuVar5 == (undefined **)PTR_LOOP_10012a8c) || (ppuVar4 = ppuVar5, param_1 < 1)) {
      return;
    }
  } while( true );
}

/* ============================================================================
 * ___sbh_find_block @ 0x1000b860 (file functions/0x1000b860.c)
 * ============================================================================ */
/* Library Function - Single Match
    ___sbh_find_block
   
   Library: Visual Studio 1998 Release */

int __cdecl ___sbh_find_block(undefined *param_1,undefined4 *param_2,uint *param_3)

{
  undefined *puVar1;
  undefined **ppuVar2;
  uint uVar3;
  
  ppuVar2 = &PTR_LOOP_10012a88;
  while (((puVar1 = ppuVar2[0x204], puVar1 == (undefined *)0x0 || (param_1 <= puVar1)) ||
         (puVar1 + 0x400000 <= param_1))) {
    ppuVar2 = (undefined **)*ppuVar2;
    if (ppuVar2 == &PTR_LOOP_10012a88) {
      return 0;
    }
  }
  *param_2 = ppuVar2;
  uVar3 = (uint)param_1 & 0xfffff000;
  *param_3 = uVar3;
  return ((int)(param_1 + (-0x100 - uVar3)) >> 4) + 8 + uVar3;
}

/* ============================================================================
 * ___sbh_free_block @ 0x1000b8c0 (file functions/0x1000b8c0.c)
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
  if ((*(char *)(iVar1 + 0x10) == -0x10) && (DAT_100132a0 = DAT_100132a0 + 1, DAT_100132a0 == 0x20))
  {
    ___sbh_decommit_pages(0x10);
  }
  return;
}

/* ============================================================================
 * ___sbh_alloc_block @ 0x1000b910 (file functions/0x1000b910.c)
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
  
  piVar10 = (int *)PTR_LOOP_1001329c;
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
              PTR_LOOP_1001329c = (undefined *)piVar10;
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
              PTR_LOOP_1001329c = (undefined *)piVar10;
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
  } while (piVar10 != (int *)PTR_LOOP_1001329c);
  ppuVar11 = &PTR_LOOP_10012a88;
  while ((ppuVar11[0x204] == (undefined *)0x0 || (ppuVar11[3] == (undefined *)0xffffffff))) {
    ppuVar11 = (undefined **)*ppuVar11;
    if (ppuVar11 == &PTR_LOOP_10012a88) {
      ppuVar11 = ___sbh_new_region();
      if (ppuVar11 == (undefined **)0x0) {
        return (undefined *)0x0;
      }
      puVar7 = (undefined4 *)ppuVar11[0x204];
      *(char *)(puVar7 + 2) = cVar8;
      PTR_LOOP_1001329c = (undefined *)ppuVar11;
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
  PTR_LOOP_1001329c = (undefined *)ppuVar11;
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
 * ___sbh_alloc_block_from_page @ 0x1000bb90 (file functions/0x1000bb90.c)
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
 * _malloc @ 0x1000bd10 (file functions/0x1000bd10.c)
 * ============================================================================ */
/* Library Function - Single Match
    _malloc
   
   Library: Visual Studio 1998 Release */

void * __cdecl _malloc(size_t _Size)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(_Size,DAT_100135d0);
  return pvVar1;
}

/* ============================================================================
 * __nh_malloc @ 0x1000bd30 (file functions/0x1000bd30.c)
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
 * __heap_alloc @ 0x1000bd80 (file functions/0x1000bd80.c)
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
  if (dwBytes <= DAT_100132a4) {
    __lock(9);
    puVar1 = ___sbh_alloc_block(_Size + 0xf >> 4);
    FUN_1000b390(9);
    if (puVar1 != (undefined *)0x0) {
      return puVar1;
    }
  }
  pvVar2 = HeapAlloc(DAT_1001f3f4,0,dwBytes);
  return pvVar2;
}

/* ============================================================================
 * ___crtMessageBoxA @ 0x1000bde0 (file functions/0x1000bde0.c)
 * ============================================================================ */
/* Library Function - Single Match
    ___crtMessageBoxA
   
   Library: Visual Studio 1998 Release */

int __cdecl ___crtMessageBoxA(LPCSTR _LpText,LPCSTR _LpCaption,UINT _UType)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_100132c4 != (FARPROC)0x0) {
LAB_1000be2f:
    if (DAT_100132c8 != (FARPROC)0x0) {
      iVar1 = (*DAT_100132c8)();
    }
    if ((iVar1 != 0) && (DAT_100132cc != (FARPROC)0x0)) {
      iVar1 = (*DAT_100132cc)(iVar1);
    }
    iVar1 = (*DAT_100132c4)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_100132c4 = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_100132c4 != (FARPROC)0x0) {
      DAT_100132c8 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_100132cc = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_1000be2f;
    }
  }
  return 0;
}

/* ============================================================================
 * ___crtGetStringTypeW @ 0x1000be80 (file functions/0x1000be80.c)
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
  if (DAT_100132e4 == 0) {
    local_4 = GetStringTypeW(1,L"",1,(LPWORD)&local_4);
    if (local_4 == 0) {
      local_4 = GetStringTypeA(0,1,"",1,(LPWORD)&local_4);
      if (local_4 == 0) {
        return 0;
      }
      DAT_100132e4 = 2;
    }
    else {
      DAT_100132e4 = 1;
    }
  }
  if (DAT_100132e4 == 1) {
    BVar2 = GetStringTypeW(param_1,param_2,param_3,param_4);
    return BVar2;
  }
  if (DAT_100132e4 == 2) {
    lpCharType = (LPWORD)0x0;
    local_4 = 0;
    if (param_5 == 0) {
      param_5 = DAT_100132c0;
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
        param_6 = DAT_100132b0;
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
 * ___crtGetStringTypeA @ 0x1000c040 (file functions/0x1000c040.c)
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
  
  iVar2 = DAT_100132e8;
  if (DAT_100132e8 == 0) {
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
  DAT_100132e8 = iVar2;
  if (iVar2 == 2) {
    if (_Code_page == 0) {
      _Code_page = DAT_100132b0;
    }
    BVar1 = GetStringTypeA(_Code_page,(DWORD)_Plocinfo,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                           (LPWORD)_CchSrc);
    return BVar1;
  }
  if (iVar2 == 1) {
    BVar1 = 0;
    lpWideCharStr = (LPWSTR)0x0;
    if (_LpCharType == (LPWORD)0x0) {
      _LpCharType = DAT_100132c0;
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
 * ___crtLCMapStringA @ 0x1000c180 (file functions/0x1000c180.c)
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
  
  if (DAT_10013460 == 0) {
    iVar1 = LCMapStringA(0,0x100,"",1,(LPSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_10013460 = 1;
    }
    else {
      DAT_10013460 = 2;
    }
  }
  if (0 < (int)_LpSrcStr) {
    _LpSrcStr = (LPCSTR)_strncnt((char *)_DwMapFlag,(size_t)_LpSrcStr);
  }
  if (DAT_10013460 == 2) {
    iVar1 = LCMapStringA((LCID)_Plocinfo,(DWORD)_LocaleName,(LPCSTR)_DwMapFlag,(int)_LpSrcStr,
                         (LPSTR)_CchSrc,(int)_LpDestStr);
    return iVar1;
  }
  if (DAT_10013460 != 1) {
    return DAT_10013460;
  }
  lpDestStr = (LPWSTR)0x0;
  if (_CchDest == 0) {
    _CchDest = DAT_100132c0;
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
                               iVar2), iVar1 == 0)) goto LAB_1000c2fb;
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
      if (_LpDestStr == (LPSTR)0x0) goto LAB_1000c392;
      if ((int)_LpDestStr < iVar2) goto LAB_1000c2fb;
      iVar1 = LCMapStringW((LCID)_Plocinfo,(DWORD)_LocaleName,lpWideCharStr,iVar1,(LPWSTR)_CchSrc,
                           (int)_LpDestStr);
    }
    if (iVar1 != 0) {
LAB_1000c392:
      _free(lpWideCharStr);
      _free(lpDestStr);
      return iVar2;
    }
  }
LAB_1000c2fb:
  _free(lpWideCharStr);
  _free(lpDestStr);
  return 0;
}

/* ============================================================================
 * _strncnt @ 0x1000c3b0 (file functions/0x1000c3b0.c)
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
    if (*pcVar2 == '\0') goto LAB_1000c3d5;
    pcVar2 = pcVar2 + 1;
  }
  if (*pcVar2 == '\0') {
LAB_1000c3d5:
    _Cnt = (int)pcVar2 - (int)_String;
  }
  return _Cnt;
}

/* ============================================================================
 * ___addl @ 0x1000c3e0 (file functions/0x1000c3e0.c)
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
 * ___add_12 @ 0x1000c410 (file functions/0x1000c410.c)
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
 * ___shl_12 @ 0x1000c480 (file functions/0x1000c480.c)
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
 * ___shr_12 @ 0x1000c4c0 (file functions/0x1000c4c0.c)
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
 * ___mtold12 @ 0x1000c500 (file functions/0x1000c500.c)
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
 * ___strgtold12 @ 0x1000c5f0 (file functions/0x1000c5f0.c)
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
        if (DAT_10012468 == bVar8) {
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
          if (bVar8 != 0x30) goto switchD_1000c8a0_caseD_2c;
          iVar7 = 1;
        }
        break;
      }
      iVar7 = 3;
      goto LAB_1000caa4;
    case 1:
      bVar2 = true;
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 3;
        goto LAB_1000caa4;
      }
      if (DAT_10012468 == bVar8) {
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
          goto switchD_1000c8a0_caseD_2c;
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
        goto LAB_1000caa4;
      }
      if (DAT_10012468 == bVar8) {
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
        if (DAT_10012464 < 2) {
          uVar13 = *(ushort *)(PTR_DAT_10012470 + (uint)bVar8 * 2) & 4;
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
      if (DAT_10012468 == bVar8) {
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
          goto switchD_1000c8a0_caseD_2c;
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
        if (DAT_10012464 < 2) {
          uVar13 = *(ushort *)(PTR_DAT_10012470 + (uint)bVar8 * 2) & 4;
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
        goto switchD_1000c8a0_caseD_2c;
      case 0x44:
      case 0x45:
      case 100:
      case 0x65:
        iVar7 = 6;
      }
      break;
    case 5:
      bVar4 = true;
      if (DAT_10012464 < 2) {
        uVar13 = *(ushort *)(PTR_DAT_10012470 + (uint)bVar8 * 2) & 4;
      }
      else {
        uVar13 = __isctype((uint)bVar8,4);
      }
      if (uVar13 != 0) {
        iVar7 = 4;
        goto LAB_1000caa4;
      }
      iVar7 = 10;
      pbVar11 = local_4c;
      break;
    case 6:
      local_4c = (byte *)(str + -1);
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 9;
        goto LAB_1000caa4;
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
        goto LAB_1000caa4;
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
        goto LAB_1000caa4;
      }
      goto switchD_1000c8a0_caseD_2c;
    case 9:
      bVar3 = true;
      iVar12 = 0;
      while( true ) {
        if (DAT_10012464 < 2) {
          uVar13 = *(ushort *)(PTR_DAT_10012470 + (uint)bVar8 * 2) & 4;
        }
        else {
          uVar13 = __isctype((uint)bVar8,4);
        }
        if (uVar13 == 0) goto LAB_1000ca2a;
        iVar12 = (char)bVar8 + -0x30 + iVar12 * 10;
        if (0x1450 < iVar12) break;
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
      }
      iVar12 = 0x1451;
LAB_1000ca2a:
      while( true ) {
        if (DAT_10012464 < 2) {
          uVar13 = *(ushort *)(PTR_DAT_10012470 + (uint)bVar8 * 2) & 4;
        }
        else {
          uVar13 = __isctype((uint)bVar8,4);
        }
        if (uVar13 == 0) break;
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
      }
switchD_1000c8a0_caseD_2c:
      iVar7 = 10;
LAB_1000caa4:
      pbVar11 = pbVar11 + -1;
      break;
    case 0xb:
      if (implicit_E == 0) goto switchD_1000c8a0_caseD_2c;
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
      goto LAB_1000cba2;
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
        goto LAB_1000cba2;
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
LAB_1000cba2:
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
 * $I10_OUTPUT @ 0x1000cd40 (file functions/0x1000cd40.c)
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
LAB_1000d0b9:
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
    if (psVar7 < psVar1) goto LAB_1000d0b9;
    goto LAB_1000d08b;
  }
  if (psVar7 < psVar1) {
LAB_1000d085:
    *param_6 = *param_6 + 1;
    psVar7 = (short *)((int)psVar7 + 1);
  }
  else {
    do {
      if ((char)*psVar7 != '9') break;
      *(char *)psVar7 = '0';
      psVar7 = (short *)((int)psVar7 + -1);
    } while (psVar1 <= psVar7);
    if (psVar7 < psVar1) goto LAB_1000d085;
  }
  *(char *)psVar7 = (char)*psVar7 + '\x01';
LAB_1000d08b:
  cVar3 = ((char)psVar7 - (char)param_6) + -3;
  *(char *)((int)param_6 + 3) = cVar3;
  *(undefined1 *)(cVar3 + 4 + (int)param_6) = 0;
  return local_1c;
}

/* ============================================================================
 * __dosmaperr @ 0x1000d0e0 (file functions/0x1000d0e0.c)
 * ============================================================================ */
/* Library Function - Single Match
    __dosmaperr
   
   Library: Visual Studio 1998 Release */

void __cdecl __dosmaperr(ulong param_1)

{
  ulong *puVar1;
  int *piVar2;
  int iVar3;
  
  puVar1 = FUN_1000d170();
  iVar3 = 0;
  *puVar1 = param_1;
  puVar1 = &DAT_10013468;
  do {
    if (*puVar1 == param_1) {
      piVar2 = FUN_1000d160();
      *piVar2 = *(int *)(iVar3 * 8 + 0x1001346c);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + 1;
  } while (puVar1 < &DAT_100135d0);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    piVar2 = FUN_1000d160();
    *piVar2 = 0xd;
    return;
  }
  if ((param_1 < 0xbc) || (0xca < param_1)) {
    piVar2 = FUN_1000d160();
    *piVar2 = 0x16;
    return;
  }
  piVar2 = FUN_1000d160();
  *piVar2 = 8;
  return;
}

/* ============================================================================
 * FUN_1000d160 @ 0x1000d160 (file functions/0x1000d160.c)
 * ============================================================================ */
int * FUN_1000d160(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}

/* ============================================================================
 * FUN_1000d170 @ 0x1000d170 (file functions/0x1000d170.c)
 * ============================================================================ */
ulong * FUN_1000d170(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}

/* ============================================================================
 * __free_osfhnd @ 0x1000d180 (file functions/0x1000d180.c)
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
  
  if ((uint)param_1 < DAT_1001f3f0) {
    piVar3 = (int *)((int)&DAT_1001f2f0 + ((int)(param_1 & 0xffffffe7U) >> 3));
    iVar1 = (param_1 & 0x1fU) * 0x24;
    piVar2 = (int *)(*piVar3 + iVar1);
    if (((*(byte *)(piVar2 + 1) & 1) != 0) && (*piVar2 != -1)) {
      if (DAT_10012110 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_1000d1e5;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_1000d1e5:
      *(undefined4 *)(*piVar3 + iVar1) = 0xffffffff;
      return 0;
    }
  }
  piVar3 = FUN_1000d160();
  *piVar3 = 9;
  puVar4 = FUN_1000d170();
  *puVar4 = 0;
  return -1;
}

/* ============================================================================
 * __get_osfhandle @ 0x1000d220 (file functions/0x1000d220.c)
 * ============================================================================ */
/* Library Function - Single Match
    __get_osfhandle
   
   Library: Visual Studio 1998 Release */

intptr_t __cdecl __get_osfhandle(int _FileHandle)

{
  intptr_t *piVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (((uint)_FileHandle < DAT_1001f3f0) &&
     (piVar1 = (intptr_t *)
               (*(int *)((int)&DAT_1001f2f0 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) +
               (_FileHandle & 0x1fU) * 0x24), (*(byte *)(piVar1 + 1) & 1) != 0)) {
    return *piVar1;
  }
  piVar2 = FUN_1000d160();
  *piVar2 = 9;
  puVar3 = FUN_1000d170();
  *puVar3 = 0;
  return -1;
}

/* ============================================================================
 * __lock_fhandle @ 0x1000d270 (file functions/0x1000d270.c)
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
  
  piVar1 = (int *)((int)&DAT_1001f2f0 + ((int)(_Filehandle & 0xffffffe7U) >> 3));
  iVar2 = (_Filehandle & 0x1fU) * 0x24;
  iVar3 = *piVar1 + iVar2;
  if (*(int *)(iVar3 + 8) == 0) {
    __lock(0x11);
    if (*(int *)(iVar3 + 8) == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0xc));
      *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
    }
    FUN_1000b390(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(*piVar1 + iVar2 + 0xc));
  return extraout_EAX;
}

/* ============================================================================
 * __unlock_fhandle @ 0x1000d2e0 (file functions/0x1000d2e0.c)
 * ============================================================================ */
/* Library Function - Single Match
    __unlock_fhandle
   
   Library: Visual Studio 1998 Release */

void __cdecl __unlock_fhandle(int _Filehandle)

{
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             (*(int *)((int)&DAT_1001f2f0 + ((int)(_Filehandle & 0xffffffe7U) >> 3)) +
              (_Filehandle & 0x1fU) * 0x24 + 0xc));
  return;
}

/* ============================================================================
 * __fcloseall @ 0x1000d310 (file functions/0x1000d310.c)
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
  if (3 < DAT_1001f2e0) {
    iVar4 = 0xc;
    do {
      _File = *(FILE **)(DAT_1001e2d0 + iVar4);
      if (_File != (FILE *)0x0) {
        if ((_File->_flag & 0x83) != 0) {
          iVar1 = _fclose(_File);
          if (iVar1 != -1) {
            iVar2 = iVar2 + 1;
          }
        }
        if (0x4f < iVar4) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_1001e2d0 + iVar4) + 0x20));
          _free(*(void **)(DAT_1001e2d0 + iVar4));
          *(undefined4 *)(DAT_1001e2d0 + iVar4) = 0;
        }
      }
      iVar4 = iVar4 + 4;
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_1001f2e0);
  }
  FUN_1000b390(2);
  return iVar2;
}

/* ============================================================================
 * __fflush_lk @ 0x1000d3b0 (file functions/0x1000d3b0.c)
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
 * __flush @ 0x1000d3f0 (file functions/0x1000d3f0.c)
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
 * flsall @ 0x1000d470 (file functions/0x1000d470.c)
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
  if (0 < DAT_1001f2e0) {
    iVar4 = 0;
    do {
      _File = *(void **)(DAT_1001e2d0 + iVar4);
      if ((_File != (void *)0x0) && ((*(byte *)((int)_File + 0xc) & 0x83) != 0)) {
        FID_conflict___lock_file2(_Index,_File);
        pFVar1 = *(FILE **)(DAT_1001e2d0 + iVar4);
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
        FID_conflict___lock_file2(_Index,*(void **)(DAT_1001e2d0 + iVar4));
      }
      iVar4 = iVar4 + 4;
      _Index = _Index + 1;
    } while (_Index < DAT_1001f2e0);
  }
  FUN_1000b390(2);
  if (param_1 != 1) {
    iVar3 = local_4;
  }
  return iVar3;
}

/* ============================================================================
 * __callnewh @ 0x1000d540 (file functions/0x1000d540.c)
 * ============================================================================ */
/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_1001e200 != (code *)0x0) {
    iVar1 = (*DAT_1001e200)(_Size);
    if (iVar1 != 0) {
      FUN_1000b390(9);
      return 1;
    }
  }
  FUN_1000b390(9);
  return 0;
}

/* ============================================================================
 * __get_lc_time @ 0x1000d630 (file functions/0x1000d630.c)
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
  
  uVar43 = (uint)DAT_10013610;
  uVar40 = (uint)DAT_1001360e;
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
 * FUN_1000d9b0 @ 0x1000d9b0 (file functions/0x1000d9b0.c)
 * ============================================================================ */
void __cdecl FUN_1000d9b0(undefined4 *param_1)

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
 * storeTimeFmt @ 0x1000dbf0 (file functions/0x1000dbf0.c)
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
    if (local_8 == 0) goto LAB_1000dc8b;
    *pcVar7 = 'h';
  }
  else {
    *puVar5 = 0x48;
    pcVar7 = puVar5 + 1;
    if (local_8 == 0) goto LAB_1000dc8b;
    *pcVar7 = 'H';
  }
  pcVar7 = puVar5 + 2;
LAB_1000dc8b:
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
 * ___init_numeric @ 0x1000dcf0 (file functions/0x1000dcf0.c)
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
  
  _Lc_type = (uint)DAT_1001360a;
  if (DAT_100132b8 != 0) {
    iVar1 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0xe,0x100135d8,unaff_EDI);
    iVar2 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0xf,0x100135dc,unaff_EDI);
    iVar3 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0x10,0x100135e0,unaff_EDI);
    fix_grouping(DAT_100135e0);
    if ((iVar1 != 0 || iVar2 != 0) || iVar3 != 0) {
      _free(DAT_100135d8);
      _free(DAT_100135dc);
      _free(DAT_100135e0);
      DAT_100135d8 = (void *)0x0;
      DAT_100135dc = (void *)0x0;
      DAT_100135e0 = (char *)0x0;
      return -1;
    }
    if (*(undefined **)PTR_PTR_10013f00 != &DAT_10013ec8) {
      _free(*(undefined **)PTR_PTR_10013f00);
      _free(*(void **)(PTR_PTR_10013f00 + 4));
      _free(*(void **)(PTR_PTR_10013f00 + 8));
    }
    *(void **)PTR_PTR_10013f00 = DAT_100135d8;
    *(void **)(PTR_PTR_10013f00 + 4) = DAT_100135dc;
    *(char **)(PTR_PTR_10013f00 + 8) = DAT_100135e0;
    _DAT_1001246c = 1;
    DAT_10012468 = **(undefined1 **)PTR_PTR_10013f00;
    return 0;
  }
  _free(DAT_100135d8);
  _free(DAT_100135dc);
  _free(DAT_100135e0);
  DAT_100135d8 = (void *)0x0;
  DAT_100135dc = (void *)0x0;
  DAT_100135e0 = (char *)0x0;
  pvVar4 = _malloc(2);
  *(void **)PTR_PTR_10013f00 = pvVar4;
  if (*(undefined2 **)PTR_PTR_10013f00 == (undefined2 *)0x0) {
    return -1;
  }
  **(undefined2 **)PTR_PTR_10013f00 = 0x2e;
  pvVar4 = _malloc(2);
  *(void **)(PTR_PTR_10013f00 + 4) = pvVar4;
  if (*(undefined1 **)(PTR_PTR_10013f00 + 4) == (undefined1 *)0x0) {
    return -1;
  }
  **(undefined1 **)(PTR_PTR_10013f00 + 4) = 0;
  pvVar4 = _malloc(2);
  *(void **)(PTR_PTR_10013f00 + 8) = pvVar4;
  if (*(undefined1 **)(PTR_PTR_10013f00 + 8) == (undefined1 *)0x0) {
    return -1;
  }
  **(undefined1 **)(PTR_PTR_10013f00 + 8) = 0;
  _DAT_1001246c = 1;
  DAT_10012468 = **(undefined1 **)PTR_PTR_10013f00;
  return 0;
}

/* ============================================================================
 * fix_grouping @ 0x1000df10 (file functions/0x1000df10.c)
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
 * FUN_1000e050 @ 0x1000e050 (file functions/0x1000e050.c)
 * ============================================================================ */
uint __cdecl FUN_1000e050(int param_1)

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
  
  uVar15 = (uint)DAT_10013604;
  if (param_1 == 0) {
    return 0xffffffff;
  }
  uVar1 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000015,param_1 + 0xc,unaff_EBP);
  uVar2 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000014,param_1 + 0x10,unaff_EBP);
  uVar3 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000016,param_1 + 0x14,unaff_EBP);
  uVar4 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000017,param_1 + 0x18,unaff_EBP);
  uVar5 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000018,param_1 + 0x1cU,unaff_EBP);
  FUN_1000e1a0(*(char **)(param_1 + 0x1cU));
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
 * FUN_1000e1a0 @ 0x1000e1a0 (file functions/0x1000e1a0.c)
 * ============================================================================ */
void __cdecl FUN_1000e1a0(char *param_1)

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
 * FUN_1000e1f0 @ 0x1000e1f0 (file functions/0x1000e1f0.c)
 * ============================================================================ */
void __cdecl FUN_1000e1f0(int param_1)

{
  if ((param_1 != 0) && (*(undefined **)(param_1 + 0xc) != &DAT_10013ecc)) {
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
 * ___init_ctype @ 0x1000e260 (file functions/0x1000e260.c)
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
  if (DAT_100132b0 == 0) {
    PTR_DAT_10012470 = &DAT_1001247a;
    PTR_DAT_10012474 = &DAT_1001247a;
    _free(DAT_100135e8);
    _free(DAT_100135ec);
    DAT_100135e8 = (undefined2 *)0x0;
    DAT_100135ec = (undefined2 *)0x0;
    return 0;
  }
  if ((DAT_100132c0 == 0) &&
     (iVar2 = ___getlocaleinfo((_locale_t)0x0,(uint)DAT_100135fc,(LPCWSTR)0xb,0x100132c0,unaff_EBP),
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
      BVar3 = GetCPInfo(DAT_100132c0,&local_14);
      if ((BVar3 != 0) && (local_14.MaxCharSize < (undefined2 *)0x3)) {
        DAT_10012464 = local_14.MaxCharSize & 0xffff;
        if (1 < DAT_10012464) {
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
            if (1 < (int)DAT_10012464) {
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
            PTR_DAT_10012470 = (undefined *)(_Memory + 1);
            PTR_DAT_10012474 = (undefined *)(_Memory_00 + 1);
            if (DAT_100135e8 != (void *)0x0) {
              _free(DAT_100135e8);
            }
            DAT_100135e8 = _Memory;
            if (DAT_100135ec != (void *)0x0) {
              _free(DAT_100135ec);
            }
            DAT_100135ec = _Memory_00;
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
 * _strcspn @ 0x1000e520 (file functions/0x1000e520.c)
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
 * _strncmp @ 0x1000e560 (file functions/0x1000e560.c)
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
 * _strpbrk @ 0x1000e5a0 (file functions/0x1000e5a0.c)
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
 * ___ld12mul @ 0x1000e5e0 (file functions/0x1000e5e0.c)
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
    if (0 < (short)local_1a) goto LAB_1000e7b3;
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
LAB_1000e7b3:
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
 * ___multtenpow12 @ 0x1000e890 (file functions/0x1000e890.c)
 * ============================================================================ */
/* Library Function - Single Match
    ___multtenpow12
   
   Library: Visual Studio 1998 Release */

void __cdecl ___multtenpow12(int *param_1,uint param_2,int param_3)

{
  undefined **ppuVar1;
  uint uVar2;
  undefined **ppuVar3;
  undefined **ppuVar4;
  uint uVar5;
  undefined2 local_c;
  undefined4 uStack_a;
  undefined2 uStack_6;
  undefined *local_4;
  
  ppuVar4 = &PTR_s_M_d_yy_10013eb0;
  if (param_2 != 0) {
    if ((int)param_2 < 0) {
      param_2 = -param_2;
      ppuVar4 = (undefined **)&DAT_10014010;
    }
    if (param_3 == 0) {
      *(undefined2 *)param_1 = 0;
    }
    while (param_2 != 0) {
      ppuVar4 = ppuVar4 + 0x15;
      uVar5 = (int)param_2 >> 3;
      uVar2 = param_2 & 7;
      param_2 = uVar5;
      if (uVar2 != 0) {
        ppuVar1 = ppuVar4 + uVar2 * 3;
        ppuVar3 = ppuVar1;
        if (0x7fff < *(ushort *)ppuVar1) {
          ppuVar3 = (undefined **)&local_c;
          local_c = SUB42(*ppuVar1,0);
          uStack_a._0_2_ = (undefined2)((uint)*ppuVar1 >> 0x10);
          uStack_a._2_2_ = SUB42(ppuVar1[1],0);
          uStack_6 = (undefined2)((uint)ppuVar1[1] >> 0x10);
          local_4 = ppuVar1[2];
          uStack_a = CONCAT22(uStack_a._2_2_,(undefined2)uStack_a) + -1;
        }
        ___ld12mul(param_1,(int *)ppuVar3);
      }
    }
  }
  return;
}

/* ============================================================================
 * _fclose @ 0x1000e910 (file functions/0x1000e910.c)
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
 * __fclose_lk @ 0x1000e950 (file functions/0x1000e950.c)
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
 * __commit @ 0x1000e9b0 (file functions/0x1000e9b0.c)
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
  
  if (DAT_1001f3f0 <= (uint)_FileHandle) {
LAB_1000ea3e:
    piVar3 = FUN_1000d160();
    *piVar3 = 9;
    return -1;
  }
  piVar3 = (int *)((int)&DAT_1001f2f0 + ((int)(_FileHandle & 0xffffffe7U) >> 3));
  iVar5 = (_FileHandle & 0x1fU) * 0x24;
  if ((*(byte *)(*piVar3 + 4 + iVar5) & 1) == 0) goto LAB_1000ea3e;
  __lock_fhandle(_FileHandle);
  if ((*(byte *)(*piVar3 + 4 + iVar5) & 1) != 0) {
    DVar4 = 0;
    hFile = (HANDLE)__get_osfhandle(_FileHandle);
    BVar1 = FlushFileBuffers(hFile);
    if (BVar1 == 0) {
      DVar4 = GetLastError();
    }
    iVar5 = 0;
    if (DVar4 == 0) goto LAB_1000ea2f;
    puVar2 = FUN_1000d170();
    *puVar2 = DVar4;
  }
  iVar5 = -1;
  piVar3 = FUN_1000d160();
  *piVar3 = 9;
LAB_1000ea2f:
  __unlock_fhandle(_FileHandle);
  return iVar5;
}

/* ============================================================================
 * ___getlocaleinfo @ 0x1000ea60 (file functions/0x1000ea60.c)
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
    iVar4 = ___crtGetLocaleInfoW(_Lc_type,(LCTYPE)_LocaleName,(LPWSTR)&DAT_1001e208,4,0);
    if (iVar4 == 0) {
      return -1;
    }
    pbVar3 = &DAT_1001e208;
    *(undefined1 *)_FieldType = 0;
    while( true ) {
      local_80[0] = *pbVar3;
      if (DAT_10012464 < 2) {
        uVar5 = *(ushort *)(PTR_DAT_10012470 + (uint)local_80[0] * 2) & 4;
      }
      else {
        uVar5 = __isctype((uint)local_80[0],4);
      }
      if (uVar5 == 0) break;
      pbVar3 = pbVar3 + 2;
      *(byte *)_FieldType = local_80[0] + *(char *)_FieldType * '\n' + -0x30;
      if (&DAT_1001e210 <= pbVar3) {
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
    goto LAB_1000eb37;
    bVar1 = true;
    _Size = ___crtGetLocaleInfoA((_locale_t)_Lc_type,_LocaleName,(LCTYPE)pbVar3,_LpLCData,0);
    if (_Size == 0) goto LAB_1000eb37;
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
LAB_1000eb37:
  if (bVar1) {
    _free(pbVar3);
  }
  return -1;
}

/* ============================================================================
 * ___crtGetLocaleInfoW @ 0x1000ec20 (file functions/0x1000ec20.c)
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
  
  iVar1 = DAT_10013f04;
  if (DAT_10013f04 == 0) {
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
  DAT_10013f04 = iVar1;
  if (iVar1 == 1) {
    iVar1 = GetLocaleInfoW(param_1,param_2,param_3,param_4);
    return iVar1;
  }
  if (iVar1 == 2) {
    if (param_5 == 0) {
      param_5 = DAT_100132c0;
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
 * ___crtGetLocaleInfoA @ 0x1000ed50 (file functions/0x1000ed50.c)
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
  
  iVar1 = DAT_10013f08;
  if (DAT_10013f08 == 0) {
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
  DAT_10013f08 = iVar1;
  if (iVar1 == 2) {
    iVar1 = GetLocaleInfoA((LCID)_Plocinfo,(LCTYPE)_LocaleName,(LPSTR)_LCType,(int)_LpLCData);
    return iVar1;
  }
  if (iVar1 == 1) {
    if (_CchData == 0) {
      _CchData = DAT_100132c0;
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
 * __strcmpi @ 0x1000ee90 (file functions/0x1000ee90.c)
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
  
  if (DAT_100132b0 == 0) {
    bVar5 = 0xff;
    do {
      do {
        cVar6 = '\0';
        if (bVar5 == 0) goto LAB_1000eede;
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
LAB_1000eede:
    uVar7 = (uint)cVar6;
  }
  else {
    bVar2 = 0 < DAT_1001e2c8;
    if (bVar2) {
      __lock(0x13);
    }
    else {
      _DAT_1001e2cc = _DAT_1001e2cc + 1;
    }
    uVar9 = (uint)bVar2;
    uVar7 = 0xff;
    uVar8 = 0;
    do {
      do {
        if ((char)uVar7 == '\0') goto LAB_1000ef37;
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
LAB_1000ef37:
    if (uVar9 == 0) {
      _DAT_1001e2cc = _DAT_1001e2cc + -1;
    }
    else {
      FUN_1000b390(0x13);
    }
  }
  return uVar7;
}

/* ============================================================================
 * __close @ 0x1000ef60 (file functions/0x1000ef60.c)
 * ============================================================================ */
/* Library Function - Single Match
    __close
   
   Library: Visual Studio 1998 Release */

int __cdecl __close(int _FileHandle)

{
  int iVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (((uint)_FileHandle < DAT_1001f3f0) &&
     ((*(byte *)(*(int *)((int)&DAT_1001f2f0 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __close_lk(_FileHandle);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_1000d160();
  *piVar2 = 9;
  puVar3 = FUN_1000d170();
  *puVar3 = 0;
  return -1;
}

/* ============================================================================
 * __close_lk @ 0x1000efd0 (file functions/0x1000efd0.c)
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
    if (iVar1 != iVar2) goto LAB_1000effa;
  }
  else {
LAB_1000effa:
    hObject = (HANDLE)__get_osfhandle(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_1000f01a;
    }
  }
  DVar4 = 0;
LAB_1000f01a:
  __free_osfhnd(param_1);
  if (DVar4 == 0) {
    *(undefined1 *)
     (*(int *)((int)&DAT_1001f2f0 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 +
     (param_1 & 0x1f) * 0x24) = 0;
    return 0;
  }
  __dosmaperr(DVar4);
  return 0xffffffff;
}

/* ============================================================================
 * __freebuf @ 0x1000f060 (file functions/0x1000f060.c)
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
 * FUN_1000f0e0 @ 0x1000f0e0 (file functions/0x1000f0e0.c)
 * ============================================================================ */
void __cdecl FUN_1000f0e0(char *param_1)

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
 * _strlen @ 0x1000f1e0 (file functions/0x1000f1e0.c)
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
    if (((uint)puVar2 & 3) == 0) goto LAB_1000f200;
    uVar1 = *puVar2;
    puVar2 = (uint *)((int)puVar2 + 1);
  } while ((char)uVar1 != '\0');
LAB_1000f233:
  return (size_t)((int)puVar2 + (-1 - (int)_Str));
LAB_1000f200:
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
  goto LAB_1000f233;
}

/* ============================================================================
 * FID_conflict:__mbscpy @ 0x1000f260 (file functions/0x1000f260.c)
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
    if (bVar1 == 0) goto LAB_1000f348;
    *(byte *)puVar4 = bVar1;
    puVar4 = (uint *)((int)puVar4 + 1);
  }
  do {
    uVar2 = *(uint *)_Source;
    uVar3 = *(uint *)_Source;
    _Source = (char *)((int)_Source + 4);
    if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
      if ((char)uVar3 == '\0') {
LAB_1000f348:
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
 * DPLAYX.DLL::DirectPlayCreate @ 0x1000f350 (file functions/0x1000f350.c)
 * ============================================================================ */
void DirectPlayCreate(void)

{
                    /* WARNING: Could not recover jumptable at 0x1000f350. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DirectPlayCreate();
  return;
}

/* ============================================================================
 * DPLAYX.DLL::DirectPlayEnumerateA @ 0x1000f356 (file functions/0x1000f356.c)
 * ============================================================================ */
void DirectPlayEnumerateA(void)

{
                    /* WARNING: Could not recover jumptable at 0x1000f356. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DirectPlayEnumerateA();
  return;
}

/* ============================================================================
 * DPLAYX.DLL::DirectPlayLobbyCreateA @ 0x1000f35c (file functions/0x1000f35c.c)
 * ============================================================================ */
void DirectPlayLobbyCreateA(void)

{
                    /* WARNING: Could not recover jumptable at 0x1000f35c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DirectPlayLobbyCreateA();
  return;
}

