// FUN_009ab751 at 009ab751

bool __thiscall FUN_009ab751(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  DWORD dwErrCode;
  
  iVar1 = FUN_009ababd(*param_1,param_2);
  if (iVar1 == 0) {
    dwErrCode = 0x2ef2;
  }
  else {
    dwErrCode = FUN_009af078(param_3);
  }
  SetLastError(dwErrCode);
  return dwErrCode == 0;
}

