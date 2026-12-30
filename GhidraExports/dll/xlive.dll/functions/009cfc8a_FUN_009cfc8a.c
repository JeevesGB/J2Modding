// FUN_009cfc8a at 009cfc8a

int FUN_009cfc8a(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  if ((param_1 == (undefined4 *)0x0) || (param_2 == (undefined4 *)0x0)) {
    iVar1 = -0x7ff8ffa9;
  }
  else {
    iVar1 = FUN_009cfbe5(param_1,3);
    if (-1 < iVar1) {
      *param_2 = *param_1;
    }
  }
  return iVar1;
}

