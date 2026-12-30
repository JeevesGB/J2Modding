// FUN_005244f4 at 005244f4

void FUN_005244f4(void)

{
  int iVar1;
  int *unaff_ESI;
  int iVar2;
  
  if (*unaff_ESI != 0) {
    iVar1 = (unaff_ESI[1] - *unaff_ESI) / 0x10c;
    if (iVar1 != 0) {
      iVar2 = 0;
      do {
        FUN_0040c61c((int *)(iVar2 + 0xe4 + *unaff_ESI));
        iVar2 = iVar2 + 0x10c;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    FUN_0056e3b0(*unaff_ESI);
  }
  return;
}

