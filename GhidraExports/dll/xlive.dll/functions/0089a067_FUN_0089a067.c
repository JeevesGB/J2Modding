// FUN_0089a067 at 0089a067

undefined4 * __thiscall FUN_0089a067(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  *param_1 = &PTR_FUN_0043ddfc;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_0050763f();
  param_1[0x16] = param_2;
  param_1[0x17] = param_3;
  *param_1 = &PTR_FUN_00449b38;
  param_1[4] = &PTR_LAB_00449afc;
  param_1[0x1a] = 0;
  param_1[0x1b] = 1;
  param_1[0x1c] = 0;
  param_1[0x168] = 0;
  DAT_00a79abc = param_1;
  memset(param_1 + 0x1d,0,0x520);
  memset(param_1 + 0x16a,0,0x1f8);
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  return param_1;
}

