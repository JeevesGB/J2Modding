// FUN_00920704 at 00920704

int FUN_00920704(void)

{
  if ((DAT_00ab60bc != 0) && (DAT_00ab60b8 != 0)) {
    return (*(byte *)(DAT_00ab60b8 + 0x20) & 1) << 9;
  }
  return 0;
}

