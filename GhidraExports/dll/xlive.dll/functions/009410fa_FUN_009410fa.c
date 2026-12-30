// FUN_009410fa at 009410fa

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_009410fa(void)

{
  if ((_DAT_00ab6bdc & 1) == 0) {
    _DAT_00ab6bdc = _DAT_00ab6bdc | 1;
    FUN_0093ce6c(&DAT_00ab6bc8);
    _atexit((_func_4879 *)&LAB_009d7e01);
  }
  _DAT_00ab6bcc = 0;
  _DAT_00ab6bc8 = 5;
  return &DAT_00ab6bc8;
}

