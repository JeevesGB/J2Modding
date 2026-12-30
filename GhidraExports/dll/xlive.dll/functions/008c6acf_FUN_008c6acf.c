// FUN_008c6acf at 008c6acf

undefined4 __thiscall
FUN_008c6acf(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0x80004005;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x50));
  if (*(int *)(param_1 + 0x1c) != 0) {
    iVar1 = FUN_008e75e7();
    if (iVar1 != 0) {
      uVar2 = FUN_008c889d(param_2,param_3,param_4,param_5);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x50));
  return uVar2;
}

