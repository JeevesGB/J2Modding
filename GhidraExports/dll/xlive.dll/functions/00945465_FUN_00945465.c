// FUN_00945465 at 00945465

undefined4 FUN_00945465(undefined4 param_1)

{
  undefined4 uVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab63b8);
  uVar1 = FUN_00942701(param_1);
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab63b8);
  return uVar1;
}

