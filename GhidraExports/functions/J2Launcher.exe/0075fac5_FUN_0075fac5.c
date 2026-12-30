// FUN_0075fac5 at 0075fac5

void __thiscall FUN_0075fac5(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0075f63c();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (param_3 - *(int *)(param_1 + 4)) / 0x138;
  }
  FUN_0075f889(param_3,1,param_4);
  *param_2 = iVar1 * 0x138 + *(int *)(param_1 + 4);
  return;
}

