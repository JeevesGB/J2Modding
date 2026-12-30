// FUN_0096d95b at 0096d95b

undefined4 FUN_0096d95b(undefined4 param_1)

{
  undefined4 uVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab8214);
  uVar1 = FUN_0096d7b0(param_1);
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab8214);
  return uVar1;
}

