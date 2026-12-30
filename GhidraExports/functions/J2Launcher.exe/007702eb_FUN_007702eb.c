// FUN_007702eb at 007702eb

undefined4 FUN_007702eb(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_2 + 0xc);
  if (*(int *)(param_3 + 0xc) == iVar1) {
    uVar2 = FUN_0077003b(param_1,param_2,param_3);
    *(int *)(param_1 + 0xc) = iVar1;
  }
  else {
    iVar3 = param_3;
    if (iVar1 != 0) {
      iVar3 = param_2;
      param_2 = param_3;
    }
    iVar1 = FUN_0076b23d(param_2,iVar3);
    if (iVar1 < 0) {
      iVar1 = FUN_00770102(param_1,iVar3,param_2);
      if (iVar1 != 0) {
        *(undefined4 *)(param_1 + 0xc) = 1;
        return 1;
      }
    }
    else {
      iVar1 = FUN_00770102(param_1,param_2,iVar3);
      if (iVar1 != 0) {
        *(undefined4 *)(param_1 + 0xc) = 0;
        return 1;
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}

