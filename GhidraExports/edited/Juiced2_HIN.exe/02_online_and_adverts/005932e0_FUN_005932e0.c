// FUN_005932e0 at 005932e0

void FUN_005932e0(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  if (DAT_007adc70 == (undefined4 *)(DAT_007adc6c + DAT_007adc74 * 4)) {
    uVar2 = ((uint)(DAT_007adc74 * 3) >> 1) + 1;
    if (DAT_007adc74 == 0) {
      uVar2 = 1;
    }
    FUN_005940a0(uVar2);
  }
  puVar1 = DAT_007adc70 + 1;
  if (DAT_007adc70 != (undefined4 *)0x0) {
    *DAT_007adc70 = *param_1;
    DAT_007adc70 = puVar1;
    puVar1 = DAT_007adc70;
  }
  DAT_007adc70 = puVar1;
  return;
}

