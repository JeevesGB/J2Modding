// FUN_009cf834 at 009cf834

undefined4 FUN_009cf834(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (*(int *)((int)&DAT_00a6bd20 + uVar1) == param_1) {
      return 1;
    }
    uVar1 = uVar1 + 0xc;
  } while (uVar1 < 0x3c);
  uVar1 = 0;
  do {
    if (*(int *)((int)&DAT_00a6bd98 + uVar1) == param_1) {
      return 1;
    }
    uVar1 = uVar1 + 0xc;
  } while (uVar1 < 0x54);
  uVar1 = 0;
  do {
    if (*(int *)((int)&DAT_00a6bd5c + uVar1) == param_1) {
      return 1;
    }
    uVar1 = uVar1 + 0xc;
  } while (uVar1 < 0x3c);
  return 0;
}

