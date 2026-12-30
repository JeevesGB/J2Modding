// __heap_alloc at 00b350bc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __heap_alloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl __heap_alloc(size_t _Size)

{
  void *pvVar1;
  
  if (((_DAT_10015f40 == 3) && (_Size <= _DAT_10015f2c)) &&
     (pvVar1 = (void *)___sbh_alloc_block(_Size), pvVar1 != (void *)0x0)) {
    return pvVar1;
  }
  if (_Size == 0) {
    _Size = 1;
  }
  if (_DAT_10015f40 != 1) {
    _Size = _Size + 0xf & 0xfffffff0;
  }
  pvVar1 = (void *)(*_DAT_10011124)(_DAT_10015f3c,0,_Size);
  return pvVar1;
}

