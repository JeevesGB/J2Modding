// FUN_00adf468 at 00adf468

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00adf468(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 1) {
    _DAT_10009a80 = (*_DAT_1000602c)();
    iVar1 = FUN_00ae0078(1);
    if (iVar1 != 0) {
      _DAT_10009a8c = _DAT_10009a80 >> 8 & 0xff;
      _DAT_10009a88 = _DAT_10009a80 & 0xff;
      _DAT_10009a80 = _DAT_10009a80 >> 0x10;
      _DAT_10009a84 = _DAT_10009a88 * 0x100 + _DAT_10009a8c;
      iVar1 = FUN_00adf72f();
      if (iVar1 != 0) {
        _DAT_1000a158 = (*_DAT_10006028)();
        _DAT_10009a6c = FUN_00adfdd1();
        FUN_00adf8bb();
        FUN_00adfb84();
        FUN_00adfacb();
        FUN_00adf611();
        _DAT_10009a68 = _DAT_10009a68 + 1;
        goto LAB_00adf53b;
      }
      FUN_00ae00d5();
    }
LAB_00adf4c8:
    uVar2 = 0;
  }
  else {
    if (param_2 == 0) {
      if (_DAT_10009a68 < 1) goto LAB_00adf4c8;
      _DAT_10009a68 = _DAT_10009a68 + -1;
      if (_DAT_10009ab8 == 0) {
        FUN_00adf64f();
      }
      FUN_00adfa77();
      FUN_00adf783();
      FUN_00ae00d5();
    }
    else if (param_2 == 3) {
      FUN_00adf81b(0);
    }
LAB_00adf53b:
    uVar2 = 1;
  }
  return uVar2;
}

