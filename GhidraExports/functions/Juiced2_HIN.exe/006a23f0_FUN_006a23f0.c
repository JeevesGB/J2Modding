// FUN_006a23f0 at 006a23f0

void FUN_006a23f0(void)

{
  int iVar1;
  int iVar2;
  int *unaff_EDI;
  
  if (*unaff_EDI != 0) {
    iVar1 = (unaff_EDI[1] - *unaff_EDI) / 0x1c;
    if (iVar1 != 0) {
      iVar2 = 0;
      do {
        FUN_006a14e0((int *)(*unaff_EDI + iVar2));
        iVar2 = iVar2 + 0x1c;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    FUN_0056e3b0(*unaff_EDI);
  }
  return;
}

