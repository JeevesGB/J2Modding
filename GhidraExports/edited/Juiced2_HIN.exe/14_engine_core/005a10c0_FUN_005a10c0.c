// FUN_005a10c0 at 005a10c0

void FUN_005a10c0(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  if (DAT_007ae014 == (undefined4 *)(DAT_007ae010 + DAT_007ae018 * 4)) {
    uVar2 = ((uint)(DAT_007ae018 * 3) >> 1) + 1;
    if (DAT_007ae018 == 0) {
      uVar2 = 1;
    }
    FUN_005a11e0(uVar2);
  }
  puVar1 = DAT_007ae014 + 1;
  if (DAT_007ae014 != (undefined4 *)0x0) {
    *DAT_007ae014 = *param_1;
    DAT_007ae014 = puVar1;
    puVar1 = DAT_007ae014;
  }
  DAT_007ae014 = puVar1;
  return;
}

