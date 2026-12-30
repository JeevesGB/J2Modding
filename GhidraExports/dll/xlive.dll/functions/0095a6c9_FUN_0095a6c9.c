// FUN_0095a6c9 at 0095a6c9

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0095a6c9(void)

{
  if ((_DAT_00ab8164 & 1) == 0) {
    _DAT_00ab8164 = _DAT_00ab8164 | 1;
    FUN_00936e6e(0x42700000);
    _atexit((_func_4879 *)&LAB_009d7eb7);
  }
  return &DAT_00ab8150;
}

