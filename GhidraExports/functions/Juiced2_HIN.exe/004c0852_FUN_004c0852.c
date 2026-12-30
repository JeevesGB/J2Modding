// FUN_004c0852 at 004c0852

void FUN_004c0852(void)

{
  int iVar1;
  int *unaff_ESI;
  
  if (*unaff_ESI != 0) {
    for (iVar1 = (unaff_ESI[1] - *unaff_ESI) / 0x410; iVar1 != 0; iVar1 = iVar1 + -1) {
      FUN_004bd704();
    }
    FUN_0056e3b0(*unaff_ESI);
  }
  return;
}

