
/* WARNING: Instruction at (ram,0x10031f3b) overlaps instruction at (ram,0x10031f3a)
    */

void __fastcall FUN_10031eea(int param_1,uint param_2)

{
  byte *pbVar1;
  code *pcVar2;
  char cVar3;
  undefined4 in_EAX;
  uint *puVar4;
  int *piVar5;
  int iVar6;
  byte bVar15;
  byte bVar14;
  uint uVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  int *piVar11;
  char *pcVar12;
  char *pcVar13;
  double *unaff_EBX;
  byte *unaff_EBP;
  undefined4 *unaff_ESI;
  int unaff_EDI;
  undefined2 in_DS;
  bool bVar16;
  bool bVar17;
  float10 in_ST0;
  float10 in_ST1;
  float10 in_ST2;
  int aiStack_4001003 [16778240];
  
  puVar4 = (uint *)CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + -0x19);
  uVar7 = *puVar4;
  uVar8 = (uint)CARRY4(param_2,*puVar4);
  bVar16 = *(byte **)unaff_EBX < unaff_EBP || *(uint *)unaff_EBX - (int)unaff_EBP < uVar8;
  *(uint *)unaff_EBX = (*(uint *)unaff_EBX - (int)unaff_EBP) - uVar8;
  bVar14 = (byte)unaff_EBP;
  bVar17 = CARRY1(*unaff_EBP,bVar14) || CARRY1(*unaff_EBP + bVar14,bVar16);
  *unaff_EBP = *unaff_EBP + bVar14 + bVar16;
  cVar3 = (bVar14 - *(byte *)unaff_EBX) - bVar17;
  *(char *)((int)unaff_ESI + 0x1a) =
       *(char *)((int)unaff_ESI + 0x1a) + cVar3 +
       (bVar14 < *(byte *)unaff_EBX || (byte)(bVar14 - *(byte *)unaff_EBX) < bVar17);
  iVar6 = *(int *)CONCAT31((int3)((uint)unaff_EBP >> 8),cVar3);
  puVar4 = (uint *)in(0x1a);
  uVar8 = *puVar4;
  *(undefined2 *)unaff_EBX = in_DS;
  uVar7 = param_2 + uVar7 + iVar6 + uVar8 + *puVar4;
  *unaff_EBX = (double)in_ST0;
  uVar8 = uVar7 + *puVar4;
  bVar14 = (byte)puVar4 - 3;
  puRam7510031c = (uint *)CONCAT31((int3)((uint)puVar4 >> 8),bVar14 - CARRY4(uVar7,*puVar4));
  *(char *)(uVar8 + 0x1c) =
       *(char *)(uVar8 + 0x1c) + (char)(uVar8 >> 8) +
       ((byte)puVar4 < 3 || bVar14 < CARRY4(uVar7,*puVar4));
  puVar4 = (uint *)((int)puRam7510031c + (-0x1d301003 - (uint)CARRY4(uVar8,*puRam7510031c)));
  puVar9 = (undefined1 *)(uVar8 + *puRam7510031c + *puVar4);
  if (param_1 == 1 || puVar9 != (undefined1 *)0x0) {
    puVar9 = puVar9 + *puVar4;
    if (param_1 + -2 != 0 && puVar9 == (undefined1 *)0x0) {
      puVar4 = (uint *)((int)puVar4 + 0x17171919);
    }
    puVar10 = puVar9 + *puVar4;
    cVar3 = in((short)puVar10);
    piVar5 = (int *)CONCAT31((int3)((uint)puVar4 >> 8),cVar3);
    bVar16 = *(int **)unaff_EBX < piVar5 ||
             *(uint *)unaff_EBX - (int)piVar5 < (uint)CARRY4((uint)puVar9,*puVar4);
    *(uint *)unaff_EBX = (*(uint *)unaff_EBX - (int)piVar5) - (uint)CARRY4((uint)puVar9,*puVar4);
    bVar15 = (byte)((uint)puVar10 >> 8);
    bVar14 = bVar15 * '\x02' + bVar16;
    uVar7 = (uint)(CARRY1(bVar15,bVar15) || CARRY1(bVar15 * '\x02',bVar16));
    bVar16 = *(int **)unaff_EBX < piVar5 || *(uint *)unaff_EBX - (int)piVar5 < uVar7;
    *(uint *)unaff_EBX = (*(uint *)unaff_EBX - (int)piVar5) - uVar7;
    uVar8 = (uint)(CARRY1(bVar14,bVar14) || CARRY1(bVar14 * '\x02',bVar16));
    piVar11 = *(int **)unaff_EBX;
    uVar7 = *(uint *)unaff_EBX;
    *(uint *)unaff_EBX = (uVar7 - (int)piVar5) - uVar8;
    *(char *)(unaff_EDI + 0x1d) =
         *(char *)(unaff_EDI + 0x1d) + (char)((uint)(param_1 + -2) >> 8) +
         (piVar11 < piVar5 || uVar7 - (int)piVar5 < uVar8);
    puVar9 = (undefined1 *)
             (CONCAT22((short)((uint)puVar10 >> 0x10),
                       CONCAT11(bVar14 * '\x02' + bVar16,(char)puVar10)) + *piVar5);
    cRam02050501 = cRam02050501 + cVar3;
    iVar6 = (int)piVar5 + iRam05050505 + 0x2b2d2d2d;
    bVar14 = (byte)iVar6;
    bVar16 = 0xfb < bVar14;
    puVar4 = (uint *)CONCAT31((int3)((uint)iVar6 >> 8),bVar14 + 4);
  }
  else {
    bVar14 = (byte)((int)puVar4 + 0x36353237);
    bVar16 = 0x6f < bVar14;
    puVar4 = (uint *)CONCAT31((int3)((uint)((int)puVar4 + 0x36353237) >> 8),bVar14 + 0x90);
  }
  *puVar9 = (char)(CONCAT11(bVar16,*puVar9) >> 1);
  puVar10 = puVar9 + *puVar4;
  *puVar10 = (char)(CONCAT11(CARRY4((uint)puVar9,*puVar4),*puVar10) >> 1);
  uVar7 = *puVar4;
  *(int *)(puVar10 + uVar7) = (int)ROUND(in_ST1);
  piVar11 = (int *)((int)(puVar10 + uVar7) + *puVar4);
  *piVar11 = (int)ROUND(in_ST2);
  pcVar12 = (char *)((int)piVar11 + *puVar4);
  out(*unaff_ESI,(short)pcVar12);
  iVar6 = (int)puVar4 + (-0x4001003 - (uint)CARRY4((uint)piVar11,*puVar4));
  piVar11 = (int *)((int)aiStack_4001003 + iVar6 + 0x4001003);
  *piVar11 = *piVar11 + iVar6;
  uVar7 = CONCAT31((int3)((uint)iVar6 >> 8),(char)iVar6 + *pcVar12 + 'd');
  puVar4 = (uint *)(uVar7 + *(uint *)unaff_EBX);
  if ((CARRY4(uVar7,*(uint *)unaff_EBX) || puVar4 == (uint *)0x0) &&
     (pcVar13 = pcVar12 + *puVar4, CARRY4((uint)pcVar12,*puVar4) || pcVar13 == (char *)0x0)) {
    uVar7 = *puVar4;
    bVar16 = *(byte *)unaff_EBX < 3 ||
             (byte)(*(byte *)unaff_EBX - 3) < CARRY4((uint)pcVar13,*puVar4);
    *(byte *)unaff_EBX = (*(byte *)unaff_EBX - 3) - CARRY4((uint)pcVar13,*puVar4);
    pbVar1 = (byte *)(pcVar13 + uVar7 + 0x6f10031b);
    bVar14 = *pbVar1;
    bVar15 = *pbVar1 + (byte)puVar4;
    *pbVar1 = bVar15 + bVar16;
    iVar6 = -(uint)(CARRY1(bVar14,(byte)puVar4) || CARRY1(bVar15,bVar16));
    piVar11 = (int *)((int)puVar4 + (int)aiStack_4001003 + iVar6);
    *piVar11 = (int)puVar4 + *piVar11 + iVar6 + -0x4001003;
  }
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

