// FUN_008a7b9a at 008a7b9a

undefined4 * __thiscall FUN_008a7b9a(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  memset(param_1 + 2,0,0x278);
  param_1[0xa0] = 0;
  param_1[0xa1] = 0;
  param_1[0xa2] = 0;
  param_1[0xa3] = 0;
  param_1[0xa4] = 0;
  param_1[0xa5] = 0;
  param_1[0xa6] = 0x80070057;
  return param_1;
}

