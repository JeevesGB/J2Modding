// FUN_00534d00 at 00534d00

void FUN_00534d00(void)

{
  int iVar1;
  int *unaff_EDI;
  
  iVar1 = (unaff_EDI[1] - *unaff_EDI) / 0x90;
  if (iVar1 == 0) {
    unaff_EDI[1] = *unaff_EDI;
    return;
  }
  do {
    FUN_00535af0();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  unaff_EDI[1] = *unaff_EDI;
  return;
}

