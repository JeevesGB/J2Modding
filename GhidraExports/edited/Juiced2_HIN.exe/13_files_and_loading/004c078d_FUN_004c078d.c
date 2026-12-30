// FUN_004c078d at 004c078d

void FUN_004c078d(void)

{
  int iVar1;
  int *unaff_ESI;
  
  if (*unaff_ESI != 0) {
    for (iVar1 = (unaff_ESI[1] - *unaff_ESI) / 0x38; iVar1 != 0; iVar1 = iVar1 + -1) {
      FUN_004ae798();
    }
    FUN_0056e3b0(*unaff_ESI);
    return;
  }
  return;
}

