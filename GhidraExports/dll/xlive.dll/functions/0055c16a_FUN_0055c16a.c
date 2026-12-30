// FUN_0055c16a at 0055c16a

undefined4 __thiscall
FUN_0055c16a(LPCRITICAL_SECTION param_1,PRTL_CRITICAL_SECTION_DEBUG param_2,LONG param_3)

{
  EnterCriticalSection(param_1);
  if (param_1[1].DebugInfo != (PRTL_CRITICAL_SECTION_DEBUG)0x0 || param_1[1].LockCount != 0) {
    FUN_0055bd7e();
  }
  param_1[1].DebugInfo = param_2;
  param_1[1].LockCount = param_3;
  LeaveCriticalSection(param_1);
  return 0;
}

