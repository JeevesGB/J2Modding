// FUN_0057c610 at 0057c610

int FUN_0057c610(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (((DAT_00a116d0 != 0) || (DAT_00a10d34 != 0)) || (DAT_00a10d30 != 0)) {
    return -0x7ffff100;
  }
  FUN_0057b820();
  FUN_0057ba10();
  DAT_00ae9274 = param_1;
  if (param_1 == 1) {
    iVar1 = FUN_0057e430();
    return iVar1;
  }
  if (param_1 == 2) {
    iVar1 = FUN_0057dc40();
    return iVar1;
  }
  if (param_1 != 3) {
    iVar1 = FUN_0057dc40();
    if (0 < iVar1) {
      DAT_00ae9274 = 2;
      return iVar1;
    }
    iVar1 = FUN_0057cf90();
    if (-1 < iVar1) {
      DAT_00ae9274 = 3;
      return iVar1;
    }
    FUN_0057cf30();
    iVar2 = FUN_0057e430();
    if (iVar1 <= iVar2) {
      DAT_00ae9274 = 1;
      return iVar2;
    }
    FUN_0057e3e0();
    DAT_00ae9274 = 3;
  }
  iVar1 = FUN_0057cf90();
  return iVar1;
}

