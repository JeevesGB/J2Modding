// FUN_008d10ed at 008d10ed

undefined4 * __thiscall FUN_008d10ed(undefined4 *param_1,undefined4 param_2)

{
  FUN_008d10a9(0xe,param_2,0);
  *param_1 = &PTR_FUN_0044e370;
  param_1[4] = &PTR_LAB_0044e330;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  *(undefined1 *)(param_1 + 0x28) = 1;
  param_1[0x29] = 1;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  DAT_00a7b654 = param_1;
  memset(param_1 + 0x2c,0,0x17c);
  param_1[0x20] = &DAT_0044e3b8;
  return param_1;
}

