// FUN_0050789d at 0050789d

int __fastcall FUN_0050789d(int param_1)

{
  int iVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  iVar1 = FUN_008c0707();
  if ((iVar1 != 0) &&
     (*(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + -1, *(int *)(iVar1 + 0x10) == 2)) {
    *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + -1;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  return iVar1;
}

