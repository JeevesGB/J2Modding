// FUN_00655d80 at 00655d80

void FUN_00655d80(void)

{
  int *piVar1;
  uint uVar2;
  int unaff_ESI;
  
  piVar1 = *(int **)(unaff_ESI + 0x5c);
  if (piVar1 != (int *)0x0) {
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(unaff_ESI + 0x5c) = 0;
  }
  piVar1 = *(int **)(unaff_ESI + 0x58);
  if (piVar1 != (int *)0x0) {
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(unaff_ESI + 0x58) = 0;
  }
  return;
}

