// FUN_00408cd6 at 00408cd6

undefined4 FUN_00408cd6(void)

{
  if (*(int *)(DAT_007a08e8 + 0x50) != 0) {
    return *(undefined4 *)(*(int *)(DAT_007a08e8 + 0x50) + 8);
  }
  if (*(int *)(DAT_007a08e8 + 0x58) != 0) {
    return *(undefined4 *)(*(int *)(DAT_007a08e8 + 0x58) + 0x48);
  }
  if (*(int *)(DAT_007a08e8 + 0x54) != 0) {
    return *(undefined4 *)(*(int *)(DAT_007a08e8 + 0x54) + 8);
  }
  return 0;
}

