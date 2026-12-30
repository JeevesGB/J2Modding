// FUN_009411d3 at 009411d3

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_009411d3(void)

{
  if ((_DAT_00ab6c24 & 1) == 0) {
    _DAT_00ab6c24 = _DAT_00ab6c24 | 1;
    FUN_0093ce6c(&DAT_00ab6c10);
    _atexit((_func_4879 *)&LAB_009d7de0);
  }
  _DAT_00ab6c10 = 3;
  _DAT_00ab6c14 = 5;
  return &DAT_00ab6c10;
}

