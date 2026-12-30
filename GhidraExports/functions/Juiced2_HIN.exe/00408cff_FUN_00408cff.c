// FUN_00408cff at 00408cff

undefined4 FUN_00408cff(void)

{
  if (*(int *)(DAT_007a08e8 + 0x50) != 0) {
    return *(undefined4 *)(*(int *)(DAT_007a08e8 + 0x50) + 8);
  }
  if (*(int *)(DAT_007a08e8 + 0x54) != 0) {
    return *(undefined4 *)(*(int *)(DAT_007a08e8 + 0x54) + 8);
  }
  return 0;
}

