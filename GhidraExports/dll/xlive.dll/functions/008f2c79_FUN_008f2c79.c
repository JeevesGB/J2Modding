// FUN_008f2c79 at 008f2c79

undefined4 __thiscall
FUN_008f2c79(int param_1,int param_2,undefined4 param_3,HANDLE param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  DWORD local_8;
  
  if ((param_1 == 0) || (*(int *)(param_2 * 0x40 + 0x9ec + param_1) == 0)) {
    SetLastError(0x276d);
    return 0xffffffff;
  }
  local_8 = 0;
  iVar1 = FUN_008f21d7(param_2,param_3);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  param_5 = param_5 & 0x3b;
  if (param_5 == 0) {
    FUN_008f0cd4(param_1);
    FUN_008f1d31(0,0);
  }
  else {
    if (param_4 == (HANDLE)0x0) {
      local_8 = 0x277b;
      goto LAB_008f2d31;
    }
    ResetEvent(param_4);
    FUN_008f0cd4(param_1);
    FUN_008f1d31(param_4,param_5);
    iVar2 = FUN_008f2b5d(iVar1,param_5 | 0x10000000,0);
    if (iVar2 != 0) {
      SetEvent(param_4);
    }
  }
  FUN_008f15a5();
LAB_008f2d31:
  LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0x10));
  if (local_8 != 0) {
    SetLastError(local_8);
    return 0xffffffff;
  }
  return 0;
}

