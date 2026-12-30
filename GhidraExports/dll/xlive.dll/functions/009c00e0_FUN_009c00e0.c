// FUN_009c00e0 at 009c00e0

undefined4 * __fastcall FUN_009c00e0(undefined4 *param_1)

{
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[8] = 0xffffffff;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[9] = 0;
  *param_1 = &PTR_FUN_0048ce38;
  memset(param_1 + 10,0,0x80);
  return param_1;
}

