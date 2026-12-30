// FUN_009ab613 at 009ab613

bool __thiscall
FUN_009ab613(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  DWORD dwErrCode;
  
  iVar1 = FUN_009abd17(*param_1,param_2);
  if (iVar1 == 0) {
    dwErrCode = 0x2ef2;
  }
  else {
    dwErrCode = FUN_009ac10a(param_3,param_4,0);
  }
  SetLastError(dwErrCode);
  return dwErrCode == 0;
}

