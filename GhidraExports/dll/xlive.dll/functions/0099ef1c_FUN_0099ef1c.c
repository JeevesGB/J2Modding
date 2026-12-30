// FUN_0099ef1c at 0099ef1c

undefined4 __thiscall FUN_0099ef1c(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 1));
  if (*param_1 != 0) {
    uVar1 = FUN_0099ee60(param_2,param_3);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 1));
  return uVar1;
}

