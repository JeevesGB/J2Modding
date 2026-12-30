// FUN_0093f69c at 0093f69c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0093f69c(void)

{
  if ((_DAT_00ab679c & 1) == 0) {
    _DAT_00ab679c = _DAT_00ab679c | 1;
    FUN_0093ce6c(&DAT_00ab6788);
    _atexit((_func_4879 *)&LAB_009d7ccd);
  }
  _DAT_00ab6788 = 6;
  _DAT_00ab678c = 0xff000000;
  return &DAT_00ab6788;
}

