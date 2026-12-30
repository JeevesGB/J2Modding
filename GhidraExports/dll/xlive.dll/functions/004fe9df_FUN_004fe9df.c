// FUN_004fe9df at 004fe9df

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004fe9df(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  if ((param_1 == -0x7ffffff8) && (-1 < param_4)) {
    FUN_005582bf(param_3);
    if (DAT_00a6e248 != 0) {
      iVar1 = FUN_0094b454();
      _DAT_00a6e244 = 1;
      if (iVar1 != 0) goto LAB_004fea25;
    }
    _DAT_00a6e244 = 0;
  }
LAB_004fea25:
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00a6e988);
  DAT_00a6e978 = 0;
  DAT_00a6e97c = 0;
  DAT_00a6e980 = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00a6e988);
  SetEvent(DAT_00a6e9a0);
  return;
}

