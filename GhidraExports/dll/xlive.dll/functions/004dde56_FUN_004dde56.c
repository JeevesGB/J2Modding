// FUN_004dde56 at 004dde56

void __fastcall FUN_004dde56(int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
  FUN_004ddac2();
  FUN_004dddda();
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
  return;
}

