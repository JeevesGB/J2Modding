// FUN_004d7c1e at 004d7c1e

int FUN_004d7c1e(OLECHAR *param_1,int *param_2,undefined4 param_3)

{
  BSTR bstrString;
  int iVar1;
  
  bstrString = SysAllocString(param_1);
  if (bstrString == (BSTR)0x0) {
    iVar1 = -0x7ff8fff2;
  }
  else {
    param_1 = (OLECHAR *)0x0;
    iVar1 = (**(code **)(*param_2 + 0x1c))(param_2,bstrString,&param_1);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*(int *)param_1 + 0x68))(param_1,param_3);
    }
    SysFreeString(bstrString);
    if (param_1 != (OLECHAR *)0x0) {
      (**(code **)(*(int *)param_1 + 8))(param_1);
    }
  }
  return iVar1;
}

