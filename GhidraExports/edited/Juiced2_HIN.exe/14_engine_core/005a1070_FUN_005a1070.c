// FUN_005a1070 at 005a1070

void FUN_005a1070(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  if (DAT_007ae004 == (undefined4 *)(DAT_007ae000 + DAT_007ae008 * 4)) {
    uVar2 = ((uint)(DAT_007ae008 * 3) >> 1) + 1;
    if (DAT_007ae008 == 0) {
      uVar2 = 1;
    }
    FUN_005a1110(uVar2);
  }
  puVar1 = DAT_007ae004 + 1;
  if (DAT_007ae004 != (undefined4 *)0x0) {
    *DAT_007ae004 = *param_1;
    DAT_007ae004 = puVar1;
    puVar1 = DAT_007ae004;
  }
  DAT_007ae004 = puVar1;
  return;
}

