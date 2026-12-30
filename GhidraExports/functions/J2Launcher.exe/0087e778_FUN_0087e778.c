// FUN_0087e778 at 0087e778

void __thiscall FUN_0087e778(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_007f793e();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_3 - *(int *)(param_1 + 4) >> 3;
  }
  FUN_0087e568(param_3,1,param_4);
  *param_2 = *(int *)(param_1 + 4) + iVar1 * 8;
  return;
}

