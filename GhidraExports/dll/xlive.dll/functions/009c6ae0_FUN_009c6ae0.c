// FUN_009c6ae0 at 009c6ae0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009c6ae0(void)

{
  int iVar1;
  
  if (DAT_00abe988 == 0) {
    iVar1 = FUN_00543191(0x2d4);
    if (iVar1 == 0) {
      DAT_00abe988 = 0;
    }
    else {
      DAT_00abe988 = FUN_009c6aca();
    }
  }
  _DAT_00abe98c = _DAT_00abe98c + 1;
  return;
}

