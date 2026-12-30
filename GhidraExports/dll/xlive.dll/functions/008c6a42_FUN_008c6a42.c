// FUN_008c6a42 at 008c6a42

undefined4 __fastcall FUN_008c6a42(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x50));
  iVar1 = FUN_008c684d();
  if (iVar1 != 0) {
    uVar2 = FUN_008c8f2e();
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x50));
  return uVar2;
}

