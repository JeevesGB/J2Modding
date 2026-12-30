// FUN_00552f85 at 00552f85

void __fastcall FUN_00552f85(LPCRITICAL_SECTION param_1)

{
  LPCRITICAL_SECTION p_Var1;
  
  p_Var1 = param_1 + 0x46;
  if (p_Var1->DebugInfo != (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
    FUN_005472af(p_Var1->DebugInfo);
    FUN_0054516f(p_Var1->DebugInfo);
    FUN_0054514b(p_Var1->DebugInfo);
  }
  DeleteCriticalSection(param_1);
  return;
}

