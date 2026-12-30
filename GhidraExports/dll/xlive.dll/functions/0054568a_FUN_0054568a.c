// FUN_0054568a at 0054568a

undefined4 __thiscall FUN_0054568a(LPCRITICAL_SECTION param_1,PRTL_CRITICAL_SECTION_DEBUG param_2)

{
  PRTL_CRITICAL_SECTION_DEBUG p_Var1;
  WORD WVar2;
  PRTL_CRITICAL_SECTION_DEBUG p_Var3;
  undefined4 uVar4;
  
  uVar4 = 0;
  EnterCriticalSection(param_1);
  p_Var1 = param_1[1].DebugInfo;
  if (p_Var1 != (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
    if (p_Var1 == param_2) {
      param_1[1].DebugInfo = *(PRTL_CRITICAL_SECTION_DEBUG *)(param_2 + 1);
    }
    else {
      do {
        p_Var3 = p_Var1;
        p_Var1 = *(PRTL_CRITICAL_SECTION_DEBUG *)(p_Var3 + 1);
        if (p_Var1 == (PRTL_CRITICAL_SECTION_DEBUG)0x0) goto LAB_005456ca;
      } while (p_Var1 != param_2);
      WVar2 = p_Var1[1].CreatorBackTraceIndex;
      p_Var3[1].Type = p_Var1[1].Type;
      p_Var3[1].CreatorBackTraceIndex = WVar2;
    }
    uVar4 = 1;
  }
LAB_005456ca:
  LeaveCriticalSection(param_1);
  return uVar4;
}

