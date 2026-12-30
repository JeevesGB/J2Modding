// FUN_0042a8c4 at 0042a8c4

void FUN_0042a8c4(void)

{
  int iVar1;
  int *unaff_ESI;
  
  for (iVar1 = (unaff_ESI[1] - *unaff_ESI) / 0x30; iVar1 != 0; iVar1 = iVar1 + -1) {
    FUN_0042a9ad();
  }
  unaff_ESI[1] = *unaff_ESI;
  return;
}

