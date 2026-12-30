// FUN_009ab9eb at 009ab9eb

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009ab9eb(int param_1)

{
  int iVar1;
  DWORD dwErrCode;
  
  FUN_009ab1e4();
  iVar1 = *(int *)(&DAT_00abe8ac + param_1 * 4);
  if (iVar1 == 0) {
    dwErrCode = 0x2f8c;
  }
  else {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    if (*(int *)(iVar1 + 4) == 0) {
      *(int *)(&DAT_00abe8ac + param_1 * 4) = 0;
      WSACleanup();
      FUN_009b269f(iVar1);
    }
    dwErrCode = 0;
  }
  _DAT_00abe8ac = 0;
  SetLastError(dwErrCode);
  return;
}

