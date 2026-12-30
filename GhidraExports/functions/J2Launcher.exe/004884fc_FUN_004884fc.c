// FUN_004884fc at 004884fc

void __thiscall FUN_004884fc(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_007f6428();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_3 - *(int *)(param_1 + 4) >> 2;
  }
  FUN_004882d6(param_3,1,param_4);
  *param_2 = *(int *)(param_1 + 4) + iVar1 * 4;
  return;
}

