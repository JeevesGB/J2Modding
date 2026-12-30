// FUN_0067f960 at 0067f960

void FUN_0067f960(void)

{
  int *piVar1;
  uint uVar2;
  int unaff_ESI;
  
  piVar1 = *(int **)(unaff_ESI + 0x20);
  if ((piVar1 != (int *)0x0) && (*(int *)(unaff_ESI + 0x10) == 0)) {
    InterlockedIncrement(piVar1 + 1);
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    return;
  }
  return;
}

