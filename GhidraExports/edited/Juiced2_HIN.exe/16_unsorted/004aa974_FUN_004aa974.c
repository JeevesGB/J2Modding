// FUN_004aa974 at 004aa974

void FUN_004aa974(void)

{
  int *piVar1;
  uint uVar2;
  int unaff_EDI;
  
  uVar2 = 0;
  if (*(int *)(unaff_EDI + 0x3c) - *(int *)(unaff_EDI + 0x38) >> 2 != 0) {
    do {
      piVar1 = (int *)(*(int *)(unaff_EDI + 0x38) + uVar2 * 4);
      if (*piVar1 != 0) {
        if (*piVar1 != 0) {
          FUN_0041bca0();
        }
        *(undefined4 *)(*(int *)(unaff_EDI + 0x38) + uVar2 * 4) = 0;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(*(int *)(unaff_EDI + 0x3c) - *(int *)(unaff_EDI + 0x38) >> 2));
  }
  *(undefined4 *)(unaff_EDI + 0x3c) = *(undefined4 *)(unaff_EDI + 0x38);
  return;
}

