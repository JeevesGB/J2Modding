// FUN_005546ef at 005546ef

LPCRITICAL_SECTION __fastcall FUN_005546ef(LPCRITICAL_SECTION param_1)

{
  LPCRITICAL_SECTION local_c;
  LPCRITICAL_SECTION local_8;
  
  local_c = param_1;
  local_8 = param_1;
  InitializeCriticalSection(param_1);
  FUN_00553b08();
  local_8 = (LPCRITICAL_SECTION)&param_1[0x6f].RecursionCount;
  local_c = (LPCRITICAL_SECTION)0x140301;
  FUN_00547751(local_8,1,0);
  FUN_0054752a(FUN_005546dc,param_1,&local_c,&param_1[0x6f].LockSemaphore);
  return param_1;
}

