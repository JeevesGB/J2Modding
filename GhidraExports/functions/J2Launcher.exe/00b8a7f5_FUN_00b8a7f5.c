// FUN_00b8a7f5 at 00b8a7f5

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00b8a7f5(void)

{
  if (_DAT_100148cc == 0) {
    return 0;
  }
  if (_DAT_100148b8 != (void *)0x0) {
    _memset(_DAT_100148b8,0,_DAT_100148c0);
    _free(_DAT_100148b8);
  }
  _DAT_100148cc = 0;
  _DAT_100148bc = 0;
  _DAT_100148c0 = 0;
  _DAT_100148c4 = 0;
  _DAT_100148c8 = 0;
  _DAT_100148b8 = (void *)0x0;
  return 1;
}

