// FUN_0093feca at 0093feca

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0093feca(void)

{
  if ((_DAT_00ab6940 & 1) == 0) {
    _DAT_00ab6940 = _DAT_00ab6940 | 1;
    FUN_00936e6e(0xbf800000);
    _atexit((_func_4879 *)&LAB_009d7d30);
  }
  return &DAT_00ab692c;
}

