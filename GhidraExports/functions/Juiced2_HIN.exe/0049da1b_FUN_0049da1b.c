// FUN_0049da1b at 0049da1b

void FUN_0049da1b(void)

{
  int unaff_EDI;
  
  if (*(int *)(unaff_EDI + 0x54) != 0) {
    FUN_0041bca0();
    *(undefined4 *)(unaff_EDI + 0x54) = 0;
  }
  if (*(int *)(unaff_EDI + 0x50) != 0) {
    FUN_0041bcb5();
    *(undefined4 *)(unaff_EDI + 0x50) = 0;
  }
  return;
}

