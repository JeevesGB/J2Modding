// FUN_005a8460 at 005a8460

void FUN_005a8460(void)

{
  uint uVar1;
  int unaff_ESI;
  
  uVar1 = 0;
  if (*(int *)(unaff_ESI + 0x4c) - *(int *)(unaff_ESI + 0x48) >> 2 != 0) {
    do {
      FUN_005a8e00();
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)(*(int *)(unaff_ESI + 0x4c) - *(int *)(unaff_ESI + 0x48) >> 2));
  }
  return;
}

