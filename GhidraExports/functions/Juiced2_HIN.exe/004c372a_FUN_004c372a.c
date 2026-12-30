// FUN_004c372a at 004c372a

void FUN_004c372a(void)

{
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 0x10) != 0) {
    FUN_004c266c((void *)0x2);
    FUN_0056e3b0(*(int *)(unaff_ESI + 0x10));
    *(undefined4 *)(unaff_ESI + 0x10) = 0;
  }
  if (*(int *)(unaff_ESI + 0x5c) != 0) {
    FUN_004c266c(&DAT_00000004);
    FUN_0056e3b0(*(int *)(unaff_ESI + 0x5c));
    *(undefined4 *)(unaff_ESI + 0x5c) = 0;
  }
  if (*(int *)(unaff_ESI + 100) != 0) {
    FUN_004c266c((void *)0x6);
    FUN_0056e3b0(*(int *)(unaff_ESI + 100));
    *(undefined4 *)(unaff_ESI + 100) = 0;
  }
  if (*(int *)(unaff_ESI + 0x6c) != 0) {
    FUN_004c266c(&DAT_00000005);
    FUN_0056e3b0(*(int *)(unaff_ESI + 0x6c));
    *(undefined4 *)(unaff_ESI + 0x6c) = 0;
  }
  if (*(int *)(unaff_ESI + 0x18c) != 0) {
    FUN_004c266c((void *)0x3);
    if (*(int *)(unaff_ESI + 0x18c) != 0) {
      FUN_0056e3b0(*(int *)(unaff_ESI + 0x18c));
    }
    *(undefined4 *)(unaff_ESI + 0x18c) = 0;
  }
  return;
}

