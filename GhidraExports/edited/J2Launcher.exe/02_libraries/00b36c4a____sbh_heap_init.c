// ___sbh_heap_init at 00b36c4a

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___sbh_heap_init
   
   Library: Visual Studio 2003 Release */

undefined4 ___sbh_heap_init(void)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  _DAT_10015f28 = (*_DAT_10011124)(_DAT_10015f3c,0,0x140);
  if (_DAT_10015f28 == 0) {
    return 0;
  }
  _DAT_10015f20 = 0;
  _DAT_10015f24 = 0;
  _DAT_10015f30 = _DAT_10015f28;
  _DAT_10015f2c = uVar1;
  _DAT_10015f34 = 0x10;
  return 1;
}

