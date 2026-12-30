// FUN_0098878c at 0098878c

void __thiscall FUN_0098878c(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_00987af9();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (param_3 - *(int *)(param_1 + 4)) / 0x14;
  }
  FUN_0098808f(param_3,1,param_4);
  *param_2 = *(int *)(param_1 + 4) + iVar1 * 0x14;
  return;
}

