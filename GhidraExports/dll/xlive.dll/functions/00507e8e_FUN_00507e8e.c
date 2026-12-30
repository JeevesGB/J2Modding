// FUN_00507e8e at 00507e8e

void __fastcall FUN_00507e8e(int param_1)

{
  FUN_005078d5();
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x48));
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 8));
  return;
}

