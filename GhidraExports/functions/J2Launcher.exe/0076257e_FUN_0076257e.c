// FUN_0076257e at 0076257e

void FUN_0076257e(void)

{
  int iVar1;
  int *piVar2;
  int unaff_EDI;
  
  if (unaff_EDI != 0) {
    piVar2 = (int *)(unaff_EDI + 0x84);
    iVar1 = 0x10;
    do {
      if ((*piVar2 != 0) && ((*(byte *)(piVar2 + 0x10) & 1) != 0)) {
        FUN_0076374b(*piVar2);
        *piVar2 = 0;
      }
      piVar2[0x10] = 0;
      piVar2 = piVar2 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    FUN_0076374b();
  }
  return;
}

