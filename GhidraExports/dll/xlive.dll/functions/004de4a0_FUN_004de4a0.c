// FUN_004de4a0 at 004de4a0

void __fastcall FUN_004de4a0(int param_1)

{
  FUN_004de08f();
  if (*(int *)(param_1 + 0x20) != 0) {
    DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 8));
  }
  FUN_004de298();
  return;
}

