// FUN_00959d9d at 00959d9d

undefined4 __thiscall FUN_00959d9d(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_1[1] < param_2) {
    iVar1 = param_1[1] * 2;
    if (param_2 < iVar1) {
      param_2 = iVar1;
    }
    iVar1 = FUN_00936e58(*param_1,param_2 * 2);
    if (iVar1 == 0) {
      FUN_00937150();
      return 0x8007000e;
    }
    *param_1 = iVar1;
    param_1[1] = param_2;
  }
  return 0;
}

