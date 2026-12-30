// FUN_009415f1 at 009415f1

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_009415f1(void)

{
  if ((_DAT_00ab6c54 & 1) == 0) {
    _DAT_00ab6c54 = _DAT_00ab6c54 | 1;
    FUN_00936e6e(0);
    _atexit((_func_4879 *)&LAB_009d7dca);
  }
  return &DAT_00ab6c40;
}

