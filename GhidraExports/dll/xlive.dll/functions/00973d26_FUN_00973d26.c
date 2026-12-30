// FUN_00973d26 at 00973d26

undefined4 FUN_00973d26(void)

{
  if (DAT_00ab8340 == 0) {
    DAT_00ab8340 = FUN_00972766();
    if (DAT_00ab8340 == 0) {
      return 0;
    }
  }
  return *(undefined4 *)(DAT_00ab8340 + 0x5d0);
}

