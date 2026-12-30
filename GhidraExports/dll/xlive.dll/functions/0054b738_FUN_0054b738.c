// FUN_0054b738 at 0054b738

int FUN_0054b738(int *param_1,OLECHAR *param_2,int param_3,int *param_4)

{
  int *piVar1;
  BSTR bstrString;
  UINT UVar2;
  int iVar3;
  int *local_8;
  
  if (param_3 == 0) {
    return -0x7ff8ffa9;
  }
  bstrString = SysAllocString(param_2);
  UVar2 = SysStringLen(bstrString);
  if (UVar2 != 0) {
    local_8 = (int *)0x0;
    iVar3 = (**(code **)(*param_1 + 0x94))(param_1,bstrString,&local_8);
    if ((iVar3 == 0) &&
       (iVar3 = (**(code **)(*local_8 + 0x68))(local_8,&param_2), piVar1 = param_4, iVar3 == 0)) {
      iVar3 = FUN_004e7aef(param_3,*param_4,param_2,&param_1,0,0);
      if (iVar3 < 0) {
        UVar2 = SysStringLen(param_2);
      }
      else {
        UVar2 = (int)param_1 - param_3 >> 1;
      }
      *piVar1 = UVar2 + 1;
      SysFreeString(param_2);
    }
    else if (iVar3 == 1) {
      iVar3 = -0x7fffbffb;
    }
    SysFreeString(bstrString);
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 8))(local_8);
    }
    return iVar3;
  }
  return -0x7ff8fff2;
}

