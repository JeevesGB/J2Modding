// FUN_00784794 at 00784794

void FUN_00784794(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1[1] == 0) {
    iVar1 = param_1[2];
    iVar2 = FUN_00765e7c(iVar1);
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      iVar3 = FUN_00765e8b(iVar1,iVar2);
      FUN_0076374b(*(undefined4 *)(iVar3 + 8));
      FUN_0076374b(*(undefined4 *)(iVar3 + 4));
      FUN_0076374b(iVar3);
    }
    if (iVar1 != 0) {
      FUN_00765e5c(iVar1);
    }
    FUN_0076374b(*param_1);
    FUN_0076374b(param_1);
  }
  return;
}

