// FUN_00643be0 at 00643be0

void FUN_00643be0(void)

{
  if (DAT_007b5af0 != 0) {
    FUN_00643c90(&DAT_007b5aec,*(int *)(DAT_007b5aec + 4));
    *(int *)(DAT_007b5aec + 8) = DAT_007b5aec;
    *(undefined4 *)(DAT_007b5aec + 4) = 0;
    *(int *)(DAT_007b5aec + 0xc) = DAT_007b5aec;
    DAT_007b5af0 = 0;
  }
  return;
}

