// FUN_009b65df at 009b65df

void FUN_009b65df(int param_1)

{
  int *piVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00abe8f8);
  piVar1 = (int *)(param_1 + 0x1c);
  *piVar1 = (int)DAT_00abe8f0;
  *(int ***)(param_1 + 0x20) = &DAT_00abe8f0;
  *(int **)((int)DAT_00abe8f0 + 4) = piVar1;
  DAT_00abe8f0 = piVar1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00abe8f8);
  return;
}

