// FUN_00912fd9 at 00912fd9

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00912fd9(void)

{
  if ((_DAT_00ab5bf4 & 1) == 0) {
    _DAT_00ab5bf4 = _DAT_00ab5bf4 | 1;
    FUN_0093ce7f(&DAT_00ab5be0,0xffffffff);
    _atexit((_func_4879 *)&LAB_009d7bcc);
  }
  return &DAT_00ab5be0;
}

