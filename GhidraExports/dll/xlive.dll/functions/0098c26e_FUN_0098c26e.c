// FUN_0098c26e at 0098c26e

undefined1 __thiscall FUN_0098c26e(int param_1,int param_2)

{
  uint uVar1;
  undefined1 uVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
  uVar2 = 0;
  uVar1 = 0;
  do {
    if (*(int *)(param_1 + uVar1 * 4) == param_2) {
      InterlockedIncrement((LONG *)(param_2 + 0x4c));
      uVar2 = 1;
      break;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 4);
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
  return uVar2;
}

