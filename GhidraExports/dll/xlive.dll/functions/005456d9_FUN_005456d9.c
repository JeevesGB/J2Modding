// FUN_005456d9 at 005456d9

undefined4 __thiscall FUN_005456d9(LPCRITICAL_SECTION param_1,PRTL_CRITICAL_SECTION_DEBUG param_2)

{
  PRTL_CRITICAL_SECTION_DEBUG p_Var1;
  PRTL_CRITICAL_SECTION_DEBUG p_Var2;
  undefined4 uVar3;
  
  uVar3 = 0;
  EnterCriticalSection(param_1);
  p_Var1 = param_1[1].DebugInfo;
  if (p_Var1 != (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
    if (p_Var1 == param_2) {
      param_1[1].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)param_2[1].ProcessLocksList.Flink;
    }
    else {
      do {
        p_Var2 = p_Var1;
        p_Var1 = (PRTL_CRITICAL_SECTION_DEBUG)p_Var2[1].ProcessLocksList.Flink;
        if (p_Var1 == (PRTL_CRITICAL_SECTION_DEBUG)0x0) goto LAB_00545719;
      } while (p_Var1 != param_2);
      p_Var2[1].ProcessLocksList.Flink = p_Var1[1].ProcessLocksList.Flink;
    }
    uVar3 = 1;
  }
LAB_00545719:
  LeaveCriticalSection(param_1);
  return uVar3;
}

