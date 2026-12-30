// FUN_009cfc20 at 009cfc20

int FUN_009cfc20(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  if ((param_1 == (undefined4 *)0x0) || (param_2 == 0)) {
    iVar1 = -0x7ff8ffa9;
  }
  else {
    iVar1 = FUN_009cfbe5(param_1,0);
    if (-1 < iVar1) {
      iVar1 = FUN_009c9652(param_2,*param_1);
    }
  }
  return iVar1;
}

