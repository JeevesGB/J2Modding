// FUN_004d7d7d at 004d7d7d

int FUN_004d7d7d(int *param_1)

{
  int *piVar1;
  int iVar2;
  BSTR local_8;
  
  piVar1 = param_1;
  if (param_1 == (int *)0x0) {
    iVar2 = -0x7ff8ffa9;
  }
  else {
    iVar2 = *param_1;
    param_1 = (int *)0x0;
    iVar2 = (**(code **)(iVar2 + 0x44))(piVar1,&param_1);
    if ((iVar2 == 0) && (iVar2 = FUN_004d7c1e(L"i:nil",param_1,&local_8), iVar2 == 0)) {
      SysFreeString(local_8);
    }
    if (iVar2 == 1) {
      iVar2 = -0x7fff0001;
    }
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 8))(param_1);
    }
  }
  return iVar2;
}

