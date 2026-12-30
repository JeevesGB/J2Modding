// FUN_005944d0 at 005944d0

undefined4 FUN_005944d0(void)

{
  int iVar1;
  int unaff_ESI;
  uint uVar2;
  
  if (*(int *)(unaff_ESI + 0x1c) - *(int *)(unaff_ESI + 0x18) >> 2 != 0) {
    uVar2 = 0;
    do {
      iVar1 = (**(code **)(**(int **)(*(int *)(unaff_ESI + 0x18) + uVar2 * 4) + 0x2c))();
      if (iVar1 != 0) {
        return 1;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(*(int *)(unaff_ESI + 0x1c) - *(int *)(unaff_ESI + 0x18) >> 2));
  }
  return 0;
}

