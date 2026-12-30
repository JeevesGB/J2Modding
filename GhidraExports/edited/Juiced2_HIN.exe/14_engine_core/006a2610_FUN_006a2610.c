// FUN_006a2610 at 006a2610

void FUN_006a2610(void)

{
  int iVar1;
  int iVar2;
  int *unaff_EDI;
  
  iVar1 = (unaff_EDI[1] - *unaff_EDI) / 0x1c;
  if (iVar1 != 0) {
    iVar2 = 0;
    do {
      FUN_006a14e0((int *)(*unaff_EDI + iVar2));
      iVar2 = iVar2 + 0x1c;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    unaff_EDI[1] = *unaff_EDI;
    return;
  }
  unaff_EDI[1] = *unaff_EDI;
  return;
}

