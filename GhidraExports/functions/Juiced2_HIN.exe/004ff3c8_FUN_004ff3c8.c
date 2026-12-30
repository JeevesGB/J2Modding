// FUN_004ff3c8 at 004ff3c8

void FUN_004ff3c8(void)

{
  int iVar1;
  int *unaff_ESI;
  
  if (*unaff_ESI != 0) {
    for (iVar1 = (unaff_ESI[1] - *unaff_ESI) / 0x6c; iVar1 != 0; iVar1 = iVar1 + -1) {
      FUN_004f82c7();
    }
    FUN_0056e3b0(*unaff_ESI);
  }
  return;
}

