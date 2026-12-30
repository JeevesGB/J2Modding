// FUN_005f8680 at 005f8680

void FUN_005f8680(void)

{
  int iVar1;
  int iVar2;
  int *unaff_EDI;
  
  iVar1 = (unaff_EDI[1] - *unaff_EDI) / 0x18;
  if (iVar1 != 0) {
    iVar2 = 0;
    do {
      FUN_005f7bb0((int *)(iVar2 + 8 + *unaff_EDI));
      iVar2 = iVar2 + 0x18;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    unaff_EDI[1] = *unaff_EDI;
    return;
  }
  unaff_EDI[1] = *unaff_EDI;
  return;
}

