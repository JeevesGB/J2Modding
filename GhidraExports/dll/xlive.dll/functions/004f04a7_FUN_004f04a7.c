// FUN_004f04a7 at 004f04a7

int __thiscall FUN_004f04a7(int *param_1,int param_2)

{
  longlong lVar1;
  int iVar2;
  
  iVar2 = param_2;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 9));
  if (param_2 == 0) {
    param_2 = 0x80070057;
  }
  else {
    param_2 = 0;
    if (*param_1 != 0) {
      FUN_004f041a();
    }
    param_1[1] = iVar2 + 1U;
    lVar1 = (ulonglong)(iVar2 + 1U) * 0x214;
    iVar2 = FUN_00543191(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
    *param_1 = iVar2;
    if (iVar2 == 0) {
      param_2 = 0x8007000e;
    }
    else {
      param_1[4] = 1;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 9));
  }
  return param_2;
}

