// FUN_0041bc15 at 0041bc15

void FUN_0041bc15(void)

{
  int *piVar1;
  uint uVar2;
  int unaff_EDI;
  
  uVar2 = 0;
  if (*(int *)(unaff_EDI + 0x20) - *(int *)(unaff_EDI + 0x1c) >> 2 != 0) {
    do {
      piVar1 = (int *)(*(int *)(unaff_EDI + 0x1c) + uVar2 * 4);
      if (*piVar1 != 0) {
        if (*piVar1 != 0) {
          FUN_0041bca0();
        }
        *(undefined4 *)(*(int *)(unaff_EDI + 0x1c) + uVar2 * 4) = 0;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(*(int *)(unaff_EDI + 0x20) - *(int *)(unaff_EDI + 0x1c) >> 2));
  }
  *(undefined4 *)(unaff_EDI + 0x20) = *(undefined4 *)(unaff_EDI + 0x1c);
  uVar2 = 0;
  if (*(int *)(unaff_EDI + 0x30) - *(int *)(unaff_EDI + 0x2c) >> 2 != 0) {
    do {
      piVar1 = (int *)(*(int *)(unaff_EDI + 0x2c) + uVar2 * 4);
      if (*piVar1 != 0) {
        if (*piVar1 != 0) {
          FUN_0041bcb5();
        }
        *(undefined4 *)(*(int *)(unaff_EDI + 0x2c) + uVar2 * 4) = 0;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(*(int *)(unaff_EDI + 0x30) - *(int *)(unaff_EDI + 0x2c) >> 2));
  }
  *(undefined4 *)(unaff_EDI + 0x30) = *(undefined4 *)(unaff_EDI + 0x2c);
  *(undefined4 *)(unaff_EDI + 0x40) = *(undefined4 *)(unaff_EDI + 0x3c);
  return;
}

