// FUN_00545521 at 00545521

void __thiscall FUN_00545521(LPCRITICAL_SECTION param_1,PRTL_CRITICAL_SECTION_DEBUG param_2)

{
  param_2[1].Type = 0;
  param_2[1].CreatorBackTraceIndex = 0;
  EnterCriticalSection(param_1);
  if (param_1[1].LockCount == 0) {
    param_1[1].DebugInfo = param_2;
  }
  else {
    *(PRTL_CRITICAL_SECTION_DEBUG *)(param_1[1].LockCount + 0x20) = param_2;
  }
  param_1[1].LockCount = (LONG)param_2;
  LeaveCriticalSection(param_1);
  return;
}

