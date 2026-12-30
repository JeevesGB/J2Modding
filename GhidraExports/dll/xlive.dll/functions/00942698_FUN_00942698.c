// FUN_00942698 at 00942698

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00942698(void)

{
  if ((_DAT_00ab6eb4 & 1) == 0) {
    _DAT_00ab6eb4 = _DAT_00ab6eb4 | 1;
    FUN_0093ce6c(&DAT_00ab6eb8);
    _atexit((_func_4879 *)&LAB_009d7e50);
  }
  _DAT_00ab6eb8 = 1;
  _DAT_00ab6ebc = 1;
  return &DAT_00ab6eb8;
}

