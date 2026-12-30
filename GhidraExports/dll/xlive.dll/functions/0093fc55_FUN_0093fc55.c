// FUN_0093fc55 at 0093fc55

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0093fc55(void)

{
  if ((_DAT_00ab68e0 & 1) == 0) {
    _DAT_00ab68e0 = _DAT_00ab68e0 | 1;
    FUN_0093ce97(&DAT_00ab68cc,1);
    _atexit((_func_4879 *)&LAB_009d7d25);
  }
  return &DAT_00ab68cc;
}

