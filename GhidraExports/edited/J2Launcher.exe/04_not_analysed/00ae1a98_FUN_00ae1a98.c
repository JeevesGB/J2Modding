// FUN_00ae1a98 at 00ae1a98

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_00ae1a98(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (_DAT_10009dec == _DAT_10009ddc) {
    iVar2 = (*_DAT_100060b8)(_DAT_1000a028,0,_DAT_10009df0,(_DAT_10009ddc * 5 + 0x50) * 4);
    if (iVar2 == 0) {
      return (undefined4 *)0x0;
    }
    _DAT_10009ddc = _DAT_10009ddc + 0x10;
    _DAT_10009df0 = iVar2;
  }
  puVar1 = (undefined4 *)(_DAT_10009df0 + _DAT_10009dec * 0x14);
  iVar2 = (*_DAT_100060a4)(_DAT_1000a028,8,0x41c4);
  puVar1[4] = iVar2;
  if (iVar2 != 0) {
    iVar2 = (*_DAT_100060b4)(0,0x100000,0x2000,4);
    puVar1[3] = iVar2;
    if (iVar2 != 0) {
      puVar1[2] = 0xffffffff;
      *puVar1 = 0;
      puVar1[1] = 0;
      _DAT_10009dec = _DAT_10009dec + 1;
      *(undefined4 *)puVar1[4] = 0xffffffff;
      return puVar1;
    }
    (*_DAT_10006090)(_DAT_1000a028,0,puVar1[4]);
  }
  return (undefined4 *)0x0;
}

