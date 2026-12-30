// FUN_00940e7d at 00940e7d

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00940e7d(void)

{
  if ((_DAT_00ab6bc4 & 1) == 0) {
    _DAT_00ab6bc4 = _DAT_00ab6bc4 | 1;
    FUN_0093ce97(&DAT_00ab6bb0,1);
    _atexit((_func_4879 *)&LAB_009d7db4);
  }
  return &DAT_00ab6bb0;
}

