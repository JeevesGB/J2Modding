// FUN_00941c6e at 00941c6e

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00941c6e(void)

{
  if ((_DAT_00ab6cf8 & 1) == 0) {
    _DAT_00ab6cf8 = _DAT_00ab6cf8 | 1;
    FUN_0093ce6c(&DAT_00ab6ce4);
    _atexit((_func_4879 *)&LAB_009d7e17);
  }
  _DAT_00ab6ce8 = 0x3f400000;
  _DAT_00ab6ce4 = 4;
  return &DAT_00ab6ce4;
}

