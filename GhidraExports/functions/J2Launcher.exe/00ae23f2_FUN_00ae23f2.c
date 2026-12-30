// FUN_00ae23f2 at 00ae23f2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00ae23f2(undefined4 param_1)

{
  int iVar1;
  
  if (_DAT_10009c44 != (code *)0x0) {
    iVar1 = (*_DAT_10009c44)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}

