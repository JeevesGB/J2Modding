// FUN_00770243 at 00770243

undefined4 FUN_00770243(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar5 = 0;
  if (*(int *)(param_2 + 0xc) == 0) {
    iVar3 = param_2;
    iVar4 = param_3;
    if (*(int *)(param_3 + 0xc) != 0) goto LAB_00770283;
  }
  else {
    iVar3 = param_3;
    iVar4 = param_2;
    if (*(int *)(param_3 + 0xc) == 0) {
      uVar5 = 1;
LAB_00770283:
      iVar3 = FUN_0077003b(param_1,param_2,param_3);
      if (iVar3 == 0) {
        return 0;
      }
      *(undefined4 *)(param_1 + 0xc) = uVar5;
      return 1;
    }
  }
  iVar2 = *(int *)(iVar3 + 4);
  if (*(int *)(iVar3 + 4) <= *(int *)(iVar4 + 4)) {
    iVar2 = *(int *)(iVar4 + 4);
  }
  iVar1 = param_1;
  if (*(int *)(param_1 + 8) < iVar2) {
    iVar1 = FUN_0076afcd(param_1,iVar2);
  }
  if (iVar1 != 0) {
    iVar2 = FUN_0076b23d(iVar3,iVar4);
    if (iVar2 < 0) {
      iVar3 = FUN_00770102(param_1,iVar4,iVar3);
      if (iVar3 != 0) {
        *(undefined4 *)(param_1 + 0xc) = 1;
        return 1;
      }
    }
    else {
      iVar3 = FUN_00770102(param_1,iVar3,iVar4);
      if (iVar3 != 0) {
        *(undefined4 *)(param_1 + 0xc) = 0;
        return 1;
      }
    }
  }
  return 0;
}

