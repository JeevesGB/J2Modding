// FUN_0093fc82 at 0093fc82

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0093fc82(void)

{
  if ((_DAT_00ab68f8 & 1) == 0) {
    _DAT_00ab68f8 = _DAT_00ab68f8 | 1;
    FUN_0093ce6c(&DAT_00ab68e4);
    _atexit((_func_4879 *)&LAB_009d7d1a);
  }
  _DAT_00ab68e4 = 6;
  _DAT_00ab68e8 = 0xff0f0f80;
  return &DAT_00ab68e4;
}

