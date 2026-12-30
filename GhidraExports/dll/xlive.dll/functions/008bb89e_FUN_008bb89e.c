// FUN_008bb89e at 008bb89e

undefined4 * __thiscall FUN_008bb89e(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = &PTR_FUN_0043ddfc;
  param_1[1] = 0;
  param_1[2] = 10;
  FUN_0050763f();
  param_1[0x16] = 1;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  *param_1 = &PTR_FUN_0044d100;
  param_1[4] = &PTR_LAB_0044d0c4;
  param_1[0x1a] = param_2;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 1;
  DAT_00a7b354 = param_1;
  return param_1;
}

