// FUN_008f3d0b at 008f3d0b

undefined4 __thiscall FUN_008f3d0b(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  DWORD dwErrCode;
  
  if ((param_1 == 0) || (*(int *)(param_2 * 0x40 + 0x9ec + param_1) == 0)) {
    dwErrCode = 0x276d;
  }
  else {
    iVar1 = FUN_008f21d7(param_2,param_3);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    if ((*(uint *)(iVar1 + 0x28) & 0x8000) == 0) {
      if (*(int *)(param_4 + 4) == 0) {
        iVar2 = FUN_008f2813(iVar1,*(undefined2 *)(param_4 + 2));
        if (iVar2 < 0) {
          dwErrCode = FUN_005477a1(iVar2);
        }
        else if (iVar2 == 0x103) {
          dwErrCode = 0x3e5;
        }
        else {
          dwErrCode = 0;
        }
      }
      else {
        dwErrCode = 0x2741;
      }
    }
    else {
      dwErrCode = 0x2726;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0x10));
    if (dwErrCode == 0) {
      return 0;
    }
  }
  SetLastError(dwErrCode);
  return 0xffffffff;
}

