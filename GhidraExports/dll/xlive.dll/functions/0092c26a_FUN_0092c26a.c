// FUN_0092c26a at 0092c26a

undefined4 * __fastcall FUN_0092c26a(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_004575c8;
  param_1[1] = 0;
  param_1[0x12] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  memset(param_1 + 4,0,0x38);
  param_1[0x13] = 0;
  memset(param_1 + 0x14,0,0x130);
  param_1[0x60] = 0;
  return param_1;
}

