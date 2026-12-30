// FUN_0040c6d9 at 0040c6d9

void FUN_0040c6d9(void)

{
  uint uVar1;
  uint uVar2;
  int *unaff_EDI;
  
  if (*unaff_EDI != 0) {
    uVar2 = unaff_EDI[1] - *unaff_EDI >> 3;
    uVar1 = 0;
    if (uVar2 != 0) {
      do {
        FUN_0042a282(*unaff_EDI + uVar1 * 8);
        uVar1 = uVar1 + 1;
      } while (uVar1 < uVar2);
    }
    FUN_0056e3b0(*unaff_EDI);
  }
  return;
}

