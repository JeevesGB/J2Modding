// FUN_0098b0d1 at 0098b0d1

PRTL_CRITICAL_SECTION_DEBUG __fastcall FUN_0098b0d1(LPCRITICAL_SECTION param_1)

{
  PRTL_CRITICAL_SECTION_DEBUG p_Var1;
  LONG LVar2;
  
  EnterCriticalSection(param_1);
  p_Var1 = (PRTL_CRITICAL_SECTION_DEBUG)param_1[1].LockCount;
  LVar2 = param_1[1].RecursionCount;
  param_1[1].RecursionCount = 0;
  param_1[1].DebugInfo = p_Var1;
  param_1[1].LockCount = LVar2;
  LeaveCriticalSection(param_1);
  return p_Var1;
}

