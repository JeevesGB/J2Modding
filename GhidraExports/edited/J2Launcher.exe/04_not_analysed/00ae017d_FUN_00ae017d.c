// FUN_00ae017d at 00ae017d

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ae017d(void)

{
  if ((_DAT_10009a74 == 1) || ((_DAT_10009a74 == 0 && (_DAT_10009a78 == 1)))) {
    FUN_00ae01b6(0xfc);
    if (_DAT_10009bc8 != (code *)0x0) {
      (*_DAT_10009bc8)();
    }
    FUN_00ae01b6(0xff);
  }
  return;
}

