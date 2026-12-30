// FUN_0094082e at 0094082e

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0094082e(void)

{
  if ((_DAT_00ab6ac4 & 1) == 0) {
    _DAT_00ab6ac4 = _DAT_00ab6ac4 | 1;
    FUN_0093ce6c(&DAT_00ab6ab0);
    _atexit((_func_4879 *)&LAB_009d7d9e);
  }
  FUN_0093cf28(&DAT_00ab6ab0,100);
  return &DAT_00ab6ab0;
}

