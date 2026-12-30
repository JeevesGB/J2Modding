// FUN_004cb01e at 004cb01e

void FUN_004cb01e(void)

{
  int iVar1;
  int *unaff_EDI;
  
  if (*unaff_EDI != 0) {
    for (iVar1 = (unaff_EDI[1] - *unaff_EDI) / 0x30; iVar1 != 0; iVar1 = iVar1 + -1) {
      FUN_004c9d22();
    }
    FUN_0056e3b0(*unaff_EDI);
    return;
  }
  return;
}

