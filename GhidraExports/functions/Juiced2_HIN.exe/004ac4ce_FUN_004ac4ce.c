// FUN_004ac4ce at 004ac4ce

void FUN_004ac4ce(void)

{
  int *piVar1;
  int unaff_ESI;
  uint uVar2;
  
  uVar2 = 0;
  if (*(int *)(unaff_ESI + 0x4c) - *(int *)(unaff_ESI + 0x48) >> 2 != 0) {
    do {
      piVar1 = (int *)(*(int *)(unaff_ESI + 0x48) + uVar2 * 4);
      if (*piVar1 != 0) {
        if (*piVar1 != 0) {
          FUN_00402486();
        }
        *(undefined4 *)(*(int *)(unaff_ESI + 0x48) + uVar2 * 4) = 0;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(*(int *)(unaff_ESI + 0x4c) - *(int *)(unaff_ESI + 0x48) >> 2));
  }
  *(undefined4 *)(unaff_ESI + 0x4c) = *(undefined4 *)(unaff_ESI + 0x48);
  return;
}

