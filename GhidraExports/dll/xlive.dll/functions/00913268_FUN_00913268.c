// FUN_00913268 at 00913268

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00913268(void)

{
  if ((_DAT_00ab5c24 & 1) == 0) {
    _DAT_00ab5c24 = _DAT_00ab5c24 | 1;
    FUN_0093ce7f(&DAT_00ab5c10,0xffffffff);
    _atexit((_func_4879 *)&LAB_009d7bd7);
  }
  return &DAT_00ab5c10;
}

