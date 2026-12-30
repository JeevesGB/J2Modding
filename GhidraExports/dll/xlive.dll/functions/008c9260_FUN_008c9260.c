// FUN_008c9260 at 008c9260

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008c9260(void)

{
  if ((_DAT_00a7b628 & 1) == 0) {
    _DAT_00a7b628 = _DAT_00a7b628 | 1;
    _DAT_00a7b5ec = 0;
    _DAT_00a7b5f0 = 0;
    _DAT_00a7b5e8 = 0;
    _atexit((_func_4879 *)&DAT_009d7ba5);
  }
  return &DAT_00a7b5e8;
}

