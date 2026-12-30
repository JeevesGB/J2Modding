// FUN_004daf13 at 004daf13

void __fastcall FUN_004daf13(int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  if (*(int *)(param_1 + 0x1c) != 1) {
    FUN_00508629(0x3a,0,1,0,0,0);
    *(undefined4 *)(param_1 + 0x1c) = 1;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  return;
}

