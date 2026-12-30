// FUN_00582b6a at 00582b6a

int __thiscall FUN_00582b6a(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined1 local_31c [10];
  char local_312;
  int local_310;
  
  piVar1 = param_2;
  if (param_2 == (int *)0x0) {
    iVar2 = 5;
  }
  else {
    param_2 = (int *)0x63;
    iVar2 = (**(code **)(*param_1 + 0x3c))(local_31c,&param_2);
    if (iVar2 == 0) {
      if ((int)param_2 < 2) {
        iVar2 = 1;
      }
      else {
        if (local_312 != -0x56) {
          local_310 = local_310 + -0x96;
        }
        *piVar1 = local_310;
        iVar2 = 0;
      }
    }
  }
  return iVar2;
}

