// FUN_008f13cf at 008f13cf

undefined4 FUN_008f13cf(int *param_1,int param_2,int param_3)

{
  if (*param_1 == 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab55a8);
    if (*param_1 == 0) {
      param_1[4] = param_2;
      param_1[5] = param_3;
      *param_1 = (int)&DAT_00ab5598;
      param_1[1] = (int)DAT_00ab559c;
      *DAT_00ab559c = (int)param_1;
      DAT_00ab559c = param_1;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab55a8);
    SetEvent(DAT_00ab5580);
  }
  return 1;
}

