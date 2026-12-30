// FUN_0099ecb6 at 0099ecb6

undefined4 __thiscall FUN_0099ecb6(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 1));
  if (*param_1 != 0) {
    uVar1 = FUN_0099e880(param_2);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 1));
  return uVar1;
}

