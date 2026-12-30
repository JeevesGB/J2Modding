// FUN_004dfbe7 at 004dfbe7

void FUN_004dfbe7(void)

{
  int iVar1;
  int *unaff_EDI;
  
  for (iVar1 = (unaff_EDI[1] - *unaff_EDI) / 0x24; iVar1 != 0; iVar1 = iVar1 + -1) {
    FUN_004d24d1();
  }
  unaff_EDI[1] = *unaff_EDI;
  return;
}

