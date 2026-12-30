// FUN_0091323b at 0091323b

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0091323b(void)

{
  if ((_DAT_00ab5c0c & 1) == 0) {
    _DAT_00ab5c0c = _DAT_00ab5c0c | 1;
    FUN_0093ce7f(&DAT_00ab5bf8,0x1c);
    _atexit((_func_4879 *)&LAB_009d7be2);
  }
  return &DAT_00ab5bf8;
}

