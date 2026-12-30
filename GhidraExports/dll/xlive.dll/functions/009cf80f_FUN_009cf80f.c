// FUN_009cf80f at 009cf80f

undefined4 FUN_009cf80f(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (*(int *)((int)&DAT_00a6bcd8 + uVar1) == param_1) {
      return 1;
    }
    uVar1 = uVar1 + 0xc;
  } while (uVar1 < 0x48);
  return 0;
}

