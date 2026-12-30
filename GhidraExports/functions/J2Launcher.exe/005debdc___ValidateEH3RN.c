// __ValidateEH3RN at 005debdc

/* Library Function - Single Match
    __ValidateEH3RN
   
   Library: Visual Studio 2003 Release */

undefined4 __ValidateEH3RN(void *param_1)

{
  uint *puVar1;
  void *pvVar2;
  uint uVar3;
  code *pcVar4;
  void *pvVar5;
  uint *puVar6;
  int *piVar7;
  int iVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined1 local_24 [4];
  short *local_20;
  byte local_10;
  int local_c;
  void *local_8;
  
  pvVar5 = param_1;
  pcVar4 = DAT_00cc7682;
  puVar9 = *(uint **)((int)param_1 + 8);
  if ((((uint)puVar9 & 3) != 0) ||
     ((local_8 = StackLimit, StackLimit <= puVar9 && (puVar9 < StackBase)))) {
    return 0;
  }
  puVar1 = (uint *)((int)param_1 + 0xc);
  if (*puVar1 == 0xffffffff) {
    return 1;
  }
  uVar11 = 0;
  param_1 = (void *)0x0;
  puVar6 = puVar9;
  do {
    if ((*puVar6 != 0xffffffff) && (uVar11 <= *puVar6)) {
      return 0;
    }
    if (puVar6[1] != 0) {
      param_1 = (void *)((int)param_1 + 1);
    }
    uVar11 = uVar11 + 1;
    puVar6 = puVar6 + 3;
  } while (uVar11 <= *puVar1);
  if ((param_1 != (void *)0x0) &&
     ((pvVar2 = *(void **)((int)pvVar5 + -8), pvVar2 < StackLimit || (pvVar5 <= pvVar2)))) {
    return 0;
  }
  uVar11 = (uint)puVar9 & 0xfffff000;
  iVar13 = 0;
  if (0 < DAT_00a11fd0) {
    do {
      if ((&DAT_00a11fd8)[iVar13] == uVar11) {
        if (iVar13 < 1) {
          return 1;
        }
        iVar8 = (*DAT_00cc7682)(&DAT_00a12018,1);
        if (iVar8 != 0) {
          return 1;
        }
        if ((&DAT_00a11fd8)[iVar13] == uVar11) goto LAB_005dedd7;
        iVar13 = DAT_00a11fd0 + -1;
        if (iVar13 < 0) goto LAB_005dedc5;
        goto LAB_005dedb5;
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 < DAT_00a11fd0);
  }
  iVar13 = (*DAT_00cc765a)(puVar9,local_24,0x1c);
  if (iVar13 == 0) {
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
    uVar10 = (uint)*(ushort *)(piVar7 + 5);
    if (*(short *)((int)piVar7 + 6) == 0) {
      return 0xffffffff;
    }
    uVar3 = *(uint *)((int)piVar7 + uVar10 + 0x24);
    if (((uVar3 <= (uint)((int)puVar9 - (int)local_20)) &&
        ((uint)((int)puVar9 - (int)local_20) < *(int *)((int)piVar7 + uVar10 + 0x20) + uVar3)) &&
       ((*(byte *)((int)piVar7 + uVar10 + 0x3f) & 0x80) != 0)) {
      return 0;
    }
  }
  iVar8 = (*DAT_00cc7682)(&DAT_00a12018,1);
  iVar13 = DAT_00a11fd0;
  if (iVar8 != 0) {
    return 1;
  }
  iVar8 = DAT_00a11fd0;
  if (0 < DAT_00a11fd0) {
    puVar9 = (uint *)(&DAT_00a11fd4 + DAT_00a11fd0 * 4);
    do {
      if (*puVar9 == uVar11) break;
      iVar8 = iVar8 + -1;
      puVar9 = puVar9 + -1;
    } while (0 < iVar8);
  }
  if (iVar8 == 0) {
    iVar8 = 0xf;
    if (DAT_00a11fd0 < 0x10) {
      iVar8 = DAT_00a11fd0;
    }
    iVar12 = 0;
    if (-1 < iVar8) {
      do {
        puVar9 = &DAT_00a11fd8 + iVar12;
        uVar10 = *puVar9;
        iVar12 = iVar12 + 1;
        *puVar9 = uVar11;
        uVar11 = uVar10;
      } while (iVar12 <= iVar8);
    }
    if (iVar13 < 0x10) {
      DAT_00a11fd0 = iVar13 + 1;
    }
  }
  (*DAT_00cc7682)(&DAT_00a12018,0);
  return 1;
  while (iVar13 = iVar13 + -1, -1 < iVar13) {
LAB_005dedb5:
    if ((&DAT_00a11fd8)[iVar13] == uVar11) break;
  }
  if (iVar13 < 0) {
LAB_005dedc5:
    if (DAT_00a11fd0 < 0x10) {
      DAT_00a11fd0 = DAT_00a11fd0 + 1;
    }
    iVar13 = DAT_00a11fd0 + -1;
  }
  else if (iVar13 == 0) goto LAB_005dedef;
LAB_005dedd7:
  iVar8 = 0;
  if (-1 < iVar13) {
    do {
      puVar9 = &DAT_00a11fd8 + iVar8;
      uVar10 = *puVar9;
      iVar8 = iVar8 + 1;
      *puVar9 = uVar11;
      uVar11 = uVar10;
    } while (iVar8 <= iVar13);
  }
LAB_005dedef:
  (*pcVar4)(&DAT_00a12018,0);
  return 1;
}

