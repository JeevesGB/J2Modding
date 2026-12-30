// FUN_004c09a2 at 004c09a2

void FUN_004c09a2(void)

{
  int iVar1;
  int *unaff_ESI;
  
  for (iVar1 = (unaff_ESI[1] - *unaff_ESI) / 0x70; iVar1 != 0; iVar1 = iVar1 + -1) {
    FUN_004bd8fd();
  }
  unaff_ESI[1] = *unaff_ESI;
  return;
}

