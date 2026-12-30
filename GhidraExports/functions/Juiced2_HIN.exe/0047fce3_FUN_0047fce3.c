// FUN_0047fce3 at 0047fce3

void FUN_0047fce3(void)

{
  int *unaff_ESI;
  uint uVar1;
  
  uVar1 = 0;
  if (unaff_ESI[1] != 0) {
    do {
      FUN_0040c61c((int *)(*unaff_ESI + 4 + uVar1 * 8));
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)unaff_ESI[1]);
  }
  if (*unaff_ESI != 0) {
    FUN_0056e3b0(*unaff_ESI);
    return;
  }
  return;
}

