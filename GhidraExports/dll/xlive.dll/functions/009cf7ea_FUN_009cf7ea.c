// FUN_009cf7ea at 009cf7ea

undefined4 FUN_009cf7ea(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (*(int *)((int)&DAT_00a6bc78 + uVar1) == param_1) {
      return 1;
    }
    uVar1 = uVar1 + 0xc;
  } while (uVar1 < 0x60);
  return 0;
}

