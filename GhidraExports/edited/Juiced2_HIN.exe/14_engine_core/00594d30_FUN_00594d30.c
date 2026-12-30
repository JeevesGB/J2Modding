// FUN_00594d30 at 00594d30

void FUN_00594d30(void)

{
  int iVar1;
  int unaff_ESI;
  uint uVar2;
  
  uVar2 = 0;
  *(undefined4 *)(unaff_ESI + 0x14) = 0;
  if (*(int *)(unaff_ESI + 8) - *(int *)(unaff_ESI + 4) >> 2 != 0) {
    iVar1 = *(int *)(unaff_ESI + 4);
    do {
      (**(code **)(**(int **)(iVar1 + uVar2 * 4) + 4))();
      iVar1 = *(int *)(unaff_ESI + 4);
      if ((*(byte *)(*(int *)(iVar1 + uVar2 * 4) + 4) & 2) != 0) {
        *(undefined4 *)(unaff_ESI + 0x14) = 1;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(*(int *)(unaff_ESI + 8) - iVar1 >> 2));
  }
  return;
}

