// FUN_004dd38f at 004dd38f

undefined4 * __fastcall FUN_004dd38f(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 1;
  param_1[4] = 1;
  param_1[5] = DAT_00a6d3b8;
  param_1[6] = DAT_00a6d3bc;
  param_1[7] = DAT_00a6d3c0;
  param_1[8] = DAT_00a6d3c4;
  param_1[0x6d] = 0x42c80000;
  param_1[0x6e] = 0x147b;
  param_1[0x6f] = 0x1194;
  wcsncpy_s((wchar_t *)(param_1 + 9),100,L"",0xffffffff);
  wcsncpy_s((wchar_t *)(param_1 + 0x3b),100,L"",0xffffffff);
  return param_1;
}

