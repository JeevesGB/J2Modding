// FUN_004cfac5 at 004cfac5

void FUN_004cfac5(void)

{
  int *unaff_ESI;
  uint uVar1;
  
  uVar1 = 0;
  if (unaff_ESI[1] - *unaff_ESI >> 2 != 0) {
    do {
      FUN_0056f0d0();
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)(unaff_ESI[1] - *unaff_ESI >> 2));
  }
  if (*unaff_ESI != 0) {
    FUN_0056e3b0(*unaff_ESI);
    return;
  }
  return;
}

