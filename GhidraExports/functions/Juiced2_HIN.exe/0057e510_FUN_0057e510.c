// FUN_0057e510 at 0057e510

void FUN_0057e510(int param_1)

{
  int unaff_ESI;
  uint uVar1;
  
  uVar1 = 0;
  if (*(int *)(unaff_ESI + 0x90) - *(int *)(unaff_ESI + 0x8c) >> 2 != 0) {
    do {
      if (**(int **)(*(int *)(unaff_ESI + 0x8c) + uVar1 * 4) == *(int *)(param_1 + 0xc)) {
        FUN_006a0560(unaff_ESI + 0x80);
        *(undefined4 *)(*(int *)(unaff_ESI + 0x8c) + uVar1 * 4) =
             *(undefined4 *)(*(int *)(unaff_ESI + 0x90) + -4);
        if (*(uint *)(unaff_ESI + 0x8c) < *(uint *)(unaff_ESI + 0x90)) {
          *(uint *)(unaff_ESI + 0x90) = *(uint *)(unaff_ESI + 0x90) - 4;
        }
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)(*(int *)(unaff_ESI + 0x90) - *(int *)(unaff_ESI + 0x8c) >> 2));
  }
  return;
}

