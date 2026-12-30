// __heap_alloc at 00b13cfc

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* WARNING: Removing unreachable block (ram,0x00b13d14) */
/* WARNING: Removing unreachable block (ram,0x00b13d1c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __heap_alloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl __heap_alloc(size_t _Size)

{
  void *pvVar1;
  
  if (_Size == 0) {
    _Size = 1;
  }
  pvVar1 = (void *)(*switchD_00409f94::caseD_0)(&DAT_00d2b53e,0,_Size + 0xf & 0xfffffff0);
  return pvVar1;
}

