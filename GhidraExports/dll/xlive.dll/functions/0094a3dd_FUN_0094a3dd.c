// FUN_0094a3dd at 0094a3dd

void FUN_0094a3dd(int param_1)

{
  int *piVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab7b9c);
  for (piVar1 = DAT_00ab7bb4; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[5]) {
    if (*piVar1 == param_1) {
      piVar1[4] = piVar1[4] | 1;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab7b9c);
  return;
}

