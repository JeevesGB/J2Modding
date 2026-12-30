// FUN_009ab2ce at 009ab2ce

int __thiscall
FUN_009ab2ce(undefined4 *param_1,undefined4 param_2,int param_3,uint param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  DWORD dwErrCode;
  
  iVar1 = FUN_009ababd(*param_1,param_2);
  if (iVar1 == 0) {
    dwErrCode = 0x2ef2;
  }
  else {
    if (param_3 != 0) {
      if ((short)param_4 == 0) {
        param_4 = 0x50;
      }
      if ((param_5 & 0xfffffffe) == 0) {
        if (((param_5 & 1) == 0) || (iVar2 = FUN_009ad3c6(param_4 & 0xffff), iVar2 != 0)) {
          iVar2 = FUN_009adc3e(*param_1,param_3);
          if (iVar2 == 0) {
            dwErrCode = 8;
          }
          else {
            dwErrCode = FUN_009ad863(iVar1,param_4,param_5 & 1);
            if (dwErrCode == 0) {
              dwErrCode = 0;
              goto LAB_009ab360;
            }
          }
          if (iVar2 != 0) {
            FUN_009ad7dc(iVar2);
          }
        }
        else {
          dwErrCode = 5;
        }
        goto LAB_009ab35a;
      }
    }
    dwErrCode = 0x57;
  }
LAB_009ab35a:
  iVar2 = 0;
LAB_009ab360:
  SetLastError(dwErrCode);
  return iVar2;
}

