// FUN_005045f0 at 005045f0

void __fastcall FUN_005045f0(LPCRITICAL_SECTION param_1)

{
  LONG LVar1;
  
  EnterCriticalSection(param_1);
  if (param_1[1].DebugInfo == (PRTL_CRITICAL_SECTION_DEBUG)0x8000000a) {
    param_1[1].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0x800703e3;
  }
  LeaveCriticalSection(param_1);
  LVar1 = InterlockedExchange(&param_1[1].LockCount,0);
  if (LVar1 != 0) {
    FUN_005472af(LVar1);
    FUN_0054516f(LVar1);
    FUN_0054514b(LVar1);
  }
  FUN_00503f63(param_1);
  return;
}

