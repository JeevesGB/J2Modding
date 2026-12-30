// FUN_006a1580 at 006a1580

void FUN_006a1580(void)

{
  uint uVar1;
  int *unaff_ESI;
  int *piVar2;
  
  piVar2 = (int *)(*(int *)(*(int *)(*unaff_ESI + 4) + 4) + 4 + *unaff_ESI);
  uVar1 = InterlockedDecrement(piVar2 + 1);
  if ((uVar1 & 0x3fff) == 0) {
    if (0x4000 < (uVar1 & 0x7ffc000)) {
      (**(code **)(*piVar2 + 0xc))();
    }
    FUN_0056f130();
  }
  *unaff_ESI = 0;
  piVar2 = (int *)unaff_ESI[5];
  if (piVar2 != (int *)0x0) {
    unaff_ESI[5] = 0;
    piVar2 = (int *)(*(int *)(*piVar2 + 4) + (int)piVar2);
    uVar1 = InterlockedDecrement(piVar2 + 1);
    if ((uVar1 & 0x3fff) == 0) {
      if (0x4000 < (uVar1 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

