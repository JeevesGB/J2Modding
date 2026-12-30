// FUN_008d266c at 008d266c

undefined4 * __fastcall FUN_008d266c(undefined4 *param_1)

{
  HANDLE pvVar1;
  
  *(undefined2 *)(param_1 + 0x19f) = 0;
  *(undefined2 *)((int)param_1 + 0x67e) = 0;
  *param_1 = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[0x1a0] = 0;
  param_1[0x1a1] = 0;
  param_1[0x1a2] = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 2));
  pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,"CancelChallengeEvent");
  param_1[8] = pvVar1;
  memset(param_1 + 9,0,0x32c);
  memset(param_1 + 0xd4,0,0x32c);
  return param_1;
}

