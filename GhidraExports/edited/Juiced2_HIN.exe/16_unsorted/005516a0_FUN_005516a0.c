// FUN_005516a0 at 005516a0

int * FUN_005516a0(int *param_1,char *param_2)

{
  uint *puVar1;
  int *piVar2;
  char *pcVar3;
  int *in_EAX;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int *local_10;
  int *local_c;
  int *local_8;
  undefined4 uStack_4;
  
  pcVar3 = param_2;
  piVar2 = param_1;
  iVar4 = FUN_00552bc0((int)param_1,param_2,0);
  piVar5 = FUN_00571db0();
  piVar5 = (int *)FUN_00401063(0x200,0x10,0,0,piVar5);
  if (piVar5 == (int *)0x0) {
    param_1 = (int *)0x0;
  }
  else {
    if (in_EAX == (int *)0x0) {
      in_EAX = piVar2 + 2;
    }
    param_1 = FUN_005694a0(piVar5,pcVar3,(int)piVar2,iVar4,in_EAX);
  }
  FUN_00694c90((int *)&local_10);
  piVar5 = local_10;
  if ((local_10 == (int *)0x0) ||
     (iVar4 = FUN_0056f040(*(int *)(local_10[1] + 4) + 4 + (int)local_10), piVar7 = piVar5,
     iVar4 == 0)) {
    piVar7 = (int *)0x0;
  }
  local_c = piVar2 + 0x1c;
  local_8 = piVar7;
  if (piVar7 != (int *)0x0) {
    InterlockedIncrement((LONG *)(*(int *)(piVar7[1] + 4) + 8 + (int)piVar7));
    piVar7 = (int *)(*(int *)(piVar7[1] + 4) + 4 + (int)piVar7);
    uVar6 = InterlockedDecrement(piVar7 + 1);
    piVar5 = local_10;
    if ((uVar6 & 0x3fff) == 0) {
      if (0x4000 < (uVar6 & 0x7ffc000)) {
        (**(code **)(*piVar7 + 0xc))();
      }
      FUN_0056f130();
      piVar5 = local_10;
    }
  }
  if (piVar5 != (int *)0x0) {
    FUN_0056f130();
  }
  piVar5 = param_1;
  if (param_1 != (int *)0x0) {
    iVar4 = *(int *)(param_1[1] + 4);
    puVar1 = (uint *)((int)param_1 + iVar4 + 8);
    if ((*(uint *)((int)param_1 + iVar4 + 8) & 0x40000000) == 0) {
      LOCK();
      *puVar1 = *puVar1 | 0x8000000;
      UNLOCK();
    }
    else {
      piVar5 = (int *)((int)param_1 + iVar4 + 4);
      uVar6 = InterlockedDecrement((LONG *)((int)param_1 + iVar4 + 8));
      if ((uVar6 & 0x3fff) == 0) {
        if (0x4000 < (uVar6 & 0x7ffc000)) {
          (**(code **)(*piVar5 + 0xc))();
        }
        FUN_0056f130();
      }
      piVar5 = (int *)0x0;
    }
  }
  piVar7 = param_1;
  uStack_4 = 1;
  local_10 = piVar5;
  FUN_0047f0c6((int *)&local_10);
  if (piVar5 != (int *)0x0) {
    piVar5 = (int *)(*(int *)(piVar5[1] + 4) + 4 + (int)piVar5);
    uVar6 = InterlockedDecrement(piVar5 + 1);
    piVar7 = param_1;
    if ((uVar6 & 0x3fff) == 0) {
      if (0x4000 < (uVar6 & 0x7ffc000)) {
        (**(code **)(*piVar5 + 0xc))();
      }
      FUN_0056f130();
      piVar7 = param_1;
    }
  }
  if (piVar2[0x93] != 0) {
    param_1 = (int *)0x0;
    FUN_0040cb25(param_2);
    FUN_0042a6cb(&param_1);
  }
  FUN_0056c660((int)&local_c);
  return piVar7;
}

