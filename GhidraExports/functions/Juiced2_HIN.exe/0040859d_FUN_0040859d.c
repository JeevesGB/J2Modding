// FUN_0040859d at 0040859d

void FUN_0040859d(void)

{
  int unaff_ESI;
  int unaff_EDI;
  
  if (*(int *)(unaff_ESI + 0x54) != 0) {
    FUN_0056f0d0();
  }
  *(int *)(unaff_ESI + 0x54) = unaff_EDI;
  if (unaff_EDI != 0) {
    FUN_0056f0c0();
    return;
  }
  return;
}

