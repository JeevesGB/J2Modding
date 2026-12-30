// FUN_005f86d0 at 005f86d0

void FUN_005f86d0(void)

{
  int iVar1;
  int iVar2;
  int *unaff_EDI;
  
  iVar1 = (unaff_EDI[1] - *unaff_EDI) / 0x14;
  if (iVar1 != 0) {
    iVar2 = 0;
    do {
      FUN_005f7d20((int *)(iVar2 + 4 + *unaff_EDI));
      iVar2 = iVar2 + 0x14;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    unaff_EDI[1] = *unaff_EDI;
    return;
  }
  unaff_EDI[1] = *unaff_EDI;
  return;
}

