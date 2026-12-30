// FUN_008f152e at 008f152e

undefined4 FUN_008f152e(int *param_1,int param_2,int param_3)

{
  if (*param_1 == 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab55a8);
    if (0x3e < DAT_00ab55c8) {
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab55a8);
      return 0;
    }
    if (*param_1 == 0) {
      param_1[7] = param_2;
      param_1[8] = param_3;
      *param_1 = (int)&DAT_00ab55c0;
      param_1[1] = (int)DAT_00ab55c4;
      *DAT_00ab55c4 = (int)param_1;
      DAT_00ab55c4 = param_1;
    }
    SetEvent(DAT_00ab5580);
    DAT_00ab55c8 = DAT_00ab55c8 + 1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab55a8);
  }
  return 1;
}

