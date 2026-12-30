// FUN_00940ac5 at 00940ac5

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00940ac5(void)

{
  if ((_DAT_00ab6af4 & 1) == 0) {
    _DAT_00ab6af4 = _DAT_00ab6af4 | 1;
    FUN_0093ce6c(&DAT_00ab6ae0);
    _atexit((_func_4879 *)&LAB_009d7da9);
  }
  FUN_0093cf48(&DAT_00ab6ae0,0xfffe);
  return &DAT_00ab6ae0;
}

