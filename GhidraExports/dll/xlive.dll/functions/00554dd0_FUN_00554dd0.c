// FUN_00554dd0 at 00554dd0

undefined4 * __fastcall FUN_00554dd0(undefined4 *param_1)

{
  *param_1 = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 4));
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[0x11] = 5;
  return param_1;
}

