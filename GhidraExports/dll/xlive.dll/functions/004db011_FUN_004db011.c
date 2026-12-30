// FUN_004db011 at 004db011

void __fastcall FUN_004db011(int param_1)

{
  if (*(int *)(param_1 + 0x40) != 0) {
    DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  }
  FUN_009966c9();
  return;
}

