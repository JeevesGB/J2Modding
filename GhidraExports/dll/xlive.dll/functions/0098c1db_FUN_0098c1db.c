// FUN_0098c1db at 0098c1db

int __thiscall FUN_0098c1db(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
  if ((param_2 < 4) && (iVar1 = *(int *)(param_1 + param_2 * 4), iVar1 != 0)) {
    InterlockedIncrement((LONG *)(iVar1 + 0x4c));
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
  return iVar1;
}

