// FUN_00692570 at 00692570

void FUN_00692570(void)

{
  int iVar1;
  int iVar2;
  int *unaff_EDI;
  
  iVar1 = (unaff_EDI[1] - *unaff_EDI) / 0x50;
  if (iVar1 != 0) {
    iVar2 = 0;
    do {
      FUN_006923a0((int *)(iVar2 + 0x40 + *unaff_EDI));
      iVar2 = iVar2 + 0x50;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    unaff_EDI[1] = *unaff_EDI;
    return;
  }
  unaff_EDI[1] = *unaff_EDI;
  return;
}

