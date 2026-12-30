// FUN_00760cca at 00760cca

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00760cca(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint in_EAX;
  uint uVar1;
  
  if (DAT_00a2e070 != 0) {
    _DAT_00a2e074 = param_2;
    uVar1 = FUN_00760dbf(param_1,param_2,param_3);
    return uVar1;
  }
  return in_EAX & 0xffffff00;
}

