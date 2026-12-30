// ___sbh_alloc_new_region at 00b8e109

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___sbh_alloc_new_region
   
   Library: Visual Studio 2003 Release */

undefined4 * ___sbh_alloc_new_region(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (_DAT_10015f24 == _DAT_10015f34) {
    iVar2 = (*_DAT_1001112c)(_DAT_10015f3c,0,_DAT_10015f28,(_DAT_10015f34 * 5 + 0x50) * 4);
    if (iVar2 == 0) {
      return (undefined4 *)0x0;
    }
    _DAT_10015f34 = _DAT_10015f34 + 0x10;
    _DAT_10015f28 = iVar2;
  }
  puVar1 = (undefined4 *)(_DAT_10015f28 + _DAT_10015f24 * 0x14);
  iVar2 = (*_DAT_10011124)(_DAT_10015f3c,8,0x41c4);
  puVar1[4] = iVar2;
  if (iVar2 != 0) {
    iVar2 = (*_DAT_10011114)(0,0x100000,0x2000,4);
    puVar1[3] = iVar2;
    if (iVar2 != 0) {
      puVar1[2] = 0xffffffff;
      *puVar1 = 0;
      puVar1[1] = 0;
      _DAT_10015f24 = _DAT_10015f24 + 1;
      *(undefined4 *)puVar1[4] = 0xffffffff;
      return puVar1;
    }
    (*_DAT_10011128)(_DAT_10015f3c,0,puVar1[4]);
  }
  return (undefined4 *)0x0;
}

