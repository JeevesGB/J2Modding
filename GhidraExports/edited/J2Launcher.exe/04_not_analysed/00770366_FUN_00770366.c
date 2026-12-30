// FUN_00770366 at 00770366

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00770366(void)

{
  int iVar1;
  
  if (DAT_00a2f7a8 == 0) {
    iVar1 = FUN_00777833();
    if (iVar1 != 0) {
      DAT_00a2f7a8 = FUN_00777842(iVar1);
      if (DAT_00a2f7a8 == 0) {
        FUN_0076e863(iVar1);
        iVar1 = 0;
      }
      if (iVar1 != 0) {
        _DAT_00a2f7a4 = iVar1;
        return DAT_00a2f7a8;
      }
    }
    DAT_00a2f7a8 = FUN_00777124();
  }
  return DAT_00a2f7a8;
}

