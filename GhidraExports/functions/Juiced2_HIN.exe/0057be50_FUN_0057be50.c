// FUN_0057be50 at 0057be50

void FUN_0057be50(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  if (DAT_007adba8 == (undefined4 *)(DAT_007adbac * 0x50 + DAT_007adba4)) {
    uVar3 = ((uint)(DAT_007adbac * 3) >> 1) + 1;
    if (DAT_007adbac == 0) {
      uVar3 = 1;
    }
    FUN_0057bfa0(uVar3);
  }
  puVar1 = DAT_007adba8;
  puVar2 = DAT_007adba8 + 0x14;
  if (DAT_007adba8 != (undefined4 *)0x0) {
    *DAT_007adba8 = 0xffffffff;
    DAT_007adba8 = puVar2;
    FUN_0056fe30();
    FUN_0057bc90();
    *puVar1 = *param_1;
    puVar2 = DAT_007adba8;
  }
  DAT_007adba8 = puVar2;
  return;
}

