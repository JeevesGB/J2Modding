// FUN_0099d1cb at 0099d1cb

undefined4 * __fastcall FUN_0099d1cb(undefined4 *param_1)

{
  *param_1 = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined1 *)((int)param_1 + 6) = 1;
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 2));
  return param_1;
}

