// FUN_009ab4c8 at 009ab4c8

bool __thiscall FUN_009ab4c8(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  DWORD dwErrCode;
  
  iVar1 = FUN_009abd17(*param_1,param_2);
  if (iVar1 == 0) {
    dwErrCode = 0x2ef2;
  }
  else {
    dwErrCode = FUN_009abf66();
  }
  SetLastError(dwErrCode);
  return dwErrCode == 0;
}

