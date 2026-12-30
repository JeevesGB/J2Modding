// FUN_008804c5 at 008804c5

void FUN_008804c5(void)

{
  uint uVar1;
  
  uVar1 = 0;
  if (DAT_00a79320 != 0) {
    do {
      (**(code **)(**(int **)(DAT_00a79318 + uVar1 * 4) + 0x14))();
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_00a79320);
  }
  return;
}

