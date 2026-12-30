// FUN_008f4e78 at 008f4e78

undefined4 __thiscall
FUN_008f4e78(int param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5,
            undefined4 *param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  DWORD dwErrCode;
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((param_1 == 0) || (*(int *)(param_2 * 0x40 + 0x9ec + param_1) == 0)) {
    SetLastError(0x276d);
  }
  else {
    iVar1 = FUN_008f21d7(param_2,param_3);
    if (iVar1 != 0) {
      local_10 = param_5 & 0xffff;
      local_18 = param_8;
      local_14 = param_4;
      local_c = FUN_008f1ad0(param_4,param_5);
      local_8 = 0;
      iVar2 = FUN_008f498b(iVar1,local_1c);
      if (iVar2 < 0) {
        dwErrCode = FUN_005477a1(iVar2);
      }
      else if (iVar2 == 0x103) {
        dwErrCode = 0x3e5;
      }
      else {
        *param_6 = local_c;
        dwErrCode = 0;
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0x10));
      if (dwErrCode == 0) {
        return 0;
      }
      SetLastError(dwErrCode);
    }
  }
  return 0xffffffff;
}

