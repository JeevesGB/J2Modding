// FUN_00941194 at 00941194

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00941194(void)

{
  if ((_DAT_00ab6c0c & 1) == 0) {
    _DAT_00ab6c0c = _DAT_00ab6c0c | 1;
    FUN_0093ce6c(&DAT_00ab6bf8);
    _atexit((_func_4879 *)&LAB_009d7deb);
  }
  _DAT_00ab6bf8 = 3;
  _DAT_00ab6bfc = 4;
  return &DAT_00ab6bf8;
}

