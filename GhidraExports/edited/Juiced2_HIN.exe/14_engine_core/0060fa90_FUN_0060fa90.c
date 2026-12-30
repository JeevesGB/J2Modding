// FUN_0060fa90 at 0060fa90

void FUN_0060fa90(void)

{
  int *piVar1;
  uint uVar2;
  int unaff_ESI;
  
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
  FUN_0056e3b0(unaff_ESI);
  return;
}

