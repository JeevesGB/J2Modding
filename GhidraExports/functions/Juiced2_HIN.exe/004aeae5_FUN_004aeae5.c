// FUN_004aeae5 at 004aeae5

void FUN_004aeae5(void)

{
  int *piVar1;
  int unaff_ESI;
  uint uVar2;
  
  uVar2 = 0;
  if (*(int *)(unaff_ESI + 0x28) - *(int *)(unaff_ESI + 0x24) >> 2 != 0) {
    do {
      piVar1 = (int *)(*(int *)(unaff_ESI + 0x24) + uVar2 * 4);
      if (*piVar1 != 0) {
        if (*piVar1 != 0) {
          FUN_004a9b0c();
        }
        *(undefined4 *)(*(int *)(unaff_ESI + 0x24) + uVar2 * 4) = 0;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(*(int *)(unaff_ESI + 0x28) - *(int *)(unaff_ESI + 0x24) >> 2));
  }
  *(undefined4 *)(unaff_ESI + 0x28) = *(undefined4 *)(unaff_ESI + 0x24);
  return;
}

