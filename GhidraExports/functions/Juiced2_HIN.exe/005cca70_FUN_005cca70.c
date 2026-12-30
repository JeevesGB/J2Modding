// FUN_005cca70 at 005cca70

void FUN_005cca70(void)

{
  uint uVar1;
  uint uVar2;
  int *unaff_ESI;
  
  uVar1 = 0;
  uVar2 = unaff_ESI[1] - *unaff_ESI >> 2;
  if (uVar2 != 0) {
    do {
      if (*(int *)(*unaff_ESI + uVar1 * 4) != 0) {
        *(undefined4 *)(*unaff_ESI + uVar1 * 4) = 0;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < uVar2);
    unaff_ESI[1] = *unaff_ESI;
    return;
  }
  unaff_ESI[1] = *unaff_ESI;
  return;
}

