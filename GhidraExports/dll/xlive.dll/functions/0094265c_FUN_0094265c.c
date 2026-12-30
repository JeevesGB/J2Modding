// FUN_0094265c at 0094265c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0094265c(void)

{
  if ((_DAT_00ab6eb0 & 1) == 0) {
    _DAT_00ab6eb0 = _DAT_00ab6eb0 | 1;
    FUN_0093ce6c(&DAT_00ab6e9c);
    _atexit((_func_4879 *)&LAB_009d7e45);
  }
  _DAT_00ab6ea0 = 0;
  _DAT_00ab6e9c = 1;
  return &DAT_00ab6e9c;
}

