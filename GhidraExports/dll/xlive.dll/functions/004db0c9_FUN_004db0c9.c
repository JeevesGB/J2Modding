// FUN_004db0c9 at 004db0c9

void __fastcall FUN_004db0c9(undefined4 *param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 10));
  *param_1 = 0;
  FUN_004dae56(0);
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 10));
  return;
}

