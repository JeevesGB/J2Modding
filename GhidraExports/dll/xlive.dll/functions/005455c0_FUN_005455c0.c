// FUN_005455c0 at 005455c0

PRTL_CRITICAL_SECTION_DEBUG __fastcall FUN_005455c0(LPCRITICAL_SECTION param_1)

{
  PRTL_CRITICAL_SECTION_DEBUG p_Var1;
  
  EnterCriticalSection(param_1);
  p_Var1 = param_1[1].DebugInfo;
  if (p_Var1 != (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
    if (p_Var1 == (PRTL_CRITICAL_SECTION_DEBUG)param_1[1].LockCount) {
      param_1[1].LockCount = 0;
    }
    param_1[1].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)p_Var1[1].CriticalSection;
    p_Var1[1].CriticalSection = (_RTL_CRITICAL_SECTION *)0x0;
  }
  LeaveCriticalSection(param_1);
  return p_Var1;
}

