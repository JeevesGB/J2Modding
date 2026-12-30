// FUN_00549144 at 00549144

undefined * FUN_00549144(uint param_1)

{
  undefined *puVar1;
  
  puVar1 = DAT_00a6f998;
  if (param_1 != 0xff) {
    if ((param_1 & 0xffff0000) == 0) {
      puVar1 = &DAT_00a74508 + param_1 * -0x4c;
    }
    else {
      puVar1 = (undefined *)0x0;
    }
  }
  return puVar1;
}

