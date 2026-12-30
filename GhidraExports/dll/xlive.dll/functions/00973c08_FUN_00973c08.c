// FUN_00973c08 at 00973c08

undefined4 FUN_00973c08(undefined4 *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    if ((DAT_00ab8340 == 0) && (DAT_00ab8340 = FUN_00972766(), DAT_00ab8340 == 0)) {
      return 0x80150008;
    }
    *param_1 = *(undefined4 *)(DAT_00ab8340 + 0x1398);
    uVar1 = 0;
  }
  return uVar1;
}

