// FUN_009c6d03 at 009c6d03

undefined4 * __fastcall FUN_009c6d03(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[0xa2] = 0;
  memset(param_1 + 4,0,0x1f8);
  *(undefined2 *)(param_1 + 0x82) = 0;
  *(undefined2 *)(param_1 + 0xa3) = 0;
  return param_1;
}

