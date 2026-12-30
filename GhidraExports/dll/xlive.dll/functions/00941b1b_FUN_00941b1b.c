// FUN_00941b1b at 00941b1b

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00941b1b(void)

{
  if ((_DAT_00ab6ca8 & 1) == 0) {
    _DAT_00ab6ca8 = _DAT_00ab6ca8 | 1;
    FUN_0093ce6c(&DAT_00ab6c94);
    _atexit((_func_4879 *)&LAB_009d7e0c);
  }
  _DAT_00ab6c98 = 0x3f800000;
  _DAT_00ab6c94 = 8;
  _DAT_00ab6c9c = 0x3f800000;
  _DAT_00ab6ca0 = 0x3f800000;
  _DAT_00ab6ca4 = 0x3f800000;
  return &DAT_00ab6c94;
}

