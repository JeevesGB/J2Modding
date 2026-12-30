// FUN_0098befa at 0098befa

int __fastcall FUN_0098befa(int param_1)

{
  int iVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + 0x188));
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
  return iVar1;
}

