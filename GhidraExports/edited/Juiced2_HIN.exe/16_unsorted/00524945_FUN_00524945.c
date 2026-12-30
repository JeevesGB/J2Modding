// FUN_00524945 at 00524945

void FUN_00524945(void)

{
  int iVar1;
  int *unaff_ESI;
  int iVar2;
  
  iVar1 = (unaff_ESI[1] - *unaff_ESI) / 0x10c;
  if (iVar1 != 0) {
    iVar2 = 0;
    do {
      FUN_0040c61c((int *)(iVar2 + 0xe4 + *unaff_ESI));
      iVar2 = iVar2 + 0x10c;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  unaff_ESI[1] = *unaff_ESI;
  return;
}

