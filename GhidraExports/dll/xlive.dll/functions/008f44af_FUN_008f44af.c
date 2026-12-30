// FUN_008f44af at 008f44af

undefined1 __thiscall
FUN_008f44af(int param_1,int param_2,undefined4 param_3,int *param_4,int *param_5,int param_6,
            int *param_7)

{
  int iVar1;
  int iVar2;
  DWORD dwErrCode;
  
  if ((param_1 == 0) || (*(int *)(param_2 * 0x40 + 0x9ec + param_1) == 0)) {
    SetLastError(0x276d);
  }
  else {
    iVar2 = FUN_008f21d7(param_2,param_3);
    if (iVar2 != 0) {
      if ((*param_4 == 0x103) && (param_6 != 0)) {
        WaitForSingleObject((HANDLE)param_4[4],0xffffffff);
        FUN_008f0cd4(param_1);
        if (*param_4 == 0x103) {
          FUN_008f31fd(iVar2,param_4[3],(-(uint)(param_4[1] != 0) & 0x7ff8d889) + 0x80072777,0);
        }
        FUN_008f15a5();
      }
      iVar1 = *param_4;
      if (iVar1 == 0x103) {
        dwErrCode = 0x3e4;
      }
      else if (iVar1 < 0) {
        dwErrCode = FUN_005477a1(iVar1);
      }
      else {
        *param_5 = param_4[1];
        *param_7 = param_4[2];
        dwErrCode = 0;
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)(iVar2 + 0x10));
      if (dwErrCode == 0) {
        return 1;
      }
      SetLastError(dwErrCode);
      return 0;
    }
  }
  return 0;
}

