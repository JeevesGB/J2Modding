// FUN_004c8f4a at 004c8f4a

void FUN_004c8f4a(void)

{
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 0x50) != 0) {
    if (DAT_007a954c != 0) {
      FUN_00585500((void *)0x0,DAT_007a954c);
    }
    FUN_0056e3b0(*(int *)(unaff_ESI + 0x50));
    *(undefined4 *)(unaff_ESI + 0x50) = 0;
  }
  return;
}

