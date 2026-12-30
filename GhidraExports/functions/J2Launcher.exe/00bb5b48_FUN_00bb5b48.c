// FUN_00bb5b48 at 00bb5b48

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00bb5b48(void)

{
  int iVar1;
  
  if (_DAT_0000ce55 != 0) {
    iVar1 = _DAT_0000d0b0;
    if (_DAT_0000d0b0 == -2) {
      FUN_00bb7398();
      iVar1 = _DAT_0000d09e;
    }
    if (iVar1 == -1) goto LAB_00bb5b88;
    iVar1 = (*_DAT_00003691)();
    if (iVar1 != 0) {
      _DAT_0000cd5c = 1;
      iVar1 = FUN_00bb7f78();
      return iVar1 + -1;
    }
    if (_DAT_0000cdf6 != 2) goto LAB_00bb5b88;
    iVar1 = (*_DAT_000035b2)();
    if (iVar1 != 0x78) goto LAB_00bb5b88;
    _DAT_0000cde3 = 0;
  }
  (*_DAT_00003671)();
  (*_DAT_00003578)();
  if (_DAT_0000d009 != -1) {
    iVar1 = (*_DAT_0000361f)();
    if (iVar1 != 0) {
      iVar1 = FUN_00bb7f78();
      return iVar1 + -1;
    }
  }
LAB_00bb5b88:
  iVar1 = FUN_00bb7f78();
  return iVar1 + -1;
}

