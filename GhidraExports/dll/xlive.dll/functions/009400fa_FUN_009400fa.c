// FUN_009400fa at 009400fa

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_009400fa(void)

{
  if ((_DAT_00ab6970 & 1) == 0) {
    _DAT_00ab6970 = _DAT_00ab6970 | 1;
    FUN_00936e6e(0x43340000);
    _atexit((_func_4879 *)&LAB_009d7d51);
  }
  return &DAT_00ab695c;
}

