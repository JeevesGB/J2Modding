// FUN_00534d50 at 00534d50

void FUN_00534d50(void)

{
  int iVar1;
  int iVar2;
  int *unaff_EDI;
  
  iVar1 = (unaff_EDI[1] - *unaff_EDI) / 0x30;
  if (iVar1 != 0) {
    iVar2 = 0;
    do {
      FUN_005357f0((LPCRITICAL_SECTION)(*unaff_EDI + iVar2));
      iVar2 = iVar2 + 0x30;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    unaff_EDI[1] = *unaff_EDI;
    return;
  }
  unaff_EDI[1] = *unaff_EDI;
  return;
}

