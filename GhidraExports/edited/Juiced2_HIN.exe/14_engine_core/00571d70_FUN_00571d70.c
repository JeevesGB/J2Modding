// FUN_00571d70 at 00571d70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00571d70(void)

{
  if ((_DAT_007dea68 & 1) == 0) {
    _DAT_007dea68 = _DAT_007dea68 | 1;
    FUN_005720a0();
    _atexit((_func_4879 *)&LAB_006dc7c0);
  }
  FUN_00572210();
  return;
}

