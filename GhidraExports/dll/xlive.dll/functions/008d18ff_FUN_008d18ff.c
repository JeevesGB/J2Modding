// FUN_008d18ff at 008d18ff

undefined4 * __fastcall FUN_008d18ff(undefined4 *param_1)

{
  param_1[1] = 0;
  *param_1 = &PTR_FUN_0044e430;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0xffffffff;
  param_1[6] = 0xffffffff;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 8) = 1;
  param_1[9] = 0;
  param_1[10] = 0;
  FUN_008d15a8();
  FUN_008d1608();
  FUN_008d16e9();
  param_1[0x2e5] = 0;
  DAT_00a7b658 = param_1;
  return param_1;
}

