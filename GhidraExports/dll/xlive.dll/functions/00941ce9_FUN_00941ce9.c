// FUN_00941ce9 at 00941ce9

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00941ce9(undefined4 *param_1)

{
  if ((_DAT_00ab6d30 & 1) == 0) {
    _DAT_00ab6d30 = _DAT_00ab6d30 | 1;
    _DAT_00ab6d00 = 0;
    _DAT_00ab6d08 = 0;
    _DAT_00ab6d04 = 0xa8;
    _DAT_00ab6d0c = L"Threshold";
    _DAT_00ab6d10 = 4;
    _DAT_00ab6d14 = FUN_00941c6e();
    _DAT_00ab6d18 = 0;
    _DAT_00ab6d1c = 0;
    _DAT_00ab6d20 = FUN_00941caf;
    DAT_00ab6d24 = 0;
    DAT_00ab6d28 = 0;
    DAT_00ab6d2c = 0;
  }
  *param_1 = 1;
  return &DAT_00ab6cfc;
}

