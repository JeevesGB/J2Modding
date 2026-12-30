// FUN_00b546a4 at 00b546a4

undefined1 * __fastcall FUN_00b546a4(undefined1 *param_1,undefined1 *param_2)

{
  undefined2 *puVar1;
  char cVar2;
  undefined1 uVar3;
  short sVar4;
  int iVar5;
  int in_EAX;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  undefined2 *puVar13;
  uint *puVar14;
  uint *puVar15;
  uint uVar16;
  
  uVar6 = in_EAX - 1;
  uVar16 = (int)param_2 - (int)param_1;
  if (param_2 < param_1) {
    puVar13 = (undefined2 *)(param_1 + in_EAX + -3);
    if (uVar6 < 8) goto LAB_00b548b8;
    if (((uint)puVar13 & 7) != 0) {
      if (((uint)puVar13 & 1) != 0) {
        puVar13 = (undefined2 *)(param_1 + in_EAX + -5);
        uVar6 = CONCAT31((int3)((uint)(in_EAX + -2) >> 8),param_1[uVar16 + in_EAX + -4]) - 1;
        *(char *)puVar13 = (char)uVar6;
      }
      if (((uint)puVar13 & 2) != 0) {
        puVar1 = (undefined2 *)((int)puVar13 + (uVar16 - 2));
        puVar13 = (undefined2 *)((int)puVar13 + -3);
        uVar6 = CONCAT22((short)(uVar6 - 1 >> 0x10),*puVar1) - 2;
        *puVar13 = (short)uVar6;
      }
      if (((uint)puVar13 & 4) != 0) {
        uVar6 = *(int *)((int)puVar13 + (uVar16 - 4)) - 4;
        *(uint *)((int)puVar13 + -5) = uVar6;
      }
    }
    while (uVar10 = uVar6 - 1 >> 5, uVar10 != 0) {
      puVar14 = (uint *)(uVar10 - 1);
      if ((puVar14 < (uint *)0x2000) || (0xfffff000 < uVar16)) goto LAB_00b548f4;
      do {
        iVar7 = 0x20;
        do {
          puVar15 = puVar14;
          iVar7 = iVar7 + -2;
          puVar14 = puVar15 + -0x20;
        } while (iVar7 != 0);
        puVar14 = puVar15 + 0x3e0;
        iVar7 = 0x40;
        do {
          iVar8 = iVar7;
          iVar7 = *(int *)((uVar16 - 8) + (int)puVar14);
          iVar5 = *(int *)((uVar16 - 0x10) + iVar7);
          *(int *)(iVar7 + -8) = iVar7;
          *(int *)(iVar7 + -0x10) = iVar5;
          iVar7 = *(int *)(iVar5 + -0x18 + iVar7);
          iVar5 = *(int *)(iVar5 + -0x20 + iVar7);
          *(int *)(iVar7 + -0x18) = iVar7;
          *(int *)(iVar7 + -0x20) = iVar5;
          iVar7 = *(int *)(iVar5 + -0x28 + iVar7);
          iVar5 = *(int *)(iVar5 + -0x30 + iVar7);
          *(int *)(iVar7 + -0x28) = iVar7 + -0x40;
          *(int *)(iVar7 + -0x30) = iVar5;
          puVar14 = *(uint **)(iVar5 + 8 + iVar7 + -0x40);
          uVar16 = *(uint *)(iVar5 + (int)puVar14);
          puVar14[2] = (uint)puVar14;
          *puVar14 = uVar16;
          iVar7 = iVar8 + -2;
        } while (&stack0x00000000 != &DAT_00000001);
        uVar6 = iVar8 - 0x1002;
        puVar14 = (uint *)((int)puVar14 + -2);
      } while (0xfff < uVar6);
      LOCK();
      UNLOCK();
    }
    goto LAB_00b5489b;
  }
  puVar9 = param_1 + -1;
  if (uVar6 < 8) goto LAB_00b54717;
  if (((uint)puVar9 & 7) != 0) {
    if (((uint)puVar9 & 1) != 0) {
      cVar2 = puVar9[uVar16];
      param_1[-2] = cVar2 + -1;
      uVar6 = CONCAT31((int3)(uVar6 >> 8),cVar2) - 2;
    }
    if (((uint)puVar9 & 2) != 0) {
      sVar4 = *(short *)(puVar9 + uVar16);
      *(short *)(param_1 + -2) = sVar4 + -2;
      uVar6 = CONCAT22((short)(uVar6 >> 0x10),sVar4) - 3;
      puVar9 = param_1;
    }
    if (((uint)puVar9 & 4) != 0) {
      iVar7 = *(int *)(puVar9 + uVar16);
      *(int *)(puVar9 + -1) = iVar7 + -4;
      uVar6 = iVar7 - 5;
    }
  }
  while (uVar10 = uVar6 - 1 >> 5, uVar10 != 0) {
    piVar11 = (int *)(uVar10 - 1);
    if ((piVar11 < (int *)0x2000) || (uVar16 < 0x1000)) goto LAB_00b54754;
    do {
      iVar7 = 0x20;
      do {
        piVar12 = piVar11;
        iVar7 = iVar7 + -2;
        piVar11 = piVar12 + 0x20;
      } while (iVar7 != 0);
      piVar11 = piVar12 + -0x3e0;
      iVar7 = 0x40;
      do {
        iVar8 = iVar7;
        iVar7 = *(int *)(uVar16 + (int)piVar11);
        iVar5 = *(int *)(uVar16 + 8 + iVar7);
        *(int *)iVar7 = iVar7;
        *(int *)(iVar7 + 8) = iVar5;
        iVar7 = *(int *)(iVar5 + 0x10 + iVar7);
        iVar5 = *(int *)(iVar5 + 0x18 + iVar7);
        *(int *)(iVar7 + 0x10) = iVar7;
        *(int *)(iVar7 + 0x18) = iVar5;
        iVar7 = *(int *)(iVar5 + 0x20 + iVar7);
        iVar5 = *(int *)(iVar5 + 0x28 + iVar7);
        *(int *)(iVar7 + 0x20) = iVar7 + 0x40;
        *(int *)(iVar7 + 0x28) = iVar5;
        piVar11 = *(int **)(iVar5 + -0x10 + iVar7 + 0x40);
        uVar16 = *(uint *)(iVar5 + -8 + (int)piVar11);
        piVar11[-4] = (int)piVar11;
        piVar11[-2] = uVar16;
        iVar7 = iVar8 + -2;
      } while (&stack0x00000000 != &DAT_00000001);
      uVar6 = iVar8 - 0x1002;
      piVar11 = (int *)((int)piVar11 + -2);
    } while (0xfff < uVar6);
    LOCK();
    UNLOCK();
  }
  goto LAB_00b546fa;
LAB_00b548f4:
  do {
    uVar6 = *(uint *)((uVar16 - 0x10) + (int)puVar14);
    puVar14[-2] = *(int *)((uVar16 - 8) + (int)puVar14) - 2;
    puVar14[-4] = uVar6;
    uVar16 = *(uint *)((int)puVar14 + (uVar6 - 0x20));
    uVar6 = *(int *)((int)puVar14 + (uVar6 - 0x18)) - 1;
    *(uint *)((int)puVar14 + -0x1a) = uVar6;
    *(uint *)((int)puVar14 + -0x22) = uVar16;
    puVar14 = (uint *)((int)puVar14 + -0x22);
  } while (&stack0x00000000 != &DAT_00000001);
  uVar6 = uVar6 & 0x1f;
LAB_00b5489b:
  piVar11 = (int *)(uVar6 - 1 >> 3);
  puVar13 = (undefined2 *)0x0;
  if (piVar11 != (int *)0x0) {
    do {
      piVar12 = piVar11;
      iVar7 = *(int *)((int)piVar12 + (uVar16 - 8)) + -1;
      *(int *)((int)piVar12 + -10) = iVar7;
      piVar11 = (int *)((int)piVar12 + -10);
    } while (iVar7 != 0);
    puVar13 = (undefined2 *)((int)piVar12 + -0xb);
    uVar6 = 0;
  }
LAB_00b548b8:
  if (uVar6 == 0) {
    return param_1;
  }
  do {
    puVar9 = (undefined1 *)((int)puVar13 + (uVar16 - 1));
    puVar13 = puVar13 + -1;
    uVar6 = CONCAT31((int3)(uVar6 - 1 >> 8),*puVar9) - 1;
    *(char *)puVar13 = (char)uVar6;
  } while (uVar6 != 0);
  return param_1;
LAB_00b54754:
  do {
    iVar7 = *(int *)(uVar16 + 8 + (int)piVar11);
    *piVar11 = *(int *)(uVar16 + (int)piVar11) + -2;
    piVar11[2] = iVar7;
    uVar16 = *(uint *)((int)piVar11 + iVar7 + 0x18);
    uVar6 = *(int *)((int)piVar11 + iVar7 + 0x10) - 1;
    *(uint *)((int)piVar11 + 0xe) = uVar6;
    *(uint *)((int)piVar11 + 0x16) = uVar16;
    piVar11 = (int *)((int)piVar11 + 0x1e);
  } while (&stack0x00000000 != &DAT_00000001);
  uVar6 = uVar6 & 0x1f;
LAB_00b546fa:
  piVar11 = (int *)(uVar6 - 1 >> 3);
  puVar9 = (undefined1 *)0x0;
  if (piVar11 != (int *)0x0) {
    do {
      piVar12 = piVar11;
      iVar7 = *(int *)(uVar16 + (int)piVar12);
      *piVar12 = iVar7 + -1;
      piVar11 = (int *)((int)piVar12 + 6);
    } while ((int *)((int)piVar12 + 6) != (int *)0x0);
    puVar9 = (undefined1 *)((int)piVar12 + 5);
    uVar6 = iVar7 - 2U & 7;
  }
LAB_00b54717:
  if (uVar6 == 0) {
    return param_1;
  }
  do {
    uVar3 = puVar9[uVar16];
    *puVar9 = uVar3;
    uVar6 = CONCAT31((int3)(uVar6 >> 8),uVar3) - 2;
  } while (uVar6 != 0);
  return param_1;
}

