// FUN_00878fa7 at 00878fa7

undefined4 * __fastcall FUN_00878fa7(undefined4 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 2));
  param_1[1] = param_1;
  *param_1 = param_1;
  return param_1;
}

