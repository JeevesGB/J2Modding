// FUN_004d7fe2 at 004d7fe2

int FUN_004d7fe2(BSTR param_1,int *param_2)

{
  BSTR pOVar1;
  int iVar2;
  
  pOVar1 = param_1;
  if ((param_1 == (BSTR)0x0) || (param_2 == (int *)0x0)) {
    iVar2 = -0x7ff8ffa9;
  }
  else {
    iVar2 = FUN_004d782c(param_2,&param_1);
    if (-1 < iVar2) {
      param_2 = (int *)0x0;
      iVar2 = (**(code **)(*(int *)pOVar1 + 0x94))(pOVar1,param_1,&param_2);
      if (iVar2 == 0) {
        iVar2 = FUN_004d7d7d(param_2);
      }
      SysFreeString(param_1);
      if (param_2 != (int *)0x0) {
        (**(code **)(*param_2 + 8))(param_2);
      }
    }
  }
  return iVar2;
}

