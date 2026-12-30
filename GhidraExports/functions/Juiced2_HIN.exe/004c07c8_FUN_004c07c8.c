// FUN_004c07c8 at 004c07c8

void FUN_004c07c8(void)

{
  int iVar1;
  int *unaff_ESI;
  
  for (iVar1 = (unaff_ESI[1] - *unaff_ESI) / 0x38; iVar1 != 0; iVar1 = iVar1 + -1) {
    FUN_004ae798();
  }
  unaff_ESI[1] = *unaff_ESI;
  return;
}

