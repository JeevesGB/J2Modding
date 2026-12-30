// FUN_009322c7 at 009322c7

void FUN_009322c7(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (param_2 - *param_1) - param_1[1];
  param_1[2] = param_1[2] - iVar1;
  param_1[1] = param_1[1] + iVar1;
  return;
}

