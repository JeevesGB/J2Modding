// FUN_0055bd7e at 0055bd7e

void __fastcall FUN_0055bd7e(LPCRITICAL_SECTION param_1)

{
  EnterCriticalSection(param_1);
  if (param_1[1].DebugInfo != (PRTL_CRITICAL_SECTION_DEBUG)0x0 || param_1[1].LockCount != 0) {
    param_1[1].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
    param_1[1].LockCount = 0;
    param_1[1].RecursionCount = 0;
    param_1[1].OwningThread = (HANDLE)0x0;
    param_1[1].LockSemaphore = (HANDLE)0x0;
  }
  LeaveCriticalSection(param_1);
  return;
}

