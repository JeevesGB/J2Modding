// FUN_00508c8f at 00508c8f

undefined4 * __fastcall FUN_00508c8f(undefined4 *param_1)

{
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = &PTR_LAB_00403f58;
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 4));
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  return param_1;
}

