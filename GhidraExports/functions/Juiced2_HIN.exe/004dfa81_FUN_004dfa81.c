// FUN_004dfa81 at 004dfa81

void FUN_004dfa81(void)

{
  int iVar1;
  int *unaff_EDI;
  
  if (*unaff_EDI != 0) {
    for (iVar1 = (unaff_EDI[1] - *unaff_EDI) / 0x28; iVar1 != 0; iVar1 = iVar1 + -1) {
      FUN_004d3929();
    }
    FUN_0056e3b0(*unaff_EDI);
    return;
  }
  return;
}

