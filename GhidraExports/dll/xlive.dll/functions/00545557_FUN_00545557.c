// FUN_00545557 at 00545557

PRTL_CRITICAL_SECTION_DEBUG __fastcall FUN_00545557(LPCRITICAL_SECTION param_1)

{
  PRTL_CRITICAL_SECTION_DEBUG p_Var1;
  
  EnterCriticalSection(param_1);
  p_Var1 = param_1[1].DebugInfo;
  if (p_Var1 != (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
    if (p_Var1 == (PRTL_CRITICAL_SECTION_DEBUG)param_1[1].LockCount) {
      param_1[1].LockCount = 0;
    }
    param_1[1].DebugInfo = *(PRTL_CRITICAL_SECTION_DEBUG *)(p_Var1 + 1);
    p_Var1[1].Type = 0;
    p_Var1[1].CreatorBackTraceIndex = 0;
  }
  LeaveCriticalSection(param_1);
  return p_Var1;
}

