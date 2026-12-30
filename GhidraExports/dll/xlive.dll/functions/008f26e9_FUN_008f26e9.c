// FUN_008f26e9 at 008f26e9

undefined4 __thiscall
FUN_008f26e9(int param_1,int param_2,undefined4 param_3,undefined4 *param_4,undefined4 *param_5)

{
  undefined2 uVar1;
  int iVar2;
  DWORD dwErrCode;
  
  if ((param_1 == 0) || (*(int *)(param_2 * 0x40 + 0x9ec + param_1) == 0)) {
    SetLastError(0x276d);
  }
  else {
    iVar2 = FUN_008f21d7(param_2,param_3);
    if (iVar2 != 0) {
      if ((*(uint *)(iVar2 + 0x28) & 0x8000) == 0) {
        dwErrCode = 0x2726;
      }
      else {
        *param_4 = 0;
        param_4[1] = 0;
        param_4[2] = 0;
        param_4[3] = 0;
        *(undefined2 *)param_4 = 2;
        uVar1 = *(undefined2 *)(iVar2 + 0x6e);
        param_4[1] = 0;
        *(undefined2 *)((int)param_4 + 2) = uVar1;
        *param_5 = 0x10;
        dwErrCode = 0;
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)(iVar2 + 0x10));
      if (dwErrCode != 0) {
        SetLastError(dwErrCode);
        return 0xffffffff;
      }
      return 0;
    }
  }
  return 0xffffffff;
}

