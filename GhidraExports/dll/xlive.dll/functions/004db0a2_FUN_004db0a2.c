// FUN_004db0a2 at 004db0a2

void __fastcall FUN_004db0a2(undefined4 *param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 10));
  *param_1 = 1;
  FUN_004dae56(1);
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 10));
  return;
}

