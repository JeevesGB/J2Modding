// FUN_00940166 at 00940166

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00940166(void)

{
  if ((_DAT_00ab69a0 & 1) == 0) {
    _DAT_00ab69a0 = _DAT_00ab69a0 | 1;
    FUN_00936e6e(0x40400000);
    _atexit((_func_4879 *)&LAB_009d7d3b);
  }
  return &DAT_00ab698c;
}

