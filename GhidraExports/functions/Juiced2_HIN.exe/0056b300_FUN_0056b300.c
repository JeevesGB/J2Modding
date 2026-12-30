// FUN_0056b300 at 0056b300

void FUN_0056b300(void)

{
  int unaff_ESI;
  uint uVar1;
  
  uVar1 = 0;
  if (*(int *)(unaff_ESI + 0xf0) - *(int *)(unaff_ESI + 0xec) >> 2 != 0) {
    do {
      if (*(int *)(*(int *)(unaff_ESI + 0xec) + uVar1 * 4) != 0) {
        FUN_00546120();
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)(*(int *)(unaff_ESI + 0xf0) - *(int *)(unaff_ESI + 0xec) >> 2));
  }
  return;
}

