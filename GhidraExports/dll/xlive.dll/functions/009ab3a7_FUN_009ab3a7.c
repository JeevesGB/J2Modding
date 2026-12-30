// FUN_009ab3a7 at 009ab3a7

int __thiscall
FUN_009ab3a7(undefined4 *param_1,undefined4 param_2,undefined4 param_3,char *param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,int param_8,uint param_9,
            undefined4 param_10)

{
  int iVar1;
  int iVar2;
  DWORD dwErrCode;
  
  iVar1 = FUN_009ad53c(*param_1,param_2);
  if (iVar1 == 0) {
    dwErrCode = 0x2ef2;
  }
  else if (*(int *)(iVar1 + 0x1c) == -1) {
    dwErrCode = 6;
  }
  else if (*(int *)(iVar1 + 0x38) == 0) {
    iVar2 = 0;
    if (param_4 == (char *)0x0) goto LAB_009ab41f;
    if (*param_4 == '/') {
      if (param_8 == 0) {
        if (param_9 == 0) {
          iVar2 = FUN_009ad388(iVar1);
          if (iVar2 != 0) goto LAB_009ab433;
          dwErrCode = 8;
        }
        else {
LAB_009ab41f:
          dwErrCode = 0x57;
        }
      }
      else {
        if (param_9 < 0xa18) goto LAB_009ab41f;
        FUN_009ad152(param_9,1,iVar1);
        iVar2 = param_8;
LAB_009ab433:
        dwErrCode = FUN_009abd39(param_3,param_4,param_5,param_6,param_7,param_10);
        if (dwErrCode == 0) {
          iVar2 = iVar2 + 8;
          goto LAB_009ab46e;
        }
      }
    }
    else {
      dwErrCode = 0x2ee6;
    }
    if (iVar2 != 0) {
      if (param_8 == 0) {
        FUN_009ad128(iVar2);
      }
      else {
        FUN_009ad0b1();
      }
    }
  }
  else {
    dwErrCode = 0xb7;
  }
  iVar2 = 0;
LAB_009ab46e:
  SetLastError(dwErrCode);
  return iVar2;
}

