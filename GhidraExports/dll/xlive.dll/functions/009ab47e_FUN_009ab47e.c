// FUN_009ab47e at 009ab47e

bool __thiscall
FUN_009ab47e(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  DWORD dwErrCode;
  
  iVar1 = FUN_009abd17(*param_1,param_2);
  if (iVar1 == 0) {
    dwErrCode = 0x2ef2;
  }
  else {
    dwErrCode = FUN_009ac7a8(param_3,param_4,param_5,param_6,param_7,param_8);
  }
  SetLastError(dwErrCode);
  return dwErrCode == 0;
}

