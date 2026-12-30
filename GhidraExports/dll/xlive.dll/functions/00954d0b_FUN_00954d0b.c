// FUN_00954d0b at 00954d0b

int FUN_00954d0b(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  FUN_00938d27(param_1,&param_1);
  while (param_1 != 0) {
    FUN_0093884c(param_1,iVar1);
    iVar1 = iVar1 + 1;
    FUN_00938da7(param_1,&param_1);
  }
  return iVar1;
}

