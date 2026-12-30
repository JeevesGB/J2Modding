// FUN_0054558a at 0054558a

void __thiscall FUN_0054558a(LPCRITICAL_SECTION param_1,PRTL_CRITICAL_SECTION_DEBUG param_2)

{
  param_2[1].CriticalSection = (_RTL_CRITICAL_SECTION *)0x0;
  EnterCriticalSection(param_1);
  if (param_1[1].LockCount == 0) {
    param_1[1].DebugInfo = param_2;
  }
  else {
    *(PRTL_CRITICAL_SECTION_DEBUG *)(param_1[1].LockCount + 0x24) = param_2;
  }
  param_1[1].LockCount = (LONG)param_2;
  LeaveCriticalSection(param_1);
  return;
}

