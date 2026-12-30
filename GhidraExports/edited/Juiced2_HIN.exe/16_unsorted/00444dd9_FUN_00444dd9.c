// FUN_00444dd9 at 00444dd9

void FUN_00444dd9(void)

{
  int iVar1;
  int *unaff_ESI;
  
  if (*unaff_ESI != 0) {
    for (iVar1 = (unaff_ESI[1] - *unaff_ESI) / 0x4c; iVar1 != 0; iVar1 = iVar1 + -1) {
      FUN_00433819();
    }
    FUN_0056e3b0(*unaff_ESI);
  }
  return;
}

