// FUN_0077f88b at 0077f88b

int FUN_0077f88b(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  int iVar2;
  
  if (((param_1 != (int *)0x0) && (iVar1 = *param_1, iVar1 != 0)) ||
     (iVar1 = FUN_00764cf0(), iVar1 != 0)) {
    iVar2 = FUN_0077f77c(iVar1,param_2);
    if ((iVar2 != 0) && (iVar2 = FUN_0077f7c7(iVar1,param_3,param_4,param_5), iVar2 != 0)) {
      if (param_1 == (int *)0x0) {
        return iVar1;
      }
      if (*param_1 != 0) {
        return iVar1;
      }
      *param_1 = iVar1;
      return iVar1;
    }
    if ((param_1 == (int *)0x0) || (iVar1 != *param_1)) {
      FUN_00764cfc(iVar1);
    }
  }
  return 0;
}

