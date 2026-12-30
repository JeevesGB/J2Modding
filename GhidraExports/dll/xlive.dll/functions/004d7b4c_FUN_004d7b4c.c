// FUN_004d7b4c at 004d7b4c

int FUN_004d7b4c(int *param_1,int *param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  BSTR local_8;
  
  iVar2 = FUN_004d782c(param_1,&local_8);
  if (-1 < iVar2) {
    param_1 = (int *)0x0;
    iVar2 = (**(code **)(*param_2 + 0x90))(param_2,local_8,&param_1);
    piVar1 = param_1;
    if (-1 < iVar2) {
      param_1 = (int *)0x0;
      *param_3 = piVar1;
    }
    SysFreeString(local_8);
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 8))(param_1);
    }
  }
  return iVar2;
}

