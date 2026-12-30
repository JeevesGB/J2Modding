// FUN_0093f6db at 0093f6db

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0093f6db(void)

{
  if ((_DAT_00ab67b4 & 1) == 0) {
    _DAT_00ab67b4 = _DAT_00ab67b4 | 1;
    FUN_0093ce6c(&DAT_00ab67a0);
    _atexit((_func_4879 *)&LAB_009d7cc2);
  }
  _DAT_00ab67a0 = 6;
  _DAT_00ab67a4 = 0x80000000;
  return &DAT_00ab67a0;
}

