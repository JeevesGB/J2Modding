// FUN_00550690 at 00550690

undefined4 FUN_00550690(int param_1,char *param_2,char *param_3)

{
  uint *puVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  undefined4 extraout_ECX;
  int iVar10;
  int *piVar11;
  code *pcVar12;
  int *local_14;
  int local_10;
  int *local_c;
  int local_8;
  undefined4 uStack_4;
  
  iVar10 = param_1;
  param_1 = 0;
  local_14 = (int *)0x0;
  FUN_00694c90(&local_10);
  iVar8 = 0;
  if ((local_10 != 0) &&
     (iVar5 = FUN_0056f040(*(int *)(*(int *)(local_10 + 4) + 4) + 4 + local_10), iVar5 != 0)) {
    iVar8 = local_10;
  }
  local_c = (int *)(iVar10 + 0x50);
  pcVar12 = InterlockedDecrement_exref;
  local_8 = iVar8;
  if (iVar8 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar8 + 4) + 4) + 8 + iVar8));
    pcVar12 = InterlockedDecrement_exref;
    piVar11 = (int *)(*(int *)(*(int *)(iVar8 + 4) + 4) + 4 + iVar8);
    uVar6 = InterlockedDecrement(piVar11 + 1);
    if ((uVar6 & 0x3fff) == 0) {
      if (0x4000 < (uVar6 & 0x7ffc000)) {
        (**(code **)(*piVar11 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (local_10 != 0) {
    FUN_0056f130();
  }
  iVar8 = 0;
  piVar11 = (int *)*local_c;
  iVar5 = iVar8;
  if (piVar11 != (int *)local_c[1]) {
    do {
      uStack_4 = 1;
      iVar4 = *piVar11;
      iVar8 = iVar5;
      if (iVar4 != iVar5) {
        if (iVar4 != 0) {
          InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 8 + iVar4));
        }
        iVar8 = *piVar11;
        param_1 = iVar8;
        if (iVar5 != 0) {
          piVar7 = (int *)(*(int *)(*(int *)(iVar5 + 4) + 4) + 4 + iVar5);
          uVar6 = (*pcVar12)(piVar7 + 1);
          if ((uVar6 & 0x3fff) == 0) {
            if (0x4000 < (uVar6 & 0x7ffc000)) {
              (**(code **)(*piVar7 + 0xc))();
            }
            FUN_0056f130();
          }
        }
      }
      iVar5 = __stricmp((char *)(iVar8 + 0x88),param_2);
      if (iVar5 == 0) {
        local_10 = *(int *)(iVar8 + 200);
        piVar7 = (int *)FUN_00552bc0(iVar10,param_3,0);
        if (param_3 == (char *)0x0) goto LAB_005508ad;
        piVar9 = *(int **)(iVar10 + 0x70);
        if (piVar9 == *(int **)(iVar10 + 0x74)) goto LAB_0055089f;
        goto LAB_00550880;
      }
      piVar11 = piVar11 + 1;
      iVar5 = iVar8;
    } while (piVar11 != (int *)local_c[1]);
  }
  uStack_4 = 1;
  FUN_004320d2();
  FUN_0056c660((int)&local_c);
  if (iVar8 != 0) {
    piVar11 = (int *)(*(int *)(*(int *)(iVar8 + 4) + 4) + 4 + iVar8);
    uVar6 = (*pcVar12)(piVar11 + 1);
    if ((uVar6 & 0x3fff) == 0) {
      if (0x4000 < (uVar6 & 0x7ffc000)) {
        (**(code **)(*piVar11 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return 0;
  while (piVar9 = piVar9 + 1, piVar9 != *(int **)(iVar10 + 0x74)) {
LAB_00550880:
    iVar8 = __stricmp((char *)(*piVar9 + 8),param_3);
    if (iVar8 == 0) {
      FUN_004320d2();
      piVar9 = (int *)*piVar9;
      if (piVar9 == (int *)0x0) goto LAB_005508ad;
      InterlockedIncrement((LONG *)(*(int *)(piVar9[1] + 4) + 8 + (int)piVar9));
      InterlockedIncrement((LONG *)(*(int *)(piVar9[1] + 4) + 8 + (int)piVar9));
      piVar2 = (int *)(*(int *)(piVar9[1] + 4) + 4 + (int)piVar9);
      local_14 = piVar9;
      uVar6 = InterlockedDecrement(piVar2 + 1);
      if ((uVar6 & 0x3fff) == 0) {
        if (0x4000 < (uVar6 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
      }
      if (piVar9[0x51] == 0) {
        FUN_0056b300();
      }
      goto LAB_005509fa;
    }
  }
LAB_0055089f:
  FUN_004320d2();
LAB_005508ad:
  FUN_004320d2();
  piVar9 = FUN_00571db0();
  piVar9 = (int *)FUN_00401063(0x200,0x10,0,0,piVar9);
  if ((piVar9 != (int *)0x0) &&
     (piVar9 = FUN_005694a0(piVar9,param_3,iVar10,(int)piVar7,(int *)(iVar10 + 8)),
     piVar9 != (int *)0x0)) {
    iVar10 = *(int *)(piVar9[1] + 4);
    puVar1 = (uint *)((int)piVar9 + iVar10 + 8);
    if ((*(uint *)((int)piVar9 + iVar10 + 8) & 0x40000000) == 0) {
      LOCK();
      *puVar1 = *puVar1 | 0x8000000;
      UNLOCK();
      InterlockedIncrement((LONG *)(*(int *)(piVar9[1] + 4) + 8 + (int)piVar9));
      iVar10 = *(int *)(piVar9[1] + 4);
      local_14 = piVar9;
    }
    piVar9 = (int *)((int)piVar9 + iVar10 + 4);
    uVar6 = InterlockedDecrement(piVar9 + 1);
    if ((uVar6 & 0x3fff) == 0) {
      if (0x4000 < (uVar6 & 0x7ffc000)) {
        (**(code **)(*piVar9 + 0xc))();
      }
      FUN_0056f130();
    }
  }
LAB_005509fa:
  piVar2 = local_14;
  piVar9 = local_14 + 0x22;
  iVar10 = (int)param_2 - (int)piVar9;
  do {
    cVar3 = *(char *)((int)piVar9 + iVar10);
    *(char *)piVar9 = cVar3;
    piVar9 = (int *)((int)piVar9 + 1);
  } while (cVar3 != '\0');
  local_14[0x32] = local_10;
  if (*(int *)(param_1 + 0x164) != 0) {
    FUN_00561430(*(int *)(param_1 + 0x164));
  }
  if (*(int **)(param_1 + 0x160) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x160) + 0x10))(param_1);
  }
  piVar9 = local_c;
  FUN_0056ca20((int)local_c,piVar11,piVar11 + 1);
  uStack_4 = 1;
  FUN_0056c330(piVar9,(int *)&local_14);
  FUN_0056a4c0(extraout_ECX,(int)piVar2);
  piVar2[0x51] = 1;
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 4))(piVar2);
  }
  FUN_0056c660((int)&local_c);
  piVar2 = (int *)(*(int *)(piVar2[1] + 4) + 4 + (int)piVar2);
  uVar6 = InterlockedDecrement(piVar2 + 1);
  if ((uVar6 & 0x3fff) == 0) {
    if (0x4000 < (uVar6 & 0x7ffc000)) {
      (**(code **)(*piVar2 + 0xc))();
    }
    FUN_0056f130();
  }
  piVar11 = (int *)(*(int *)(*(int *)(param_1 + 4) + 4) + 4 + param_1);
  uVar6 = InterlockedDecrement(piVar11 + 1);
  if ((uVar6 & 0x3fff) == 0) {
    if (0x4000 < (uVar6 & 0x7ffc000)) {
      (**(code **)(*piVar11 + 0xc))();
    }
    FUN_0056f130();
  }
  return 1;
}

