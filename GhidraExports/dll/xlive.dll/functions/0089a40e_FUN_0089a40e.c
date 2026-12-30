// FUN_0089a40e at 0089a40e

undefined4 * __thiscall FUN_0089a40e(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0089a067(param_2,param_3);
  param_1[0x32f] = 0;
  *param_1 = &PTR_FUN_00449bc8;
  param_1[4] = &PTR_LAB_00449b8c;
  param_1[0x330] = 0;
  memset(param_1 + 0x1e8,0,0x51c);
  DAT_00a79ac0 = param_1;
  return param_1;
}

