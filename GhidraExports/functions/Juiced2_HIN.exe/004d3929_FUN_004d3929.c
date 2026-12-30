// FUN_004d3929 at 004d3929

void FUN_004d3929(void)

{
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 0x18) != 0) {
    FUN_0056e3b0(*(int *)(unaff_ESI + 0x18));
  }
  if (*(int *)(unaff_ESI + 8) != 0) {
    FUN_0056e3b0(*(int *)(unaff_ESI + 8));
  }
  return;
}

