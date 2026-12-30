// FUN_008ed205 at 008ed205

void FUN_008ed205(void)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (*(int *)((int)&DAT_00ab5568 + uVar1) != 0) {
      FUN_0044fc25();
    }
    uVar1 = uVar1 + 4;
  } while (uVar1 < 8);
  return;
}

