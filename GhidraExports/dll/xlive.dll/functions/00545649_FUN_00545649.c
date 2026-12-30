// FUN_00545649 at 00545649

PRTL_CRITICAL_SECTION_DEBUG __fastcall FUN_00545649(LPCRITICAL_SECTION param_1)

{
  PRTL_CRITICAL_SECTION_DEBUG p_Var1;
  
  EnterCriticalSection(param_1);
  p_Var1 = param_1[1].DebugInfo;
  LeaveCriticalSection(param_1);
  return p_Var1;
}

