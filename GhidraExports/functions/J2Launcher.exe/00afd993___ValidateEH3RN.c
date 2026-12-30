// __ValidateEH3RN at 00afd993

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
  int *piVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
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
  iVar12 = 0;
  if (0 < DAT_00423d70) {
    do {
      if ((&DAT_00423d78)[iVar12] == uVar10) {
        if (iVar12 < 1) {
          return 1;
        }
        iVar7 = FUN_004839ab(&DAT_00423db8,1);
        if (iVar7 != 0) {
          return 1;
        }
        if ((&DAT_00423d78)[iVar12] == uVar10) goto LAB_00afdb8e;
        iVar12 = DAT_00423d70 + -1;
        if (iVar12 < 0) goto LAB_00afdb7c;
        goto LAB_00afdb6c;
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 < DAT_00423d70);
  }
  iVar12 = FUN_0078afd6(puVar8,local_24,0x1c);
  if (iVar12 == 0) {
    return 0xffffffff;
  }
  if (local_c != 0x1000000) {
    return 0xffffffff;
  }
  if ((local_10 & 0xcc) != 0) {
    if (((*local_20 != 0x5a4d) ||
        (piVar6 = (int *)(*(int *)(local_20 + 0x1e) + (int)local_20), *piVar6 != 0x4550)) ||
       ((short)piVar6[6] != 0x10b)) {
      return 0xffffffff;
    }
    uVar9 = (uint)*(ushort *)(piVar6 + 5);
    if (*(short *)((int)piVar6 + 6) == 0) {
      return 0xffffffff;
    }
    uVar3 = *(uint *)((int)piVar6 + uVar9 + 0x24);
    if (((uVar3 <= (uint)((int)puVar8 - (int)local_20)) &&
        ((uint)((int)puVar8 - (int)local_20) < *(int *)((int)piVar6 + uVar9 + 0x20) + uVar3)) &&
       ((*(byte *)((int)piVar6 + uVar9 + 0x3f) & 0x80) != 0)) {
      return 0;
    }
  }
  iVar7 = FUN_004839ab(&DAT_00423db8,1);
  iVar12 = DAT_00423d70;
  if (iVar7 != 0) {
    return 1;
  }
  iVar7 = DAT_00423d70;
  if (0 < DAT_00423d70) {
    puVar8 = (uint *)(&DAT_00423d74 + DAT_00423d70 * 4);
    do {
      if (*puVar8 == uVar10) break;
      iVar7 = iVar7 + -1;
      puVar8 = puVar8 + -1;
    } while (0 < iVar7);
  }
  if (iVar7 == 0) {
    iVar7 = 0xf;
    if (DAT_00423d70 < 0x10) {
      iVar7 = DAT_00423d70;
    }
    iVar11 = 0;
    if (-1 < iVar7) {
      do {
        puVar8 = &DAT_00423d78 + iVar11;
        uVar9 = *puVar8;
        iVar11 = iVar11 + 1;
        *puVar8 = uVar10;
        uVar10 = uVar9;
      } while (iVar11 <= iVar7);
    }
    if (iVar12 < 0x10) {
      DAT_00423d70 = iVar12 + 1;
    }
  }
  FUN_004839ab(&DAT_00423db8,0);
  return 1;
  while (iVar12 = iVar12 + -1, -1 < iVar12) {
LAB_00afdb6c:
    if ((&DAT_00423d78)[iVar12] == uVar10) break;
  }
  if (iVar12 < 0) {
LAB_00afdb7c:
    if (DAT_00423d70 < 0x10) {
      DAT_00423d70 = DAT_00423d70 + 1;
    }
    iVar12 = DAT_00423d70 + -1;
  }
  else if (iVar12 == 0) goto LAB_00afdba6;
LAB_00afdb8e:
  iVar7 = 0;
  if (-1 < iVar12) {
    do {
      puVar8 = &DAT_00423d78 + iVar7;
      uVar9 = *puVar8;
      iVar7 = iVar7 + 1;
      *puVar8 = uVar10;
      uVar10 = uVar9;
    } while (iVar7 <= iVar12);
  }
LAB_00afdba6:
  FUN_004839ab(&DAT_00423db8,0);
  return 1;
}

