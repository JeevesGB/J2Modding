// FUN_009426d4 at 009426d4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_009426d4(void)

{
  if ((_DAT_00ab6ee0 & 1) == 0) {
    _DAT_00ab6ee0 = _DAT_00ab6ee0 | 1;
    FUN_0093ce7f(&DAT_00ab6ecc,0);
    _atexit((_func_4879 *)&LAB_009d7e5b);
  }
  return &DAT_00ab6ecc;
}

