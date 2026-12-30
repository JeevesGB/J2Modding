// FUN_009ab370 at 009ab370

undefined4 FUN_009ab370(int param_1,undefined4 param_2,undefined4 param_3)

{
  DWORD dwErrCode;
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0;
    dwErrCode = 0x2ef2;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(param_1 + 4) = param_2;
    *(undefined4 *)(param_1 + 8) = param_3;
    dwErrCode = 0;
  }
  SetLastError(dwErrCode);
  return uVar1;
}

