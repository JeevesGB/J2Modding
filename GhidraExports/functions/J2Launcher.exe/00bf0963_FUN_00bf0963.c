// FUN_00bf0963 at 00bf0963

void __thiscall FUN_00bf0963(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_00beff0b();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_3 - *(int *)(param_1 + 4) >> 2;
  }
  FUN_00bf07e9(param_3,1,param_4);
  *param_2 = *(int *)(param_1 + 4) + iVar1 * 4;
  return;
}

