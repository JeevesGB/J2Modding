// FUN_00691d00 at 00691d00

void FUN_00691d00(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  if (DAT_007c8c14 == (undefined4 *)(DAT_007c8c10 + DAT_007c8c18 * 4)) {
    uVar2 = ((uint)(DAT_007c8c18 * 3) >> 1) + 1;
    if (DAT_007c8c18 == 0) {
      uVar2 = 1;
    }
    FUN_00692e40(uVar2);
  }
  puVar1 = DAT_007c8c14 + 1;
  if (DAT_007c8c14 != (undefined4 *)0x0) {
    *DAT_007c8c14 = *param_1;
    DAT_007c8c14 = puVar1;
    puVar1 = DAT_007c8c14;
  }
  DAT_007c8c14 = puVar1;
  return;
}

