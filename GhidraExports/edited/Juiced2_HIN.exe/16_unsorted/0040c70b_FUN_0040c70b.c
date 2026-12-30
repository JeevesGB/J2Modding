// FUN_0040c70b at 0040c70b

void FUN_0040c70b(void)

{
  uint uVar1;
  uint uVar2;
  int *unaff_EDI;
  
  uVar2 = unaff_EDI[1] - *unaff_EDI >> 3;
  uVar1 = 0;
  if (uVar2 != 0) {
    do {
      FUN_0042a282(*unaff_EDI + uVar1 * 8);
      uVar1 = uVar1 + 1;
    } while (uVar1 < uVar2);
  }
  unaff_EDI[1] = *unaff_EDI;
  return;
}

