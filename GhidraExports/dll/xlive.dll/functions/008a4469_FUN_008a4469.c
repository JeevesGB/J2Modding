// FUN_008a4469 at 008a4469

undefined4 * __thiscall FUN_008a4469(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = &PTR_FUN_0043ddfc;
  param_1[1] = 0;
  param_1[2] = 7;
  FUN_0050763f();
  param_1[4] = &PTR_LAB_0044b078;
  *param_1 = &PTR_FUN_0044b048;
  param_1[0x16] = 0;
  param_1[0x17] = 1;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1f8] = 1;
  param_1[0x1f1] = 0;
  param_1[0x1f2] = 0;
  param_1[0x1f7] = 0;
  param_1[0x20b] = 0;
  param_1[0x252] = 0;
  param_1[0x253] = 0;
  param_1[0x254] = 0;
  param_1[0x255] = 0;
  DAT_00a7b31c = param_1;
  memset(param_1 + 0x20c,0,0x118);
  memset(param_1 + 0x1c,0,0x50);
  memset(param_1 + 0x30,0,0x704);
  param_1[0x20c] = param_2;
  memset(param_1 + 0x256,0,0x74);
  return param_1;
}

