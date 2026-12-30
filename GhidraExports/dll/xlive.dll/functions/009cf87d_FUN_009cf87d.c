// FUN_009cf87d at 009cf87d

undefined4 FUN_009cf87d(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (*(int *)((int)&DAT_00a6beb8 + uVar1) == param_1) {
      return 1;
    }
    uVar1 = uVar1 + 0xc;
  } while (uVar1 < 0x90);
  uVar1 = 0;
  do {
    if (*(int *)((int)&DAT_00a6bf50 + uVar1) == param_1) {
      return 1;
    }
    uVar1 = uVar1 + 0xc;
  } while (uVar1 < 0x60);
  return 0;
}

