// FUN_009371fa at 009371fa

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_009371fa(void)

{
  if ((_DAT_00ab625c & 1) == 0) {
    _DAT_00ab625c = _DAT_00ab625c | 1;
    FUN_00936e6e(0xc1400000);
    _atexit((_func_4879 *)&LAB_009d7c0d);
  }
  return &DAT_00ab6244;
}

