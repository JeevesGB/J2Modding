// FUN_008f4dc6 at 008f4dc6

undefined4 __thiscall
FUN_008f4dc6(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  DWORD dwErrCode;
  undefined1 local_24 [4];
  undefined4 local_20;
  undefined4 *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((param_1 == 0) || (*(int *)(param_2 * 0x40 + 0x9ec + param_1) == 0)) {
    SetLastError(0x276d);
  }
  else {
    iVar1 = FUN_008f21d7(param_2,param_3);
    if (iVar1 != 0) {
      local_20 = 0;
      local_10 = 0;
      local_c = param_5;
      local_8 = param_4;
      local_14 = param_5;
      local_1c = &local_c;
      local_18 = 1;
      iVar2 = FUN_008f498b(iVar1,local_24);
      if (iVar2 < 0) {
        dwErrCode = FUN_005477a1(iVar2);
      }
      else if (iVar2 == 0x103) {
        dwErrCode = 0x3e5;
      }
      else {
        dwErrCode = 0;
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0x10));
      if (dwErrCode == 0) {
        return local_14;
      }
      SetLastError(dwErrCode);
    }
  }
  return 0xffffffff;
}

