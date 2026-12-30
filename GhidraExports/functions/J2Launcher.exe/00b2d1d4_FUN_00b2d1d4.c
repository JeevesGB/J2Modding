// FUN_00b2d1d4 at 00b2d1d4

undefined4 __fastcall FUN_00b2d1d4(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = param_1[2];
  param_1[2] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  return uVar1;
}

