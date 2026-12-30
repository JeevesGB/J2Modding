// FUN_004cea2e at 004cea2e

void FUN_004cea2e(void)

{
  int unaff_EDI;
  
  if (*(int *)(unaff_EDI + 0x40) != 0) {
    FUN_004cea6a();
    FUN_00466ab8(*(void **)(unaff_EDI + 0x40));
  }
  *(undefined4 *)(unaff_EDI + 0x40) = 0;
  FUN_00415134(*(void **)(DAT_007a08e8 + 0x3a4),0);
  return;
}

