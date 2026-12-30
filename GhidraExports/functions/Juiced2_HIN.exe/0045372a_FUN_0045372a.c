// FUN_0045372a at 0045372a

void FUN_0045372a(void)

{
  int iVar1;
  int *unaff_ESI;
  int iVar2;
  
  iVar1 = (unaff_ESI[1] - *unaff_ESI) / 0x2c;
  if (iVar1 != 0) {
    iVar2 = 0;
    do {
      if (*(int *)(*unaff_ESI + iVar2) != 0) {
        FUN_0056e3b0(*(int *)(*unaff_ESI + iVar2));
      }
      iVar2 = iVar2 + 0x2c;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  unaff_ESI[1] = *unaff_ESI;
  return;
}

