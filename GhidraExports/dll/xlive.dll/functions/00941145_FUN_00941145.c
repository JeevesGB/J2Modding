// FUN_00941145 at 00941145

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00941145(void)

{
  if ((_DAT_00ab6bf4 & 1) == 0) {
    _DAT_00ab6bf4 = _DAT_00ab6bf4 | 1;
    FUN_0093ce6c(&DAT_00ab6be0);
    _atexit((_func_4879 *)&LAB_009d7df6);
  }
  _DAT_00ab6be4 = 0x3f800000;
  _DAT_00ab6be0 = 8;
  _DAT_00ab6be8 = 0x3f800000;
  _DAT_00ab6bec = 0x3f800000;
  _DAT_00ab6bf0 = 0x3f800000;
  return &DAT_00ab6be0;
}

