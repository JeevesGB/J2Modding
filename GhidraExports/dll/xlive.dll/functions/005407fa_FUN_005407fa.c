// FUN_005407fa at 005407fa

int FUN_005407fa(int param_1,int param_2,uint param_3)

{
  int iVar1;
  
  if ((param_2 == 0) || (param_3 < 0x10)) {
    iVar1 = -0x7ff8ffa9;
  }
  else {
    iVar1 = FUN_0053bd87(param_1);
    if (-1 < iVar1) {
      iVar1 = _RtlStringCbCopyW_12(param_2,param_3 * 2,&DAT_00a6f08c + param_1 * 0x68);
    }
  }
  return iVar1;
}

