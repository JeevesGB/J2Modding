// FUN_00967615 at 00967615

int FUN_00967615(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00936e27(param_1);
    if (*param_1 != 0) {
      iVar2 = FUN_00936e27(*param_1);
      iVar1 = iVar1 + iVar2;
    }
    if (param_1[1] != 0) {
      iVar2 = FUN_00936e27(param_1[1]);
      iVar1 = iVar1 + iVar2;
    }
    if (param_1[2] != 0) {
      iVar2 = FUN_00936e27(param_1[2]);
      iVar1 = iVar1 + iVar2;
    }
    if (param_1[4] != 0) {
      iVar2 = FUN_00936e27(param_1[4]);
      iVar1 = iVar1 + iVar2;
    }
  }
  return iVar1;
}

