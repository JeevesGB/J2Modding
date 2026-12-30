// FUN_00942620 at 00942620

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00942620(void)

{
  if ((_DAT_00ab6e98 & 1) == 0) {
    _DAT_00ab6e98 = _DAT_00ab6e98 | 1;
    FUN_0093ce6c(&DAT_00ab6e84);
    _atexit((_func_4879 *)&LAB_009d7e3a);
  }
  _DAT_00ab6e88 = 0;
  _DAT_00ab6e84 = 5;
  return &DAT_00ab6e84;
}

