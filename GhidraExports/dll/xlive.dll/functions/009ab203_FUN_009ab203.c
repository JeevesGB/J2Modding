// FUN_009ab203 at 009ab203

int __thiscall
FUN_009ab203(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,int param_5,uint param_6
            )

{
  int iVar1;
  DWORD dwErrCode;
  
  if ((((param_3 == 0) || (param_3 == 1)) && (param_4 == 0)) &&
     (((param_5 == 0 && ((param_6 & 0xefffffff) == 0)) && ((param_6 & 0x10000000) != 0)))) {
    iVar1 = FUN_009abb21(*param_1,param_2);
    if (iVar1 != 0) {
      dwErrCode = 0;
      goto LAB_009ab251;
    }
    dwErrCode = 8;
  }
  else {
    dwErrCode = 0x57;
  }
  iVar1 = 0;
LAB_009ab251:
  SetLastError(dwErrCode);
  return iVar1;
}

