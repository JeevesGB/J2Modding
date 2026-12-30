// FUN_00b2cf64 at 00b2cf64

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_00b2cf64(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 < 100) {
    param_2 = 1000;
  }
  *param_1 = 0;
  param_1[1] = param_2;
  uVar1 = (*_DAT_100111b0)(param_1[1]);
  param_1[2] = uVar1;
  if (param_1[2] != 0) {
    *(undefined1 *)param_1[2] = 0;
  }
  return param_1;
}

