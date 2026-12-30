// FUN_005455f3 at 005455f3

int __fastcall FUN_005455f3(LPCRITICAL_SECTION param_1)

{
  PRTL_CRITICAL_SECTION_DEBUG p_Var1;
  int iVar2;
  
  iVar2 = 0;
  EnterCriticalSection(param_1);
  if (param_1[1].LockCount == 0) {
    iVar2 = 0;
  }
  else {
    p_Var1 = param_1[1].DebugInfo;
    do {
      p_Var1 = (PRTL_CRITICAL_SECTION_DEBUG)p_Var1[1].CriticalSection;
      iVar2 = iVar2 + 1;
    } while (p_Var1 != (PRTL_CRITICAL_SECTION_DEBUG)0x0);
  }
  LeaveCriticalSection(param_1);
  return iVar2;
}

