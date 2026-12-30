// FUN_00920724 at 00920724

byte FUN_00920724(void)

{
  if ((DAT_00ab60bc != 0) && (DAT_00ab60b8 != 0)) {
    return ~*(byte *)(DAT_00ab60b8 + 0x20) & 1;
  }
  return 0;
}

