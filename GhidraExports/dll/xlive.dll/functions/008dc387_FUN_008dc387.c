// FUN_008dc387 at 008dc387

HANDLE __fastcall FUN_008dc387(LPCRITICAL_SECTION param_1)

{
  HANDLE pvVar1;
  
  EnterCriticalSection(param_1);
  pvVar1 = param_1[1].LockSemaphore;
  param_1[1].RecursionCount = (LONG)pvVar1;
  LeaveCriticalSection(param_1);
  return pvVar1;
}

