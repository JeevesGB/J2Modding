// FUN_009ab979 at 009ab979

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_009ab979(int param_1)

{
  int *piVar1;
  int iVar2;
  DWORD dwErrCode;
  undefined4 uVar3;
  
  FUN_009ab1e4();
  iVar2 = *(int *)(&DAT_00abe8ac + param_1 * 4);
  if (iVar2 == 0) {
    iVar2 = FUN_009ab1c1(param_1);
    if (iVar2 == 0) {
      dwErrCode = 0xe;
    }
    else {
      dwErrCode = FUN_009ab78d();
      if (dwErrCode == 0) {
        *(int *)(&DAT_00abe8ac + param_1 * 4) = iVar2;
        goto LAB_009ab9d0;
      }
    }
    _DAT_00abe8ac = 0;
    if (iVar2 != 0) {
      FUN_009b269f(iVar2);
    }
    uVar3 = 0;
  }
  else {
    piVar1 = (int *)(iVar2 + 4);
    *piVar1 = *piVar1 + 1;
LAB_009ab9d0:
    dwErrCode = 0;
    _DAT_00abe8ac = 0;
    uVar3 = 1;
  }
  SetLastError(dwErrCode);
  return uVar3;
}

