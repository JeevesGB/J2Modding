// FUN_004c05cf at 004c05cf

void FUN_004c05cf(void)

{
  int iVar1;
  int *unaff_ESI;
  
  for (iVar1 = (unaff_ESI[1] - *unaff_ESI) / 0x74; iVar1 != 0; iVar1 = iVar1 + -1) {
    FUN_004337fc();
  }
  unaff_ESI[1] = *unaff_ESI;
  return;
}

