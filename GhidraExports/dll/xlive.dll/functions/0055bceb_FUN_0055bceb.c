// FUN_0055bceb at 0055bceb

LPCRITICAL_SECTION __fastcall FUN_0055bceb(LPCRITICAL_SECTION param_1)

{
  param_1[2].LockCount = -1;
  param_1[1].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
  param_1[1].LockCount = 0;
  param_1[1].RecursionCount = 0;
  param_1[1].SpinCount = 1;
  param_1[2].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
  param_1[2].RecursionCount = 0;
  *(undefined2 *)&param_1[2].OwningThread = 0;
  *(undefined2 *)((int)&param_1[2].OwningThread + 2) = 0;
  param_1[2].LockSemaphore = (HANDLE)0x0;
  *(undefined2 *)&param_1[2].SpinCount = 0;
  *(undefined2 *)((int)&param_1[2].SpinCount + 2) = 0;
  param_1[3].LockCount = 0;
  param_1[1].OwningThread = (HANDLE)0x0;
  param_1[1].LockSemaphore = (HANDLE)0x0;
  InitializeCriticalSection(param_1);
  return param_1;
}

