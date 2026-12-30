// FUN_0056bae0 at 0056bae0

void FUN_0056bae0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int local_18;
  int local_14;
  undefined4 uStack_10;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  iVar2 = param_1;
  FUN_00694c90(&param_1);
  iVar6 = param_1;
  if ((param_1 == 0) ||
     (iVar3 = FUN_0056f040(*(int *)(*(int *)(param_1 + 4) + 4) + 4 + param_1), iVar3 == 0)) {
    iVar6 = 0;
  }
  local_c = iVar2 + 0xec;
  local_8 = iVar6;
  if (iVar6 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar6 + 4) + 4) + 8 + iVar6));
    piVar1 = (int *)(*(int *)(*(int *)(iVar6 + 4) + 4) + 4 + iVar6);
    uVar4 = InterlockedDecrement(piVar1 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (param_1 != 0) {
    FUN_0056f130();
  }
  local_4 = 1;
  FUN_00627020(100);
  FUN_00694c90(&param_1);
  iVar6 = param_1;
  if ((param_1 == 0) ||
     (iVar5 = FUN_0056f040(*(int *)(*(int *)(param_1 + 4) + 4) + 4 + param_1), iVar3 = iVar6,
     iVar5 == 0)) {
    iVar3 = 0;
  }
  local_18 = iVar2 + 0x10c;
  local_14 = iVar3;
  if (iVar3 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 8 + iVar3));
    piVar1 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 4 + iVar3);
    uVar4 = InterlockedDecrement(piVar1 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (iVar6 != 0) {
    FUN_0056f130();
  }
  uStack_10 = 1;
  FUN_005ceab0(100);
  FUN_0056c870(&local_18);
  FUN_0056c7d0((int)&local_c);
  return;
}

