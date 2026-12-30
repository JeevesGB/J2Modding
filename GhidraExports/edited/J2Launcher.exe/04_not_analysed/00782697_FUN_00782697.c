// FUN_00782697 at 00782697

void FUN_00782697(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar1 = FUN_00765e7c(param_2);
  if (0 < iVar1) {
    do {
      uVar2 = FUN_00765e8b(param_2,iVar3);
      param_3 = FUN_00782067(param_1,uVar2,param_3);
      iVar3 = iVar3 + 1;
      iVar1 = FUN_00765e7c(param_2);
    } while (iVar3 < iVar1);
  }
  if (param_3 == 0) {
    FUN_00765f7b();
    return;
  }
  return;
}

