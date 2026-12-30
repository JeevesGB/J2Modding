// __heap_alloc at 00b74289

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __heap_alloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl __heap_alloc(size_t _Size)

{
  void *pvVar1;
  
  if ((DAT_0045bd20 == 3) && (_Size <= DAT_0045bd0c)) {
    __lock(4);
    pvVar1 = (void *)___sbh_alloc_block(_Size);
    FUN_00b742fb();
    if (pvVar1 != (void *)0x0) {
      return pvVar1;
    }
  }
  if (_Size == 0) {
    _Size = 1;
  }
  if (DAT_0045bd20 != 1) {
    _Size = _Size + 0xf & 0xfffffff0;
  }
  pvVar1 = (void *)(*DAT_0040d030)(DAT_0045bd1c,0,_Size);
  return pvVar1;
}

