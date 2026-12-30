// FUN_00698450 at 00698450

int FUN_00698450(void)

{
  int unaff_ESI;
  
  *(undefined4 *)(unaff_ESI + 0xc4) = 0;
  while (((DAT_007897b8 != 0 && (DAT_007897b4 < (uint)(DAT_007897c0 + DAT_007897b8))) &&
         (*(int *)(unaff_ESI + 0x98) == 0))) {
    FUN_00697a00();
    if (*(int *)(*(int *)(unaff_ESI + 0xa4) + *(int *)(unaff_ESI + 0xc4) * 0x14) != 0) {
      *(int *)(unaff_ESI + 0xc4) = *(int *)(unaff_ESI + 0xc4) + 1;
    }
  }
  if ((*(int *)(unaff_ESI + 0xa8) - *(int *)(unaff_ESI + 0xa4)) / 0x14 == 0) {
    return 0;
  }
  *(undefined4 *)(*(int *)(unaff_ESI + 0xa4) + 8) = 1;
  *(undefined4 *)(unaff_ESI + 200) = 1;
  *(undefined4 *)(unaff_ESI + 0x98) = 1;
  return (*(int *)(unaff_ESI + 0xa8) - *(int *)(unaff_ESI + 0xa4)) / 0x14;
}

