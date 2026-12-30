// FUN_00545728 at 00545728

undefined4 * __fastcall FUN_00545728(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0040492c;
  param_1[1] = 1;
  *param_1 = &PTR_FUN_00404938;
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 2));
  param_1[10] = 1;
  return param_1;
}

