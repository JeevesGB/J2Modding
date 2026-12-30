// FUN_00603810 at 00603810

void FUN_00603810(void)

{
  int iVar1;
  int iVar2;
  int *unaff_EDI;
  
  iVar1 = (unaff_EDI[1] - *unaff_EDI) / 0x38;
  if (iVar1 != 0) {
    iVar2 = 0;
    do {
      FUN_00603610((int *)(iVar2 + 0x28 + *unaff_EDI));
      iVar2 = iVar2 + 0x38;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    unaff_EDI[1] = *unaff_EDI;
    return;
  }
  unaff_EDI[1] = *unaff_EDI;
  return;
}

