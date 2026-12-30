// FUN_004dafb5 at 004dafb5

void __fastcall FUN_004dafb5(int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  if (*(int *)(param_1 + 0x20) != 2) {
    FUN_00508629(0x3b,0,1,0,0,0);
    *(undefined4 *)(param_1 + 0x20) = 2;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  return;
}

