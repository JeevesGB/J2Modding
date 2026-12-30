// FUN_004dfc15 at 004dfc15

void FUN_004dfc15(void)

{
  int iVar1;
  int *unaff_EDI;
  
  if (*unaff_EDI != 0) {
    for (iVar1 = unaff_EDI[1] - *unaff_EDI >> 5; iVar1 != 0; iVar1 = iVar1 + -1) {
      FUN_004d213c();
    }
    FUN_0056e3b0(*unaff_EDI);
    return;
  }
  return;
}

