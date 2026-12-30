// FUN_00692750 at 00692750

void FUN_00692750(void)

{
  int iVar1;
  int iVar2;
  int *unaff_EDI;
  
  iVar1 = unaff_EDI[1] - *unaff_EDI >> 7;
  if (iVar1 != 0) {
    iVar2 = 0;
    do {
      FUN_0066d080((int *)(iVar2 + 0x68 + *unaff_EDI));
      iVar2 = iVar2 + 0x80;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    unaff_EDI[1] = *unaff_EDI;
    return;
  }
  unaff_EDI[1] = *unaff_EDI;
  return;
}

