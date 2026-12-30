// FUN_009ab5d5 at 009ab5d5

bool __thiscall
FUN_009ab5d5(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  DWORD dwErrCode;
  
  iVar1 = FUN_009abd17(*param_1,param_2);
  if (iVar1 == 0) {
    dwErrCode = 0x2ef2;
  }
  else {
    dwErrCode = FUN_009abfdd(param_3,param_4);
  }
  SetLastError(dwErrCode);
  return dwErrCode == 0;
}

