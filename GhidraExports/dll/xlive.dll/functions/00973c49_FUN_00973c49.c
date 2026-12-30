// FUN_00973c49 at 00973c49

undefined4 FUN_00973c49(void)

{
  undefined4 uVar1;
  
  if (DAT_00ab8340 == 0) {
    DAT_00ab8340 = FUN_00972766();
    if (DAT_00ab8340 == 0) {
      return 0x80150008;
    }
  }
  uVar1 = FUN_00972180();
  return uVar1;
}

