// FUN_009401d4 at 009401d4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_009401d4(void)

{
  if ((_DAT_00ab69b8 & 1) == 0) {
    _DAT_00ab69b8 = _DAT_00ab69b8 | 1;
    FUN_0093ce97(&DAT_00ab69a4,0);
    _atexit((_func_4879 *)&LAB_009d7d67);
  }
  return &DAT_00ab69a4;
}

