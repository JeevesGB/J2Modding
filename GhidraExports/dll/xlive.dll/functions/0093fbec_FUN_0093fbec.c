// FUN_0093fbec at 0093fbec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0093fbec(void)

{
  if ((_DAT_00ab68b0 & 1) == 0) {
    _DAT_00ab68b0 = _DAT_00ab68b0 | 1;
    FUN_0093ce6c(&DAT_00ab689c);
    _atexit((_func_4879 *)&LAB_009d7cf9);
  }
  _DAT_00ab68a0 = 0;
  _DAT_00ab689c = 1;
  return &DAT_00ab689c;
}

