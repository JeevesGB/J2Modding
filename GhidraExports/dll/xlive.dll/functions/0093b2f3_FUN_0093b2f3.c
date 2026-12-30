// FUN_0093b2f3 at 0093b2f3

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0093b2f3(void)

{
  if ((_DAT_00ab63a8 & 1) == 0) {
    _DAT_00ab63a8 = _DAT_00ab63a8 | 1;
    FUN_0093ce97(&DAT_00ab6394,0);
    _atexit((_func_4879 *)&LAB_009d7c78);
  }
  return &DAT_00ab6394;
}

