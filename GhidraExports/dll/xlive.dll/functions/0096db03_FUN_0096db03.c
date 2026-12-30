// FUN_0096db03 at 0096db03

undefined4 FUN_0096db03(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab8214);
  uVar1 = FUN_0096da61(param_1,param_2);
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab8214);
  return uVar1;
}

