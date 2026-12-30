// FUN_00940760 at 00940760

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00940760(void)

{
  if ((_DAT_00ab6aac & 1) == 0) {
    _DAT_00ab6aac = _DAT_00ab6aac | 1;
    FUN_0093ce6c(&DAT_00ab6a98);
    _atexit((_func_4879 *)&LAB_009d7d88);
  }
  FUN_0093cf28(&DAT_00ab6a98,100);
  return &DAT_00ab6a98;
}

