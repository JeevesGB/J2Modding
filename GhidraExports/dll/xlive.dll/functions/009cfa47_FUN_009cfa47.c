// FUN_009cfa47 at 009cfa47

int FUN_009cfa47(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,int param_6)

{
  int iVar1;
  
  if (param_6 == 0) {
    iVar1 = FUN_009cf952(param_1,param_2,param_3,param_4,param_5);
    return iVar1;
  }
  if (param_6 != 1) {
    if (param_6 != 2) {
      return -0x7fffbffb;
    }
    iVar1 = FUN_009cf952(param_1,param_2,param_3,param_4,param_5);
    if (-1 < iVar1) {
      return iVar1;
    }
  }
  iVar1 = FUN_009cf6bf(param_1,param_2,param_3,param_4,param_5);
  return iVar1;
}

