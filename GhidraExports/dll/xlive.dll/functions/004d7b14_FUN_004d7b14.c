// FUN_004d7b14 at 004d7b14

int FUN_004d7b14(BSTR param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_004d782c(param_1,&param_1);
  if (-1 < iVar1) {
    iVar1 = FUN_004d7a6d(param_1,param_2,param_3);
    SysFreeString(param_1);
  }
  return iVar1;
}

