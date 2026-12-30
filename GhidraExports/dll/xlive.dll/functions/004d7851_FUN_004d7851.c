// FUN_004d7851 at 004d7851

int FUN_004d7851(int *param_1,BSTR param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_14;
  undefined4 uStack_c;
  BSTR local_8;
  
  if (param_1 == (int *)0x0) {
    iVar1 = -0x7ff8ffa9;
  }
  else {
    iVar1 = FUN_004d782c(param_2,&local_8);
    if (-1 < iVar1) {
      iVar1 = FUN_004d782c(param_3,&param_2);
      if (-1 < iVar1) {
        iVar1 = (**(code **)(*param_1 + 0x140))(param_1,local_8,8,uStack_14,param_2,uStack_c);
        SysFreeString(param_2);
      }
      SysFreeString(local_8);
    }
  }
  return iVar1;
}

