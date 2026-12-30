// FUN_0046c0a3 at 0046c0a3

void FUN_0046c0a3(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 *local_8;
  
  iVar1 = param_1;
  if (DAT_007992bc != 0) {
    FUN_00639400(*(int **)(DAT_007a08e8 + 8),(int *)&local_8,"carsetups",0,2,3);
    (**(code **)*local_8)(&param_1,param_2,0);
    local_c = 0;
    local_10 = 1;
    FUN_0042a213();
    FUN_0045f4f5(iVar1 + 4);
    FUN_00481079((int)&local_10);
    FUN_00418b4b();
    if (param_1 != 0) {
      FUN_0056f0d0();
      param_1 = 0;
    }
    FUN_0040c332((int *)&local_8);
  }
  return;
}

