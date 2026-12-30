// FUN_008bc1ab at 008bc1ab

undefined4 * __fastcall FUN_008bc1ab(undefined4 *param_1)

{
  param_1[1] = 0;
  param_1[0x42] = 0;
  param_1[0x44] = 0;
  *param_1 = &PTR_FUN_0044d210;
  memset(param_1 + 2,0,0xf0);
  return param_1;
}

