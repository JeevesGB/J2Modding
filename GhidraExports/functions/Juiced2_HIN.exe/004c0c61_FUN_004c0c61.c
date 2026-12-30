// FUN_004c0c61 at 004c0c61

void FUN_004c0c61(void)

{
  int iVar1;
  int *unaff_ESI;
  
  for (iVar1 = (unaff_ESI[1] - *unaff_ESI) / 0x8c; iVar1 != 0; iVar1 = iVar1 + -1) {
    FUN_004be6de();
  }
  unaff_ESI[1] = *unaff_ESI;
  return;
}

