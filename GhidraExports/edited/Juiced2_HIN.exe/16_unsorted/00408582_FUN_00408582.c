// FUN_00408582 at 00408582

void FUN_00408582(void)

{
  int unaff_ESI;
  int unaff_EDI;
  
  if (*(int *)(unaff_ESI + 0x50) != 0) {
    FUN_0056f0d0();
  }
  *(int *)(unaff_ESI + 0x50) = unaff_EDI;
  if (unaff_EDI != 0) {
    FUN_0056f0c0();
    return;
  }
  return;
}

