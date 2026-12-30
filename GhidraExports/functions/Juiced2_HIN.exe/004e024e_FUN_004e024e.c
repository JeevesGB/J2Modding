// FUN_004e024e at 004e024e

void FUN_004e024e(void)

{
  int iVar1;
  int *unaff_EDI;
  
  for (iVar1 = (unaff_EDI[1] - *unaff_EDI) / 0x28; iVar1 != 0; iVar1 = iVar1 + -1) {
    FUN_004d3929();
  }
  unaff_EDI[1] = *unaff_EDI;
  return;
}

