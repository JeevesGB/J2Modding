// FUN_0044bfd7 at 0044bfd7

void FUN_0044bfd7(int param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (*(int *)(param_1 + uVar1 * 4) != 0) {
      FUN_0043346a(param_2);
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 3);
  return;
}

