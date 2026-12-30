// FUN_0093fcc1 at 0093fcc1

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0093fcc1(void)

{
  if ((_DAT_00ab6910 & 1) == 0) {
    _DAT_00ab6910 = _DAT_00ab6910 | 1;
    FUN_0093ce6c(&DAT_00ab68fc);
    _atexit((_func_4879 *)&LAB_009d7d0f);
  }
  _DAT_00ab6900 = 0;
  _DAT_00ab68fc = 5;
  return &DAT_00ab68fc;
}

