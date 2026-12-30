// FUN_004c0bac at 004c0bac

void FUN_004c0bac(void)

{
  int iVar1;
  int *unaff_ESI;
  
  for (iVar1 = (unaff_ESI[1] - *unaff_ESI) / 0x6c; iVar1 != 0; iVar1 = iVar1 + -1) {
    FUN_004be6de();
  }
  unaff_ESI[1] = *unaff_ESI;
  return;
}

