// FUN_005778a0 at 005778a0

void FUN_005778a0(void)

{
  int *piVar1;
  uint uVar2;
  int unaff_ESI;
  
  if (DAT_007ad484 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(DAT_007ad484 + 4) + 4) + 4 + DAT_007ad484);
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if ((unaff_ESI != 0) &&
     ((*(uint *)(*(int *)(*(int *)(unaff_ESI + 4) + 4) + 8 + unaff_ESI) & 0x40000000) != 0)) {
    FUN_0056cd30();
    DAT_007ad484 = 0;
    return;
  }
  DAT_007ad484 = unaff_ESI;
  return;
}

