// FUN_0045711b at 0045711b

void FUN_0045711b(void)

{
  int iVar1;
  int *unaff_ESI;
  int iVar2;
  
  iVar1 = (unaff_ESI[1] - *unaff_ESI) / 0x54;
  if (iVar1 != 0) {
    iVar2 = 0;
    do {
      if (*(int *)(*unaff_ESI + iVar2) != 0) {
        FUN_0056e3b0(*(int *)(*unaff_ESI + iVar2));
      }
      iVar2 = iVar2 + 0x54;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  unaff_ESI[1] = *unaff_ESI;
  return;
}

