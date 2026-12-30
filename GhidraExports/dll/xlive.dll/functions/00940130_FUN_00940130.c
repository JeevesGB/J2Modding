// FUN_00940130 at 00940130

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00940130(void)

{
  if ((_DAT_00ab6988 & 1) == 0) {
    _DAT_00ab6988 = _DAT_00ab6988 | 1;
    FUN_00936e6e(0x44870000);
    _atexit((_func_4879 *)&LAB_009d7d46);
  }
  return &DAT_00ab6974;
}

