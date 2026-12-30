// FUN_009ab500 at 009ab500

bool __thiscall
FUN_009ab500(undefined4 *param_1,undefined4 param_2,uint param_3,int param_4,int param_5,
            int *param_6,undefined4 param_7)

{
  int iVar1;
  uint uVar2;
  DWORD dwErrCode;
  
  iVar1 = FUN_009abd17(*param_1,param_2);
  if (iVar1 == 0) {
    dwErrCode = 0x2ef2;
    goto LAB_009ab5c2;
  }
  if ((param_3 & 0x7ffffff) == 0xffff) {
    if (param_4 == 0) {
LAB_009ab557:
      dwErrCode = 0x57;
      goto LAB_009ab5c2;
    }
  }
  else if (param_4 != 0) goto LAB_009ab557;
  uVar2 = param_3 & 0x40000000;
  if ((uVar2 == 0) || ((param_3 & 0x20000000) == 0)) {
    if ((((uVar2 == 0) || ((param_3 & 0x10000000) == 0)) &&
        (((uVar2 == 0 || ((param_3 & 0x8000000) == 0)) &&
         (((param_3 & 0x20000000) == 0 || ((param_3 & 0x10000000) == 0)))))) &&
       ((((((param_3 & 0x20000000) == 0 || ((param_3 & 0x8000000) == 0)) &&
          (((param_3 & 0x10000000) == 0 || ((param_3 & 0x8000000) == 0)))) &&
         (param_6 != (int *)0x0)) &&
        (((param_3 & 0x8000000) == 0 || ((param_5 != 0 && (*param_6 == 0)))))))) {
      dwErrCode = FUN_009aca75(param_3,param_4,param_5,param_6,param_7);
    }
    else {
      dwErrCode = 0x57;
    }
  }
  else {
    dwErrCode = 0x57;
  }
LAB_009ab5c2:
  SetLastError(dwErrCode);
  return dwErrCode == 0;
}

