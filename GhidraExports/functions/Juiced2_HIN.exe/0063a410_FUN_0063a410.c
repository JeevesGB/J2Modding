// FUN_0063a410 at 0063a410

void FUN_0063a410(void)

{
  int iVar1;
  int *unaff_EDI;
  
  if (*unaff_EDI != unaff_EDI[2] + -4) {
    FUN_0059f710();
    *unaff_EDI = *unaff_EDI + 4;
    return;
  }
  FUN_0059f710();
  if (unaff_EDI[1] != 0) {
    FUN_0056e3b0(unaff_EDI[1]);
  }
  iVar1 = unaff_EDI[3];
  unaff_EDI[3] = iVar1 + 4;
  iVar1 = *(int *)(iVar1 + 4);
  unaff_EDI[1] = iVar1;
  unaff_EDI[2] = iVar1 + 0x80;
  *unaff_EDI = unaff_EDI[1];
  return;
}

