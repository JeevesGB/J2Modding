// FUN_0069a730 at 0069a730

undefined4 * FUN_0069a730(void)

{
  int iVar1;
  
  if (0xff < DAT_007d0ed8) {
    FUN_00619650("Too Many New_conditions\n");
  }
  iVar1 = DAT_007d0ed8 * 0x14;
  _memset(&DAT_007cbed8 + iVar1,0,0x50);
  (&DAT_007cbed8)[iVar1] = 1;
  iVar1 = DAT_007d0ed8 * 0x14;
  DAT_007d0ed8 = DAT_007d0ed8 + 1;
  return &DAT_007cbed8 + iVar1;
}

