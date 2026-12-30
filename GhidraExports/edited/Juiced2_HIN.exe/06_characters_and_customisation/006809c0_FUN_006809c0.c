// FUN_006809c0 at 006809c0

void FUN_006809c0(void)

{
  int *piVar1;
  uint uVar2;
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 4) != 0) {
    *(undefined4 *)(unaff_ESI + 4) = 0;
    FUN_005a0220();
  }
  FUN_00691e00((int *)(unaff_ESI + 0x88));
  FUN_00691da0((int *)(unaff_ESI + 0x88));
  piVar1 = *(int **)(unaff_ESI + 4);
  if (piVar1 != (int *)0x0) {
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(unaff_ESI + 4) = 0;
  }
  return;
}

