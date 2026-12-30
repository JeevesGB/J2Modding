// FUN_00940861 at 00940861

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00940861(void)

{
  if ((_DAT_00ab6adc & 1) == 0) {
    _DAT_00ab6adc = _DAT_00ab6adc | 1;
    FUN_0093ce6c(&DAT_00ab6ac8);
    _atexit((_func_4879 *)&LAB_009d7d93);
  }
  FUN_0093cf28(&DAT_00ab6ac8,1);
  return &DAT_00ab6ac8;
}

