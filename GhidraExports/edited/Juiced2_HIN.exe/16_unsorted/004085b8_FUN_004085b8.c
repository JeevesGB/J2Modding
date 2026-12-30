// FUN_004085b8 at 004085b8

void FUN_004085b8(void)

{
  int unaff_ESI;
  int unaff_EDI;
  
  if (*(int *)(unaff_ESI + 0x58) != 0) {
    FUN_0056f0d0();
  }
  *(int *)(unaff_ESI + 0x58) = unaff_EDI;
  if (unaff_EDI != 0) {
    FUN_0056f0c0();
    return;
  }
  return;
}

