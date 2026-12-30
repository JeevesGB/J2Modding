// FUN_00940315 at 00940315

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00940315(void)

{
  if ((_DAT_00ab6a20 & 1) == 0) {
    _DAT_00ab6a20 = _DAT_00ab6a20 | 1;
    FUN_0093ce97(&DAT_00ab6a0c,10);
    _atexit((_func_4879 *)&LAB_009d7d72);
  }
  return &DAT_00ab6a0c;
}

