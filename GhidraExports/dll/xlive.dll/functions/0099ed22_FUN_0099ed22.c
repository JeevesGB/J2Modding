// FUN_0099ed22 at 0099ed22

undefined4 __thiscall FUN_0099ed22(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0x80004005;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 1));
  if (*param_1 != 0) {
    uVar1 = FUN_0099e89e(param_2,param_3);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 1));
  return uVar1;
}

