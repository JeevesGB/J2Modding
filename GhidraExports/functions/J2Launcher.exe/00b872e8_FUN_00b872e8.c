// FUN_00b872e8 at 00b872e8

undefined4 __thiscall FUN_00b872e8(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b8c2e9(*param_1,param_1[2] * 4 + 4);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    *param_1 = iVar1;
    iVar1 = FUN_00b8c2e9(param_1[1],param_1[2] * 4 + 4);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      param_1[1] = iVar1;
      FUN_00b877c8(param_1[2],param_2,param_3);
      param_1[2] = param_1[2] + 1;
      uVar2 = 1;
    }
  }
  return uVar2;
}

