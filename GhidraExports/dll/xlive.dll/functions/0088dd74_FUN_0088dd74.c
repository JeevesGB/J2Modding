// FUN_0088dd74 at 0088dd74

undefined4 * __thiscall FUN_0088dd74(undefined4 *param_1,undefined4 param_2)

{
  FUN_0088d5c9(0xd,param_2,1);
  param_1[0xc9] = 0;
  param_1[0xca] = 0;
  *param_1 = &PTR_FUN_00440a30;
  param_1[4] = &PTR_LAB_004409f0;
  *(undefined1 *)(param_1 + 0xcb) = 1;
  DAT_00a799b4 = param_1;
  param_1[0xa8] = 0;
  *(undefined2 *)(param_1 + 0xa9) = 0;
  param_1[0x20] = &DAT_00440b3c;
  return param_1;
}

