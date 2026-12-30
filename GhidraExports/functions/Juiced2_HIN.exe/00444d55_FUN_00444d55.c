// FUN_00444d55 at 00444d55

void FUN_00444d55(void)

{
  int iVar1;
  int *unaff_ESI;
  
  if (*unaff_ESI != 0) {
    for (iVar1 = (unaff_ESI[1] - *unaff_ESI) / 0x74; iVar1 != 0; iVar1 = iVar1 + -1) {
      FUN_004337fc();
    }
    FUN_0056e3b0(*unaff_ESI);
  }
  return;
}

