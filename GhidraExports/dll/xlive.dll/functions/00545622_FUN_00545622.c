// FUN_00545622 at 00545622

void __thiscall FUN_00545622(LPCRITICAL_SECTION param_1,PRTL_CRITICAL_SECTION_DEBUG param_2)

{
  EnterCriticalSection(param_1);
  *(PRTL_CRITICAL_SECTION_DEBUG *)(param_2 + 1) = param_1[1].DebugInfo;
  param_1[1].DebugInfo = param_2;
  LeaveCriticalSection(param_1);
  return;
}

