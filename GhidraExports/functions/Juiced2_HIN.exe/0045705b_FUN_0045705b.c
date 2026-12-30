// FUN_0045705b at 0045705b

void FUN_0045705b(void)

{
  int iVar1;
  int *unaff_EDI;
  
  if (*unaff_EDI != 0) {
    for (iVar1 = (unaff_EDI[1] - *unaff_EDI) / 0xf0; iVar1 != 0; iVar1 = iVar1 + -1) {
      FUN_00454eef();
    }
    FUN_0056e3b0(*unaff_EDI);
  }
  return;
}

