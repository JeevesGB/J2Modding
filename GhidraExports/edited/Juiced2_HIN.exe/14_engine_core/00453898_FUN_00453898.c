// FUN_00453898 at 00453898

void FUN_00453898(void)

{
  int iVar1;
  int *unaff_ESI;
  int iVar2;
  
  if (*unaff_ESI != 0) {
    iVar1 = (unaff_ESI[1] - *unaff_ESI) / 0x24;
    if (iVar1 != 0) {
      iVar2 = 0;
      do {
        if (*(int *)(*unaff_ESI + iVar2) != 0) {
          FUN_0056e3b0(*(int *)(*unaff_ESI + iVar2));
        }
        iVar2 = iVar2 + 0x24;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    FUN_0056e3b0(*unaff_ESI);
  }
  return;
}

