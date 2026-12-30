// FUN_004c40f9 at 004c40f9

void FUN_004c40f9(void)

{
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 0xc) != 0) {
    FUN_004c266c((void *)0x7);
    FUN_0056e3b0(*(int *)(unaff_ESI + 0xc));
    *(undefined4 *)(unaff_ESI + 0xc) = 0;
  }
  if (*(int *)(unaff_ESI + 0x40) != 0) {
    FUN_004c266c((void *)0x8);
    FUN_0056e3b0(*(int *)(unaff_ESI + 0x40));
    *(undefined4 *)(unaff_ESI + 0x40) = 0;
  }
  return;
}

