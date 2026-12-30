// FUN_00939e18 at 00939e18

int FUN_00939e18(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 == 0) || (param_2 == (int *)0x0)) {
    iVar1 = -0x7ff8ffa9;
  }
  else {
    *param_2 = 0;
    iVar1 = FUN_00936e15(0x10);
    if (iVar1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_00969135();
    }
    if (iVar2 == 0) {
      iVar1 = -0x7ff8fff2;
    }
    else {
      iVar1 = FUN_00969696(param_1);
      if (iVar1 < 0) {
        FUN_00937fc7(1);
      }
      else {
        *param_2 = iVar2;
      }
    }
  }
  return iVar1;
}

