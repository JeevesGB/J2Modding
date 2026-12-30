// FUN_005f1e50 at 005f1e50

int FUN_005f1e50(undefined4 param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  int *piVar10;
  int local_14;
  int iStack_10;
  int iStack_8;
  
  local_14 = 0;
  piVar5 = FUN_00571db0();
  piVar5 = (int *)FUN_00401063(0x11c,0x10,0,0,piVar5);
  iVar7 = local_14;
  if (piVar5 != (int *)0x0) {
    local_14 = 0;
    FUN_005efd80(piVar5,param_4,&local_14,(char *)param_3);
    iVar7 = 0;
  }
  FUN_005f23d0();
  if ((piVar5 != (int *)0x0) && (iVar7 != 0)) {
    piVar5 = (int *)(*(int *)(*(int *)(iVar7 + 0x34) + 4) + 0x34 + iVar7);
    uVar6 = InterlockedDecrement(piVar5 + 1);
    if ((uVar6 & 0x3fff) == 0) {
      if (0x4000 < (uVar6 & 0x7ffc000)) {
        (**(code **)(*piVar5 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  bVar4 = false;
  bVar3 = false;
  bVar2 = false;
  FUN_005f3390((int *)&param_3);
  piVar5 = param_3;
  if (((param_3 == (int *)0x0) || (piVar10 = param_3 + 0xd, piVar10 == (int *)0x0)) ||
     (iVar7 = FUN_0056f040(*(int *)(*piVar10 + 4) + (int)piVar10), iVar7 == 0)) {
    piVar10 = (int *)0x0;
  }
  param_4 = piVar10;
  FUN_005f2610();
  if (piVar10 != (int *)0x0) {
    piVar10 = (int *)(*(int *)(*piVar10 + 4) + (int)piVar10);
    uVar6 = InterlockedDecrement(piVar10 + 1);
    piVar5 = param_3;
    if ((uVar6 & 0x3fff) == 0) {
      if (0x4000 < (uVar6 & 0x7ffc000)) {
        (**(code **)(*piVar10 + 0xc))();
      }
      FUN_0056f130();
      piVar5 = param_3;
    }
  }
  if (piVar5 != (int *)0x0) {
    FUN_0056f130();
  }
  FUN_005f3390((int *)&param_3);
  piVar5 = param_3;
  if ((param_3 == (int *)0x0) ||
     (iVar7 = FUN_0056f040(*(int *)(param_3[0xd] + 4) + 0x34 + (int)param_3), piVar10 = piVar5,
     iVar7 == 0)) {
    piVar10 = (int *)0x0;
  }
  iVar7 = *(int *)(param_2 + 4);
  if (piVar10 != *(int **)(iVar7 + 0x14)) {
    if (piVar10 != (int *)0x0) {
      InterlockedExchangeAdd((LONG *)((int)piVar10 + *(int *)(piVar10[0xd] + 4) + 0x38),0x4000);
    }
    iVar8 = *(int *)(iVar7 + 0x14);
    *(int **)(iVar7 + 0x14) = piVar10;
    if (iVar8 != 0) {
      FUN_0056f130();
    }
  }
  if (piVar10 != (int *)0x0) {
    piVar10 = (int *)(*(int *)(piVar10[0xd] + 4) + 0x34 + (int)piVar10);
    uVar6 = InterlockedDecrement(piVar10 + 1);
    if ((uVar6 & 0x3fff) == 0) {
      if (0x4000 < (uVar6 & 0x7ffc000)) {
        (**(code **)(*piVar10 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (piVar5 != (int *)0x0) {
    FUN_0056f130();
  }
  piVar5 = FUN_00571db0();
  iVar7 = FUN_00401063(0xfc,0x10,0,0,piVar5);
  if (iVar7 == 0) {
    iVar7 = 0;
    piVar5 = param_3;
  }
  else {
    iVar7 = *(int *)(param_2 + 4);
    if (iVar7 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar7 + 4) + 4) + iVar7 + 8));
    }
    iStack_10 = iVar7;
    FUN_005f3390((int *)&param_4);
    piVar5 = param_4;
    if ((param_4 == (int *)0x0) ||
       (iVar7 = FUN_0056f040(*(int *)(param_4[0xd] + 4) + 0x34 + (int)param_4), iVar7 == 0)) {
      piVar5 = (int *)0x0;
    }
    bVar4 = true;
    bVar3 = true;
    bVar2 = true;
    param_3 = piVar5;
    iVar7 = FUN_005ef230((int *)&param_3,(int)&local_14,1);
    if (iVar7 != 0) {
      iVar8 = *(int *)(*(int *)(iVar7 + 4) + 4) + iVar7;
      if ((*(uint *)(iVar8 + 8) & 0x40000000) == 0) {
        puVar9 = (uint *)(iVar8 + 8);
        LOCK();
        *puVar9 = *puVar9 | 0x8000000;
        UNLOCK();
      }
      else {
        FUN_0056cd30();
        iVar7 = 0;
      }
    }
  }
  iStack_8 = iVar7;
  if ((bVar2) && (piVar5 != (int *)0x0)) {
    piVar5 = (int *)(*(int *)(piVar5[0xd] + 4) + 0x34 + (int)piVar5);
    uVar6 = InterlockedDecrement(piVar5 + 1);
    if ((uVar6 & 0x3fff) == 0) {
      if (0x4000 < (uVar6 & 0x7ffc000)) {
        (**(code **)(*piVar5 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if ((bVar3) && (param_4 != (int *)0x0)) {
    FUN_0056f130();
  }
  if (bVar4) {
    FUN_005f22f0();
  }
  if (iVar7 != 0) {
    InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)(iVar7 + 4) + 4) + iVar7 + 8),0x4000);
  }
  iStack_10 = iVar7;
  FUN_005f1d20(param_1,(int)&local_14);
  if (iVar7 != 0) {
    FUN_0056f130();
  }
  iVar8 = *(int *)(param_2 + 4);
  if (iVar7 != *(int *)(iVar8 + 0x10)) {
    if (iVar7 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar7 + 4) + 4) + iVar7 + 8));
    }
    iVar1 = *(int *)(iVar8 + 0x10);
    *(int *)(iVar8 + 0x10) = iVar7;
    if (iVar1 != 0) {
      FUN_0056cd30();
    }
  }
  FUN_005f22f0();
  return param_2;
}

