// FUN_008c7464 at 008c7464

undefined4 __fastcall FUN_008c7464(int param_1)

{
  undefined4 uVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x50));
  uVar1 = FUN_008c7169();
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x50));
  return uVar1;
}

