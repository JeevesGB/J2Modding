// FUN_0040afe3 at 0040afe3

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0040afe3(void)

{
  if ((_DAT_007d6254 & 1) == 0) {
    _DAT_007d6254 = _DAT_007d6254 | 1;
    DAT_007d60d4 = 0;
    DAT_007d60d8 = 0;
    DAT_007d60dc = 0;
    DAT_007d60e0 = 0;
    DAT_007d60e4 = 0;
    DAT_007d60e8 = 0;
    DAT_007d60ec = 0;
    DAT_007d60f0 = 0;
    _atexit((_func_4879 *)&LAB_006daf0e);
  }
  return &DAT_007d60d4;
}

