// __ValidateEH3RN at 00b18622

/* Library Function - Single Match
    __ValidateEH3RN
   
   Library: Visual Studio 2003 Release */

undefined4 __ValidateEH3RN(void *param_1)

{
  uint *puVar1;
  void *pvVar2;
  uint uVar3;
  void *pvVar4;
  uint *puVar5;
  int iVar6;
  int *piVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined1 local_24 [4];
  short *local_20;
  byte local_10;
  int local_c;
  void *local_8;
  
  pvVar4 = param_1;
  puVar8 = *(uint **)((int)param_1 + 8);
  if ((((uint)puVar8 & 3) != 0) ||
     ((local_8 = StackLimit, StackLimit <= puVar8 && (puVar8 < StackBase)))) {
    return 0;
  }
  puVar1 = (uint *)((int)param_1 + 0xc);
  if (*puVar1 == 0xffffffff) {
    return 1;
  }
  uVar10 = 0;
  param_1 = (void *)0x0;
  puVar5 = puVar8;
  do {
    if ((*puVar5 != 0xffffffff) && (uVar10 <= *puVar5)) {
      return 0;
    }
    if (puVar5[1] != 0) {
      param_1 = (void *)((int)param_1 + 1);
    }
    uVar10 = uVar10 + 1;
    puVar5 = puVar5 + 3;
  } while (uVar10 <= *puVar1);
  if ((param_1 != (void *)0x0) &&
     ((pvVar2 = *(void **)((int)pvVar4 + -8), pvVar2 < StackLimit || (pvVar4 <= pvVar2)))) {
    return 0;
  }
  uVar10 = (uint)puVar8 & 0xfffff000;
  puVar12 = (undefined *)0x0;
  if (0 < (int)PTR_DAT_0040d2c8) {
    do {
      if ((&DAT_0040d2d0)[(int)puVar12] == uVar10) {
        if ((int)puVar12 < 1) {
          return 1;
        }
        iVar6 = (*(code *)0x8524ffc8)(&DAT_0040d310,1);
        if (iVar6 != 0) {
          return 1;
        }
        if ((&DAT_0040d2d0)[(int)puVar12] == uVar10) goto LAB_00b1881d;
        puVar12 = PTR_DAT_0040d2c8 + -1;
        if ((int)puVar12 < 0) goto LAB_00b1880b;
        goto LAB_00b187fb;
      }
      puVar12 = puVar12 + 1;
    } while ((int)puVar12 < (int)PTR_DAT_0040d2c8);
  }
  iVar6 = (*(code *)&switchD_4)(puVar8,local_24,0x1c);
  if (iVar6 == 0) {
    return 0xffffffff;
  }
  if (local_c != 0x1000000) {
    return 0xffffffff;
  }
  if ((local_10 & 0xcc) != 0) {
    if (((*local_20 != 0x5a4d) ||
        (piVar7 = (int *)(*(int *)(local_20 + 0x1e) + (int)local_20), *piVar7 != 0x4550)) ||
       ((short)piVar7[6] != 0x10b)) {
      return 0xffffffff;
    }
    uVar9 = (uint)*(ushort *)(piVar7 + 5);
    if (*(short *)((int)piVar7 + 6) == 0) {
      return 0xffffffff;
    }
    uVar3 = *(uint *)((int)piVar7 + uVar9 + 0x24);
    if (((uVar3 <= (uint)((int)puVar8 - (int)local_20)) &&
        ((uint)((int)puVar8 - (int)local_20) < *(int *)((int)piVar7 + uVar9 + 0x20) + uVar3)) &&
       ((*(byte *)((int)piVar7 + uVar9 + 0x3f) & 0x80) != 0)) {
      return 0;
    }
  }
  iVar6 = (*(code *)0x8524ffc8)(&DAT_0040d310,1);
  puVar12 = PTR_DAT_0040d2c8;
  if (iVar6 != 0) {
    return 1;
  }
  puVar11 = PTR_DAT_0040d2c8;
  if (0 < (int)PTR_DAT_0040d2c8) {
    puVar8 = (uint *)(&DAT_0040d2cc + (int)PTR_DAT_0040d2c8 * 4);
    do {
      if (*puVar8 == uVar10) break;
      puVar11 = puVar11 + -1;
      puVar8 = puVar8 + -1;
    } while (0 < (int)puVar11);
  }
  if (puVar11 == (undefined *)0x0) {
    puVar11 = (undefined *)0xf;
    if ((int)PTR_DAT_0040d2c8 < 0x10) {
      puVar11 = PTR_DAT_0040d2c8;
    }
    iVar6 = 0;
    if (-1 < (int)puVar11) {
      do {
        puVar8 = &DAT_0040d2d0 + iVar6;
        uVar9 = *puVar8;
        iVar6 = iVar6 + 1;
        *puVar8 = uVar10;
        uVar10 = uVar9;
      } while (iVar6 <= (int)puVar11);
    }
    if ((int)puVar12 < 0x10) {
      PTR_DAT_0040d2c8 = puVar12 + 1;
    }
  }
  (*(code *)0x8524ffc8)(&DAT_0040d310,0);
  return 1;
  while (puVar12 = puVar12 + -1, -1 < (int)puVar12) {
LAB_00b187fb:
    if ((&DAT_0040d2d0)[(int)puVar12] == uVar10) break;
  }
  if ((int)puVar12 < 0) {
LAB_00b1880b:
    if ((int)PTR_DAT_0040d2c8 < 0x10) {
      PTR_DAT_0040d2c8 = PTR_DAT_0040d2c8 + 1;
    }
    puVar12 = PTR_DAT_0040d2c8 + -1;
  }
  else if (puVar12 == (undefined *)0x0) goto LAB_00b18835;
LAB_00b1881d:
  iVar6 = 0;
  if (-1 < (int)puVar12) {
    do {
      puVar8 = &DAT_0040d2d0 + iVar6;
      uVar9 = *puVar8;
      iVar6 = iVar6 + 1;
      *puVar8 = uVar10;
      uVar10 = uVar9;
    } while (iVar6 <= (int)puVar12);
  }
LAB_00b18835:
  (*(code *)0x8524ffc8)(&DAT_0040d310,0);
  return 1;
}

