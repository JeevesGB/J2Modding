// FUN_00639670 at 00639670

int * FUN_00639670(int param_1,int *param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int local_4;
  
  FUN_00694c90(&local_4);
  iVar1 = local_4;
  if ((local_4 == 0) ||
     (iVar2 = FUN_0056f040(*(int *)(*(int *)(local_4 + 4) + 4) + 4 + local_4), iVar5 = local_4,
     iVar2 == 0)) {
    iVar5 = 0;
  }
  local_4 = iVar5;
  piVar3 = FUN_00643740(&param_1,&local_4,param_4,param_5);
  iVar2 = *piVar3;
  if (iVar2 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + iVar2 + 8));
  }
  *param_2 = iVar2;
  if (param_1 != 0) {
    piVar3 = (int *)(*(int *)(*(int *)(param_1 + 4) + 4) + 4 + param_1);
    uVar4 = InterlockedDecrement(piVar3 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
    }
    param_1 = 0;
  }
  if (iVar5 != 0) {
    piVar3 = (int *)(*(int *)(*(int *)(iVar5 + 4) + 4) + 4 + iVar5);
    uVar4 = InterlockedDecrement(piVar3 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (iVar1 != 0) {
    FUN_0056f130();
  }
  return param_2;
}

