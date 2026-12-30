// FUN_004daf7f at 004daf7f

void __fastcall FUN_004daf7f(int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  if (*(int *)(param_1 + 0x20) != 1) {
    FUN_00508629(0x3c,0,1,0,0,0);
    *(undefined4 *)(param_1 + 0x20) = 1;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  return;
}

