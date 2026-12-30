// FUN_008f277f at 008f277f

undefined4 __thiscall
FUN_008f277f(int param_1,int param_2,undefined4 param_3,undefined2 *param_4,undefined4 *param_5)

{
  int iVar1;
  DWORD dwErrCode;
  
  if ((param_1 == 0) || (*(int *)(param_2 * 0x40 + 0x9ec + param_1) == 0)) {
    SetLastError(0x276d);
  }
  else {
    iVar1 = FUN_008f21d7(param_2,param_3);
    if (iVar1 != 0) {
      if ((*(byte *)(iVar1 + 0x2a) & 1) == 0) {
        dwErrCode = 0x2749;
      }
      else {
        *param_4 = 2;
        param_4[1] = *(undefined2 *)(iVar1 + 0x6c);
        *(undefined4 *)(param_4 + 2) = *(undefined4 *)(iVar1 + 0x68);
        *(undefined4 *)(param_4 + 4) = 0;
        *(undefined4 *)(param_4 + 6) = 0;
        *param_5 = 0x10;
        dwErrCode = 0;
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0x10));
      if (dwErrCode != 0) {
        SetLastError(dwErrCode);
        return 0xffffffff;
      }
      return 0;
    }
  }
  return 0xffffffff;
}

