// FUN_005539f4 at 005539f4

LPCRITICAL_SECTION __fastcall FUN_005539f4(LPCRITICAL_SECTION param_1)

{
  LPCRITICAL_SECTION local_c;
  LPCRITICAL_SECTION local_8;
  
  local_c = param_1;
  local_8 = param_1;
  InitializeCriticalSection(param_1);
  memset(param_1 + 1,0,0x640);
  local_8 = (LPCRITICAL_SECTION)&param_1[0x45].LockSemaphore;
  param_1[0x44].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
  param_1[0x43].SpinCount = 0;
  *(undefined1 *)((int)&param_1[0x43].LockSemaphore + 1) = 0xff;
  *(undefined1 *)&param_1[0x43].LockSemaphore = 0xff;
  param_1[0x45].SpinCount = 0;
  param_1[0x44].LockCount = 0;
  param_1[0x44].RecursionCount = 0;
  param_1[0x44].OwningThread = (HANDLE)0x1388;
  param_1[0x44].LockSemaphore = (HANDLE)0x32;
  param_1[0x44].SpinCount = 0;
  param_1[0x45].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
  local_c = (LPCRITICAL_SECTION)0x40301;
  FUN_00547751(local_8,1,0);
  FUN_0054752a(FUN_005539e1,param_1,&local_c,param_1 + 0x46);
  return param_1;
}

