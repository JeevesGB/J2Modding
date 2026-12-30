// FUN_004feb30 at 004feb30

undefined4 FUN_004feb30(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  ResetEvent(DAT_00a6e9a0);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00a6e988);
  DAT_00a6e978 = param_2;
  DAT_00a6e97c = param_3;
  DAT_00a6e980 = param_1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00a6e988);
  WaitForSingleObject(DAT_00a6e9a0,0xffffffff);
  return DAT_00a6e984;
}

