// FUN_009cfcf6 at 009cfcf6

int FUN_009cfcf6(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  if ((param_1 == (undefined4 *)0x0) || (param_2 == (undefined4 *)0x0)) {
    iVar1 = -0x7ff8ffa9;
  }
  else {
    iVar1 = FUN_009cfbe5(param_1,6);
    if (-1 < iVar1) {
      param_1 = (undefined4 *)*param_1;
      *param_2 = *param_1;
      param_2[1] = param_1[1];
      param_2[2] = param_1[2];
      param_2[3] = param_1[3];
    }
  }
  return iVar1;
}

