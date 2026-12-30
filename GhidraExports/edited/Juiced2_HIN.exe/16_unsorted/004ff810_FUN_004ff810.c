// FUN_004ff810 at 004ff810

void FUN_004ff810(void)

{
  int iVar1;
  int *unaff_ESI;
  
  for (iVar1 = (unaff_ESI[1] - *unaff_ESI) / 0x6c; iVar1 != 0; iVar1 = iVar1 + -1) {
    FUN_004f82c7();
  }
  unaff_ESI[1] = *unaff_ESI;
  return;
}

