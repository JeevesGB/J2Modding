// FUN_009400cd at 009400cd

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_009400cd(void)

{
  if ((_DAT_00ab6958 & 1) == 0) {
    _DAT_00ab6958 = _DAT_00ab6958 | 1;
    FUN_0093ce97(&DAT_00ab6944,0);
    _atexit((_func_4879 *)&LAB_009d7d5c);
  }
  return &DAT_00ab6944;
}

