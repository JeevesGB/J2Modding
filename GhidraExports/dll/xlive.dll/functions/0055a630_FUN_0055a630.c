// FUN_0055a630 at 0055a630

undefined4 * __fastcall FUN_0055a630(undefined4 *param_1)

{
  *param_1 = 2;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  FUN_0055bc53();
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 8));
  return param_1;
}

