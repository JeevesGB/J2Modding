// FUN_0093b1f3 at 0093b1f3

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0093b1f3(void)

{
  if ((_DAT_00ab6348 & 1) == 0) {
    _DAT_00ab6348 = _DAT_00ab6348 | 1;
    FUN_00936e6e(0x3f800000);
    _atexit((_func_4879 *)&LAB_009d7c4c);
  }
  return &DAT_00ab6334;
}

