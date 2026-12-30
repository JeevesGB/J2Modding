// FUN_00af23cb at 00af23cb

int __thiscall FUN_00af23cb(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined1 local_324 [800];
  
  piVar1 = param_2;
  if (param_2 == (int *)0x0) {
    iVar2 = 5;
  }
  else {
    param_2 = (int *)0x64;
    iVar2 = (**(code **)(*param_1 + 0x3c))(local_324,&param_2);
    if (iVar2 == 0) {
      *piVar1 = *(int *)(local_324 + (int)param_2 * 8 + -4) + -1;
    }
  }
  return iVar2;
}

