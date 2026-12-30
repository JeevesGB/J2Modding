// __heap_alloc at 00bfc0dd

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* WARNING: Removing unreachable block (ram,0x00bfc0f5) */
/* WARNING: Removing unreachable block (ram,0x00bfc0fd) */
/* Library Function - Single Match
    __heap_alloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl __heap_alloc(size_t _Size)

{
  void *pvVar1;
  
  if (_Size == 0) {
    _Size = 1;
  }
  pvVar1 = (void *)(*(code *)&LAB_004083b9_2)(0x17f8fa4a,0,_Size + 0xf & 0xfffffff0);
  return pvVar1;
}

