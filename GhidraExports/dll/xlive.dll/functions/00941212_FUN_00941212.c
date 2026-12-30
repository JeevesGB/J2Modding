// FUN_00941212 at 00941212

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00941212(void)

{
  if ((_DAT_00ab6c3c & 1) == 0) {
    _DAT_00ab6c3c = _DAT_00ab6c3c | 1;
    FUN_0093ce6c(&DAT_00ab6c28);
    _atexit((_func_4879 *)&LAB_009d7dd5);
  }
  _DAT_00ab6c28 = 3;
  _DAT_00ab6c2c = 2;
  return &DAT_00ab6c28;
}

