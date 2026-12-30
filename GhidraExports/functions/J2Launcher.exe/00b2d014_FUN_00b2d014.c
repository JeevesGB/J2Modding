// FUN_00b2d014 at 00b2d014

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00b2d014(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  if (param_1[1] <= *param_1 + 1 + param_3) {
    while (param_1[1] <= *param_1 + 1 + param_3) {
      param_1[1] = param_1[1] << 1;
    }
    iVar1 = (*_DAT_100111bc)(param_1[2],param_1[1]);
    if (iVar1 == 0) {
      return 0;
    }
    param_1[2] = iVar1;
  }
  FUN_00b348b4(param_1[2] + *param_1,param_2,param_3);
  *param_1 = *param_1 + param_3;
  *(undefined1 *)(param_1[2] + *param_1) = 0;
  return 1;
}

