// __heap_alloc at 005d8509

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __heap_alloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl __heap_alloc(size_t _Size)

{
  void *pvVar1;
  
  if ((DAT_00ad41e0 == 3) && (_Size <= DAT_00ad41cc)) {
    __lock(4);
    pvVar1 = (void *)___sbh_alloc_block(_Size);
    FUN_005d857b();
    if (pvVar1 != (void *)0x0) {
      return pvVar1;
    }
  }
  if (_Size == 0) {
    _Size = 1;
  }
  if (DAT_00ad41e0 != 1) {
    _Size = _Size + 0xf & 0xfffffff0;
  }
  pvVar1 = (void *)(*DAT_00cc74c2)(PTR_DAT_00ad41dc,0,_Size);
  return pvVar1;
}

