// FUN_004084f7 at 004084f7

void FUN_004084f7(void)

{
  int unaff_ESI;
  int unaff_EDI;
  
  FUN_00570450();
  if (*(int *)(unaff_ESI + 0x48) != 0) {
    FUN_0056f0d0();
  }
  *(int *)(unaff_ESI + 0x48) = unaff_EDI;
  if (unaff_EDI != 0) {
    FUN_0056f0c0();
    return;
  }
  return;
}

