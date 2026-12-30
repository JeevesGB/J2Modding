// FUN_009402e8 at 009402e8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_009402e8(void)

{
  if ((_DAT_00ab6a08 & 1) == 0) {
    _DAT_00ab6a08 = _DAT_00ab6a08 | 1;
    FUN_0093ce97(&DAT_00ab69f4,0);
    _atexit((_func_4879 *)&LAB_009d7d7d);
  }
  return &DAT_00ab69f4;
}

