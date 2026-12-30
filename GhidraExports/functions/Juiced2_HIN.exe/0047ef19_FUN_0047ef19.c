// FUN_0047ef19 at 0047ef19

void FUN_0047ef19(void)

{
  int iVar1;
  uint uVar2;
  int *unaff_EDI;
  
  iVar1 = unaff_EDI[2];
  if (unaff_EDI[1] == *unaff_EDI + iVar1 * 8) {
    uVar2 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar2 = 1;
    }
    FUN_0047f55c(uVar2);
  }
  iVar1 = unaff_EDI[1];
  unaff_EDI[1] = iVar1 + 8;
  if (iVar1 != 0) {
    FUN_0042a234();
  }
  return;
}

