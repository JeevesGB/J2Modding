// FUN_008dda5a at 008dda5a

LPCRITICAL_SECTION __fastcall FUN_008dda5a(LPCRITICAL_SECTION param_1)

{
  int local_8;
  
  param_1[1].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
  param_1[1].RecursionCount = 0;
  param_1[5].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0x2;
  FUN_008dd9e8();
  FUN_008dda21();
  local_8 = 3;
  do {
    FUN_008dd77c();
    local_8 = local_8 + -1;
  } while (-1 < local_8);
  param_1[0xb96].OwningThread = (HANDLE)0x0;
  param_1[0xb96].SpinCount = 0;
  param_1[0xb97].SpinCount = 0;
  InitializeCriticalSection(param_1);
  memset(&param_1[1].LockSemaphore,0,0x50);
  param_1[0xb09].SpinCount = 0xffffffff;
  param_1[0xb0a].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0xffffffff;
  return param_1;
}

