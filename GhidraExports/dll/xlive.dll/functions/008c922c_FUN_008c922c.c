// FUN_008c922c at 008c922c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008c922c(void)

{
  if ((_DAT_00a7b5e0 & 1) == 0) {
    _DAT_00a7b5e0 = _DAT_00a7b5e0 | 1;
    _atexit((_func_4879 *)&DAT_009d7ba4);
  }
  if (DAT_00a7b5b0 == 0) {
    DAT_00a7b5b0 = 1;
  }
  return &DAT_00a7b5b4;
}

