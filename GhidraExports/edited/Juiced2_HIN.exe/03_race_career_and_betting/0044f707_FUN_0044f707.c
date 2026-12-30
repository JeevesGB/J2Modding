// FUN_0044f707 at 0044f707

void FUN_0044f707(int param_1)

{
  uint uVar1;
  int *unaff_EDI;
  
  uVar1 = 0;
  if (unaff_EDI[1] - *unaff_EDI >> 2 != 0) {
    do {
      FUN_0047f22c(*(int *)(*unaff_EDI + uVar1 * 4) + 0x5c);
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)(unaff_EDI[1] - *unaff_EDI >> 2));
  }
  unaff_EDI[4] = param_1;
  return;
}

