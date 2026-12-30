// FUN_008c743f at 008c743f

undefined4 __fastcall FUN_008c743f(int param_1)

{
  undefined4 uVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x50));
  uVar1 = FUN_008c7184();
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x50));
  return uVar1;
}

