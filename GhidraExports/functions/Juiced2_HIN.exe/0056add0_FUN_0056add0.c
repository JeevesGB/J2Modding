// FUN_0056add0 at 0056add0

void FUN_0056add0(void)

{
  int unaff_ESI;
  uint uVar1;
  
  if (*(int *)(unaff_ESI + 0x144) != 0) {
    if (*(int *)(unaff_ESI + 0x160) != 0) {
      (**(code **)(**(int **)(unaff_ESI + 0x160) + 0x14))();
    }
    if (*(int *)(unaff_ESI + 0x138) != 0) {
      FUN_0056ac70();
      uVar1 = 0;
      if (*(int *)(unaff_ESI + 0xf0) - *(int *)(unaff_ESI + 0xec) >> 2 != 0) {
        do {
          if (*(int *)(*(int *)(unaff_ESI + 0xec) + uVar1 * 4) != 0) {
            (**(code **)(**(int **)(*(int *)(unaff_ESI + 0xec) + uVar1 * 4) + 0x34))
                      (*(undefined4 *)(*(int *)(unaff_ESI + 0xcc) + 0x16c));
          }
          uVar1 = uVar1 + 1;
        } while (uVar1 < (uint)(*(int *)(unaff_ESI + 0xf0) - *(int *)(unaff_ESI + 0xec) >> 2));
      }
      FUN_0056ad10();
      if (*(int *)(unaff_ESI + 0x160) != 0) {
        (**(code **)(**(int **)(unaff_ESI + 0x160) + 8))();
        switch(*(undefined4 *)(unaff_ESI + 0x148)) {
        case 5:
          (**(code **)(**(int **)(unaff_ESI + 0x160) + 0x18))();
          return;
        case 6:
          (**(code **)(**(int **)(unaff_ESI + 0x160) + 0x1c))();
          return;
        case 7:
          (**(code **)(**(int **)(unaff_ESI + 0x160) + 0x20))();
          return;
        case 0xc:
          (**(code **)(**(int **)(unaff_ESI + 0x160) + 0x24))();
        }
      }
    }
  }
  return;
}

