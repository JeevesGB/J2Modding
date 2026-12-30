// FUN_0093b1c1 at 0093b1c1

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0093b1c1(void)

{
  if ((_DAT_00ab6330 & 1) == 0) {
    _DAT_00ab6330 = _DAT_00ab6330 | 1;
    FUN_00936e6e(0);
    _atexit((_func_4879 *)&LAB_009d7c41);
  }
  return &DAT_00ab631c;
}

