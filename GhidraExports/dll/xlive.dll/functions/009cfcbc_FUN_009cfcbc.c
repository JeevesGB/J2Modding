// FUN_009cfcbc at 009cfcbc

int FUN_009cfcbc(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if ((param_1 == (int *)0x0) || (param_2 == (undefined4 *)0x0)) {
    iVar2 = -0x7ff8ffa9;
  }
  else {
    iVar2 = FUN_009cfbe5(param_1,5);
    if (-1 < iVar2) {
      puVar1 = (undefined4 *)*param_1;
      *param_2 = *puVar1;
      param_2[1] = puVar1[1];
    }
  }
  return iVar2;
}

