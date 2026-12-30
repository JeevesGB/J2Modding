// FUN_009cfc55 at 009cfc55

int FUN_009cfc55(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  if ((param_1 == (undefined4 *)0x0) || (param_2 == 0)) {
    iVar1 = -0x7ff8ffa9;
  }
  else {
    iVar1 = FUN_009cfbe5(param_1,1);
    if (-1 < iVar1) {
      iVar1 = FUN_009c96c6(param_2,*param_1);
    }
  }
  return iVar1;
}

