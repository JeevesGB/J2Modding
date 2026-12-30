// FUN_00bac2c8 at 00bac2c8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_00bac2c8(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) && (_DAT_00016cff != 0)) {
    *param_1 = _DAT_00016d03;
    return 0xffffffff;
  }
  FUN_00bac5b8();
  FUN_00bac058();
  return 0x15;
}

