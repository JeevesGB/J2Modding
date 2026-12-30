// FUN_0055d8e2 at 0055d8e2

undefined4 * __fastcall FUN_0055d8e2(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_004066e0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 1));
  puVar1 = param_1 + 7;
  param_1[8] = puVar1;
  *puVar1 = puVar1;
  return param_1;
}

