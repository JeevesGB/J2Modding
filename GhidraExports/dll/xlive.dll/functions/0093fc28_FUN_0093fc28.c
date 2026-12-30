// FUN_0093fc28 at 0093fc28

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0093fc28(void)

{
  if ((_DAT_00ab68c8 & 1) == 0) {
    _DAT_00ab68c8 = _DAT_00ab68c8 | 1;
    FUN_0093ce7f(&DAT_00ab68b4,0);
    _atexit((_func_4879 *)&LAB_009d7cee);
  }
  return &DAT_00ab68b4;
}

