// FUN_0093f750 at 0093f750

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0093f750(void)

{
  if ((_DAT_00ab67e4 & 1) == 0) {
    _DAT_00ab67e4 = _DAT_00ab67e4 | 1;
    FUN_0093ce97(&DAT_00ab67d0,0x10);
    _atexit((_func_4879 *)&LAB_009d7cac);
  }
  return &DAT_00ab67d0;
}

