// FUN_0069b0a0 at 0069b0a0

undefined * FUN_0069b0a0(void)

{
  int iVar1;
  
  if (0x1ff < DAT_007d0ee0) {
    FUN_00619650("placeS Overflow");
  }
  iVar1 = DAT_007d0ee0 * 0x1c;
  *(undefined8 *)(&DAT_007d0ee4 + iVar1) = 0;
  *(undefined8 *)(&DAT_007d0eec + iVar1) = 0;
  *(undefined8 *)(&DAT_007d0ef4 + iVar1) = 0;
  *(undefined4 *)(&DAT_007d0efc + iVar1) = 0;
  iVar1 = DAT_007d0ee0 * 0x1c;
  DAT_007d0ee0 = DAT_007d0ee0 + 1;
  return &DAT_007d0ee4 + iVar1;
}

