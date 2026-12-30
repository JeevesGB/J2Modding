// FUN_00556626 at 00556626

undefined4 * __fastcall FUN_00556626(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0xffff;
  memset(param_1 + 1,0,0x38);
  return param_1;
}

