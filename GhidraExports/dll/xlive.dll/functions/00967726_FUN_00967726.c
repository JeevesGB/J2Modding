// FUN_00967726 at 00967726

undefined4 FUN_00967726(undefined4 param_1)

{
  undefined4 uVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab81e8);
  uVar1 = FUN_00967702(param_1);
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab81e8);
  return uVar1;
}

