// FUN_0099edf4 at 0099edf4

void __fastcall FUN_0099edf4(int *param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 1));
  if (*param_1 != 0) {
    FUN_0099e850();
    if (*param_1 != 0) {
      FUN_0099edd3(1);
    }
    *param_1 = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 1));
  return;
}

