// FUN_008c6a02 at 008c6a02

undefined4 __thiscall FUN_008c6a02(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0x80004005;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x50));
  iVar1 = FUN_008c684d();
  if (iVar1 != 0) {
    uVar2 = FUN_008c8613(param_2);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x50));
  return uVar2;
}

