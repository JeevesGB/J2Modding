// FUN_0094d20f at 0094d20f

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0094d20f(void)

{
  if ((_DAT_00ab7c78 & 1) == 0) {
    _DAT_00ab7c78 = _DAT_00ab7c78 | 1;
    FUN_0093ce6c(&DAT_00ab7c64);
    _atexit((_func_4879 *)&LAB_009d7e84);
  }
  FUN_0093cf48(&DAT_00ab7c64,0xfffe);
  return &DAT_00ab7c64;
}

