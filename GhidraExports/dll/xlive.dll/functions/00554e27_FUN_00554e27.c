// FUN_00554e27 at 00554e27

void __fastcall FUN_00554e27(int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 0x44) = 0;
  FUN_00554da9(0);
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
  return;
}

