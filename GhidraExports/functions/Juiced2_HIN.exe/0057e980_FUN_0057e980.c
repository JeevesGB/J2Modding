// FUN_0057e980 at 0057e980

void FUN_0057e980(short param_1)

{
  int unaff_ESI;
  uint uVar1;
  
  uVar1 = 0;
  if (*(int *)(unaff_ESI + 0x90) - *(int *)(unaff_ESI + 0x8c) >> 2 != 0) {
    do {
      if (*(short *)(*(int *)(*(int *)(unaff_ESI + 0x8c) + uVar1 * 4) + 0xa0) == param_1) {
        FUN_006a0560(unaff_ESI + 0x80);
        *(undefined4 *)(*(int *)(unaff_ESI + 0x8c) + uVar1 * 4) =
             *(undefined4 *)(*(int *)(unaff_ESI + 0x90) + -4);
        if (*(uint *)(unaff_ESI + 0x8c) < *(uint *)(unaff_ESI + 0x90)) {
          *(uint *)(unaff_ESI + 0x90) = *(uint *)(unaff_ESI + 0x90) - 4;
        }
      }
      else {
        uVar1 = uVar1 + 1;
      }
    } while (uVar1 < (uint)(*(int *)(unaff_ESI + 0x90) - *(int *)(unaff_ESI + 0x8c) >> 2));
  }
  return;
}

