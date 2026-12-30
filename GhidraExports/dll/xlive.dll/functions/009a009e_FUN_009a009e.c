// FUN_009a009e at 009a009e

int __thiscall FUN_009a009e(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0099fec5(1);
  if (iVar1 == 0) {
    iVar1 = -1;
  }
  else {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    FUN_0095eae3(*(int *)(param_1 + 8) + -1,param_2);
    iVar1 = *(int *)(param_1 + 8) + -1;
  }
  return iVar1;
}

