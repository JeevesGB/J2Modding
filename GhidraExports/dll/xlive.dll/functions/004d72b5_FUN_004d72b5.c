// FUN_004d72b5 at 004d72b5

int FUN_004d72b5(undefined4 param_1,BSTR param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_004d7bab(param_1,param_2,&param_2);
  if (-1 < iVar1) {
    iVar1 = FID_conflict__StringCchCopyW_12(param_3,param_4,param_2);
    if (iVar1 == -0x7ff8ff86) {
      iVar1 = 0;
    }
    SysFreeString(param_2);
  }
  return iVar1;
}

