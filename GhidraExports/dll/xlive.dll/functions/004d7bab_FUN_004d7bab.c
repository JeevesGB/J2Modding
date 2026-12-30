// FUN_004d7bab at 004d7bab

int FUN_004d7bab(int *param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  BSTR local_8;
  
  iVar1 = FUN_004d782c(param_2,&local_8);
  if (-1 < iVar1) {
    param_2 = (int *)0x0;
    iVar1 = (**(code **)(*param_1 + 0x94))(param_1,local_8,&param_2);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*param_2 + 0x68))(param_2,param_3);
    }
    else if (iVar1 == 1) {
      *param_3 = 0;
      iVar1 = -0x7ff8fb70;
    }
    SysFreeString(local_8);
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 8))(param_2);
    }
  }
  return iVar1;
}

