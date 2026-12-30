// FUN_004daf49 at 004daf49

void __fastcall FUN_004daf49(int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  if (*(int *)(param_1 + 0x1c) != 2) {
    FUN_00508629(0x39,0,1,0,0,0);
    *(undefined4 *)(param_1 + 0x1c) = 2;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  return;
}

