// FUN_004ff05e at 004ff05e

void FUN_004ff05e(int param_1,int param_2,int param_3)

{
  undefined4 local_8;
  
  local_8 = 1;
  if (param_1 != 0xfe) {
    if (param_2 != 0 || param_3 != 0) goto LAB_004ff08e;
  }
  param_3 = 0;
  local_8 = 0;
  param_1 = 0xfe;
  param_2 = 0;
LAB_004ff08e:
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00a6ea48);
  DAT_00a6e3c0 = param_1;
  DAT_00a6e3c8 = param_2;
  DAT_00a6e3cc = param_3;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00a6ea48);
  FUN_005091af(0x6010004,local_8);
  return;
}

