// FUN_004dfb68 at 004dfb68

void FUN_004dfb68(void)

{
  int iVar1;
  int *unaff_EDI;
  
  if (*unaff_EDI != 0) {
    for (iVar1 = (unaff_EDI[1] - *unaff_EDI) / 0x24; iVar1 != 0; iVar1 = iVar1 + -1) {
      FUN_004d24d1();
    }
    FUN_0056e3b0(*unaff_EDI);
    return;
  }
  return;
}

