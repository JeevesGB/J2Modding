// FUN_005cca30 at 005cca30

void FUN_005cca30(void)

{
  uint uVar1;
  uint uVar2;
  int *unaff_ESI;
  
  if (*unaff_ESI != 0) {
    uVar2 = unaff_ESI[1] - *unaff_ESI >> 2;
    uVar1 = 0;
    if (uVar2 != 0) {
      do {
        if (*(int *)(*unaff_ESI + uVar1 * 4) != 0) {
          *(undefined4 *)(*unaff_ESI + uVar1 * 4) = 0;
        }
        uVar1 = uVar1 + 1;
      } while (uVar1 < uVar2);
    }
    FUN_0056e3b0(*unaff_ESI);
  }
  return;
}

