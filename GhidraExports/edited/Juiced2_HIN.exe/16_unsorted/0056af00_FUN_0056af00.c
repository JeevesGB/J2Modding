// FUN_0056af00 at 0056af00

void FUN_0056af00(void)

{
  int *piVar1;
  int unaff_ESI;
  uint uVar2;
  
  uVar2 = 0;
  if (*(int *)(unaff_ESI + 0xf0) - *(int *)(unaff_ESI + 0xec) >> 2 != 0) {
    do {
      if ((*(int *)(*(int *)(unaff_ESI + 0xec) + uVar2 * 4) != 0) &&
         (piVar1 = *(int **)(*(int *)(unaff_ESI + 0xec) + uVar2 * 4), piVar1[5] == 4)) {
        (**(code **)(*piVar1 + 0x34))(*(undefined4 *)(*(int *)(unaff_ESI + 0xcc) + 0x16c));
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(*(int *)(unaff_ESI + 0xf0) - *(int *)(unaff_ESI + 0xec) >> 2));
  }
  return;
}

