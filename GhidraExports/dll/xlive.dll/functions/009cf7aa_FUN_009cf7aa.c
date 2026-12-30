// FUN_009cf7aa at 009cf7aa

undefined4 FUN_009cf7aa(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  if (param_2 != (undefined4 *)0x0) {
    uVar2 = 0;
    do {
      if ((&DAT_00a6c910)[uVar2 * 2] == param_1) {
        uVar1 = FUN_009cf6ac(*(undefined4 *)(uVar2 * 8 + 0xa6c914));
        *param_2 = uVar1;
        return 0;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0x7c);
    *param_2 = 0;
  }
  return 0x80004005;
}

