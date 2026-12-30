// FUN_008c6b1f at 008c6b1f

undefined4 __thiscall
FUN_008c6b1f(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined4 uVar1;
  
  uVar1 = 0x80004005;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x50));
  if (*(int *)(param_1 + 0x1c) != 0) {
    uVar1 = FUN_008c87a2(param_2,param_3,param_4,param_5);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x50));
  return uVar1;
}

