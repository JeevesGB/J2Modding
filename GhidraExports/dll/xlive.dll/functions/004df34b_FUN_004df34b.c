// FUN_004df34b at 004df34b

undefined4 __thiscall FUN_004df34b(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x14));
  uVar1 = FUN_004db4c1(param_2);
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x14));
  return uVar1;
}

