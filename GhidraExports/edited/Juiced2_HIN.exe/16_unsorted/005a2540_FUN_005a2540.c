// FUN_005a2540 at 005a2540

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_005a2540(void)

{
  if ((_DAT_007d6310 & 1) == 0) {
    _DAT_007d6310 = _DAT_007d6310 | 1;
    DAT_007d630c = 0;
    _atexit((_func_4879 *)&LAB_006dccc0);
  }
  return &DAT_007d630c;
}

