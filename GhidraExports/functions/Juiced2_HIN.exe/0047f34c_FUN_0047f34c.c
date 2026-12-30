// FUN_0047f34c at 0047f34c

void FUN_0047f34c(void)

{
  int iVar1;
  int *unaff_ESI;
  int iVar2;
  
  if (*unaff_ESI != 0) {
    iVar1 = (unaff_ESI[1] - *unaff_ESI) / 0xc;
    if (iVar1 != 0) {
      iVar2 = 0;
      do {
        if (*(int *)(iVar2 + *unaff_ESI) != 0) {
          FUN_0056e3b0(*(int *)(iVar2 + *unaff_ESI));
        }
        iVar2 = iVar2 + 0xc;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    FUN_0056e3b0(*unaff_ESI);
  }
  return;
}

