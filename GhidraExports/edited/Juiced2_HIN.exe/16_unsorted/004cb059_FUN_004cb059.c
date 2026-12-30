// FUN_004cb059 at 004cb059

void FUN_004cb059(void)

{
  int iVar1;
  int iVar2;
  int *unaff_ESI;
  int iVar3;
  
  if (*unaff_ESI != 0) {
    iVar2 = (unaff_ESI[1] - *unaff_ESI) / 0x28;
    if (iVar2 != 0) {
      iVar3 = 0;
      do {
        iVar1 = *(int *)(iVar3 + 0x18 + *unaff_ESI);
        if (iVar1 != 0) {
          FUN_0056e3b0(iVar1);
        }
        iVar3 = iVar3 + 0x28;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    FUN_0056e3b0(*unaff_ESI);
  }
  return;
}

