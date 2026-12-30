// FUN_005f8f30 at 005f8f30

int FUN_005f8f30(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = param_2;
  FUN_00694c90(&param_2);
  iVar2 = param_2;
  if ((param_2 == 0) ||
     (iVar3 = FUN_0056f040(*(int *)(*(int *)(param_2 + 4) + 4) + 4 + param_2), iVar4 = iVar2,
     iVar3 == 0)) {
    iVar4 = 0;
  }
  *(int *)(iVar1 + 4) = iVar4;
  if (iVar2 != 0) {
    FUN_0056f130();
  }
  return iVar1;
}

