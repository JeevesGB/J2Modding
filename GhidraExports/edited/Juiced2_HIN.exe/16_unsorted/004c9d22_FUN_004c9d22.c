// FUN_004c9d22 at 004c9d22

void FUN_004c9d22(void)

{
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 0x28) != 0) {
    FUN_0056f0d0();
    *(undefined4 *)(unaff_ESI + 0x28) = 0;
  }
  if (*(int *)(unaff_ESI + 0x18) != 0) {
    FUN_0056e3b0(*(int *)(unaff_ESI + 0x18));
  }
  return;
}

