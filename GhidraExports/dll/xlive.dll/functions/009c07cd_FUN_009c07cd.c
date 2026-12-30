// FUN_009c07cd at 009c07cd

undefined4 * __fastcall FUN_009c07cd(undefined4 *param_1)

{
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0xffffffff;
  param_1[6] = 0xffffffff;
  param_1[7] = 0xffffffff;
  *param_1 = &PTR_FUN_0048ced8;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xc] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  memset(param_1 + 0xd,0,0xca);
  memset((void *)((int)param_1 + 0x17e),0,0x42);
  memset(param_1 + 0x70,0,0xca);
  return param_1;
}

