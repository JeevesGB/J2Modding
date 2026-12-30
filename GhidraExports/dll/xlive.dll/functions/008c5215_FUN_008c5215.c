// FUN_008c5215 at 008c5215

undefined4 * __thiscall FUN_008c5215(undefined4 *param_1,undefined4 param_2)

{
  param_1[1] = 0;
  *param_1 = &PTR_FUN_0043ddfc;
  param_1[2] = 0xb;
  FUN_0050763f();
  param_1[0x18] = 0;
  param_1[4] = &PTR_LAB_0044dbe0;
  param_1[0x16] = param_2;
  *param_1 = &PTR_LAB_0044dbb0;
  param_1[0x17] = 1;
  DAT_00a7b498 = param_1;
  return param_1;
}

