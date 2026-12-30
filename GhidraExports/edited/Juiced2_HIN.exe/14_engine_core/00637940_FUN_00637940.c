// FUN_00637940 at 00637940

undefined4 FUN_00637940(void)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int unaff_ESI;
  
  uVar3 = *(uint *)(unaff_ESI + 0x14);
  *(undefined4 *)(unaff_ESI + 0xc) = *(undefined4 *)(uVar3 - 4);
  if (*(uint *)(unaff_ESI + 0x10) < uVar3) {
    *(uint *)(unaff_ESI + 0x14) = uVar3 - 4;
  }
  piVar1 = (int *)(unaff_ESI + 0x20);
  piVar2 = (int *)*piVar1;
  if (piVar2 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar2 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
    *piVar1 = 0;
  }
  if (*(int **)(unaff_ESI + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(unaff_ESI + 0xc) + 4))(piVar1);
  }
  return 1;
}

