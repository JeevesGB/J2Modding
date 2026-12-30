// FUN_004dd2e6 at 004dd2e6

void __fastcall FUN_004dd2e6(int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
  FUN_004dcf8e();
  FUN_004dd20e();
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
  return;
}

