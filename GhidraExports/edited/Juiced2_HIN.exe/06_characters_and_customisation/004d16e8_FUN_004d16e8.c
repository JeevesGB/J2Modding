// FUN_004d16e8 at 004d16e8

void FUN_004d16e8(void)

{
  int unaff_EDI;
  
  FUN_004dfcc1();
  FUN_004dfcc1();
  if (*(int *)(unaff_EDI + 0x3c) != 0) {
    FUN_0056e3b0(*(int *)(unaff_EDI + 0x3c));
  }
  if (*(int *)(unaff_EDI + 0x2c) != 0) {
    FUN_0056e3b0(*(int *)(unaff_EDI + 0x2c));
  }
  if (*(int *)(unaff_EDI + 0x1c) != 0) {
    FUN_0056e3b0(*(int *)(unaff_EDI + 0x1c));
    return;
  }
  return;
}

