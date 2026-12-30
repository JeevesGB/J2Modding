// __heap_alloc at 00af8732

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* WARNING: Removing unreachable block (ram,0x00af874a) */
/* WARNING: Removing unreachable block (ram,0x00af8752) */
/* Library Function - Single Match
    __heap_alloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl __heap_alloc(size_t _Size)

{
  void *pvVar1;
  
  if (_Size == 0) {
    _Size = 1;
  }
  pvVar1 = (void *)FUN_006d4d34(0xd5df39d3,0,_Size + 0xf & 0xfffffff0);
  return pvVar1;
}

