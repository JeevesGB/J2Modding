// FUN_0054578f at 0054578f

LPCRITICAL_SECTION __fastcall FUN_0054578f(LPCRITICAL_SECTION param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int local_8;
  
  local_8 = 2;
  lpCriticalSection = param_1;
  do {
    InitializeCriticalSection(lpCriticalSection);
    lpCriticalSection = (LPCRITICAL_SECTION)&lpCriticalSection[1].RecursionCount;
    local_8 = local_8 + -1;
  } while (-1 < local_8);
  InitializeCriticalSection((LPCRITICAL_SECTION)&param_1[4].RecursionCount);
  InitializeCriticalSection((LPCRITICAL_SECTION)&param_1[5].OwningThread);
  InitializeCriticalSection((LPCRITICAL_SECTION)&param_1[6].LockSemaphore);
  InitializeCriticalSection((LPCRITICAL_SECTION)&param_1[7].SpinCount);
  return param_1;
}

