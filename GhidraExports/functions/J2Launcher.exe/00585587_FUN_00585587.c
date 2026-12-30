// FUN_00585587 at 00585587

void __thiscall FUN_00585587(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_007f793e();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_3 - *(int *)(param_1 + 4) >> 3;
  }
  FUN_005852d1(param_3,1,param_4);
  *param_2 = *(int *)(param_1 + 4) + iVar1 * 8;
  return;
}

